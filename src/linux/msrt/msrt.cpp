// Runtime of the MS-ABI Linux game image (tools/linuxgame.py).
//
// The game world is compiled for x86_64-pc-windows-msvc-elf: Microsoft x64 calls, MSVC C++ ABI, LLP64 types. This
// file is part of that world and supplies what the MSVC CRT supplied on Windows and glibc cannot:
//   - compiler support: __chkstk, thread-safe local statics (_Init_thread_*), _purecall, throw (fatal);
//   - C library functions whose MSVC behaviour differs: memcpy and friends (called by compiler-generated code with
//     the game's convention), the printf/scanf families (MSVC formats, Microsoft va_list), 32-bit long (strtol,
//     strtoul, atol, labs, ftell, fseek), 16-bit wchar_t (wcs*, swprintf), callbacks with the game's convention
//     (qsort, atexit), and MSVC's rand.
// Each is defined as __wrap_<name>; the image link passes --wrap=<name> for the list in tools/linuxgame.py
// (MSRT_WRAPPED), so references from the game world reach these and __real_<name> reaches the C library. SDL and
// glibc themselves keep the C library's versions.
//
// Built with -fno-builtin (tools/linuxgame.py): the optimizer must not turn the loops below into calls to the very
// functions they implement.
//
// SPDX-License-Identifier: GPL-3.0-or-later
#include <ok_seam.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern "C" {
// The C library's own versions (System V; --wrap binds __real_<name> to <name> in glibc).
OK_LIBC void* __real_memcpy(void*, const void*, size_t);
OK_LIBC void* __real_memmove(void*, const void*, size_t);
OK_LIBC void* __real_memset(void*, int, size_t);
OK_LIBC int __real_memcmp(const void*, const void*, size_t);
OK_LIBC int __real_snprintf(char*, size_t, const char*, ...);
OK_LIBC int __real_sscanf(const char*, const char*, ...);
OK_LIBC int __real_fscanf(FILE*, const char*, ...);
OK_LIBC long long __real_strtol(const char*, char**, int);     // long is 64-bit in glibc
OK_LIBC unsigned long long __real_strtoul(const char*, char**, int);
OK_LIBC int __real_fseek(FILE*, long long, int);
OK_LIBC long long __real_ftell(FILE*);
OK_LIBC void qsort_r(void*, size_t, size_t, int (OK_LIBC*)(const void*, const void*, void*), void*);
OK_LIBC int __cxa_atexit(void (OK_LIBC*)(void*), void*, void*);
OK_LIBC int* __errno_location(void);
OK_LIBC char* __real_getenv(const char*);
OK_LIBC void* malloc(size_t);
OK_LIBC void free(void*);
OK_LIBC size_t fwrite(const void*, size_t, size_t, FILE*);
OK_LIBC int fflush(FILE*);
OK_LIBC void abort(void);
OK_LIBC int pthread_mutex_lock(void*);
OK_LIBC int pthread_mutex_unlock(void*);
OK_LIBC int pthread_cond_wait(void*, void*);
OK_LIBC int pthread_cond_broadcast(void*);
extern void* __dso_handle;
extern FILE* stderr;
extern FILE* stdout;
}

#define OK_MSVA_SNPRINTF __real_snprintf
#include "../ms_va_format.h"

namespace {
constexpr int kERANGE = 34;  // Linux errno values
constexpr int kEOVERFLOW = 75;

[[noreturn]] void fatal(const char* what, const char* detail)
{
    const char* parts[] = {"OpenKami: fatal: ", what, detail ? ": " : "", detail ? detail : "", "\n"};
    for (const char* p : parts) {
        size_t n = 0;
        while (p[n]) ++n;
        fwrite(p, 1, n, stderr);
    }
    fflush(stderr);
    abort();
}
}  // namespace

