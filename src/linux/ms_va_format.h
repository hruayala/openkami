// MSVC-printf formatting from a Microsoft x64 variadic argument list (Linux build).
//
// Lifted main.dll code calls variadic kernel functions with the Microsoft x64 convention: every variadic argument
// takes one 8-byte slot (integers and pointers as is, double as its bit pattern, nothing larger is passed by
// value), and a `__builtin_ms_va_list` is a plain pointer to the first such slot. A System V vsnprintf cannot read
// that list, so ok_ms_vformat walks the format itself and formats each conversion with snprintf from its slot.
//
// Conversions follow the MSVC 2015 CRT: flags "-+ #0", width and precision (also `*`), length modifiers hh h l ll
// I I32 I64 z t j L w, and d i u o x X c C s S e E f F g G a A p n. Narrow functions read %s / %c as narrow and
// %S / %C (or %ls / %lc / %ws) as 16-bit wide; %p prints the pointer as 16 upper-case hex digits; %n is ignored
// (the MSVC CRT disables it).
//
// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once

#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

// The C library's snprintf formats each single conversion. In the MS-ABI game world snprintf itself is the runtime's
// MSVC-semantics version (built on this file), so the runtime points this at the C library's (__real_snprintf).
#ifndef OK_MSVA_SNPRINTF
#define OK_MSVA_SNPRINTF snprintf
#endif

