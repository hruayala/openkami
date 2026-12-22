// MSVC CRT "secure" string functions for the Linux kernel build (libflower_kernel.so), on both hosts:
// a Linux box with glibc headers and the Windows cross-compile with the freestanding sysroot.
// tools/linuxgame.py force-includes this header (-include) into every kernel translation unit.
//
// Semantics follow the MSVC 2015 CRT (ucrt) with the invalid-parameter handler returning (no abort):
//   - strcpy_s / strcat_s / strncpy_s: on a NULL or too-small destination the destination becomes "" (when it can
//     be written) and the call returns EINVAL (22) or ERANGE (34). strncpy_s copies min(count, strlen(src))
//     characters plus a terminator; count == _TRUNCATE copies what fits and returns STRUNCATE (80) if it cut.
//   - sprintf_s / swprintf_s: on overflow the destination becomes "" and the call returns -1.
//   - _vsnprintf_s / _snwprintf_s: count == _TRUNCATE (or count < size) truncates and returns -1 when it cut.
//   - _stricmp / _strnicmp: compare after ASCII tolower, return the difference of the first differing pair.
// Wide strings are 16-bit (-fshort-wchar), so glibc's wide printf (32-bit wchar_t) is never called: the wide
// formatters narrow the ASCII format and format each conversion with vsnprintf.
// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once

// Claim the names before the sysroot headers (stl/, tools/linux_sysroot/) can define their own copies.
#define _OK_STRCPY_S_DEFINED
#define _OK_STRNCPY_S_DEFINED
#define _OK_SPRINTF_S_DEFINED
#define _OK_STRICMP_DEFINED

#include <stdarg.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include <wchar.h>
#if __has_include(<wctype.h>)
#include <wctype.h>  // glibc declares iswspace & co. here; MSVC has them in <wchar.h>
#endif

#undef _stricmp
#undef _strnicmp

#ifndef _TRUNCATE
#define _TRUNCATE ((size_t)-1)
#endif
#ifndef STRUNCATE
#define STRUNCATE 80
#endif

#define OK_CRT_EINVAL 22
#define OK_CRT_ERANGE 34