extern "C" {

// ---- compiler support ------------------------------------------------------------------------------------------

// __chkstk: rax = frame size; touches every page below rsp so guard pages are hit in order. Preserves every register
// but r10, r11 and the flags (Microsoft x64 contract).
__asm__(".text\n"
        ".globl __chkstk\n"
        ".type __chkstk,@function\n"
        "__chkstk:\n"
        "    pushq %rcx\n"
        "    pushq %rax\n"
        "    leaq 24(%rsp), %rcx\n"
        "    cmpq $0x1000, %rax\n"
        "    jb 2f\n"
        "1:  subq $0x1000, %rcx\n"
        "    orq $0, (%rcx)\n"
        "    subq $0x1000, %rax\n"
        "    cmpq $0x1000, %rax\n"
        "    ja 1b\n"
        "2:  subq %rax, %rcx\n"
        "    orq $0, (%rcx)\n"
        "    popq %rax\n"
        "    popq %rcx\n"
        "    ret\n"
        ".size __chkstk, .-__chkstk\n");

// Thread-safe local statics, MSVC's protocol (thread_safe_statics.cpp): a guard is 0 (not initialized), -1 (being
// initialized) or the epoch at which it was initialized; a thread whose _Init_thread_epoch is at least the guard
// skips the call entirely.
int _Init_global_epoch = (int)0x80000000;
thread_local int _Init_thread_epoch = (int)0x80000000;
alignas(16) static unsigned char g_init_mutex[40];  // PTHREAD_MUTEX_INITIALIZER is all zero in glibc
alignas(16) static unsigned char g_init_cond[48];   // so is PTHREAD_COND_INITIALIZER

void _Init_thread_header(int* guard)
{
    pthread_mutex_lock(g_init_mutex);
    if (*guard == 0) {
        *guard = -1;
    } else {
        while (*guard == -1)
            pthread_cond_wait(g_init_cond, g_init_mutex);
        _Init_thread_epoch = _Init_global_epoch;
    }
    pthread_mutex_unlock(g_init_mutex);
}

void _Init_thread_footer(int* guard)
{
    pthread_mutex_lock(g_init_mutex);
    ++_Init_global_epoch;
    *guard = _Init_global_epoch;
    _Init_thread_epoch = _Init_global_epoch;
    pthread_mutex_unlock(g_init_mutex);
    pthread_cond_broadcast(g_init_cond);
}

void _Init_thread_abort(int* guard)
{
    pthread_mutex_lock(g_init_mutex);
    *guard = 0;
    pthread_mutex_unlock(g_init_mutex);
    pthread_cond_broadcast(g_init_cond);
}

int _purecall(void) { fatal("pure virtual function call", nullptr); }

// The game world has no exception tables (Linux cannot unwind MSVC funclets): a throw ends the program.
[[noreturn]] void _CxxThrowException(void*, void*) { fatal("C++ exception thrown", nullptr); }
[[noreturn]] void __std_terminate(void) { fatal("std::terminate", nullptr); }
[[noreturn]] void openkami_fatal_throw(const char* what) { fatal("C++ exception thrown", what); }

// ---- memory (compiler libcalls use the game's convention) ------------------------------------------------------

void* __wrap_memcpy(void* d, const void* s, size_t n) { return __real_memcpy(d, s, n); }
void* __wrap_memmove(void* d, const void* s, size_t n) { return __real_memmove(d, s, n); }
void* __wrap_memset(void* d, int c, size_t n) { return __real_memset(d, c, n); }
int __wrap_memcmp(const void* a, const void* b, size_t n) { return __real_memcmp(a, b, n); }
int __wrap_bcmp(const void* a, const void* b, size_t n) { return __real_memcmp(a, b, n); }

// ---- printf family: MSVC formats from a Microsoft va_list ------------------------------------------------------

int __wrap_vsnprintf(char* buf, size_t cap, const char* fmt, va_list ap)
{
    return (int)openkami::msva::vformat(buf, cap, fmt, reinterpret_cast<const uint64_t*>(ap));
}

int __wrap_vsprintf(char* buf, const char* fmt, va_list ap)
{
    return (int)openkami::msva::vformat(buf, (size_t)INT32_MAX, fmt, reinterpret_cast<const uint64_t*>(ap));
}

int __wrap_vfprintf(FILE* fp, const char* fmt, va_list ap)
{
    char local[1024];
    const uint64_t* slots = reinterpret_cast<const uint64_t*>(ap);
    size_t n = openkami::msva::vformat(local, sizeof local, fmt, slots);
    if (n < sizeof local)
        return (int)fwrite(local, 1, n, fp);
    char* big = static_cast<char*>(malloc(n + 1));
    if (big == nullptr)
        return -1;
    openkami::msva::vformat(big, n + 1, fmt, slots);
    size_t w = fwrite(big, 1, n, fp);
    free(big);
    return (int)w;
}

int __wrap_vprintf(const char* fmt, va_list ap) { return __wrap_vfprintf(stdout, fmt, ap); }

int __wrap_snprintf(char* buf, size_t cap, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = __wrap_vsnprintf(buf, cap, fmt, ap);
    va_end(ap);
    return n;
}

int __wrap_sprintf(char* buf, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = __wrap_vsprintf(buf, fmt, ap);
    va_end(ap);
    return n;
}

int __wrap_fprintf(FILE* fp, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = __wrap_vfprintf(fp, fmt, ap);
    va_end(ap);
    return n;
}

int __wrap_printf(const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = __wrap_vfprintf(stdout, fmt, ap);
    va_end(ap);
    return n;
}

// ---- 16-bit wide strings ---------------------------------------------------------------------------------------

size_t __wrap_wcslen(const wchar_t* s)
{
    size_t n = 0;
    while (s[n]) ++n;
    return n;
}

wchar_t* __wrap_wcscpy(wchar_t* d, const wchar_t* s)
{
    size_t i = 0;
    for (; s[i]; ++i) d[i] = s[i];
    d[i] = 0;
    return d;
}

wchar_t* __wrap_wcsncpy(wchar_t* d, const wchar_t* s, size_t n)
{
    size_t i = 0;
    for (; i < n && s[i]; ++i) d[i] = s[i];
    for (; i < n; ++i) d[i] = 0;
    return d;
}

wchar_t* __wrap_wcscat(wchar_t* d, const wchar_t* s)
{
    __wrap_wcscpy(d + __wrap_wcslen(d), s);
    return d;
}

int __wrap_wcsncmp(const wchar_t* a, const wchar_t* b, size_t n)
{
    for (size_t i = 0; i < n; ++i) {
        unsigned ca = (unsigned short)a[i], cb = (unsigned short)b[i];
        if (ca != cb) return ca < cb ? -1 : 1;
        if (!ca) return 0;
    }
    return 0;
}

int __wrap_wcscmp(const wchar_t* a, const wchar_t* b) { return __wrap_wcsncmp(a, b, (size_t)-1); }

wchar_t* __wrap_wcschr(const wchar_t* s, wchar_t c)
{
    for (;; ++s) {
        if (*s == c) return const_cast<wchar_t*>(s);
        if (!*s) return nullptr;
    }
}

wchar_t* __wrap_wcsrchr(const wchar_t* s, wchar_t c)
{
    const wchar_t* last = nullptr;
    for (;; ++s) {
        if (*s == c) last = s;
        if (!*s) return const_cast<wchar_t*>(last);
    }
}

// UTF-16 <-> UTF-8 for the wide printf functions.
static size_t utf16_to_utf8(const wchar_t* s, char* out, size_t cap)
{
    openkami::msva::Out o{out, cap, 0};
    for (size_t i = 0; s[i]; ++i) {
        uint32_t c = (uint16_t)s[i];
        if (c >= 0xD800 && c < 0xDC00 && (uint16_t)s[i + 1] >= 0xDC00 && (uint16_t)s[i + 1] < 0xE000) {
            c = 0x10000 + ((c - 0xD800) << 10) + ((uint16_t)s[i + 1] - 0xDC00);
            ++i;
            o.put((char)(0xF0 | (c >> 18)));
            o.put((char)(0x80 | ((c >> 12) & 0x3F)));
            o.put((char)(0x80 | ((c >> 6) & 0x3F)));
            o.put((char)(0x80 | (c & 0x3F)));
        } else {
            openkami::msva::put_utf8(o, c);
        }
    }
    if (cap) out[o.len < cap ? o.len : cap - 1] = 0;
    return o.len;
}

int __wrap_vswprintf(wchar_t* buf, size_t cap, const wchar_t* fmt, va_list ap)
{
    char f8[1024];
    if (utf16_to_utf8(fmt, f8, sizeof f8) >= sizeof f8)
        return -1;
    const uint64_t* slots = reinterpret_cast<const uint64_t*>(ap);
    char local[2048];
    size_t n = openkami::msva::vformat(local, sizeof local, f8, slots, true);
    char* text = local;
    if (n >= sizeof local) {
        text = static_cast<char*>(malloc(n + 1));
        if (text == nullptr) return -1;
        openkami::msva::vformat(text, n + 1, f8, slots, true);
    }
    size_t w = 0;
    bool fits = true;
    for (size_t i = 0; i < n;) {
        uint32_t c = (unsigned char)text[i];
        int extra = c < 0x80 ? 0 : c < 0xE0 ? 1 : c < 0xF0 ? 2 : 3;
        c = extra == 0 ? c : extra == 1 ? (c & 0x1F) : extra == 2 ? (c & 0x0F) : (c & 0x07);
        for (int k = 1; k <= extra && i + k < n; ++k) c = (c << 6) | ((unsigned char)text[i + k] & 0x3F);
        i += 1 + extra;
        size_t units = c >= 0x10000 ? 2 : 1;
        if (w + units + 1 > cap) { fits = false; break; }
        if (units == 2) {
            c -= 0x10000;
            buf[w++] = (wchar_t)(0xD800 + (c >> 10));
            buf[w++] = (wchar_t)(0xDC00 + (c & 0x3FF));
        } else {
            buf[w++] = (wchar_t)c;
        }
    }
    if (cap) buf[w] = 0;
    if (text != local) free(text);
    return fits ? (int)w : -1;
}

int __wrap_swprintf(wchar_t* buf, size_t cap, const wchar_t* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = __wrap_vswprintf(buf, cap, fmt, ap);
    va_end(ap);
    return n;
}

// ---- scanf family: MSVC conversions, arguments from a Microsoft va_list -----------------------------------------

// Rewrites MSVC length modifiers for the C library (long is 32-bit: %ld -> %d; I64 -> ll) and collects one pointer
// slot per assigning conversion. Returns the number of pointers, or -1 when the format is too long or has more than
// kMaxScan conversions.
static constexpr int kMaxScan = 24;
static int scan_prepare(const char* fmt, char* out, size_t cap, const uint64_t* slots, void** ptrs)
{
    size_t o = 0;
    int np = 0;
    auto put = [&](char c) { if (o + 1 < cap) out[o++] = c; else o = cap; };
    while (*fmt) {
        if (*fmt != '%') { put(*fmt++); continue; }
        put(*fmt++);
        if (*fmt == '%') { put(*fmt++); continue; }
        bool suppress = false;
        if (*fmt == '*') { suppress = true; put(*fmt++); }
        while (*fmt >= '0' && *fmt <= '9') put(*fmt++);
        bool l = false, ll = false;
        for (;;) {
            if (fmt[0] == 'I' && fmt[1] == '6' && fmt[2] == '4') { ll = true; fmt += 3; }
            else if (fmt[0] == 'I' && fmt[1] == '3' && fmt[2] == '2') { fmt += 3; }
            else if (*fmt == 'I') { ll = true; ++fmt; }
            else if (*fmt == 'l') { if (l) ll = true; l = true; ++fmt; }
            else if (*fmt == 'h') { put(*fmt++); }
            else if (*fmt == 'L' || *fmt == 'z' || *fmt == 't' || *fmt == 'j') { put(*fmt++); }
            else break;
        }
        char conv = *fmt;
        if (!conv) break;
        bool integer = conv == 'd' || conv == 'i' || conv == 'u' || conv == 'x' || conv == 'X' || conv == 'o' ||
                       conv == 'n';
        bool floating = conv == 'f' || conv == 'e' || conv == 'g' || conv == 'E' || conv == 'G' || conv == 'a';
        if (ll) { put('l'); put('l'); }
        else if (l && floating) put('l');
        else if (l && !integer) put('l');  // %ls / %lc: wide (rare; the C library's wchar_t is 32-bit)
        if (conv == '[') {
            put(*fmt++);
            if (*fmt == '^') put(*fmt++);
            if (*fmt == ']') put(*fmt++);
            while (*fmt && *fmt != ']') put(*fmt++);
            if (*fmt) put(*fmt++);
        } else {
            put(*fmt++);
        }
        if (!suppress) {
            if (np == kMaxScan) return -1;
            ptrs[np] = reinterpret_cast<void*>(slots[np]);
            ++np;
        }
    }
    if (o >= cap) return -1;
    out[o] = 0;
    return np;
}

#define OK_SCAN_ARGS(p) p[0], p[1], p[2], p[3], p[4], p[5], p[6], p[7], p[8], p[9], p[10], p[11], p[12], p[13], \
    p[14], p[15], p[16], p[17], p[18], p[19], p[20], p[21], p[22], p[23]

int __wrap_vsscanf(const char* str, const char* fmt, va_list ap)
{
    char f[512];
    void* p[kMaxScan] = {};
    if (scan_prepare(fmt, f, sizeof f, reinterpret_cast<const uint64_t*>(ap), p) < 0)
        fatal("sscanf", "format too long or too many conversions");
    return __real_sscanf(str, f, OK_SCAN_ARGS(p));
}

int __wrap_vfscanf(FILE* fp, const char* fmt, va_list ap)
{
    char f[512];
    void* p[kMaxScan] = {};
    if (scan_prepare(fmt, f, sizeof f, reinterpret_cast<const uint64_t*>(ap), p) < 0)
        fatal("fscanf", "format too long or too many conversions");
    return __real_fscanf(fp, f, OK_SCAN_ARGS(p));
}

int __wrap_sscanf(const char* str, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = __wrap_vsscanf(str, fmt, ap);
    va_end(ap);
    return n;
}

int __wrap_fscanf(FILE* fp, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = __wrap_vfscanf(fp, fmt, ap);
    va_end(ap);
    return n;
}

// ---- 32-bit long ------------------------------------------------------------------------------------------------

long __wrap_strtol(const char* s, char** end, int base)
{
    long long v = __real_strtol(s, end, base);
    if (v > INT32_MAX) { *__errno_location() = kERANGE; return INT32_MAX; }
    if (v < INT32_MIN) { *__errno_location() = kERANGE; return INT32_MIN; }
    return (long)v;
}

unsigned long __wrap_strtoul(const char* s, char** end, int base)
{
    unsigned long long v = __real_strtoul(s, end, base);
    const char* p = s;
    while (*p == ' ' || (*p >= '\t' && *p <= '\r')) ++p;
    unsigned long long magnitude = *p == '-' ? (unsigned long long)0 - v : v;
    if (magnitude > UINT32_MAX) { *__errno_location() = kERANGE; return UINT32_MAX; }
    return (unsigned long)(uint32_t)v;  // "-1" -> 0xFFFFFFFF, as MSVC
}

long __wrap_atol(const char* s) { return (long)(int32_t)__real_strtol(s, nullptr, 10); }
long __wrap_labs(long v) { return v < 0 ? -v : v; }

int __wrap_fseek(FILE* fp, long offset, int origin) { return __real_fseek(fp, (long long)offset, origin); }

long __wrap_ftell(FILE* fp)
{
    long long v = __real_ftell(fp);
    if (v > INT32_MAX) { *__errno_location() = kEOVERFLOW; return -1; }
    return (long)v;
}

// ---- environment ------------------------------------------------------------------------------------------------

// getenv is declared without OK_LIBC by a shared game header (include/game/FrameRate.h), so the game world calls it in
// its own convention and reaches the C library's through here.
char* __wrap_getenv(const char* name) { return __real_getenv(name); }

// ---- callbacks with the game's convention ----------------------------------------------------------------------

typedef int (*ms_compare)(const void*, const void*);
static OK_LIBC int qsort_tramp(const void* a, const void* b, void* fn) { return reinterpret_cast<ms_compare>(fn)(a, b); }

void __wrap_qsort(void* base, size_t count, size_t size, ms_compare compare)
{
    qsort_r(base, count, size, qsort_tramp, reinterpret_cast<void*>(compare));
}

typedef void (*ms_exit_fn)(void);
static OK_LIBC void atexit_tramp(void* fn) { reinterpret_cast<ms_exit_fn>(fn)(); }

// Handlers join glibc's exit list, so static destructors and SDL's handlers run in one LIFO order.
int __wrap_atexit(ms_exit_fn fn) { return __cxa_atexit(atexit_tramp, reinterpret_cast<void*>(fn), &__dso_handle); }

// ---- static initializers ----------------------------------------------------------------------------------------

// The image link moves the game world's .init_array to .ok_init_array (tools/linuxgame.py), so the C library never
// calls game-ABI functions; main (port/src/launcher/openkami_linux.cpp) runs them first, in link order.
typedef void (*ms_init_fn)(void);
extern const ms_init_fn __ok_init_start[];
extern const ms_init_fn __ok_init_end[];
void openkami_run_initializers(void)
{
    for (const ms_init_fn* f = __ok_init_start; f != __ok_init_end; ++f)
        if (*f) (*f)();
}

// ---- MSVC rand: per-thread linear congruential generator, RAND_MAX 0x7fff ---------------------------------------

static thread_local uint32_t g_holdrand = 1;
void __wrap_srand(unsigned int seed) { g_holdrand = seed; }
int __wrap_rand(void)
{
    g_holdrand = g_holdrand * 214013u + 2531011u;
    return (int)((g_holdrand >> 16) & 0x7fff);
}

}  // extern "C"