namespace openkami {
namespace msva {

// Output sink: writes into buf[0..cap) and keeps counting past the end, like snprintf.
struct Out {
    char* buf;
    size_t cap;
    size_t len;
    void put(char c)
    {
        if (len + 1 < cap) buf[len] = c;
        ++len;
    }
    void put(const char* s, size_t n)
    {
        for (size_t i = 0; i < n; ++i) put(s[i]);
    }
};

// Appends a 16-bit wide character as UTF-8.
inline void put_utf8(Out& o, uint32_t c)
{
    if (c < 0x80) {
        o.put((char)c);
    } else if (c < 0x800) {
        o.put((char)(0xC0 | (c >> 6)));
        o.put((char)(0x80 | (c & 0x3F)));
    } else {
        o.put((char)(0xE0 | (c >> 12)));
        o.put((char)(0x80 | ((c >> 6) & 0x3F)));
        o.put((char)(0x80 | (c & 0x3F)));
    }
}

// Formats `fmt` (UTF-8) with arguments read from consecutive 8-byte slots; wideFn selects the string defaults of the
// wide functions (swprintf), whose caller converts the format to and the result from UTF-8. Returns the full length (without terminator);
// buf (if cap > 0) is always terminated.
inline size_t vformat(char* buf, size_t cap, const char* fmt, const uint64_t* slots, bool wideFn = false)
{
    Out o{buf, cap, 0};
    size_t si = 0;
    auto next = [&]() -> uint64_t { return slots[si++]; };
    while (fmt && *fmt) {
        if (*fmt != '%') {
            o.put(*fmt++);
            continue;
        }
        if (fmt[1] == '%') {
            o.put('%');
            fmt += 2;
            continue;
        }
        ++fmt;
        char flags[8];
        size_t nf = 0;
        bool left = false;
        while (*fmt && strchr("-+ #0", *fmt)) {
            if (*fmt == '-') left = true;
            if (nf < sizeof flags - 1) flags[nf++] = *fmt;
            ++fmt;
        }
        flags[nf] = 0;
        int width = -1, prec = -1;
        if (*fmt == '*') {
            width = (int)(int32_t)next();
            if (width < 0) {
                left = true;
                width = -width;
                if (nf < sizeof flags - 1) { flags[nf++] = '-'; flags[nf] = 0; }
            }
            ++fmt;
        } else if (*fmt >= '0' && *fmt <= '9') {
            width = 0;
            while (*fmt >= '0' && *fmt <= '9') width = width * 10 + (*fmt++ - '0');
        }
        if (*fmt == '.') {
            ++fmt;
            prec = 0;
            if (*fmt == '*') {
                prec = (int)(int32_t)next();
                ++fmt;
            } else {
                while (*fmt >= '0' && *fmt <= '9') prec = prec * 10 + (*fmt++ - '0');
            }
        }
        int h = 0;
        bool l = false, ll = false, wide = false, size64 = false;
        for (;;) {
            if (*fmt == 'h') { ++h; ++fmt; }
            else if (*fmt == 'l') { if (l) ll = true; l = true; ++fmt; }
            else if (*fmt == 'w') { wide = true; ++fmt; }
            else if (*fmt == 'L') { ++fmt; }  // long double is double on MSVC
            else if (*fmt == 'z' || *fmt == 't' || *fmt == 'j') { size64 = true; ++fmt; }
            else if (fmt[0] == 'I' && fmt[1] == '6' && fmt[2] == '4') { ll = true; fmt += 3; }
            else if (fmt[0] == 'I' && fmt[1] == '3' && fmt[2] == '2') { fmt += 3; }
            else if (*fmt == 'I') { size64 = true; ++fmt; }
            else break;
        }
        char conv = *fmt;
        if (!conv) break;
        ++fmt;

        char spec[48];
        int sl = OK_MSVA_SNPRINTF(spec, sizeof spec, "%%%s", flags);
        if (width >= 0) sl += OK_MSVA_SNPRINTF(spec + sl, sizeof spec - sl, "%d", width);
        if (prec >= 0) sl += OK_MSVA_SNPRINTF(spec + sl, sizeof spec - sl, ".%d", prec);
        char tmp[512];
        int n = -1;
        switch (conv) {
        case 'd': case 'i': case 'u': case 'o': case 'x': case 'X': {
            uint64_t v = next();
            bool sgn = conv == 'd' || conv == 'i';
            OK_MSVA_SNPRINTF(spec + sl, sizeof spec - sl, "ll%c", conv);
            long long sv;
            if (ll || size64) sv = (long long)v;
            else if (h == 1) sv = sgn ? (long long)(int16_t)v : (long long)(uint16_t)v;
            else if (h >= 2) sv = sgn ? (long long)(int8_t)v : (long long)(uint8_t)v;
            else sv = sgn ? (long long)(int32_t)v : (long long)(uint32_t)v;  // int and long are 32-bit on MSVC
            n = OK_MSVA_SNPRINTF(tmp, sizeof tmp, spec, sv);
            break;
        }
        case 'e': case 'E': case 'f': case 'F': case 'g': case 'G': case 'a': case 'A': {
            uint64_t bits = next();
            double d;
            memcpy(&d, &bits, sizeof d);
            OK_MSVA_SNPRINTF(spec + sl, sizeof spec - sl, "%c", conv);
            n = OK_MSVA_SNPRINTF(tmp, sizeof tmp, spec, d);
            break;
        }
        case 'p': {
            n = OK_MSVA_SNPRINTF(tmp, sizeof tmp, "%016llX", (unsigned long long)next());
            break;
        }
        case 'n':
            next();
            continue;
        case 'c': case 'C': case 's': case 'S': {
            // Narrow functions: %s/%c narrow, %S/%C wide. Wide functions (swprintf; wideFn): the reverse. h and l/w
            // force narrow and wide.
            const bool upper = conv == 'C' || conv == 'S';
            bool isWide = upper ? (wideFn ? (l || wide) : h == 0) : (wideFn ? h == 0 : (l || wide));
            uint64_t v = next();
            char text[4];
            size_t tl = 0;
            const char* ns = nullptr;
            const uint16_t* ws = nullptr;
            uint16_t wc[2] = {0, 0};
            if (conv == 'c' || conv == 'C') {
                if (isWide) { wc[0] = (uint16_t)v; ws = wc; }
                else { text[0] = (char)v; text[1] = 0; ns = text; tl = 1; }
                prec = -1;
            } else if (isWide) {
                ws = reinterpret_cast<const uint16_t*>(v);
                if (!ws) ns = "(null)";
            } else {
                ns = reinterpret_cast<const char*>(v);
                if (!ns) ns = "(null)";
            }
            // Render into a scratch sink to apply precision (characters) and width.
            char body[1024];
            Out b{body, sizeof body, 0};
            if (ws) {
                for (size_t i = 0; ws[i] && (prec < 0 || i < (size_t)prec); ++i) put_utf8(b, ws[i]);
                if ((conv == 'c' || conv == 'C') && !ws[0]) b.put('\0');
            } else if (conv == 'c' || conv == 'C') {
                b.put(ns, tl);
            } else {
                for (size_t i = 0; ns[i] && (prec < 0 || i < (size_t)prec); ++i) b.put(ns[i]);
            }
            size_t blen = b.len < sizeof body ? b.len : sizeof body - 1;
            size_t pad = (width > 0 && (size_t)width > blen) ? (size_t)width - blen : 0;
            if (!left)
                while (pad) { o.put(' '); --pad; }
            o.put(body, blen);
            while (pad) { o.put(' '); --pad; }
            continue;
        }
        default:
            continue;
        }
        if (n > 0) o.put(tmp, (size_t)n < sizeof tmp ? (size_t)n : sizeof tmp - 1);
    }
    if (cap) buf[o.len < cap ? o.len : cap - 1] = 0;
    return o.len;
}

}  // namespace msva
}  // namespace openkami