#ifdef __cplusplus
extern "C++" {
#endif

static inline int strcpy_s(char* dst, size_t dstsz, const char* src)
{
    if (!dst || !dstsz) return OK_CRT_EINVAL;
    if (!src) { dst[0] = '\0'; return OK_CRT_EINVAL; }
    size_t n = strlen(src);
    if (n >= dstsz) { dst[0] = '\0'; return OK_CRT_ERANGE; }
    memcpy(dst, src, n + 1);
    return 0;
}

static inline int strcat_s(char* dst, size_t dstsz, const char* src)
{
    if (!dst || !dstsz) return OK_CRT_EINVAL;
    if (!src) { dst[0] = '\0'; return OK_CRT_EINVAL; }
    size_t d = 0;
    while (d < dstsz && dst[d]) ++d;
    if (d == dstsz) { dst[0] = '\0'; return OK_CRT_EINVAL; }  // destination not terminated
    size_t s = strlen(src);
    if (d + s >= dstsz) { dst[0] = '\0'; return OK_CRT_ERANGE; }
    memcpy(dst + d, src, s + 1);
    return 0;
}

static inline int strncpy_s(char* dst, size_t dstsz, const char* src, size_t count)
{
    if (count == 0 && !dst && !dstsz) return 0;
    if (!dst || !dstsz) return OK_CRT_EINVAL;
    if (count == 0) { dst[0] = '\0'; return 0; }
    if (!src) { dst[0] = '\0'; return OK_CRT_EINVAL; }
    size_t n = 0;
    if (count == _TRUNCATE) {
        while (n < dstsz && src[n]) ++n;
        if (n == dstsz) { dst[dstsz - 1] = '\0'; memcpy(dst, src, dstsz - 1); return STRUNCATE; }
    } else {
        while (n < count && src[n]) ++n;
        if (n >= dstsz) { dst[0] = '\0'; return OK_CRT_ERANGE; }
    }
    memcpy(dst, src, n);
    dst[n] = '\0';
    return 0;
}

static inline int _stricmp(const char* a, const char* b)
{
    const unsigned char* p = (const unsigned char*)a;
    const unsigned char* q = (const unsigned char*)b;
    int ca, cb;
    do {
        ca = *p++; cb = *q++;
        if (ca >= 'A' && ca <= 'Z') ca += 'a' - 'A';
        if (cb >= 'A' && cb <= 'Z') cb += 'a' - 'A';
    } while (ca && ca == cb);
    return ca - cb;
}

static inline int _strnicmp(const char* a, const char* b, size_t n)
{
    const unsigned char* p = (const unsigned char*)a;
    const unsigned char* q = (const unsigned char*)b;
    int ca = 0, cb = 0;
    while (n--) {
        ca = *p++; cb = *q++;
        if (ca >= 'A' && ca <= 'Z') ca += 'a' - 'A';
        if (cb >= 'A' && cb <= 'Z') cb += 'a' - 'A';
        if (!ca || ca != cb) break;
    }
    return ca - cb;
}

// MSVC _vsnprintf_s: writes at most min(count, bufsz - 1) characters. Truncation is allowed only when count is
// _TRUNCATE or smaller than the buffer; otherwise overflow empties the buffer. Returns the length or -1.
static inline int _vsnprintf_s(char* buf, size_t bufsz, size_t count, const char* fmt, va_list ap)
{
    if (!buf || !bufsz || !fmt) { if (buf && bufsz) buf[0] = '\0'; return -1; }
    size_t limit = (count == _TRUNCATE || count >= bufsz) ? bufsz - 1 : count;
    va_list cp;
    va_copy(cp, ap);
    int n = vsnprintf(buf, limit + 1, fmt, cp);
    va_end(cp);
    if (n < 0) { buf[0] = '\0'; return -1; }
    if ((size_t)n <= limit) return n;
    if (count == _TRUNCATE || count < bufsz) { buf[limit] = '\0'; return -1; }
    buf[0] = '\0';
    return -1;
}

static inline int vsnprintf_s(char* buf, size_t bufsz, size_t count, const char* fmt, va_list ap)
{
    return _vsnprintf_s(buf, bufsz, count, fmt, ap);
}

static inline int vsprintf_s(char* buf, size_t bufsz, const char* fmt, va_list ap)
{
    if (!buf || !bufsz || !fmt) { if (buf && bufsz) buf[0] = '\0'; return -1; }
    va_list cp;
    va_copy(cp, ap);
    int n = vsnprintf(buf, bufsz, fmt, cp);
    va_end(cp);
    if (n < 0 || (size_t)n >= bufsz) { buf[0] = '\0'; return -1; }
    return n;
}

static inline int sprintf_s(char* buf, size_t bufsz, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = vsprintf_s(buf, bufsz, fmt, ap);
    va_end(ap);
    return n;
}

static inline int _snprintf_s(char* buf, size_t bufsz, size_t count, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = _vsnprintf_s(buf, bufsz, count, fmt, ap);
    va_end(ap);
    return n;
}

// ---- 16-bit wide formatting ------------------------------------------------------------------------------------
typedef unsigned short ok_crt_wchar;

// Appends one character to the output; counts characters past the end so the caller can detect overflow.
static inline void ok_crt_wput(ok_crt_wchar* out, size_t cap, size_t* pos, unsigned c)
{
    if (*pos < cap) out[*pos] = (ok_crt_wchar)c;
    ++*pos;
}

// MSVC wide printf: %s/%ls/%ws = wide string, %S/%hs = narrow string, %c/%lc = wide char, %C/%hc = narrow char.
// Every other conversion is formatted by vsnprintf from its narrowed spec. Returns the full output length.
static inline size_t ok_crt_vwformat(ok_crt_wchar* out, size_t cap, const ok_crt_wchar* fmt, va_list ap)
{
    size_t pos = 0;
    while (*fmt) {
        if (*fmt != '%') { ok_crt_wput(out, cap, &pos, *fmt++); continue; }
        if (fmt[1] == '%') { ok_crt_wput(out, cap, &pos, '%'); fmt += 2; continue; }
        char spec[32];
        size_t sl = 0;
        spec[sl++] = '%';
        ++fmt;
        int star_w = 0, star_p = 0, width = -1, prec = -1, left = 0;
        // flags
        while (*fmt && strchr("-+ #0", (int)*fmt)) { if (*fmt == '-') left = 1; if (sl < 24) spec[sl++] = (char)*fmt; ++fmt; }
        if (*fmt == '*') { star_w = 1; width = va_arg(ap, int); if (width < 0) { left = 1; width = -width; } ++fmt; }
        else { if (*fmt >= '0' && *fmt <= '9') width = 0; while (*fmt >= '0' && *fmt <= '9') { width = width * 10 + (*fmt - '0'); ++fmt; } }
        if (*fmt == '.') {
            ++fmt;
            if (*fmt == '*') { star_p = 1; prec = va_arg(ap, int); ++fmt; }
            else { prec = 0; while (*fmt >= '0' && *fmt <= '9') { prec = prec * 10 + (*fmt - '0'); ++fmt; } }
        }
        // length modifiers
        int len_h = 0, len_l = 0, len_ll = 0, len_I64 = 0, len_z = 0, len_L = 0;
        for (;;) {
            if (*fmt == 'h') { ++len_h; ++fmt; }
            else if (*fmt == 'l') { if (len_l) len_ll = 1; len_l = 1; ++fmt; }
            else if (*fmt == 'w') { len_l = 1; ++fmt; }
            else if (*fmt == 'L') { len_L = 1; ++fmt; }
            else if (*fmt == 'z' || *fmt == 't' || *fmt == 'j') { len_z = 1; ++fmt; }
            else if (*fmt == 'I' && fmt[1] == '6' && fmt[2] == '4') { len_I64 = 1; fmt += 3; }
            else if (*fmt == 'I' && fmt[1] == '3' && fmt[2] == '2') { fmt += 3; }
            else if (*fmt == 'I') { len_z = 1; ++fmt; }
            else break;
        }
        unsigned conv = *fmt;
        if (!conv) break;
        ++fmt;
        (void)star_w; (void)star_p;
        if (conv == 's' || conv == 'S' || conv == 'c' || conv == 'C') {
            int narrow = (conv == 'S' || conv == 'C') ? !len_l : (len_h != 0);
            ok_crt_wchar one[2] = {0, 0};
            char onen[2] = {0, 0};
            const ok_crt_wchar* ws = 0;
            const char* ns = 0;
            if (conv == 'c' || conv == 'C') {
                int c = va_arg(ap, int);
                if (narrow) { onen[0] = (char)c; ns = onen; } else { one[0] = (ok_crt_wchar)c; ws = one; }
                prec = 1;
                if (!c) { ok_crt_wput(out, cap, &pos, 0); continue; }
            } else if (narrow) {
                ns = va_arg(ap, const char*);
                if (!ns) ns = "(null)";
            } else {
                ws = va_arg(ap, const ok_crt_wchar*);
                if (!ws) { static const ok_crt_wchar nul[] = {'(', 'n', 'u', 'l', 'l', ')', 0}; ws = nul; }
            }
            size_t n = 0;
            if (ws) { while (ws[n] && (prec < 0 || n < (size_t)prec)) ++n; }
            else { while (ns[n] && (prec < 0 || n < (size_t)prec)) ++n; }
            size_t pad = (width > 0 && (size_t)width > n) ? (size_t)width - n : 0;
            if (!left) while (pad) { ok_crt_wput(out, cap, &pos, ' '); --pad; }
            for (size_t i = 0; i < n; ++i) ok_crt_wput(out, cap, &pos, ws ? ws[i] : (unsigned char)ns[i]);
            while (pad) { ok_crt_wput(out, cap, &pos, ' '); --pad; }
            continue;
        }
        // numeric / pointer conversion: rebuild a narrow spec with explicit width and precision
        if (width >= 0) sl += (size_t)snprintf(spec + sl, sizeof spec - sl, "%d", width);
        if (prec >= 0) sl += (size_t)snprintf(spec + sl, sizeof spec - sl, ".%d", prec);
        char tmp[512];
        int n = 0;
        if (conv == 'd' || conv == 'i' || conv == 'u' || conv == 'x' || conv == 'X' || conv == 'o') {
            const char* lm = (len_ll || len_I64) ? "ll" : len_z ? "z" : len_l ? "l" : len_h == 1 ? "h" : len_h >= 2 ? "hh" : "";
            snprintf(spec + sl, sizeof spec - sl, "%s%c", lm, (char)conv);
            if (len_ll || len_I64) n = snprintf(tmp, sizeof tmp, spec, va_arg(ap, long long));
            else if (len_z) n = snprintf(tmp, sizeof tmp, spec, va_arg(ap, size_t));
            else if (len_l) n = snprintf(tmp, sizeof tmp, spec, va_arg(ap, long));
            else n = snprintf(tmp, sizeof tmp, spec, va_arg(ap, int));
        } else if (conv == 'e' || conv == 'E' || conv == 'f' || conv == 'F' || conv == 'g' || conv == 'G' ||
                   conv == 'a' || conv == 'A') {
            snprintf(spec + sl, sizeof spec - sl, "%c", (char)conv);
            (void)len_L;
            n = snprintf(tmp, sizeof tmp, spec, va_arg(ap, double));
        } else if (conv == 'p') {
            // MSVC prints pointers as zero-padded upper-case hex of pointer width.
            n = snprintf(tmp, sizeof tmp, "%016llX", (unsigned long long)(size_t)va_arg(ap, void*));
        } else if (conv == 'n') {
            (void)va_arg(ap, int*);  // %n is disabled in the MSVC CRT
            continue;
        } else {
            continue;
        }
        if (n < 0) n = 0;
        if ((size_t)n >= sizeof tmp) n = (int)sizeof tmp - 1;
        for (int i = 0; i < n; ++i) ok_crt_wput(out, cap, &pos, (unsigned char)tmp[i]);
    }
    return pos;
}

static inline int ok_crt_vswprintf_s(ok_crt_wchar* buf, size_t bufsz, const ok_crt_wchar* fmt, va_list ap)
{
    if (!buf || !bufsz || !fmt) { if (buf && bufsz) buf[0] = 0; return -1; }
    va_list cp;
    va_copy(cp, ap);
    size_t n = ok_crt_vwformat(buf, bufsz - 1, fmt, cp);
    va_end(cp);
    if (n >= bufsz) { buf[0] = 0; return -1; }
    buf[n] = 0;
    return (int)n;
}

static inline int ok_crt_vsnwprintf_s(ok_crt_wchar* buf, size_t bufsz, size_t count, const ok_crt_wchar* fmt,
                                      va_list ap)
{
    if (!buf || !bufsz || !fmt) { if (buf && bufsz) buf[0] = 0; return -1; }
    size_t limit = (count == _TRUNCATE || count >= bufsz) ? bufsz - 1 : count;
    va_list cp;
    va_copy(cp, ap);
    size_t n = ok_crt_vwformat(buf, limit, fmt, cp);
    va_end(cp);
    if (n <= limit) { buf[n] = 0; return (int)n; }
    if (count == _TRUNCATE || count < bufsz) { buf[limit] = 0; return -1; }
    buf[0] = 0;
    return -1;
}

#if defined(__cplusplus)
static_assert(sizeof(wchar_t) == 2, "ok_msvc_crt.h: the Linux kernel build uses -fshort-wchar");
#define OK_CRT_W(p) reinterpret_cast<ok_crt_wchar*>(p)
#define OK_CRT_CW(p) reinterpret_cast<const ok_crt_wchar*>(p)
#else
#define OK_CRT_W(p) ((ok_crt_wchar*)(p))
#define OK_CRT_CW(p) ((const ok_crt_wchar*)(p))
#endif

static inline int vswprintf_s(wchar_t* buf, size_t bufsz, const wchar_t* fmt, va_list ap)
{
    return ok_crt_vswprintf_s(OK_CRT_W(buf), bufsz, OK_CRT_CW(fmt), ap);
}

static inline int swprintf_s(wchar_t* buf, size_t bufsz, const wchar_t* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = ok_crt_vswprintf_s(OK_CRT_W(buf), bufsz, OK_CRT_CW(fmt), ap);
    va_end(ap);
    return n;
}

static inline int _vsnwprintf_s(wchar_t* buf, size_t bufsz, size_t count, const wchar_t* fmt, va_list ap)
{
    return ok_crt_vsnwprintf_s(OK_CRT_W(buf), bufsz, count, OK_CRT_CW(fmt), ap);
}

static inline int _snwprintf_s(wchar_t* buf, size_t bufsz, size_t count, const wchar_t* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = ok_crt_vsnwprintf_s(OK_CRT_W(buf), bufsz, count, OK_CRT_CW(fmt), ap);
    va_end(ap);
    return n;
}

#ifdef __cplusplus
}  // extern "C++"

