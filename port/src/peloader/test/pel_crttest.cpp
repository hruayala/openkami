// SPDX-License-Identifier: GPL-3.0-or-later
// Differential test of the portable C runtime shims (pshim_crt.cpp, roadmap L2) against the real UCRT/VCRUNTIME:
// the same inputs through both, results compared exactly (return values, error codes, every byte of the buffers,
// float bits, the order qsort gives equal elements). Built and run by tools/peloader_test.py. Exit code 0 = equal.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include <cctype>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cwctype>
#include <map>
#include <random>
#include <string>
#include <thread>
#include <vector>

#include "../pshim.h"

namespace {

int g_fail, g_checks;
int g_shown;
std::map<std::string, int> g_shown_per;  // the first few mismatches of every function
void fail(const char* what, const std::string& detail) {
    g_fail++;
    g_shown++;
    if (g_shown_per[what]++ < 4) printf("  MISMATCH %s: %s\n", what, detail.c_str());
}
void check(bool ok, const char* what, const std::string& detail) {
    g_checks++;
    if (!ok) fail(what, detail);
}

template <class F> F shim(const char* name) {
    size_t n = 0;
    const pel::pshim::Entry* e = pel::pshim::crt_entries(&n);
    for (size_t i = 0; i < n; i++)
        if (strcmp(e[i].name, name) == 0) return reinterpret_cast<F>(e[i].fn);
    printf("no shim %s\n", name);
    exit(2);
}

void ucrt_quiet(const wchar_t*, const wchar_t*, const wchar_t*, unsigned, uintptr_t) {}
int g_invalid_calls;
void our_quiet(const char*) { g_invalid_calls++; }

std::mt19937 g_rng(12345);
std::string rnd_str(int maxlen, const char* alphabet) {
    std::string s;
    int n = int(g_rng() % (maxlen + 1));
    size_t k = strlen(alphabet);
    for (int i = 0; i < n; i++) s += alphabet[g_rng() % k];
    return s;
}
std::string hex(const void* p, size_t n) {
    std::string s;
    char b[4];
    for (size_t i = 0; i < n; i++) snprintf(b, 4, "%02X", static_cast<const uint8_t*>(p)[i]), s += b;
    return s;
}

// ------------------------------------------------------------------------------------------------- strings ---
void test_compare() {
    auto o_strcmp = shim<int (*)(const char*, const char*)>("strcmp");
    auto o_strncmp = shim<int (*)(const char*, const char*, size_t)>("strncmp");
    auto o_stricmp = shim<int (*)(const char*, const char*)>("_stricmp");
    auto o_memcmp = shim<int (*)(const void*, const void*, size_t)>("memcmp");
    const char* abc = "aAbB_[`zZ\x7f\x80\xff";
    for (int i = 0; i < 20000; i++) {
        std::string a = rnd_str(6, abc), b = (i % 3) ? rnd_str(6, abc) : a.substr(0, a.size() / 2) + rnd_str(2, abc);
        size_t n = g_rng() % 8;
        char d[200];
        snprintf(d, sizeof d, "'%s' vs '%s' n=%zu", hex(a.data(), a.size()).c_str(), hex(b.data(), b.size()).c_str(), n);
        check(o_strcmp(a.c_str(), b.c_str()) == strcmp(a.c_str(), b.c_str()), "strcmp", d);
        check(o_strncmp(a.c_str(), b.c_str(), n) == strncmp(a.c_str(), b.c_str(), n), "strncmp", d);
        check(o_stricmp(a.c_str(), b.c_str()) == _stricmp(a.c_str(), b.c_str()), "_stricmp", d);
        size_t m = std::min(a.size(), b.size()) + 1;
        check(o_memcmp(a.c_str(), b.c_str(), m) == memcmp(a.c_str(), b.c_str(), m), "memcmp", d);
    }
}
void test_search() {
    auto o_strchr = shim<char* (*)(const char*, int)>("strchr");
    auto o_strrchr = shim<char* (*)(const char*, int)>("strrchr");
    auto o_strstr = shim<char* (*)(const char*, const char*)>("strstr");
    auto o_strnlen = shim<size_t (*)(const char*, size_t)>("strnlen");
    auto o_strlen = shim<size_t (*)(const char*)>("strlen");
    auto o_wcslen = shim<size_t (*)(const char16_t*)>("wcslen");
    auto o_strncpy = shim<char* (*)(char*, const char*, size_t)>("strncpy");
    for (int i = 0; i < 5000; i++) {
        std::string s = rnd_str(10, "abc/\\.");
        int c = "abc/\\.x"[g_rng() % 7];
        if (g_rng() % 10 == 0) c = 0;
        if (g_rng() % 10 == 0) c += 256;  // only the low byte counts
        std::string n = rnd_str(3, "abc/");
        size_t m = g_rng() % 12;
        check(o_strchr(s.c_str(), c) == strchr(s.c_str(), c), "strchr", s);
        check(o_strrchr(s.c_str(), c) == strrchr(s.c_str(), c), "strrchr", s);
        check(o_strstr(s.c_str(), n.c_str()) == strstr(s.c_str(), n.c_str()), "strstr", s + " / " + n);
        check(o_strnlen(s.c_str(), m) == strnlen(s.c_str(), m), "strnlen", s);
        check(o_strlen(s.c_str()) == strlen(s.c_str()), "strlen", s);
        std::u16string w(s.begin(), s.end());
        check(o_wcslen(w.c_str()) == wcslen(reinterpret_cast<const wchar_t*>(w.c_str())), "wcslen", s);
        char a[16], b[16];
        memset(a, 0x5A, 16), memset(b, 0x5A, 16);
        o_strncpy(a, s.c_str(), m), strncpy(b, s.c_str(), m);
        check(memcmp(a, b, 16) == 0, "strncpy", s + " m=" + std::to_string(m));
    }
}
void test_ctype() {
    auto o_tolower = shim<int (*)(int)>("tolower");
    auto o_isalnum = shim<int (*)(int)>("isalnum");
    auto o_iswspace = shim<int (*)(uint16_t)>("iswspace");
    for (int c = -1; c < 256; c++) {
        check(o_tolower(c) == tolower(c), "tolower", std::to_string(c));
        check(o_isalnum(c) == isalnum(c), "isalnum", std::to_string(c) + ": ours " + std::to_string(o_isalnum(c)) +
                                                         " ucrt " + std::to_string(isalnum(c)));
    }
    for (int c = 0; c < 65536; c++)
        check(o_iswspace(uint16_t(c)) == iswspace(wint_t(c)), "iswspace",
              std::to_string(c) + ": ours " + std::to_string(o_iswspace(uint16_t(c))) + " ucrt " +
                  std::to_string(iswspace(wint_t(c))));
}
void test_strtok() {
    auto o_strtok = shim<char* (*)(char*, const char*)>("strtok");
    for (int i = 0; i < 3000; i++) {
        std::string s = rnd_str(14, "ab ,;"), d = rnd_str(2, " ,;");
        std::vector<char> x(s.begin(), s.end()), y(s.begin(), s.end());
        x.push_back(0), y.push_back(0);
        char* px = o_strtok(x.data(), d.c_str());
        char* py = strtok(y.data(), d.c_str());
        for (int k = 0; k < 20; k++) {
            check((px ? px - x.data() : -1) == (py ? py - y.data() : -1), "strtok", s + " | " + d);
            if (!px || !py) break;
            px = o_strtok(nullptr, d.c_str());
            py = strtok(nullptr, d.c_str());
        }
        check(memcmp(x.data(), y.data(), x.size()) == 0, "strtok buffer", s + " | " + d);
    }
}

// ------------------------------------------------------------------------------------------------ _s family ---
template <class C> struct Buf {
    C b[8];
    void fill() { memset(b, 0x5A, sizeof b); }
};
template <class C, class FO, class FU>
void s_matrix(const char* name, FO ours, FU ucrt, bool with_n) {
    const char* srcs[] = {"", "a", "ab", "abc", "abcdef", "abcdefghij"};
    const char* dsts[] = {"", "x", "xyz", "xyzw\x01\x01\x01\x01"};  // last: unterminated within 8
    size_t ns[] = {0, 1, 2, 3, 5, 9, size_t(-1)};
    for (int nullsrc = 0; nullsrc < 2; nullsrc++)
        for (int nulldst = 0; nulldst < 2; nulldst++)
            for (const char* dinit : dsts)
                for (size_t dsz = 0; dsz <= 8; dsz++)
                    for (const char* s8 : srcs)
                        for (size_t ni = 0; ni < (with_n ? 7u : 1u); ni++) {
                            std::basic_string<C> src(s8, s8 + strlen(s8));
                            Buf<C> a, b;
                            a.fill(), b.fill();
                            size_t dl = std::min<size_t>(strlen(dinit), 8);
                            for (size_t i = 0; i < dl; i++) a.b[i] = b.b[i] = C(dinit[i]);
                            if (dl < 8) a.b[dl] = b.b[dl] = 0;
                            const C* ps = nullsrc ? nullptr : src.c_str();
                            C* pa = nulldst ? nullptr : a.b;
                            C* pb = nulldst ? nullptr : b.b;
                            int ro = ours(pa, dsz, ps, ns[ni]);
                            int ru = ucrt(pb, dsz, ps, ns[ni]);
                            char d[160];
                            snprintf(d, sizeof d, "dst='%s' dsz=%zu src=%s n=%lld nulldst=%d: ours %d %s ucrt %d %s",
                                     dinit, dsz, nullsrc ? "NULL" : s8, (long long)ns[ni], nulldst, ro,
                                     hex(a.b, sizeof a.b).c_str(), ru, hex(b.b, sizeof b.b).c_str());
                            check(ro == ru && memcmp(a.b, b.b, sizeof a.b) == 0, name, d);
                        }
}
void test_s() {
    auto o_strcpy_s = shim<int (*)(char*, size_t, const char*)>("strcpy_s");
    auto o_strcat_s = shim<int (*)(char*, size_t, const char*)>("strcat_s");
    auto o_strncpy_s = shim<int (*)(char*, size_t, const char*, size_t)>("strncpy_s");
    auto o_strncat_s = shim<int (*)(char*, size_t, const char*, size_t)>("strncat_s");
    auto o_wcscpy_s = shim<int (*)(char16_t*, size_t, const char16_t*)>("wcscpy_s");
    auto o_wcscat_s = shim<int (*)(char16_t*, size_t, const char16_t*)>("wcscat_s");
    auto o_memcpy_s = shim<int (*)(void*, size_t, const void*, size_t)>("memcpy_s");
    s_matrix<char>("strcpy_s", [&](char* d, size_t z, const char* s, size_t) { return o_strcpy_s(d, z, s); },
                   [](char* d, size_t z, const char* s, size_t) { return int(strcpy_s(d, z, s)); }, false);
    s_matrix<char>("strcat_s", [&](char* d, size_t z, const char* s, size_t) { return o_strcat_s(d, z, s); },
                   [](char* d, size_t z, const char* s, size_t) { return int(strcat_s(d, z, s)); }, false);
    s_matrix<char>("strncpy_s", o_strncpy_s,
                   [](char* d, size_t z, const char* s, size_t n) { return int(strncpy_s(d, z, s, n)); }, true);
    s_matrix<char>("strncat_s", o_strncat_s,
                   [](char* d, size_t z, const char* s, size_t n) { return int(strncat_s(d, z, s, n)); }, true);
    s_matrix<char16_t>("wcscpy_s", [&](char16_t* d, size_t z, const char16_t* s, size_t) { return o_wcscpy_s(d, z, s); },
                       [](char16_t* d, size_t z, const char16_t* s, size_t) {
                           return int(wcscpy_s(reinterpret_cast<wchar_t*>(d), z, reinterpret_cast<const wchar_t*>(s)));
                       }, false);
    s_matrix<char16_t>("wcscat_s", [&](char16_t* d, size_t z, const char16_t* s, size_t) { return o_wcscat_s(d, z, s); },
                       [](char16_t* d, size_t z, const char16_t* s, size_t) {
                           return int(wcscat_s(reinterpret_cast<wchar_t*>(d), z, reinterpret_cast<const wchar_t*>(s)));
                       }, false);
    s_matrix<char>("memcpy_s", [&](char* d, size_t z, const char* s, size_t n) { return o_memcpy_s(d, z, s, n == size_t(-1) ? 4 : n); },
                   [](char* d, size_t z, const char* s, size_t n) { return int(memcpy_s(d, z, s, n == size_t(-1) ? 4 : n)); }, true);
}

// ---------------------------------------------------------------------------------------------- conversions ---
void test_convert() {
    auto o_strtol = shim<int32_t (*)(const char*, char**, int)>("strtol");
    auto o_atoi = shim<int32_t (*)(const char*)>("atoi");
    auto o_atoll = shim<int64_t (*)(const char*)>("atoll");
    auto o_atof = shim<double (*)(const char*)>("atof");
    auto o_strtoul = shim<uint32_t (*)(const char*, char**, int)>("strtoul");
    std::vector<std::string> cases = {"4294967295", "4294967296", "-4294967295", "-4294967296", "-1", "0xffffffff",
                                      "0x100000000", "", " ", "0", "-0", "+7", "  42xyz", "\t\n-13", "0x1F", "0X1f", "0x", "0xg", "010",
                                      "09", "2147483647", "2147483648", "-2147483648", "-2147483649", "99999999999",
                                      "9223372036854775807", "9223372036854775808", "-9223372036854775809", "z", "Zz",
                                      "1e5", "-1.5e-3", ".5", "inf", "nan", "  +0x7fffffff", "\x0b" "5", "\xa0" "5", "- 5"};
    for (int i = 0; i < 3000; i++) cases.push_back(rnd_str(12, "0123456789abcxXzZ +-"));
    int bases[] = {0, 2, 8, 10, 16, 36, 1, 37};
    for (auto& s : cases) {
        for (int b : bases) {
            char *eo = nullptr, *eu = nullptr;
            int32_t vo = o_strtol(s.c_str(), &eo, b);
            int32_t vu = int32_t(strtol(s.c_str(), &eu, b));
            check(vo == vu && eo == eu, "strtol", "'" + s + "' base " + std::to_string(b) + ": ours " + std::to_string(vo) +
                                                      "@" + std::to_string(eo - s.c_str()) + " ucrt " + std::to_string(vu) +
                                                      "@" + std::to_string(eu - s.c_str()));
        }
        check(o_atoi(s.c_str()) == atoi(s.c_str()), "atoi", "'" + s + "' ours " + std::to_string(o_atoi(s.c_str())) +
                                                              " ucrt " + std::to_string(atoi(s.c_str())));
        for (int b : bases) {
            char *eo = nullptr, *eu = nullptr;
            uint32_t vo = o_strtoul(s.c_str(), &eo, b);
            uint32_t vu = uint32_t(strtoul(s.c_str(), &eu, b));
            check(vo == vu && eo == eu, "strtoul", "'" + s + "' base " + std::to_string(b) + ": ours " +
                                                       std::to_string(vo) + " ucrt " + std::to_string(vu));
        }
        check(o_atoll(s.c_str()) == atoll(s.c_str()), "atoll", "'" + s + "'");
        double a = o_atof(s.c_str()), b = atof(s.c_str());
        check(memcmp(&a, &b, 8) == 0, "atof", "'" + s + "'");
    }
    auto o_mbs = shim<int (*)(size_t*, char16_t*, size_t, const char*, size_t)>("mbstowcs_s");
    auto o_wcs = shim<int (*)(size_t*, char*, size_t, const char16_t*, size_t)>("wcstombs_s");
    const char* ms[] = {"", "a", "abc", "abcdefgh", "\x80\xff"};
    const char16_t* ws[] = {u"", u"a", u"abc", u"abcdefgh", u"\x80\xff", u"\x100"};
    size_t ns[] = {0, 2, 5, 20, size_t(-1)};
    for (int nd = 0; nd < 2; nd++)
        for (size_t dsz = 0; dsz <= 6; dsz++)
            for (size_t n : ns) {
                for (const char* s : ms) {
                    char16_t a[8], b[8];
                    memset(a, 0x5A, sizeof a), memset(b, 0x5A, sizeof b);
                    size_t ra = 777, rb = 777;
                    int x = o_mbs(&ra, nd ? nullptr : a, dsz, s, n);
                    int y = int(mbstowcs_s(&rb, nd ? nullptr : reinterpret_cast<wchar_t*>(b), dsz, s, n));
                    char d[120];
                    snprintf(d, sizeof d, "'%s' dsz=%zu n=%lld nd=%d: ours %d/%zu ucrt %d/%zu", hex(s, strlen(s)).c_str(), dsz,
                             (long long)n, nd, x, ra, y, rb);
                    check(x == y && ra == rb && memcmp(a, b, sizeof a) == 0, "mbstowcs_s", d);
                }
                for (const char16_t* s : ws) {
                    char a[8], b[8];
                    memset(a, 0x5A, sizeof a), memset(b, 0x5A, sizeof b);
                    size_t ra = 777, rb = 777;
                    int x = o_wcs(&ra, nd ? nullptr : a, dsz, s, n);
                    int y = int(wcstombs_s(&rb, nd ? nullptr : b, dsz, reinterpret_cast<const wchar_t*>(s), n));
                    char d[120];
                    snprintf(d, sizeof d, "len %zu dsz=%zu n=%lld nd=%d: ours %d/%zu %s ucrt %d/%zu %s",
                             std::char_traits<char16_t>::length(s), dsz, (long long)n, nd, x, ra, hex(a, 8).c_str(), y, rb,
                             hex(b, 8).c_str());
                    check(x == y && ra == rb && memcmp(a, b, sizeof a) == 0, "wcstombs_s", d);
                }
            }
}

// ---------------------------------------------------------------------------------------- rand and qsort ---
void test_rand() {
    auto o_rand = shim<int (*)()>("rand");
    auto o_srand = shim<void (*)(uint32_t)>("srand");
    // a fresh thread starts at seed 1 in both
    std::thread([&] {
        for (int i = 0; i < 100; i++) check(o_rand() == rand(), "rand (fresh thread)", std::to_string(i));
    }).join();
    for (uint32_t seed : {0u, 1u, 42u, 0xFFFFFFFFu, 123456789u}) {
        o_srand(seed), srand(seed);
        for (int i = 0; i < 1000; i++) check(o_rand() == rand(), "rand", "seed " + std::to_string(seed));
    }
}
struct Rec {
    int key, id;
    char pad[16];
};
int g_width;
int __cdecl cmp_rec(const void* a, const void* b) {
    int x = *static_cast<const int*>(a), y = *static_cast<const int*>(b);
    return (x > y) - (x < y);
}
void test_qsort() {
    auto o_qsort = shim<void (*)(void*, size_t, size_t, int(__cdecl*)(const void*, const void*))>("qsort");
    size_t widths[] = {8, 12, 24};
    int sizes[] = {0, 1, 2, 3, 7, 8, 9, 10, 15, 16, 17, 31, 64, 100, 257, 1000, 5000};
    for (size_t w : widths)
        for (int n : sizes)
            for (int keys : {1, 2, 3, 10, 1000000})
                for (int order = 0; order < 3; order++) {
                    std::vector<char> a(n * w), b;
                    for (int i = 0; i < n; i++) {
                        Rec r{};
                        r.key = order == 0 ? int(g_rng() % keys) : order == 1 ? (i % keys) : ((n - i) % keys);
                        r.id = i;
                        memcpy(&a[i * w], &r, w);
                    }
                    b = a;
                    o_qsort(a.data(), n, w, cmp_rec);
                    qsort(b.data(), n, w, cmp_rec);
                    check(a == b, "qsort", "n=" + std::to_string(n) + " w=" + std::to_string(w) + " keys=" +
                                               std::to_string(keys) + " order=" + std::to_string(order));
                }
}

// ------------------------------------------------------------------------------------------------------ math ---
template <class T> bool same_bits(T a, T b) { return memcmp(&a, &b, sizeof(T)) == 0; }
void test_math() {
    std::vector<float> fs = {0.f, -0.f, 1.f, -1.f, 0.5f, 2.f, 3.14159265f, 1e-30f, 1e30f, 1e-45f, INFINITY, -INFINITY,
                             NAN, 1.0000001f, 100.f, -7.25f, 0.70710678f};
    for (int i = 0; i < 20000; i++) {
        uint32_t u = g_rng();
        float f;
        memcpy(&f, &u, 4);
        fs.push_back(f);
        fs.push_back(float(int(g_rng() % 20000) - 10000) / 997.f);
    }
#define F1(name)                                                                        \
    {                                                                                   \
        auto o = shim<float (*)(float)>(#name);                                         \
        for (float x : fs) check(same_bits(o(x), name(x)), #name, std::to_string(x));   \
    }
#define D1(name)                                                                        \
    {                                                                                   \
        auto o = shim<double (*)(double)>(#name);                                       \
        for (float x : fs) check(same_bits(o(double(x)), name(double(x))), #name, std::to_string(x)); \
    }
    F1(acosf) F1(asinf) F1(atanf) F1(cosf) F1(sinf) F1(tanf) F1(expf) F1(logf) F1(log10f) F1(sqrtf) F1(floorf)
    D1(cos) D1(tan) D1(log10) D1(sqrt) D1(fabs) D1(floor)
    auto o_atan2f = shim<float (*)(float, float)>("atan2f");
    auto o_powf = shim<float (*)(float, float)>("powf");
    auto o_fmodf = shim<float (*)(float, float)>("fmodf");
    auto o_fmaxf = shim<float (*)(float, float)>("fmaxf");
    auto o_fminf = shim<float (*)(float, float)>("fminf");
    auto o_atan2 = shim<double (*)(double, double)>("atan2");
    auto o_pow = shim<double (*)(double, double)>("pow");
    auto o_modf = shim<double (*)(double, double*)>("modf");
    for (size_t i = 0; i + 1 < fs.size(); i += 2) {
        float x = fs[i], y = fs[i + 1];
        check(same_bits(o_atan2f(x, y), atan2f(x, y)), "atan2f", "");
        check(same_bits(o_powf(x, y), powf(x, y)), "powf", "");
        check(same_bits(o_fmodf(x, y), fmodf(x, y)), "fmodf", "");
        check(same_bits(o_fmaxf(x, y), fmaxf(x, y)), "fmaxf", "");
        check(same_bits(o_fminf(x, y), fminf(x, y)), "fminf", "");
        check(same_bits(o_atan2(x, y), atan2(double(x), double(y))), "atan2", "");
        check(same_bits(o_pow(x, y), pow(double(x), double(y))), "pow", "");
        double ia, ib;
        double fa = o_modf(x, &ia), fb = modf(double(x), &ib);
        check(same_bits(fa, fb) && same_bits(ia, ib), "modf", "");
    }
    auto o_ceilf = shim<float (*)(float)>("ceilf");
    for (float x : fs) check(same_bits(o_ceilf(x), ceilf(x)), "ceilf", std::to_string(x));
}

// ------------------------------------------------------------------------ memchr, getenv, setlocale ---
void test_misc() {
    auto o_memchr = shim<const void* (*)(const void*, int, size_t)>("memchr");
    static const char kHay[] = "abc\0def\xff\x80z";
    std::string hay(kHay, sizeof kHay);  // the embedded and the final NUL included
    for (int c : {0, int('a'), int('z'), int('q'), 0xff, -1, 0x80, 0x180, int('d')})
        for (size_t n = 0; n <= hay.size(); n++)
            check(o_memchr(hay.data(), c, n) == memchr(hay.data(), c, n), "memchr", std::to_string(c));
    auto o_getenv = shim<char* (*)(const char*)>("getenv");
    _putenv("PEL_CRTTEST_VAR=hello");
    for (const char* n : {"PEL_CRTTEST_VAR", "pel_crttest_var", "PEL_CRTTEST_NONE", "PATH"}) {
        const char *a = o_getenv(n), *b = getenv(n);
        check(a == b || (a && b && !strcmp(a, b)), "getenv", n);
    }
    auto o_setlocale = shim<char* (*)(int, const char*)>("setlocale");
    auto same = [](const char* a, const char* b) { return (!a && !b) || (a && b && !strcmp(a, b)); };
    struct {
        int cat;
        const char* name;
    } steps[] = {{0, nullptr}, {0, "japanese"}, {0, nullptr}, {2, "japanese"}, {0, "C"}, {0, nullptr}, {7, "C"},
                 {0, "klingon"}};
    for (auto& s : steps) {
        const char* ours = o_setlocale(s.cat, s.name);
        const char* theirs = setlocale(s.cat, s.name);
        check(same(ours, theirs), "setlocale", std::to_string(s.cat) + " " + (s.name ? s.name : "(query)") + ": ours " +
                                                   (ours ? ours : "(null)") + " ucrt " + (theirs ? theirs : "(null)"));
    }
    setlocale(LC_ALL, "C");
}

}  // namespace

int main() {
    _set_thread_local_invalid_parameter_handler(ucrt_quiet);
    _set_invalid_parameter_handler(ucrt_quiet);
    pel::pshim::set_invalid_parameter_hook(our_quiet);
    struct { const char* name; void (*fn)(); } tests[] = {
        {"compare", test_compare}, {"search", test_search}, {"ctype", test_ctype}, {"strtok", test_strtok},
        {"_s", test_s}, {"convert", test_convert}, {"rand", test_rand}, {"qsort", test_qsort}, {"math", test_math},
        {"misc", test_misc}};
    for (auto& t : tests) {
        int f0 = g_fail, c0 = g_checks;
        g_shown = 0;
        t.fn();
        printf("%-8s %s  %d checks, %d mismatches\n", t.name, g_fail == f0 ? "OK  " : "FAIL", g_checks - c0, g_fail - f0);
    }
    printf("PEL CRT TEST: %d checks, %d mismatches\n", g_checks, g_fail);
    return g_fail ? 1 : 0;
}
