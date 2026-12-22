// SPDX-License-Identifier: GPL-3.0-or-later
// Behaviour test of the portable stdio shims (pshim_stdio.cpp, roadmap L2 group 5) against the real UCRT: printf
// (a matrix of conversions x flags x widths x precisions x values, random doubles, strings, errors, buffer and option
// semantics of every entry point, wide variants, positional arguments), scanf (results and stored bytes) and FILE
// streams (a script run in two folders; traces and file bytes). Built and run by tools/peloader_test.py in
// build/peloader/host. Exit code 0 = equal.
#define _CRT_SECURE_NO_WARNINGS
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include <cmath>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include <vector>

#include "../pshim.h"

namespace {

int g_fail, g_checks, g_inv;
void check(bool ok, const std::string& kind, const std::string& what) {
    g_checks++;
    if (ok) return;
    static std::map<std::string, int> kinds;
    g_fail++;
    if (kinds[kind]++ < (kind.find("printf") != std::string::npos || kind == "misc" ? 60 : 24)) printf("  MISMATCH %s: %s\n", kind.c_str(), what.c_str());
}
void real_handler(const wchar_t*, const wchar_t*, const wchar_t*, unsigned, uintptr_t) { g_inv++; }
void shim_hook(const char*) { g_inv++; }
template <class F> F shim(const char* name) {
    size_t n = 0;
    const pel::pshim::Entry* e = pel::pshim::stdio_entries(&n);
    for (size_t i = 0; i < n; i++)
        if (strcmp(e[i].name, name) == 0) return reinterpret_cast<F>(e[i].fn);
    printf("no shim %s\n", name);
    exit(2);
}
std::string hex(const void* p, size_t n) {
    std::string s;
    char b[4];
    for (size_t i = 0; i < n; i++) snprintf(b, sizeof b, "%02x", static_cast<const uint8_t*>(p)[i]), s += b;
    return s;
}
std::string show(const char* s, size_t n) {
    std::string r;
    for (size_t i = 0; i < n; i++) {
        unsigned char c = uint8_t(s[i]);
        if (c >= 0x20 && c < 0x7F) r += char(c);
        else r += "\\x" + hex(&c, 1);
    }
    return r;
}
uint64_t bits(double d) {
    uint64_t b;
    memcpy(&b, &d, 8);
    return b;
}
double dbl(uint64_t b) {
    double d;
    memcpy(&d, &b, 8);
    return d;
}

// ------------------------------------------------------------------------------------------------- printf ---
using SprintfFn = int(__cdecl*)(unsigned __int64, char*, size_t, const char*, _locale_t, va_list);
using SnprintfSFn = int(__cdecl*)(unsigned __int64, char*, size_t, size_t, const char*, _locale_t, va_list);
using WSprintfFn = int(__cdecl*)(unsigned __int64, wchar_t*, size_t, const wchar_t*, _locale_t, va_list);
SprintfFn g_real_s[3] = {__stdio_common_vsprintf, __stdio_common_vsprintf_s, __stdio_common_vsprintf_p};
SprintfFn g_shim_s[3];
const char* const kSName[3] = {"vsprintf", "vsprintf_s", "vsprintf_p"};

// One call: "<return> inv=<n> <buffer bytes>"
std::string run(SprintfFn fn, uint64_t opt, char* buf, size_t count, size_t show_n, const char* fmt, ...) {
    char local[4096];
    if (buf == reinterpret_cast<char*>(1)) buf = local, memset(local, 0x5A, sizeof local);
    va_list ap;
    va_start(ap, fmt);
    g_inv = 0;
    int r = fn(opt, buf, count, fmt, nullptr, ap);
    va_end(ap);
    std::string s = std::to_string(r) + " inv=" + std::to_string(g_inv);
    if (buf && show_n) s += " [" + show(buf, show_n) + "]";
    return s;
}
// Formats one value through vsprintf with option opt; both sides.
void one(const char* kind, uint64_t opt, const char* fmt, uint64_t v) {
    char a[4096], b[4096];
    memset(a, 0x5A, sizeof a), memset(b, 0x5A, sizeof b);
    std::string ra = run(g_real_s[0], opt, a, sizeof a, 0, fmt, v), rb = run(g_shim_s[0], opt, b, sizeof b, 0, fmt, v);
    int n = atoi(ra.c_str());
    ra += " " + show(a, n > 0 ? size_t(n) + 1 : 0), rb += " " + show(b, n > 0 ? size_t(n) + 1 : 0);
    check(ra == rb, kind, std::string(fmt) + " of " + hex(&v, 8) + ": ucrt " + ra + " | shim " + rb);
}
void test_printf_matrix() {
    const char* flags[] = {"", "-", "+", " ", "#", "0", "-0", "+0", "#0", " #", "+ ", "-#"};
    const char* widths[] = {"", "1", "8", "25"};
    const char* precs[] = {"", ".", ".0", ".1", ".3", ".17", ".40"};
    const uint64_t ints[] = {0, 1, ~0ull, 42, uint64_t(-42), 127, 128, 255, 32767, uint64_t(-32768), 65535,
                             0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, 0x8000000000000000ull, 0x7FFFFFFFFFFFFFFFull,
                             0x0123456789ABCDEFull};
    const char* int_len[] = {"", "h", "hh", "l", "ll", "I64", "I32", "I", "z", "j", "t"};
    for (const char* conv : {"d", "i", "u", "o", "x", "X"})
        for (const char* fl : flags)
            for (const char* w : widths)
                for (const char* p : precs)
                    for (uint64_t v : ints) {
                        std::string f = std::string("%") + fl + w + p + conv;
                        one("int", 4, f.c_str(), v);
                    }
    for (const char* l : int_len)
        for (const char* conv : {"d", "u", "x"})
            for (uint64_t v : ints) one("intlen", 4, (std::string("%") + l + conv).c_str(), v);
    for (uint64_t v : ints)
        for (const char* f : {"%p", "%#p", "%20p", "%-20p|", "%.4p", "%020p", "%+p"}) one("ptr", 4, f, v);
    const double ds[] = {0.0, -0.0, 1.0, -1.5, 0.5, 1.5, 2.5, 3.5, 0.125, 0.375, 1e-5, 123456.789, 1e15, 1e16, 1e21,
                         1e22, 1e23, 1.7976931348623157e308, 2.2250738585072014e-308, 4.9406564584124654e-324,
                         0.1, 0.3, 1.0 / 3, 9.9999999, 99.5, 0.05, 0.45, 5e-5, 9.5, 999999.5, 1234.5678,
                         HUGE_VAL, -HUGE_VAL};
    std::vector<uint64_t> fv;
    for (double d : ds) fv.push_back(bits(d));
    for (uint64_t b : {0x7FF8000000000000ull, 0xFFF8000000000000ull, 0x7FF0000000000001ull, 0xFFF8000000000001ull,
                       0x7FF4000000000000ull, 0x000FFFFFFFFFFFFFull, 0x3FEFFFFFFFFFFFFFull, 0x3FF0000000000001ull})
        fv.push_back(b);
    for (const char* conv : {"f", "F", "e", "E", "g", "G", "a", "A"})
        for (const char* fl : flags)
            for (const char* w : widths)
                for (const char* p : precs)
                    for (uint64_t v : fv) {
                        std::string f = std::string("%") + fl + w + p + conv;
                        one("float", 4, f.c_str(), v);
                    }
    for (uint64_t v : fv)
        for (const char* f : {"%e", "%.0E", "%g", "%.20G", "%Lf", "%lf", "%le"}) one("float3exp", 16 | 4, f, v);
    uint32_t seed = 7;
    auto rnd = [&]() { return seed = seed * 1103515245u + 12345u; };
    for (int i = 0; i < 4000; i++) {
        uint64_t b = uint64_t(rnd()) << 40 ^ uint64_t(rnd()) << 20 ^ rnd();
        if (i % 4 == 0) b &= 0x80FFFFFFFFFFFFFFull, b |= uint64_t(0x3E0 + rnd() % 64) << 52;  // near 1
        for (const char* f : {"%.17g", "%.25e", "%f", "%.0e", "%a", "%.3a", "%.40f", "%g", "%#.3g", "%.0f", "%.1f"})
            one("random", 4, f, b);
    }
}
void test_printf_misc() {
    static char a[4096], b[4096];
    struct Case {
        const char* fmt;
        uint64_t v[12];
    };
    static const wchar_t wide[] = L"wide\u00e9";
    static const wchar_t widebad[] = L"x\u0100y";
    struct Counted {
        uint16_t len, max;
        uint32_t pad;
        const void* buf;
    };
    static Counted ansi{3, 8, 0, "abcdef"}, uni{4, 8, 0, L"uvwxyz"}, nullbuf{3, 3, 0, nullptr};
    auto P = [](const void* p) { return uint64_t(uintptr_t(p)); };
    const Case cases[] = {
        {"%s|%5s|%-5s|%.2s|%05s", {P("abc"), P("ab"), P("ab"), P("xyz"), P("ab")}},
        {"%s %.3s %10s", {0, 0, 0}},
        {"%S|%ls|%ws|%hs|%-8S|", {P(wide), P(wide), P(wide), P("narrow"), P(wide)}},
        {"%c%c%c|%5c|%-3c|%05c", {'a', 'b', 0x1E9, 'z', 'q', 'y'}},
        {"%C|%lc|%wc|%hc", {0xE9, 'x', 'y', 0x141}},
        {"%Z|", {P(&ansi)}}, {"%wZ|", {P(&uni)}}, {"%Z|", {0}}, {"%Z|", {P(&nullbuf)}}, {"%.1Z|", {P(&ansi)}},
        {"%%|%5%|%-5%|", {0}},
        {"%*d|%-*d|%*d|%.*f|%.*f|%*.*e", {5, 42, 5, 42, uint64_t(-5), 42, 2, bits(3.14159), uint64_t(-1), bits(2.5), 12}},
        {"%n", {P(a)}},
        {"%y", {0}},
        {"abc%", {0}},
        {"%5", {0}},
        {"%l", {0}},
        {"%I3d", {7}},
        {"%I6d", {7}},
        {"%hhs", {P("x")}},
        {"%lls", {P("x")}},
        {"%Ld", {5}},
        {"%Lx", {0x1234567890ull}},
        {"%1$d", {5}},
        {"%lc", {0x100}},
        {"%#o|%#.0o|%#x|%#X|%.0d|%.0x|%#.0x|%+.0d|% .0d", {0, 0, 0, 255, 0, 0, 0, 0, 0}},
        {"%-+08.3d|%0-8d|%+u|% u|%+x", {42, 42, 42, 42, 42}},
        {"%#.0f|%#.0e|%#g|%#.0g|%#a|%.0a|%#.0a", {bits(2.0), bits(2.0), bits(2.0), bits(2.0), bits(2.0), bits(1.5),
                                                  bits(1.5)}},
        {"%.0a|%.1a|%.0a|%.1a|%.12a", {bits(1.5), bits(1.96875), bits(1.96875), bits(1.03125), bits(1.0000000000000002)}},
        {"%010.3f|%-10.3f|%+010.3e|%010a|%010f|%-010f|%+010f", {bits(-3.5), bits(3.5), bits(3.5), bits(1.0),
                                                                HUGE_VAL, bits(-HUGE_VAL), 0x7FF8000000000000ull}},
        {"%.1000f", {bits(0.1)}},
        {"%.500e", {bits(4.9406564584124654e-324)}},
    };
    for (const Case& c : cases) {
        memset(a, 0x5A, sizeof a), memset(b, 0x5A, sizeof b);
        std::string ra = run(g_real_s[0], 4, a, sizeof a, 0, c.fmt, c.v[0], c.v[1], c.v[2],
                             c.v[3], c.v[4], c.v[5], c.v[6], c.v[7], c.v[8], c.v[9], c.v[10], c.v[11]);
        std::string rb = run(g_shim_s[0], 4, b, sizeof b, 0, c.fmt, c.v[0], c.v[1], c.v[2], c.v[3], c.v[4], c.v[5],
                             c.v[6], c.v[7], c.v[8], c.v[9], c.v[10], c.v[11]);
        int n = atoi(ra.c_str());
        size_t shown = n >= 0 ? size_t(n) + 1 : 8;
        if (shown > sizeof a) shown = sizeof a;
        ra += " " + show(a, shown), rb += " " + show(b, shown);
        check(ra == rb, "misc", std::string(c.fmt) + ": ucrt " + ra + " | shim " + rb);
    }
}
// Six-character output "ab-123" through each entry point with buffer sizes around it.
void test_printf_buffers() {
    for (int k = 0; k < 3; k++)
        for (uint64_t opt : {0ull, 1ull, 2ull, 3ull, 4ull, 6ull})
            for (size_t count : {0, 1, 2, 5, 6, 7, 8}) {
                for (bool null_buf : {false, true}) {
                    char* buf = null_buf ? nullptr : reinterpret_cast<char*>(1);
                    std::string ra = run(g_real_s[k], opt, buf, count, 9, "ab-%d", 123);
                    std::string rb = run(g_shim_s[k], opt, buf, count, 9, "ab-%d", 123);
                    check(ra == rb, kSName[k], "opt " + std::to_string(opt) + " count " + std::to_string(count) +
                                                   (null_buf ? " null" : "") + ": ucrt " + ra + " | shim " + rb);
                }
            }
    auto real = __stdio_common_vsnprintf_s;
    auto ours = shim<SnprintfSFn>("__stdio_common_vsnprintf_s");
    auto run_n = [](SnprintfSFn fn, char* buf, size_t count, size_t max, const char* fmt, ...) {
        char local[64];
        if (buf) buf = local, memset(local, 0x5A, sizeof local);
        va_list ap;
        va_start(ap, fmt);
        g_inv = 0;
        int r = fn(4, buf, count, max, fmt, nullptr, ap);
        va_end(ap);
        return std::to_string(r) + " inv=" + std::to_string(g_inv) + (buf ? " [" + show(buf, 10) + "]" : "");
    };
    char dummy;
    for (size_t count : {0, 1, 5, 6, 7, 10})
        for (size_t max : {size_t(0), size_t(1), size_t(3), size_t(5), size_t(6), size_t(7), size_t(20), ~size_t(0)})
            for (bool null_buf : {false, true}) {
                char* buf = null_buf ? nullptr : &dummy;
                std::string ra = run_n(real, buf, count, max, "ab-%d", 123), rb = run_n(ours, buf, count, max, "ab-%d", 123);
                check(ra == rb, "vsnprintf_s", "count " + std::to_string(count) + " max " + std::to_string(int64_t(max)) +
                                                   (null_buf ? " null" : "") + ": ucrt " + ra + " | shim " + rb);
            }
    // positional
    const char* pos[] = {"%2$s-%1$d", "%1$*2$d|", "%1$d %d", "%d %1$d", "%1$s %1$s", "%2$.*1$f", "%1$-5d|%1$05d",
                         "%3$d", "%1$hd%2$lld"};
    for (const char* f : pos) {
        std::string ra, rb;
        if (strstr(f, "%2$.*1$f")) {
            ra = run(g_real_s[2], 4, reinterpret_cast<char*>(1), 64, 20, f, 3, 2.5);
            rb = run(g_shim_s[2], 4, reinterpret_cast<char*>(1), 64, 20, f, 3, 2.5);
        } else if (strstr(f, "%1$s")) {
            ra = run(g_real_s[2], 4, reinterpret_cast<char*>(1), 64, 20, f, "str");
            rb = run(g_shim_s[2], 4, reinterpret_cast<char*>(1), 64, 20, f, "str");
        } else if (strstr(f, "%2$s")) {
            ra = run(g_real_s[2], 4, reinterpret_cast<char*>(1), 64, 20, f, 7, "x");
            rb = run(g_shim_s[2], 4, reinterpret_cast<char*>(1), 64, 20, f, 7, "x");
        } else {
            ra = run(g_real_s[2], 4, reinterpret_cast<char*>(1), 64, 20, f, 7, 8, 3);
            rb = run(g_shim_s[2], 4, reinterpret_cast<char*>(1), 64, 20, f, 7, 8, 3);
        }
        check(ra == rb, "positional", std::string(f) + ": ucrt " + ra + " | shim " + rb);
    }
}
void test_wprintf() {
    WSprintfFn real[3] = {__stdio_common_vswprintf, __stdio_common_vswprintf_s, __stdio_common_vswprintf_p};
    WSprintfFn ours[3] = {shim<WSprintfFn>("__stdio_common_vswprintf"), shim<WSprintfFn>("__stdio_common_vswprintf_s"),
                          shim<WSprintfFn>("__stdio_common_vswprintf_p")};
    auto runw = [](WSprintfFn fn, uint64_t opt, size_t count, const wchar_t* fmt, ...) {
        wchar_t buf[128];
        wmemset(buf, 0x5A5A, 128);
        va_list ap;
        va_start(ap, fmt);
        g_inv = 0;
        int r = fn(opt, count ? buf : nullptr, count, fmt, nullptr, ap);
        va_end(ap);
        return std::to_string(r) + " inv=" + std::to_string(g_inv) + " " + hex(buf, (r > 0 ? r + 1 : 4) * 2);
    };
    static const wchar_t w[] = L"w\u00e9\u4e2d";
    const wchar_t* fmts[] = {L"%s|%S|%hs|%ls|%ws|%c|%C|%hc|%lc", L"%d %5.2f %x %e %a %p", L"%-6s|%.1S|%06s",
                             L"%wZ|%wZ"};
    for (uint64_t opt : {0ull, 4ull})
        for (int k = 0; k < 3; k++)
            for (const wchar_t* f : fmts) {
                bool strings = f == fmts[0] || f == fmts[2];
                bool counted = f == fmts[3];
                std::string ra, rb;
                struct Counted {
                    uint16_t len, max;
                    uint32_t pad;
                    const void* buf;
                };
                static Counted ansi{3, 8, 0, "abcdef"}, uni{4, 8, 0, L"uvwxyz"};
                const void* sa = opt ? static_cast<const void*>(w) : static_cast<const void*>("nar");
                const void* sb = opt ? static_cast<const void*>("nar") : static_cast<const void*>(w);
                if (strings) {
                    ra = runw(real[k], opt, 128, f, sa, sb, "hs", w, w, 'c', 0x4e2d, 'h', 0xe9);
                    rb = runw(ours[k], opt, 128, f, sa, sb, "hs", w, w, 'c', 0x4e2d, 'h', 0xe9);
                } else if (counted) {
                    ra = runw(real[k], opt, 128, f, opt ? (void*)&uni : (void*)&ansi, &uni);
                    rb = runw(ours[k], opt, 128, f, opt ? (void*)&uni : (void*)&ansi, &uni);
                } else {
                    ra = runw(real[k], opt, 128, f, -12, 3.14159, 255, 1e-7, 1.0, (void*)0x1234);
                    rb = runw(ours[k], opt, 128, f, -12, 3.14159, 255, 1e-7, 1.0, (void*)0x1234);
                }
                check(ra == rb, "wide", "opt " + std::to_string(opt) + " fn " + std::to_string(k) + ": ucrt " + ra +
                                            " | shim " + rb);
            }
    for (int k = 0; k < 3; k++)
        for (size_t count : {0, 1, 5, 6, 7}) {
            std::string ra = runw(real[k], 4, count, L"ab-%d", 123), rb = runw(ours[k], 4, count, L"ab-%d", 123);
            check(ra == rb, "wide-buf", std::to_string(k) + " count " + std::to_string(count) + ": ucrt " + ra +
                                            " | shim " + rb);
        }
}

// -------------------------------------------------------------------------------------------------- scanf ---
using SscanfFn = int(__cdecl*)(unsigned __int64, const char*, size_t, const char*, _locale_t, va_list);
using WSscanfFn = int(__cdecl*)(unsigned __int64, const wchar_t*, size_t, const wchar_t*, _locale_t, va_list);
struct ScanCase {
    const char* in;
    const char* fmt;
    const char* slots;  // per argument: 'p' the next 32-byte output area, 's' size 4, 'S' size 32
};
std::string scan_run(SscanfFn fn, uint64_t opt, const ScanCase& c, size_t count) {
    uint8_t out[6][32];
    memset(out, 0x55, sizeof out);
    uint64_t a[8] = {};
    int k = 0;
    for (int i = 0; c.slots[i]; i++)
        a[i] = c.slots[i] == 'p' ? uint64_t(uintptr_t(out[k++])) : c.slots[i] == 's' ? 4 : 32;
    va_list ap = reinterpret_cast<va_list>(a);
    g_inv = 0;
    int r = fn(opt, c.in, count, c.fmt, nullptr, ap);
    std::string s = std::to_string(r) + " inv=" + std::to_string(g_inv);
    for (int i = 0; i < k; i++) s += " " + hex(out[i], 16);
    return s;
}
void test_scanf() {
    const ScanCase cases[] = {
        {"  42abc", "%d%s", "pp"}, {"-0x1f 017 9", "%i %i %i", "ppp"}, {"0x1F 1f", "%x %X", "pp"},
        {"777 -1", "%o %u", "pp"}, {"1234567", "%5d%d", "pp"}, {"12 34", "%*d %d", "p"}, {"abc", "%c", "p"},
        {"abcdef", "%3c%c", "pp"}, {"hello world", "%s %s", "pp"}, {"abc123", "%[a-z]%d", "pp"},
        {"a,b,c", "%[^,],%[^,]", "pp"}, {"abc", "%2s%n%s", "ppp"}, {"3.25 -1e400 1e-400", "%f %lf %lf", "ppp"},
        {"inf -INFINITY nan NaN(123) nanx", "%f %lf %f %lf %f", "ppppp"}, {"0x1p3 0X1.8P+1 -.5e-3", "%lf %la %lg", "ppp"},
        {"1e", "%lf%s", "pp"}, {"1e+x", "%lf%s", "pp"}, {"+.", "%lf", "p"}, {".5", "%f", "p"}, {"5.", "%f", "p"},
        {"200 70000 5000000000", "%hhd %hd %lld", "ppp"}, {"ffffffffff", "%I64x", "p"}, {"DEADBEEF12", "%p", "p"},
        {"a5b", "a%db", "p"}, {"a5c", "a%db%d", "pp"}, {"", "%d", "p"}, {"   ", "%d", "p"}, {"x", "%d", "p"},
        {"1", "%d %d", "pp"}, {"]x", "%[]a]", "p"}, {"abc", "%[^]a]", "p"}, {"z-a", "%[z-a-]", "p"},
        {"99999999999999999999", "%d", "p"}, {"-", "%d", "p"}, {"0x", "%x%s", "pp"}, {"0xg", "%x%s", "pp"},
        {"08", "%i%d", "pp"}, {"%5", "%%%d", "p"}, {" %5", "%%%d", "p"}, {"5", "%n%d%n", "ppp"}, {"abc", "%0s", "p"},
        {"  x", "%c", "p"}, {"  x", " %c", "p"}, {"ab", "%5c", "p"}, {"12", "%3$d", "p"}, {"7", "%y", "p"},
        {"word", "%ls", "p"}, {"w", "%lc %C", "pp"}, {"1.5", "%Lf", "p"}, {"3", "%jd %zd", "pp"},
    };
    SscanfFn real = __stdio_common_vsscanf, ours = shim<SscanfFn>("__stdio_common_vsscanf");
    for (const ScanCase& c : cases) {
        std::string ra = scan_run(real, 0, c, ~size_t(0)), rb = scan_run(ours, 0, c, ~size_t(0));
        check(ra == rb, "scanf", std::string("\"") + c.in + "\" " + c.fmt + ": ucrt " + ra + " | shim " + rb);
    }
    const ScanCase secure[] = {{"hello", "%s", "pS"}, {"hello", "%s", "ps"}, {"abcd", "%4c", "ps"},
                               {"abcde", "%5c", "ps"}, {"xyz", "%[a-z]", "pS"}, {"xyzw", "%[a-z]", "ps"},
                               {"ab cd", "%s %s", "pSps"}, {"q", "%*s%d", "p"}};
    for (const ScanCase& c : secure) {
        std::string ra = scan_run(real, 1, c, ~size_t(0)), rb = scan_run(ours, 1, c, ~size_t(0));
        check(ra == rb, "scanf_s", std::string("\"") + c.in + "\" " + c.fmt + ": ucrt " + ra + " | shim " + rb);
    }
    const ScanCase counted[] = {{"12345", "%d", "p"}, {"ab cd", "%s%s", "pp"}};
    for (const ScanCase& c : counted)
        for (size_t n : {0, 1, 3}) {
            std::string ra = scan_run(real, 0, c, n), rb = scan_run(ours, 0, c, n);
            check(ra == rb, "scanf-count", std::string(c.in) + " n=" + std::to_string(n) + ": ucrt " + ra + " | shim " + rb);
        }
    WSscanfFn wreal = __stdio_common_vswscanf, wours = shim<WSscanfFn>("__stdio_common_vswscanf");
    auto wrun = [](WSscanfFn fn, uint64_t opt, const wchar_t* in, const wchar_t* fmt) {
        uint8_t out[3][32];
        memset(out, 0x55, sizeof out);
        uint64_t a[3] = {uint64_t(uintptr_t(out[0])), uint64_t(uintptr_t(out[1])), uint64_t(uintptr_t(out[2]))};
        int r = fn(opt, in, ~size_t(0), fmt, nullptr, reinterpret_cast<va_list>(a));
        return std::to_string(r) + " " + hex(out[0], 10) + " " + hex(out[1], 10) + " " + hex(out[2], 10);
    };
    for (uint64_t opt : {0ull, 2ull})
        for (const wchar_t* f : {L"%s %d %c", L"%S %hs %C", L"%ls %ws %lc", L"%[a-z\u00e9] %f"}) {
            const wchar_t* in = L"w\u00e9b 42 x";
            std::string ra = wrun(wreal, opt, in, f), rb = wrun(wours, opt, in, f);
            check(ra == rb, "wscanf", "opt " + std::to_string(opt) + ": ucrt " + ra + " | shim " + rb);
        }
}

// -------------------------------------------------------------------------------------------------- FILE ---
struct FileApi {
    void* (*fopen)(const char*, const char*);
    int (*fopen_s)(void**, const char*, const char*);
    int (*fclose)(void*);
    size_t (*fread)(void*, size_t, size_t, void*);
    size_t (*fwrite)(const void*, size_t, size_t, void*);
    int (*fseek)(void*, long, int);
    long (*ftell)(void*);
    void (*rewind)(void*);
    int(__cdecl* vfprintf)(unsigned __int64, void*, const char*, _locale_t, va_list);
    int(__cdecl* vfscanf)(unsigned __int64, void*, const char*, _locale_t, va_list);
    int(__cdecl* vfwprintf)(unsigned __int64, void*, const wchar_t*, _locale_t, va_list);
};
std::vector<std::string> file_script(const FileApi& f, const std::string& dir) {
    std::vector<std::string> t;
    auto path = [&](const char* n) { return dir + "\\" + n; };
    auto bytes = [&](const char* n) {
        std::string d;
        HANDLE h = CreateFileA(path(n).c_str(), GENERIC_READ, 7, nullptr, OPEN_EXISTING, 0, nullptr);
        if (h == INVALID_HANDLE_VALUE) return std::string("<none>");
        char b[4096];
        DWORD got;
        while (ReadFile(h, b, sizeof b, &got, nullptr) && got) d.append(b, got);
        CloseHandle(h);
        return hex(d.data(), d.size());
    };
    auto printf_to = [&](void* s, const char* fmt, ...) {
        va_list ap;
        va_start(ap, fmt);
        int r = f.vfprintf(4, s, fmt, nullptr, ap);
        va_end(ap);
        return r;
    };
    auto wprintf_to = [&](void* s, const wchar_t* fmt, ...) {
        va_list ap;
        va_start(ap, fmt);
        int r = f.vfwprintf(4, s, fmt, nullptr, ap);
        va_end(ap);
        return r;
    };
    auto scanf_from = [&](void* s, const char* fmt, void* a, void* b) {
        uint64_t args[2] = {uint64_t(uintptr_t(a)), uint64_t(uintptr_t(b))};
        return f.vfscanf(0, s, fmt, nullptr, reinterpret_cast<va_list>(args));
    };
    auto readn = [&](void* s, size_t n) {
        char b[256];
        memset(b, 0x5A, sizeof b);
        size_t r = f.fread(b, 1, n, s);
        return std::to_string(r) + ":" + show(b, r) + " tell " + std::to_string(f.ftell(s));
    };
    for (const char* n : {"a.txt", "b.bin", "c.txt", "z.txt"}) DeleteFileA(path(n).c_str());
    void* s = f.fopen(path("missing.txt").c_str(), "r");
    t.push_back(std::string("open missing ") + (s ? "ok" : "null"));
    void* s2 = nullptr;
    t.push_back("fopen_s missing " + std::to_string(f.fopen_s(&s2, path("missing.txt").c_str(), "r")) +
                (s2 ? " ptr" : " null"));
    t.push_back("fopen_s nodir " + std::to_string(f.fopen_s(&s2, (dir + "\\no\\x.txt").c_str(), "w")));
    g_inv = 0;
    s = f.fopen(path("a.txt").c_str(), "q");
    t.push_back(std::string("bad mode ") + (s ? "ok" : "null") + " inv=" + std::to_string(g_inv));
    g_inv = 0;
    s = f.fopen(path("a.txt").c_str(), "rw");
    t.push_back(std::string("mode rw ") + (s ? "ok" : "null") + " inv=" + std::to_string(g_inv));
    if (s) f.fclose(s);
    // text write and read
    f.fopen_s(&s, path("a.txt").c_str(), "w");
    t.push_back("w write " + std::to_string(f.fwrite("line1\nline2\r\nx\n", 1, 15, s)) + " tell " +
                std::to_string(f.ftell(s)));
    t.push_back("printf " + std::to_string(printf_to(s, "%d-%s\n", 42, "end")) + " tell " + std::to_string(f.ftell(s)));
    t.push_back("wprintf " + std::to_string(wprintf_to(s, L"%s\u00e9\n", L"w")));
    t.push_back("close " + std::to_string(f.fclose(s)) + " " + bytes("a.txt"));
    f.fopen_s(&s, path("a.txt").c_str(), "r");
    for (int i = 0; i < 6; i++) t.push_back("r " + readn(s, 3));
    t.push_back("seek cur " + std::to_string(f.fseek(s, -4, SEEK_CUR)) + " " + readn(s, 5));
    t.push_back("seek end " + std::to_string(f.fseek(s, -3, SEEK_END)) + " " + readn(s, 10));
    t.push_back("eof " + readn(s, 10));
    t.push_back("seek neg " + std::to_string(f.fseek(s, -100, SEEK_SET)) + " tell " + std::to_string(f.ftell(s)));
    f.rewind(s);
    int iv = 0;
    char word[32] = {};
    t.push_back("scan " + std::to_string(scanf_from(s, "line%d %31s", &iv, word)) + " " + std::to_string(iv) + " " +
                word + " tell " + std::to_string(f.ftell(s)));
    t.push_back("read rest " + readn(s, 100));
    f.fclose(s);
    // binary
    f.fopen_s(&s, path("b.bin").c_str(), "wb");
    const char data[] = "ab\ncd\r\nef\x1Agh";
    t.push_back("wb " + std::to_string(f.fwrite(data, 2, 7, s)) + " tell " + std::to_string(f.ftell(s)));
    f.fclose(s);
    t.push_back("b bytes " + bytes("b.bin"));
    f.fopen_s(&s, path("b.bin").c_str(), "rb");
    t.push_back("rb " + readn(s, 4) + " | " + readn(s, 20));
    f.fclose(s);
    f.fopen_s(&s, path("b.bin").c_str(), "rt");  // positions not compared: the UCRT's text ftell assumes CRLF
    {
        std::string first = readn(s, 5), second = readn(s, 20);
        t.push_back("rt " + first.substr(0, first.find(" tell")) + " | " + second.substr(0, second.find(" tell")));
    }
    f.fclose(s);
    // append and update modes
    s = f.fopen(path("b.bin").c_str(), "ab");
    t.push_back("ab " + std::to_string(f.fwrite("XY", 1, 2, s)) + " tell " + std::to_string(f.ftell(s)));
    f.fseek(s, 0, SEEK_SET);
    f.fwrite("Z", 1, 1, s);
    f.fclose(s);
    t.push_back("after ab " + bytes("b.bin"));
    s = f.fopen(path("b.bin").c_str(), "r+b");
    t.push_back("r+ " + readn(s, 2));
    f.fseek(s, 0, SEEK_CUR);
    t.push_back("r+ write " + std::to_string(f.fwrite("QQ", 1, 2, s)) + " tell " + std::to_string(f.ftell(s)));
    f.fseek(s, 0, SEEK_CUR);
    t.push_back("r+ " + readn(s, 3));
    f.fclose(s);
    t.push_back("after r+ " + bytes("b.bin"));
    s = f.fopen(path("c.txt").c_str(), "w+");
    f.fwrite("one\ntwo\n", 1, 8, s);
    f.rewind(s);
    t.push_back("w+ " + readn(s, 20));
    f.fclose(s);
    s = f.fopen(path("c.txt").c_str(), "a+");
    t.push_back("a+ " + readn(s, 4));
    f.fwrite("three\n", 1, 6, s);
    f.fclose(s);
    t.push_back("after a+ " + bytes("c.txt"));
    s = f.fopen(path("c.txt").c_str(), "wx");
    t.push_back(std::string("wx existing ") + (s ? "ok" : "null"));
    if (s) f.fclose(s);
    // sharing: fopen_s writes exclusively, fopen shares
    void* w1 = nullptr;
    f.fopen_s(&w1, path("z.txt").c_str(), "w");
    void* r1 = nullptr;
    t.push_back("fopen_s while writing " + std::to_string(f.fopen_s(&r1, path("z.txt").c_str(), "r")));
    if (r1) f.fclose(r1);
    f.fclose(w1);
    w1 = f.fopen(path("z.txt").c_str(), "w");
    r1 = f.fopen(path("z.txt").c_str(), "r");
    t.push_back(std::string("fopen shared ") + (r1 ? "ok" : "null"));
    if (r1) f.fclose(r1);
    f.fclose(w1);
    t.push_back("fread size0 " + std::to_string(f.fread(nullptr, 0, 5, nullptr)));
    return t;
}
std::string fresh_dir(const char* name) {
    char cwd[MAX_PATH];
    GetCurrentDirectoryA(MAX_PATH, cwd);
    std::string d = std::string(cwd) + "\\" + name;
    CreateDirectoryA(d.c_str(), nullptr);
    return d;
}
void test_files() {
    FileApi real{reinterpret_cast<void* (*)(const char*, const char*)>(fopen),
                 reinterpret_cast<int (*)(void**, const char*, const char*)>(fopen_s),
                 reinterpret_cast<int (*)(void*)>(fclose),
                 reinterpret_cast<size_t (*)(void*, size_t, size_t, void*)>(fread),
                 reinterpret_cast<size_t (*)(const void*, size_t, size_t, void*)>(fwrite),
                 reinterpret_cast<int (*)(void*, long, int)>(fseek),
                 reinterpret_cast<long (*)(void*)>(ftell),
                 reinterpret_cast<void (*)(void*)>(rewind),
                 reinterpret_cast<decltype(FileApi::vfprintf)>(__stdio_common_vfprintf),
                 reinterpret_cast<decltype(FileApi::vfscanf)>(__stdio_common_vfscanf),
                 reinterpret_cast<decltype(FileApi::vfwprintf)>(__stdio_common_vfwprintf)};
    FileApi ours{shim<decltype(FileApi::fopen)>("fopen"), shim<decltype(FileApi::fopen_s)>("fopen_s"),
                 shim<decltype(FileApi::fclose)>("fclose"), shim<decltype(FileApi::fread)>("fread"),
                 shim<decltype(FileApi::fwrite)>("fwrite"), shim<decltype(FileApi::fseek)>("fseek"),
                 shim<decltype(FileApi::ftell)>("ftell"), shim<decltype(FileApi::rewind)>("rewind"),
                 shim<decltype(FileApi::vfprintf)>("__stdio_common_vfprintf"),
                 shim<decltype(FileApi::vfscanf)>("__stdio_common_vfscanf"),
                 shim<decltype(FileApi::vfwprintf)>("__stdio_common_vfwprintf")};
    std::vector<std::string> a = file_script(real, fresh_dir("stdiotest_ucrt")), b = file_script(ours, fresh_dir("stdiotest_shim"));
    check(a.size() == b.size(), "file", "trace lengths");
    for (size_t i = 0; i < a.size() && i < b.size(); i++)
        check(a[i] == b[i], "file", "step " + std::to_string(i) + "\n    ucrt " + a[i] + "\n    shim " + b[i]);
}

}  // namespace

int main() {
    setvbuf(stdout, nullptr, _IONBF, 0);
    _set_thread_local_invalid_parameter_handler(real_handler);
    pel::pshim::set_invalid_parameter_hook(shim_hook);
    g_shim_s[0] = shim<SprintfFn>("__stdio_common_vsprintf");
    g_shim_s[1] = shim<SprintfFn>("__stdio_common_vsprintf_s");
    g_shim_s[2] = shim<SprintfFn>("__stdio_common_vsprintf_p");
    const struct {
        const char* name;
        void (*fn)();
    } parts[] = {{"matrix", test_printf_matrix}, {"misc", test_printf_misc}, {"buffers", test_printf_buffers},
                 {"wide", test_wprintf}, {"scanf", test_scanf}, {"files", test_files}};
    for (const auto& p : parts) {
        int before = g_fail;
        p.fn();
        printf("  %-8s %s\n", p.name, g_fail == before ? "OK" : "FAIL");
    }
    printf("stdio-test: %d checks, %d mismatches\n", g_checks, g_fail);
    return g_fail ? 1 : 0;
}