// MSVC's C++ template overloads that take the destination size from an array.
template <size_t N> static inline int strcpy_s(char (&dst)[N], const char* src) { return strcpy_s(dst, N, src); }
template <size_t N> static inline int strcat_s(char (&dst)[N], const char* src) { return strcat_s(dst, N, src); }
template <size_t N> static inline int strncpy_s(char (&dst)[N], const char* src, size_t count)
{
    return strncpy_s(dst, N, src, count);
}
template <size_t N> static inline int sprintf_s(char (&buf)[N], const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = vsprintf_s(buf, N, fmt, ap);
    va_end(ap);
    return n;
}
template <size_t N> static inline int _snprintf_s(char (&buf)[N], size_t count, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = _vsnprintf_s(buf, N, count, fmt, ap);
    va_end(ap);
    return n;
}
template <size_t N> static inline int swprintf_s(wchar_t (&buf)[N], const wchar_t* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = ok_crt_vswprintf_s(OK_CRT_W(buf), N, OK_CRT_CW(fmt), ap);
    va_end(ap);
    return n;
}
template <size_t N> static inline int _snwprintf_s(wchar_t (&buf)[N], size_t count, const wchar_t* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = ok_crt_vsnwprintf_s(OK_CRT_W(buf), N, count, OK_CRT_CW(fmt), ap);
    va_end(ap);
    return n;
}
#endif
