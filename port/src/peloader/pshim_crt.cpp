// SPDX-License-Identifier: GPL-3.0-or-later
// Portable shims, group 1: the pure C runtime the game's images import (see pshim.h). Written from the documented
// behaviour of the MS C runtime ("C" locale; the game never calls setlocale) and checked against the real UCRT by
// test/pel_crttest.cpp: return values, error codes and buffer effects must be equal, not just similar.
#include "pshim.h"
#include "pshim_internal.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace pel::pshim {
namespace {

constexpr int kEINVAL = 22, kERANGE = 34, kEILSEQ = 42, kSTRUNCATE = 80;
constexpr size_t kTruncate = ~size_t(0);  // _TRUNCATE

void default_invalid_parameter(const char* fn) {
    fprintf(stderr, "PELOADER: invalid parameter in %s (the UCRT would fast-fail here)\n", fn);
    fflush(stderr);
    abort();
}
InvalidParameterHook g_invalid = default_invalid_parameter;
int invalid(const char* fn, int code) {
    g_invalid(fn);
    return code;
}

// "C" locale classification (bytes 0..255; the MS table marks nothing above 0x7F in this locale)
bool c_space(int c) { return c == ' ' || (c >= 0x09 && c <= 0x0D); }
bool c_digit(int c) { return c >= '0' && c <= '9'; }
bool c_upper(int c) { return c >= 'A' && c <= 'Z'; }
bool c_lower(int c) { return c >= 'a' && c <= 'z'; }
int c_tolower(int c) { return c_upper(c) ? c + ('a' - 'A') : c; }
int sign(int v) { return (v > 0) - (v < 0); }

// ---------------------------------------------------------------------------------------- memory and strings ---

PEL_MSABI void* p_memset(void* d, int c, size_t n) { return memset(d, c, n); }
PEL_MSABI void* p_memcpy(void* d, const void* s, size_t n) { return memcpy(d, s, n); }
PEL_MSABI void* p_memmove(void* d, const void* s, size_t n) { return memmove(d, s, n); }
PEL_MSABI int p_memcmp(const void* a, const void* b, size_t n) {
    auto* x = static_cast<const unsigned char*>(a);
    auto* y = static_cast<const unsigned char*>(b);
    for (size_t i = 0; i < n; i++)
        if (x[i] != y[i]) return x[i] < y[i] ? -1 : 1;
    return 0;
}
PEL_MSABI char* p_strchr(const char* s, int c) {
    for (char ch = char(c);; s++) {
        if (*s == ch) return const_cast<char*>(s);
        if (!*s) return nullptr;
    }
}
PEL_MSABI char* p_strrchr(const char* s, int c) {
    const char* last = nullptr;
    for (char ch = char(c);; s++) {
        if (*s == ch) last = s;
        if (!*s) return const_cast<char*>(last);
    }
}
PEL_MSABI char* p_strstr(const char* h, const char* n) { return const_cast<char*>(strstr(h, n)); }
PEL_MSABI size_t p_strlen(const char* s) { return strlen(s); }
PEL_MSABI size_t p_strnlen(const char* s, size_t max) {
    size_t i = 0;
    while (i < max && s[i]) i++;
    return i;
}
PEL_MSABI size_t p_wcslen(const char16_t* s) {
    size_t i = 0;
    while (s[i]) i++;
    return i;
}
PEL_MSABI int p_strcmp(const char* a, const char* b) {
    auto* x = reinterpret_cast<const unsigned char*>(a);
    auto* y = reinterpret_cast<const unsigned char*>(b);
    while (*x && *x == *y) x++, y++;
    return sign(int(*x) - int(*y));
}
PEL_MSABI int p_strncmp(const char* a, const char* b, size_t n) {
    auto* x = reinterpret_cast<const unsigned char*>(a);
    auto* y = reinterpret_cast<const unsigned char*>(b);
    for (; n; n--, x++, y++)
        if (*x != *y || !*x) return sign(int(*x) - int(*y));
    return 0;
}
PEL_MSABI int p_stricmp(const char* a, const char* b) {
    auto* x = reinterpret_cast<const unsigned char*>(a);
    auto* y = reinterpret_cast<const unsigned char*>(b);
    int cx, cy;
    do {
        cx = c_tolower(*x++);
        cy = c_tolower(*y++);
    } while (cx && cx == cy);
    return cx - cy;
}
PEL_MSABI char* p_strncpy(char* d, const char* s, size_t n) {
    size_t i = 0;
    for (; i < n && s[i]; i++) d[i] = s[i];
    for (; i < n; i++) d[i] = 0;
    return d;
}
thread_local char* g_strtok_next;
PEL_MSABI char* p_strtok(char* s, const char* delim) {
    if (!s) s = g_strtok_next;
    if (!s) return nullptr;
    while (*s && strchr(delim, *s)) s++;
    if (!*s) return g_strtok_next = nullptr, nullptr;
    char* tok = s;
    while (*s && !strchr(delim, *s)) s++;
    if (*s) *s++ = 0;
    g_strtok_next = s;
    return tok;
}
PEL_MSABI int p_tolower(int c) { return c_tolower(c); }
PEL_MSABI int p_isalnum(int c) {  // the class bit that matched: _UPPER 1, _LOWER 2, _DIGIT 4
    if (c_digit(c)) return 0x04;
    if (c_upper(c)) return 0x01;
    if (c_lower(c)) return 0x02;
    return 0;
}
PEL_MSABI int p_iswspace(uint16_t c) {
    if (c_space(c)) return 0x08;  // _SPACE
    switch (c) {
        case 0x85: case 0xA0: case 0x1680: case 0x180E: case 0x2028: case 0x2029: case 0x202F: case 0x205F:
        case 0x3000:
            return 0x08;
        default:
            return c >= 0x2000 && c <= 0x200A ? 0x08 : 0;
    }
}

// ------------------------------------------------------------------------------------- the bounds-checked _s ---

PEL_MSABI int p_memcpy_s(void* d, size_t dsz, const void* s, size_t n) {
    if (n == 0) return 0;
    if (!d) return invalid("memcpy_s", kEINVAL);
    if (!s || dsz < n) {
        memset(d, 0, dsz);
        return invalid("memcpy_s", s ? kERANGE : kEINVAL);
    }
    memcpy(d, s, n);
    return 0;
}
template <class C> int copy_s(const char* fn, C* d, size_t dsz, const C* s) {
    if (!d || dsz == 0) return invalid(fn, kEINVAL);
    if (!s) return d[0] = 0, invalid(fn, kEINVAL);
    for (size_t i = 0; i < dsz; i++)
        if ((d[i] = s[i]) == 0) return 0;
    d[0] = 0;
    return invalid(fn, kERANGE);
}
template <class C> int cat_s(const char* fn, C* d, size_t dsz, const C* s) {
    if (!d || dsz == 0) return invalid(fn, kEINVAL);
    if (!s) return d[0] = 0, invalid(fn, kEINVAL);
    size_t at = 0;
    while (at < dsz && d[at]) at++;
    if (at == dsz) return d[0] = 0, invalid(fn, kEINVAL);  // destination not terminated
    for (size_t i = 0; at + i < dsz; i++)
        if ((d[at + i] = s[i]) == 0) return 0;
    d[0] = 0;
    return invalid(fn, kERANGE);
}
// strncpy_s / strncat_s: at most n characters of s (kTruncate: as many as fit, STRUNCATE when cut). On overflow the
// characters are already copied up to the buffer's end when d[0] is cleared, as the UCRT does.
template <class C> int ncopy_s(const char* fn, C* d, size_t dsz, const C* s, size_t n, size_t at) {
    size_t len = 0;
    while (len < n && s[len]) len++;
    if (at + len < dsz) {
        memcpy(d + at, s, len * sizeof(C));
        d[at + len] = 0;
        return 0;
    }
    if (n == kTruncate) {
        size_t fit = dsz - 1 - at;
        memcpy(d + at, s, fit * sizeof(C));
        d[dsz - 1] = 0;
        return kSTRUNCATE;
    }
    memcpy(d + at, s, (dsz - at) * sizeof(C));
    d[0] = 0;
    return invalid(fn, kERANGE);
}
PEL_MSABI int p_strcpy_s(char* d, size_t dsz, const char* s) { return copy_s("strcpy_s", d, dsz, s); }
PEL_MSABI int p_wcscpy_s(char16_t* d, size_t dsz, const char16_t* s) { return copy_s("wcscpy_s", d, dsz, s); }
PEL_MSABI int p_strcat_s(char* d, size_t dsz, const char* s) { return cat_s("strcat_s", d, dsz, s); }
PEL_MSABI int p_wcscat_s(char16_t* d, size_t dsz, const char16_t* s) { return cat_s("wcscat_s", d, dsz, s); }
PEL_MSABI int p_strncpy_s(char* d, size_t dsz, const char* s, size_t n) {
    if (n == 0 && !d && dsz == 0) return 0;
    if (!d || dsz == 0) return invalid("strncpy_s", kEINVAL);
    if (n == 0) return d[0] = 0, 0;
    if (!s) return d[0] = 0, invalid("strncpy_s", kEINVAL);
    return ncopy_s("strncpy_s", d, dsz, s, n, 0);
}
PEL_MSABI int p_strncat_s(char* d, size_t dsz, const char* s, size_t n) {
    if (n == 0 && !d && dsz == 0) return 0;
    if (!d || dsz == 0) return invalid("strncat_s", kEINVAL);
    if (n != 0 && !s) return d[0] = 0, invalid("strncat_s", kEINVAL);
    size_t at = 0;
    while (at < dsz && d[at]) at++;
    if (at == dsz) return d[0] = 0, invalid("strncat_s", kEINVAL);
    if (n == 0) return 0;
    return ncopy_s("strncat_s", d, dsz, s, n, at);
}

// ------------------------------------------------------------------------------------------------ conversions ---

// Digits of an integer in "C" locale: whitespace, sign, base prefix, then as many digits as the base allows.
// Returns the magnitude saturated at limit (and sets *overflow), *neg, and the end of the digits (or s if none).
const char* parse_int(const char* s, int base, uint64_t limit, uint64_t* out, bool* neg, bool* overflow) {
    const char* p = s;
    while (c_space(uint8_t(*p))) p++;
    *neg = false;
    if (*p == '+' || *p == '-') *neg = *p++ == '-';
    if ((base == 0 || base == 16) && p[0] == '0' && (p[1] == 'x' || p[1] == 'X')) {
        // "0x" must be followed by a hex digit; otherwise nothing is converted (the UCRT does not fall back to "0")
        int c2 = c_tolower(uint8_t(p[2]));
        if (!c_digit(c2) && !(c2 >= 'a' && c2 <= 'f')) {
            *out = 0, *overflow = false;
            return s;
        }
        p += 2, base = 16;
    }
    if (base == 0) base = p[0] == '0' ? 8 : 10;
    uint64_t v = 0;
    *overflow = false;
    const char* digits = p;
    for (;; p++) {
        int c = uint8_t(*p), d;
        if (c_digit(c)) d = c - '0';
        else if (c_lower(c_tolower(c))) d = c_tolower(c) - 'a' + 10;
        else break;
        if (d >= base) break;
        if (!*overflow && (v > (limit - uint64_t(d)) / uint64_t(base))) *overflow = true;
        if (!*overflow) v = v * uint64_t(base) + uint64_t(d);
    }
    *out = *overflow ? limit : v;
    return p == digits ? s : p;
}
PEL_MSABI int32_t p_strtol(const char* s, char** end, int base) {
    if (base == 1 || base < 0 || base > 36) {
        if (end) *end = const_cast<char*>(s);
        return 0;
    }
    uint64_t v;
    bool neg, ovf;
    // the magnitude may reach 2^31 for a negative value
    const char* e = parse_int(s, base, uint64_t(INT32_MAX) + 1, &v, &neg, &ovf);
    if (end) *end = const_cast<char*>(e);
    if (neg) return v > uint64_t(INT32_MAX) ? INT32_MIN : -int32_t(v);
    return v > uint64_t(INT32_MAX) ? INT32_MAX : int32_t(v);
}
PEL_MSABI int32_t p_atoi(const char* s) { return p_strtol(s, nullptr, 10); }
PEL_MSABI int64_t p_atoll(const char* s) {
    uint64_t v;
    bool neg, ovf;
    parse_int(s, 10, uint64_t(INT64_MAX) + 1, &v, &neg, &ovf);
    if (neg) return v > uint64_t(INT64_MAX) ? INT64_MIN : -int64_t(v);
    return v > uint64_t(INT64_MAX) ? INT64_MAX : int64_t(v);
}
PEL_MSABI double p_atof(const char* s) { return strtod(s, nullptr); }
// strtoul: unsigned long is 32 bits; a magnitude above it gives ULONG_MAX, a negative one is negated modulo 2^32.
PEL_MSABI uint32_t p_strtoul(const char* s, char** end, int base) {
    if (base == 1 || base < 0 || base > 36) {
        if (end) *end = const_cast<char*>(s);
        return 0;
    }
    uint64_t v;
    bool neg, ovf;
    const char* e = parse_int(s, base, UINT32_MAX, &v, &neg, &ovf);
    if (end) *end = const_cast<char*>(e);
    if (ovf) return UINT32_MAX;
    return neg ? uint32_t(0) - uint32_t(v) : uint32_t(v);
}
// getenv: the process environment, which the host keeps (the game only reads its own variables).
PEL_MSABI char* p_getenv(const char* name) { return name ? getenv(name) : nullptr; }
// setlocale: the images ask for "japanese" (LC_ALL) at start and never query by category; the multibyte shims stay
// in the "C" mapping whatever is set. Names as the UCRT reports them.
char g_locale[64] = "C";
PEL_MSABI char* p_setlocale(int category, const char* name) {
    if (category < 0 || category > 5) return nullptr;
    if (!name) return g_locale;
    if (!*name || !strcmp(name, "C")) {
        if (!*name) return nullptr;  // the user default: not modelled (the images never ask for it)
        strcpy(g_locale, "C");
        return g_locale;
    }
    if (!strcmp(name, "japanese") || !strcmp(name, "Japanese") || !strcmp(name, "Japanese_Japan.932")) {
        if (category == 0) strcpy(g_locale, "Japanese_Japan.932");
        return category == 0 ? g_locale : const_cast<char*>("Japanese_Japan.932");
    }
    return nullptr;
}

// "C" locale multibyte: one byte is one UTF-16 unit of the same value; units above 0xFF have no byte.
PEL_MSABI int p_mbstowcs_s(size_t* ret, char16_t* d, size_t dsz, const char* s, size_t n) {
    if (!d != !dsz) return invalid("mbstowcs_s", kEINVAL);  // a buffer without size or a size without buffer: *ret untouched
    if (!s) {
        if (ret) *ret = 0;
        if (d && dsz) d[0] = 0;
        return invalid("mbstowcs_s", kEINVAL);
    }
    size_t len = 0;
    while ((!d || len < n) && s[len]) len++;  // a size query (no buffer) measures all of s, whatever n
    if (!d) return *ret = len + 1, 0;
    int rc = 0;
    if (len + 1 > dsz) {
        if (n != kTruncate) {  // converted up to the buffer's end, then cleared, as the UCRT does
            for (size_t i = 0; i < dsz; i++) d[i] = char16_t(uint8_t(s[i]));
            d[0] = 0;
            if (ret) *ret = 0;
            return invalid("mbstowcs_s", kERANGE);
        }
        len = dsz - 1, rc = kSTRUNCATE;
    }
    for (size_t i = 0; i < len; i++) d[i] = char16_t(uint8_t(s[i]));
    d[len] = 0;
    if (ret) *ret = len + 1;
    return rc;
}
PEL_MSABI int p_wcstombs_s(size_t* ret, char* d, size_t dsz, const char16_t* s, size_t n) {
    if (!d != !dsz) return invalid("wcstombs_s", kEINVAL);  // a buffer without size or a size without buffer: *ret untouched
    if (!s) {
        if (ret) *ret = 0;
        if (d && dsz) d[0] = 0;
        return invalid("wcstombs_s", kEINVAL);
    }
    size_t len = 0;  // n counts bytes of output; a size query (no buffer) measures all of s, whatever n
    while ((!d || len < n) && s[len]) {
        if (s[len] > 0xFF) {
            if (ret) *ret = 0;
            if (d) d[0] = 0;
            return kEILSEQ;
        }
        len++;
    }
    if (!d) return *ret = len + 1, 0;
    int rc = 0;
    if (len + 1 > dsz) {
        if (n != kTruncate) {  // converted up to the buffer's end, then cleared, as the UCRT does
            for (size_t i = 0; i < dsz; i++) d[i] = char(s[i]);
            d[0] = 0;
            if (ret) *ret = 0;
            return invalid("wcstombs_s", kERANGE);
        }
        len = dsz - 1, rc = kSTRUNCATE;
    }
    for (size_t i = 0; i < len; i++) d[i] = char(s[i]);
    d[len] = 0;
    if (ret) *ret = len + 1;
    return rc;
}

// --------------------------------------------------------------------------------------------- rand and qsort ---

// The MS generator: per thread, seed 1 until srand; 15-bit results.
thread_local uint32_t g_seed = 1;
PEL_MSABI void p_srand(uint32_t s) { g_seed = s; }
PEL_MSABI int p_rand() {
    g_seed = g_seed * 214013u + 2531011u;
    return int((g_seed >> 16) & 0x7FFF);
}

using Compare = int(PEL_MSABI*)(const void*, const void*);
void swap_bytes(char* a, char* b, size_t w) {
    if (a == b) return;
    while (w--) {
        char t = *a;
        *a++ = *b;
        *b++ = t;
    }
}
// Small ranges: repeatedly move the largest element (the first of equal maxima) to the end.
void small_sort(char* lo, char* hi, size_t w, Compare cmp) {
    for (; hi > lo; hi -= w) {
        char* max = lo;
        for (char* p = lo + w; p <= hi; p += w)
            if (cmp(p, max) > 0) max = p;
        swap_bytes(max, hi, w);
    }
}
// Quicksort over [lo, hi] (inclusive, element pointers): the pivot is the median of first, middle and last, the
// partition scans from both ends around the pivot's slot, and elements equal to the pivot next to it are skipped
// before the parts are sorted, the smaller part first. Equal elements end up in the order the MS runtime gives
// (checked by test/pel_crttest.cpp), which matters because the game sorts records with equal keys.
void quick_sort(char* lo, char* hi, size_t w, Compare cmp) {
    constexpr size_t kSmall = 8;
    for (;;) {
        size_t count = size_t(hi - lo) / w + 1;
        if (count <= kSmall) {
            small_sort(lo, hi, w, cmp);
            return;
        }
        char* mid = lo + (count / 2) * w;
        if (cmp(lo, mid) > 0) swap_bytes(lo, mid, w);
        if (cmp(lo, hi) > 0) swap_bytes(lo, hi, w);
        if (cmp(mid, hi) > 0) swap_bytes(mid, hi, w);
        char* left = lo;
        char* right = hi;
        for (;;) {
            if (mid > left) {
                do left += w;
                while (left < mid && cmp(left, mid) <= 0);
            }
            if (mid <= left) {
                do left += w;
                while (left <= hi && cmp(left, mid) <= 0);
            }
            do right -= w;
            while (right > mid && cmp(right, mid) > 0);
            if (right < left) break;
            swap_bytes(left, right, w);
            if (mid == right) mid = left;  // the pivot moved with the swap
        }
        right += w;
        if (mid < right) {
            do right -= w;
            while (right > mid && cmp(right, mid) == 0);
        }
        if (mid >= right) {
            do right -= w;
            while (right > lo && cmp(right, mid) == 0);
        }
        // [lo, right] and [left, hi] remain; recurse into the smaller, loop on the larger
        if (right - lo >= hi - left) {
            if (left < hi) quick_sort(left, hi, w, cmp);
            if (lo >= right) return;
            hi = right;
        } else {
            if (lo < right) quick_sort(lo, right, w, cmp);
            if (left >= hi) return;
            lo = left;
        }
    }
}
PEL_MSABI void p_qsort(void* base, size_t n, size_t w, Compare cmp) {
    if (n < 2 || w == 0) return;
    char* lo = static_cast<char*>(base);
    quick_sort(lo, lo + (n - 1) * w, w, cmp);
}

// ----------------------------------------------------------------------------------------------------- math ---
// The host libm. On Windows that is the UCRT itself; glibc differs by at most 1 ulp in a few functions (risk R8).

void* g_matherr;
PEL_MSABI void p_setusermatherr(void* fn) { g_matherr = fn; }
PEL_MSABI float p_acosf(float x) { return acosf(x); }
PEL_MSABI float p_asinf(float x) { return asinf(x); }
PEL_MSABI float p_atanf(float x) { return atanf(x); }
PEL_MSABI float p_atan2f(float y, float x) { return atan2f(y, x); }
PEL_MSABI double p_atan2(double y, double x) { return atan2(y, x); }
PEL_MSABI float p_cosf(float x) { return cosf(x); }
PEL_MSABI double p_cos(double x) { return cos(x); }
PEL_MSABI float p_sinf(float x) { return sinf(x); }
PEL_MSABI float p_tanf(float x) { return tanf(x); }
PEL_MSABI double p_tan(double x) { return tan(x); }
PEL_MSABI float p_expf(float x) { return expf(x); }
PEL_MSABI float p_logf(float x) { return logf(x); }
PEL_MSABI float p_log10f(float x) { return log10f(x); }
PEL_MSABI double p_log10(double x) { return log10(x); }
PEL_MSABI float p_powf(float x, float y) { return powf(x, y); }
PEL_MSABI double p_pow(double x, double y) { return pow(x, y); }
PEL_MSABI float p_sqrtf(float x) { return sqrtf(x); }
PEL_MSABI double p_sqrt(double x) { return sqrt(x); }
PEL_MSABI float p_fmodf(float x, float y) { return fmodf(x, y); }
PEL_MSABI double p_fabs(double x) { return fabs(x); }
PEL_MSABI double p_floor(double x) { return floor(x); }
PEL_MSABI float p_floorf(float x) { return floorf(x); }
PEL_MSABI float p_fmaxf(float x, float y) { return fmaxf(x, y); }
PEL_MSABI float p_fminf(float x, float y) { return fminf(x, y); }
PEL_MSABI double p_modf(double x, double* ip) { return modf(x, ip); }
PEL_MSABI float p_ceilf(float x) { return ceilf(x); }
PEL_MSABI const void* p_memchr(const void* s, int c, size_t n) { return memchr(s, c, n); }

#define E(dll, name, fn) {dll, name, reinterpret_cast<void*>(&fn)}
const char* const kVcrt = "vcruntime140";
const char* const kStr = "api-ms-win-crt-string-l1-1-0";
const char* const kConv = "api-ms-win-crt-convert-l1-1-0";
const char* const kUtil = "api-ms-win-crt-utility-l1-1-0";
const char* const kMath = "api-ms-win-crt-math-l1-1-0";
const Entry kEntries[] = {
    E(kVcrt, "memset", p_memset), E(kVcrt, "memcpy", p_memcpy), E(kVcrt, "memmove", p_memmove),
    E(kVcrt, "memcmp", p_memcmp), E(kVcrt, "strchr", p_strchr), E(kVcrt, "strrchr", p_strrchr),
    E(kVcrt, "strstr", p_strstr),
    E(kStr, "strlen", p_strlen), E(kStr, "strnlen", p_strnlen), E(kStr, "wcslen", p_wcslen),
    E(kStr, "strcmp", p_strcmp), E(kStr, "strncmp", p_strncmp), E(kStr, "_stricmp", p_stricmp),
    E(kStr, "strncpy", p_strncpy), E(kStr, "strtok", p_strtok), E(kStr, "tolower", p_tolower),
    E(kStr, "isalnum", p_isalnum), E(kStr, "iswspace", p_iswspace), E(kStr, "memcpy_s", p_memcpy_s),
    E(kStr, "strcpy_s", p_strcpy_s), E(kStr, "wcscpy_s", p_wcscpy_s), E(kStr, "strcat_s", p_strcat_s),
    E(kStr, "wcscat_s", p_wcscat_s), E(kStr, "strncpy_s", p_strncpy_s), E(kStr, "strncat_s", p_strncat_s),
    E(kConv, "strtol", p_strtol), E(kConv, "atoi", p_atoi), E(kConv, "atoll", p_atoll), E(kConv, "atof", p_atof),
    E(kConv, "mbstowcs_s", p_mbstowcs_s), E(kConv, "wcstombs_s", p_wcstombs_s),
    E(kUtil, "rand", p_rand), E(kUtil, "srand", p_srand), E(kUtil, "qsort", p_qsort),
    E(kMath, "__setusermatherr", p_setusermatherr), E(kMath, "acosf", p_acosf), E(kMath, "asinf", p_asinf),
    E(kMath, "atanf", p_atanf), E(kMath, "atan2f", p_atan2f), E(kMath, "atan2", p_atan2), E(kMath, "cosf", p_cosf),
    E(kMath, "cos", p_cos), E(kMath, "sinf", p_sinf), E(kMath, "tanf", p_tanf), E(kMath, "tan", p_tan),
    E(kMath, "expf", p_expf), E(kMath, "logf", p_logf), E(kMath, "log10f", p_log10f), E(kMath, "log10", p_log10),
    E(kMath, "powf", p_powf), E(kMath, "pow", p_pow), E(kMath, "sqrtf", p_sqrtf), E(kMath, "sqrt", p_sqrt),
    E(kMath, "fmodf", p_fmodf), E(kMath, "fabs", p_fabs), E(kMath, "floor", p_floor), E(kMath, "floorf", p_floorf),
    E(kMath, "fmaxf", p_fmaxf), E(kMath, "fminf", p_fminf), E(kMath, "modf", p_modf),
    E(kMath, "ceilf", p_ceilf), E(kVcrt, "memchr", p_memchr), E(kConv, "strtoul", p_strtoul),
    E("api-ms-win-crt-environment-l1-1-0", "getenv", p_getenv),
    E("api-ms-win-crt-locale-l1-1-0", "setlocale", p_setlocale),
};
#undef E

}  // namespace

const Entry* crt_entries(size_t* n) {
    *n = sizeof kEntries / sizeof kEntries[0];
    return kEntries;
}

void detail::invalid_parameter(const char* function) { g_invalid(function); }
void set_invalid_parameter_hook(InvalidParameterHook hook) { g_invalid = hook ? hook : default_invalid_parameter; }

}  // namespace pel::pshim
