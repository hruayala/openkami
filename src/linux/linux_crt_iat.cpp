// SPDX-License-Identifier: GPL-3.0-or-later
// Stage N6 (1c): Linux native CRT, POSIX/Win32 OS/FS, MSVC runtime, and inline-alias shims.
// Compiled ONLY for x86_64 Linux ELF (never built on Windows; zero Win32 headers).
// Every __s3_imp_* IAT slot uses __attribute__((ms_abi)) because orig_data_elf.o IAT slots
// are invoked through MS x64 ABI (LIFT_CALL / kept CRI runtime).

#include <iostream>
#include <math.h>
#include <new>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "linux_win_types.h"

#define OK_MS_ABI __attribute__((ms_abi))

#define OK_STUB_ONCE(sym_name)                                                 \
    do {                                                                       \
        static int _ok_logged = 0;                                             \
        if (!_ok_logged) {                                                     \
            _ok_logged = 1;                                                    \
            fprintf(stderr, "[linux-main] stub called: %s\n", (sym_name));     \
        }                                                                      \
    } while (0)

// Minimal POSIX / libc declarations so this TU compiles identically under both Windows
// cross-compilation (tools/linux_sysroot) and native Linux glibc headers.
extern "C" {
struct ok_timespec { int64_t tv_sec; int64_t tv_nsec; };
struct ok_dirent_hdr { uint64_t d_ino; int64_t d_off; uint16_t d_reclen; uint8_t d_type; char d_name[256]; };
OK_LIBC int mkdir(const char* path, uint32_t mode);
OK_LIBC int unlink(const char* path);
OK_LIBC int rename(const char* oldpath, const char* newpath);
OK_LIBC int access(const char* path, int mode);
OK_LIBC void* opendir(const char* name);
OK_LIBC struct ok_dirent_hdr* readdir(void* dirp);
OK_LIBC int closedir(void* dirp);
OK_LIBC int open(const char* path, int oflag, ...);
OK_LIBC int close(int fd);
OK_LIBC int64_t read(int fd, void* buf, size_t count);
OK_LIBC int64_t write(int fd, const void* buf, size_t count);
OK_LIBC int64_t lseek(int fd, int64_t offset, int whence);
OK_LIBC int ok_libc_fstat(int fd, void* buf) __asm__("fstat");  // struct stat: 144 bytes, st_size at 48
OK_LIBC int ftruncate(int fd, int64_t length);
OK_LIBC int fsync(int fd);
OK_LIBC int getpid(void);
OK_LIBC int usleep(uint32_t usec);
OK_LIBC int clock_gettime(int clk_id, struct ok_timespec* tp);
OK_LIBC void _exit(int status);
OK_LIBC void abort(void);
OK_LIBC int atoi(const char* s);
long strtol(const char* s, char** endptr, int base);
int rand(void);
void srand(unsigned int seed);
OK_LIBC char* strncpy(char* dst, const char* src, size_t n);
OK_LIBC char* strtok(char* str, const char* delim);
OK_LIBC char* strstr(const char* haystack, const char* needle);
OK_LIBC int tolower(int c);
int vsnprintf(char* buf, size_t sz, const char* fmt, va_list ap);
int vfprintf(FILE* fp, const char* fmt, va_list ap);
int vsscanf(const char* str, const char* fmt, va_list ap);
int vfscanf(FILE* fp, const char* fmt, va_list ap);
OK_LIBC double cos(double x);
OK_LIBC double floor(double x);
OK_LIBC double atan2(double y, double x);
OK_LIBC double sqrt(double x);
OK_LIBC double pow(double x, double y);
OK_LIBC double log10(double x);
OK_LIBC double modf(double x, double* iptr);
OK_LIBC double tan(double x);
OK_LIBC float fmaxf(float x, float y);
OK_LIBC float fminf(float x, float y);
OK_LIBC float log10f(float x);
OK_LIBC float logf(float x);
OK_LIBC float expf(float x);
typedef uint64_t ok_pthread_t;
OK_LIBC int pthread_create(ok_pthread_t* thread, const void* attr, void* (OK_LIBC* start)(void*), void* arg);
OK_LIBC ok_pthread_t pthread_self(void);
OK_LIBC int pthread_mutex_init(void* mutex, const void* attr);
OK_LIBC int pthread_mutex_destroy(void* mutex);
OK_LIBC int pthread_mutex_lock(void* mutex);
OK_LIBC int pthread_mutex_unlock(void* mutex);
OK_LIBC int pthread_mutexattr_init(void* attr);
OK_LIBC int pthread_mutexattr_settype(void* attr, int type);
OK_LIBC int pthread_mutexattr_destroy(void* attr);
extern FILE* stdin;
extern FILE* stdout;
}

static uint32_t g_last_error = 0;

// A pthread mutex (40 bytes) in the storage of a CRITICAL_SECTION (40 bytes) or of an _Mtx_t (80 bytes).
static_assert(sizeof(CRITICAL_SECTION) >= 40, "CRITICAL_SECTION holds a pthread_mutex_t");
static bool ok_mutex_init(void* m, bool recursive) {
    alignas(8) unsigned char attr[16];  // pthread_mutexattr_t: 4 bytes
    if (!recursive || pthread_mutexattr_init(attr) != 0) return pthread_mutex_init(m, nullptr) == 0;
    pthread_mutexattr_settype(attr, 1 /* PTHREAD_MUTEX_RECURSIVE */);
    const bool ok = pthread_mutex_init(m, attr) == 0;
    pthread_mutexattr_destroy(attr);
    return ok;
}

static void ok_norm_path(const char* in, char* out, size_t cap) {
    if (!in || !cap) {
        if (cap) out[0] = '\0';
        return;
    }
    size_t i = 0;
    for (; in[i] && i + 1 < cap; ++i)
        out[i] = (in[i] == '\\') ? '/' : in[i];
    out[i] = '\0';
}

static void ok_utf16_to_utf8(const uint16_t* in, char* out, size_t cap) {
    if (!in || !cap) {
        if (cap) out[0] = '\0';
        return;
    }
    size_t o = 0;
    for (size_t i = 0; in[i] && o + 4 < cap; ++i) {
        uint32_t cp = in[i];
        if (cp == '\\') cp = '/';
        if (cp < 0x80) {
            out[o++] = (char)cp;
        } else if (cp < 0x800) {
            out[o++] = (char)(0xC0 | (cp >> 6));
            out[o++] = (char)(0x80 | (cp & 0x3F));
        } else {
            out[o++] = (char)(0xE0 | (cp >> 12));
            out[o++] = (char)(0x80 | ((cp >> 6) & 0x3F));
            out[o++] = (char)(0x80 | (cp & 0x3F));
        }
    }
    out[o] = '\0';
}

static bool ok_wildcard_match(const char* pat, const char* str) {
    while (*pat) {
        if (*pat == '*') {
            while (*pat == '*') ++pat;
            if (!*pat) return true;
            for (; *str; ++str) {
                if (ok_wildcard_match(pat, str)) return true;
            }
            return false;
        }
        if (*pat == '?' || *pat == *str) {
            if (!*str) return false;
            ++pat;
            ++str;
        } else {
            return false;
        }
    }
    return *str == '\0';
}

struct OkFindHandle {
    void* dir;
    char pattern[260];
};

// ============================================================================
// 1. Direct SysV MSVC C++ runtime helpers (6 symbols not in Linux libstdc++)
// ============================================================================
#if !defined(OPENKAMI_MSABI_ELF)  // the game image is an executable: crtbegin defines __dso_handle
extern "C" __attribute__((visibility("hidden"))) void* __dso_handle = &__dso_handle;
#endif

#if !defined(OPENKAMI_MSABI_ELF)  // the game image has one Win32 layer: the kernel's operator new (src/kernel/wk/mem/New.cpp)
void* operator new(size_t sz, const char*, int) { return ::operator new(sz); }
void* operator new[](size_t sz, const char*, int) { return ::operator new(sz); }
#endif

namespace std {
ostream cout;
ostream cerr;
void _Xbad_alloc() {
    fprintf(stderr, "[linux-main] std::_Xbad_alloc\n");
    abort();
}
void _Xlength_error(const char* msg) {
    fprintf(stderr, "[linux-main] std::_Xlength_error: %s\n", msg ? msg : "");
    abort();
}
} // namespace std

extern "C" void _invalid_parameter_noinfo_noreturn(void) {
    fprintf(stderr, "[linux-main] _invalid_parameter_noinfo_noreturn\n");
    abort();
}

// ============================================================================
// 2. Direct SysV Win32 OS/FS calls from src/main/system/SaveStorage.cpp (7)
// ============================================================================
extern "C" {

#if !defined(OPENKAMI_MSABI_ELF)  // the game image has one Win32 layer: src/linux/kernel/linux_kernel_win32.cpp defines these
BOOL CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES) {
    char p[1024];
    ok_norm_path(lpPathName, p, sizeof(p));
    if (mkdir(p, 0755) == 0) return TRUE;
    g_last_error = 183; // ERROR_ALREADY_EXISTS
    return FALSE;
}

BOOL DeleteFileA(LPCSTR lpFileName) {
    char p[1024];
    ok_norm_path(lpFileName, p, sizeof(p));
    return unlink(p) == 0 ? TRUE : FALSE;
}

#endif
BOOL MoveFileA(LPCSTR lpExistingFileName, LPCSTR lpNewFileName) {
    char a[1024], b[1024];
    ok_norm_path(lpExistingFileName, a, sizeof(a));
    ok_norm_path(lpNewFileName, b, sizeof(b));
    return rename(a, b) == 0 ? TRUE : FALSE;
}
#if !defined(OPENKAMI_MSABI_ELF)  // as above

DWORD GetFileAttributesA(LPCSTR lpFileName) {
    char p[1024];
    ok_norm_path(lpFileName, p, sizeof(p));
    if (access(p, 0) != 0) return INVALID_FILE_ATTRIBUTES;
    void* d = opendir(p);
    if (d) {
        closedir(d);
        return FILE_ATTRIBUTE_DIRECTORY;
    }
    return 0x80u; // FILE_ATTRIBUTE_NORMAL
}

static BOOL ok_find_fill(OkFindHandle* fh, WIN32_FIND_DATAA* fd) {
    if (!fh || !fh->dir || !fd) return FALSE;
    for (;;) {
        struct ok_dirent_hdr* ent = readdir(fh->dir);
        if (!ent) return FALSE;
        if (!ok_wildcard_match(fh->pattern, ent->d_name)) continue;
        memset(fd, 0, sizeof(*fd));
        fd->dwFileAttributes = (ent->d_type == 4) ? FILE_ATTRIBUTE_DIRECTORY : 0x80u;
        size_t n = strlen(ent->d_name);
        if (n >= sizeof(fd->cFileName)) n = sizeof(fd->cFileName) - 1;
        memcpy(fd->cFileName, ent->d_name, n);
        fd->cFileName[n] = '\0';
        return TRUE;
    }
}

HANDLE FindFirstFileA(LPCSTR lpFileName, WIN32_FIND_DATAA* lpFindFileData) {
    char p[1024];
    ok_norm_path(lpFileName, p, sizeof(p));
    const char* slash = strrchr(p, '/');
    char dirpath[1024];
    const char* pat = "*";
    if (slash) {
        size_t dlen = (size_t)(slash - p);
        if (dlen == 0) {
            dirpath[0] = '/';
            dirpath[1] = '\0';
        } else {
            if (dlen >= sizeof(dirpath)) dlen = sizeof(dirpath) - 1;
            memcpy(dirpath, p, dlen);
            dirpath[dlen] = '\0';
        }
        pat = slash + 1;
    } else {
        dirpath[0] = '.';
        dirpath[1] = '\0';
        pat = p;
    }
    void* d = opendir(dirpath);
    if (!d) return INVALID_HANDLE_VALUE;
    OkFindHandle* fh = (OkFindHandle*)malloc(sizeof(OkFindHandle));
    if (!fh) {
        closedir(d);
        return INVALID_HANDLE_VALUE;
    }
    fh->dir = d;
    size_t plen = strlen(pat);
    if (plen >= sizeof(fh->pattern)) plen = sizeof(fh->pattern) - 1;
    memcpy(fh->pattern, pat, plen);
    fh->pattern[plen] = '\0';
    if (!ok_find_fill(fh, lpFindFileData)) {
        closedir(d);
        free(fh);
        return INVALID_HANDLE_VALUE;
    }
    return (HANDLE)fh;
}

BOOL FindNextFileA(HANDLE hFindFile, WIN32_FIND_DATAA* lpFindFileData) {
    if (!hFindFile || hFindFile == INVALID_HANDLE_VALUE) return FALSE;
    return ok_find_fill((OkFindHandle*)hFindFile, lpFindFileData);
}

BOOL FindClose(HANDLE hFindFile) {
    if (!hFindFile || hFindFile == INVALID_HANDLE_VALUE) return FALSE;
    OkFindHandle* fh = (OkFindHandle*)hFindFile;
    if (fh->dir) closedir(fh->dir);
    free(fh);
    return TRUE;
}
#endif

// ============================================================================
// 3. api-ms-win-crt-math-l1-1-0.dll (25 IAT slots: __s3_imp_538..562)
// ============================================================================
OK_MS_ABI float  __s3_imp_538(float a, float b)   { return fmodf(a, b); }
OK_MS_ABI double __s3_imp_539(double x)           { return cos(x); }
OK_MS_ABI double __s3_imp_540(double x)           { return floor(x); }
OK_MS_ABI float  __s3_imp_541(float x)            { return sinf(x); }
OK_MS_ABI float  __s3_imp_542(float y, float x)   { return atan2f(y, x); }
OK_MS_ABI double __s3_imp_543(double y, double x) { return atan2(y, x); }
OK_MS_ABI float  __s3_imp_544(float x)            { return sqrtf(x); }
OK_MS_ABI float  __s3_imp_545(float a, float b)   { return fmaxf(a, b); }
OK_MS_ABI float  __s3_imp_546(float a, float b)   { return fminf(a, b); }
OK_MS_ABI float  __s3_imp_547(float x)            { return acosf(x); }
OK_MS_ABI float  __s3_imp_548(float x)            { return cosf(x); }
OK_MS_ABI float  __s3_imp_549(float x)            { return log10f(x); }
OK_MS_ABI double __s3_imp_550(double x)           { return sqrt(x); }
OK_MS_ABI double __s3_imp_551(double x, double y) { return pow(x, y); }
OK_MS_ABI double __s3_imp_552(double x)           { return log10(x); }
OK_MS_ABI double __s3_imp_553(double x, double* p){ return modf(x, p); }
OK_MS_ABI float  __s3_imp_554(float x)            { return logf(x); }
OK_MS_ABI double __s3_imp_555(double x)           { return fabs(x); }
OK_MS_ABI double __s3_imp_556(double x)           { return tan(x); }
OK_MS_ABI float  __s3_imp_557(float x)            { return floorf(x); }
OK_MS_ABI float  __s3_imp_558(float x)            { return asinf(x); }
OK_MS_ABI float  __s3_imp_559(float x, float y)   { return powf(x, y); }
OK_MS_ABI float  __s3_imp_560(float x)            { return tanf(x); }
OK_MS_ABI float  __s3_imp_561(float x)            { return atanf(x); }
OK_MS_ABI float  __s3_imp_562(float x)            { return expf(x); }

// ============================================================================
// 4. api-ms-win-crt-string-l1-1-0.dll (12 IAT slots: __s3_imp_563..574)
// ============================================================================
OK_MS_ABI size_t __s3_imp_563(const uint16_t* s) {
    size_t n = 0;
    while (s && s[n]) ++n;
    return n;
}
OK_MS_ABI int __s3_imp_564(char* dst, size_t dsz, const char* src, size_t count) {
    if (!dst || !src || dsz == 0) return 22;
    size_t dl = strlen(dst);
    size_t sl = strlen(src);
    if (count < sl) sl = count;
    if (dl + sl + 1 > dsz) { dst[0] = '\0'; return 34; }
    memcpy(dst + dl, src, sl);
    dst[dl + sl] = '\0';
    return 0;
}
OK_MS_ABI int __s3_imp_565(char* dst, size_t dsz, const char* src) {
    return __s3_imp_564(dst, dsz, src, (size_t)-1);
}
OK_MS_ABI int __s3_imp_566(void* dst, size_t dsz, const void* src, size_t cnt) {
    if (cnt == 0) return 0;
    if (!dst || !src || cnt > dsz) return 22;
    memcpy(dst, src, cnt);
    return 0;
}
OK_MS_ABI char*  __s3_imp_567(char* dst, const char* src, size_t n) { return strncpy(dst, src, n); }
OK_MS_ABI int    __s3_imp_568(const char* a, const char* b)         { return strcmp(a, b); }
OK_MS_ABI size_t __s3_imp_569(const char* s)                        { return strlen(s); }
OK_MS_ABI char*  __s3_imp_570(char* s, const char* d)               { return strtok(s, d); }
OK_MS_ABI int    __s3_imp_571(int c)                                { return tolower(c); }
OK_MS_ABI int    __s3_imp_572(char* dst, size_t dsz, const char* src) {
    if (!dst || !src || dsz == 0) return 22;
    size_t n = strlen(src);
    if (n + 1 > dsz) { dst[0] = '\0'; return 34; }
    memcpy(dst, src, n + 1);
    return 0;
}
OK_MS_ABI int __s3_imp_573(char* dst, size_t dsz, const char* src, size_t count) {
    if (!dst || !src || dsz == 0) return 22;
    size_t sl = strlen(src);
    if (count < sl) sl = count;
    if (sl + 1 > dsz) { dst[0] = '\0'; return 34; }
    memcpy(dst, src, sl);
    dst[sl] = '\0';
    return 0;
}
OK_MS_ABI int __s3_imp_574(const char* a, const char* b, size_t n) { return strncmp(a, b, n); }

// ============================================================================
// 5. api-ms-win-crt-stdio-l1-1-0.dll (27 IAT slots: __s3_imp_575..601)
// ============================================================================
OK_MS_ABI int __s3_imp_575(FILE** out, const char* path, const char* mode) {
    if (!out || !path || !mode) return 22;
    char p[1024];
    ok_norm_path(path, p, sizeof(p));
    *out = fopen(p, mode);
    return *out ? 0 : 2;
}
OK_MS_ABI void   __s3_imp_576(FILE* fp)                                     { rewind(fp); }
OK_MS_ABI int    __s3_imp_577(uint64_t, uint16_t* buf, size_t cnt, const uint16_t*, void*, void*) {
    OK_STUB_ONCE("__stdio_common_vswprintf");
    if (buf && cnt) buf[0] = 0;
    return 0;
}
OK_MS_ABI int    __s3_imp_578(uint64_t, char* buf, size_t cnt, const char* fmt, void*, va_list ap) {
    return vsnprintf(buf, cnt, fmt, ap);
}
OK_MS_ABI int    __s3_imp_579(uint64_t, char* buf, size_t cnt, const char* fmt, void*, va_list ap) {
    return vsnprintf(buf, cnt, fmt, ap);
}
OK_MS_ABI int    __s3_imp_580(FILE* fp)                                     { return fclose(fp); }
OK_MS_ABI FILE*  __s3_imp_581(const char* path, const char* mode) {
    char p[1024];
    ok_norm_path(path, p, sizeof(p));
    return fopen(p, mode);
}
OK_MS_ABI size_t __s3_imp_582(void* ptr, size_t sz, size_t n, FILE* fp)     { return fread(ptr, sz, n, fp); }
OK_MS_ABI int    __s3_imp_583(FILE* fp, long off, int w)                    { return fseek(fp, off, w); }
OK_MS_ABI long   __s3_imp_584(FILE* fp)                                     { return ftell(fp); }
OK_MS_ABI size_t __s3_imp_585(const void* ptr, size_t sz, size_t n, FILE* f){ return fwrite(ptr, sz, n, f); }
OK_MS_ABI int    __s3_imp_586(uint64_t, FILE*, const uint16_t*, void*, void*) { OK_STUB_ONCE("__stdio_common_vfwprintf_p"); return 0; }
OK_MS_ABI int    __s3_imp_587(uint64_t, FILE*, const uint16_t*, void*, void*) { OK_STUB_ONCE("__stdio_common_vfwscanf"); return -1; }
OK_MS_ABI int    __s3_imp_588(uint64_t, FILE*, const uint16_t*, void*, void*) { OK_STUB_ONCE("__stdio_common_vfwprintf_s"); return 0; }
OK_MS_ABI int    __s3_imp_589(uint64_t, FILE*, const uint16_t*, void*, void*) { OK_STUB_ONCE("__stdio_common_vfwprintf"); return 0; }
OK_MS_ABI int    __s3_imp_590(uint64_t, const char* buf, size_t, const char* fmt, void*, va_list ap) {
    return vsscanf(buf, fmt, ap);
}
OK_MS_ABI int    __s3_imp_591(uint64_t, uint16_t* b, size_t c, const uint16_t*, void*, void*) { OK_STUB_ONCE("__stdio_common_vswprintf_s"); if (b && c) b[0] = 0; return 0; }
OK_MS_ABI int    __s3_imp_592(uint64_t, uint16_t* b, size_t c, size_t, const uint16_t*, void*, void*) { OK_STUB_ONCE("__stdio_common_vsnwprintf_s"); if (b && c) b[0] = 0; return 0; }
OK_MS_ABI int    __s3_imp_593(uint64_t, uint16_t* b, size_t c, const uint16_t*, void*, void*) { OK_STUB_ONCE("__stdio_common_vswprintf_p"); if (b && c) b[0] = 0; return 0; }
OK_MS_ABI int    __s3_imp_594(uint64_t, const uint16_t*, size_t, const uint16_t*, void*, void*) { OK_STUB_ONCE("__stdio_common_vswscanf"); return -1; }
OK_MS_ABI int    __s3_imp_595(uint64_t, FILE* fp, const char* fmt, void*, va_list ap) { return vfprintf(fp, fmt, ap); }
OK_MS_ABI int    __s3_imp_596(uint64_t, FILE* fp, const char* fmt, void*, va_list ap) { return vfprintf(fp, fmt, ap); }
OK_MS_ABI int    __s3_imp_597(uint64_t, FILE* fp, const char* fmt, void*, va_list ap) { return vfprintf(fp, fmt, ap); }
OK_MS_ABI int    __s3_imp_598(uint64_t, FILE* fp, const char* fmt, void*, va_list ap) { return vfscanf(fp, fmt, ap); }
OK_MS_ABI int    __s3_imp_599(uint64_t, char* buf, size_t cnt, size_t, const char* fmt, void*, va_list ap) {
    return vsnprintf(buf, cnt, fmt, ap);
}
OK_MS_ABI int    __s3_imp_600(uint64_t, char* buf, size_t cnt, const char* fmt, void*, va_list ap) {
    return vsnprintf(buf, cnt, fmt, ap);
}
OK_MS_ABI FILE*  __s3_imp_601(unsigned idx) {
    if (idx == 0) return stdin;
    if (idx == 1) return stdout;
    return stderr;
}

// ============================================================================
// 6. api-ms-win-crt-runtime/utility/heap/convert (20 IAT slots: 602..621)
// ============================================================================
typedef void (OK_MS_ABI *ok_init_fn)(void);
typedef int  (OK_MS_ABI *ok_init_e_fn)(void);
typedef unsigned (OK_MS_ABI *ok_thread_fn)(void*);

struct OkThreadTramp {
    ok_thread_fn fn;
    void* arg;
};
// Thread entry from pthread_create: System V (OK_LIBC); it calls the thread function in the game's convention.
#if defined(OPENKAMI_MSABI_ELF)
extern "C" void ok_game_thread_attach(void);  // src/linux/ms_dll_attach.cpp: TEB (gs) and TLS for the original's code
#endif
static OK_LIBC void* ok_thread_entry(void* p) {
#if defined(OPENKAMI_MSABI_ELF)
    ok_game_thread_attach();
#endif
    OkThreadTramp* t = (OkThreadTramp*)p;
    ok_thread_fn fn = t->fn;
    void* arg = t->arg;
    free(t);
    uintptr_t rc = fn ? (uintptr_t)fn(arg) : 0;
    return (void*)rc;
}

OK_MS_ABI int  __s3_imp_602(int) { return 0; } // _configure_narrow_argv
OK_MS_ABI int  __s3_imp_603(ok_init_e_fn* first, ok_init_e_fn* last) {
    for (ok_init_e_fn* p = first; p < last; ++p) {
        if (*p) {
            int r = (*p)();
            if (r) return r;
        }
    }
    return 0;
}
OK_MS_ABI void __s3_imp_604(ok_init_fn* first, ok_init_fn* last) {
    for (ok_init_fn* p = first; p < last; ++p) {
        if (*p) (*p)();
    }
}
OK_MS_ABI void __s3_imp_605(void) { OK_STUB_ONCE("_cexit"); }
OK_MS_ABI int  __s3_imp_606(void*) { return 0; } // _crt_at_quick_exit (quick_exit is never called)

// The UCRT's onexit tables (_onexit_table_t: first, last, end). main.dll's CRT keeps its atexit functions (the static
// destructors of its globals) in a module-local table: _initialize_onexit_table at startup, _register_onexit_function
// for each atexit, _execute_onexit_table at DLL_PROCESS_DETACH (ok_main_process_detach, src/linux/ms_dll_attach.cpp,
// at process exit as on Windows). _crt_atexit is the process-wide table of an EXE's CRT, run first at exit.
struct OkOnexitTable { ok_init_fn* first; ok_init_fn* last; ok_init_fn* end; };
static OkOnexitTable g_crt_atexit_table;

static int ok_register_onexit(OkOnexitTable* t, ok_init_fn fn) {
    if (!t) return -1;
    if (t->last == t->end) {
        size_t n = (size_t)(t->end - t->first);
        size_t cap = n ? n * 2 : 32;
        ok_init_fn* p = (ok_init_fn*)realloc(t->first, cap * sizeof(ok_init_fn));
        if (!p) return -1;
        t->first = p;
        t->last = p + n;
        t->end = p + cap;
    }
    *t->last++ = fn;
    return 0;
}

// Runs the table's functions in reverse order of registration and empties it (functions registered while it runs
// are run too).
static int ok_execute_onexit(OkOnexitTable* t) {
    if (!t) return -1;
    while (t->last != t->first) {
        ok_init_fn fn = *--t->last;
        if (fn) fn();
    }
    free(t->first);
    t->first = t->last = t->end = nullptr;
    return 0;
}

OK_MS_ABI int  __s3_imp_607(ok_init_fn fn) { return ok_register_onexit(&g_crt_atexit_table, fn); } // _crt_atexit
OK_MS_ABI int  __s3_imp_608(void* tbl) { return ok_execute_onexit((OkOnexitTable*)tbl); } // _execute_onexit_table
// main.dll's atexit table: the first table its CRT registers a function in (its static destructors; at_quick_exit is
// never used). Kept for the exit-order probe (OPENKAMI_TEST_CLOSE_FRAMES, port/src/launcher/openkami_linux.cpp).
static OkOnexitTable* g_main_atexit_table;
OK_MS_ABI int  __s3_imp_609(void* tbl, ok_init_fn fn) { // _register_onexit_function
    if (!g_main_atexit_table) g_main_atexit_table = (OkOnexitTable*)tbl;
    return ok_register_onexit((OkOnexitTable*)tbl, fn);
}
extern "C" void ok_crt_run_atexit(void) { ok_execute_onexit(&g_crt_atexit_table); }
// Adds a function to main.dll's atexit table, as one of its static destructors (run at its DLL_PROCESS_DETACH).
extern "C" int ok_crt_register_main_atexit(ok_init_fn fn) {
    return g_main_atexit_table ? ok_register_onexit(g_main_atexit_table, fn) : -1;
}
OK_MS_ABI void __s3_imp_610(void) { _invalid_parameter_noinfo_noreturn(); }
OK_MS_ABI uintptr_t __s3_imp_611(void*, unsigned, ok_thread_fn start, void* arg, unsigned, unsigned* tid) {
    OkThreadTramp* tr = (OkThreadTramp*)malloc(sizeof(OkThreadTramp));
    if (!tr) return 0;
    tr->fn = start;
    tr->arg = arg;
    ok_pthread_t th = 0;
    if (pthread_create(&th, nullptr, ok_thread_entry, tr) != 0) {
        free(tr);
        return 0;
    }
    if (tid) *tid = (unsigned)th;
    return (uintptr_t)th;
}
OK_MS_ABI int  __s3_imp_612(void* tbl) { // _initialize_onexit_table (an initialized table is left as it is)
    OkOnexitTable* t = (OkOnexitTable*)tbl;
    if (!t) return -1;
    if (!t->first) t->last = t->end = nullptr;
    return 0;
}
OK_MS_ABI int  __s3_imp_613(void) { return 0; } // _initialize_narrow_environment
OK_MS_ABI int  __s3_imp_614(unsigned, void*) { OK_STUB_ONCE("_seh_filter_dll"); return 0; }
OK_MS_ABI void __s3_imp_615(void) { abort(); } // terminate

OK_MS_ABI void __s3_imp_616(unsigned s) { srand(s); }
OK_MS_ABI int  __s3_imp_617(void)       { return rand(); }

typedef int (OK_MS_ABI *ok_ms_cmp)(const void*, const void*);
static thread_local ok_ms_cmp g_qsort_ms_cmp = nullptr;  // per thread: sorts may run at the same time
static int ok_qsort_sysv_tramp(const void* a, const void* b) {
    return g_qsort_ms_cmp(a, b);
}
OK_MS_ABI void __s3_imp_618(void* base, size_t nmemb, size_t size, ok_ms_cmp cmp) {
    ok_ms_cmp prev = g_qsort_ms_cmp;
    g_qsort_ms_cmp = cmp;
    qsort(base, nmemb, size, ok_qsort_sysv_tramp);
    g_qsort_ms_cmp = prev;
}

OK_MS_ABI void* __s3_imp_619(size_t sz) { return malloc(sz); }
OK_MS_ABI int   __s3_imp_620(const char* s) { return atoi(s); }
OK_MS_ABI long  __s3_imp_621(const char* s, char** endp, int base) { return strtol(s, endp, base); }

// ============================================================================
// 7. vcruntime140.dll (14 IAT slots: __s3_imp_524..537)
// ============================================================================
OK_MS_ABI int   __s3_imp_524(void) { fprintf(stderr, "[linux-main] _purecall\n"); abort(); return 0; }
OK_MS_ABI void  __s3_imp_525(void) { abort(); } // __std_terminate
OK_MS_ABI void* __s3_imp_526(void* d, int c, size_t n) { return memset(d, c, n); }
OK_MS_ABI int   __s3_imp_527(const void* a, const void* b, size_t n) { return memcmp(a, b, n); }
OK_MS_ABI void  __s3_imp_528(void*, void*) { OK_STUB_ONCE("_CxxThrowException"); abort(); }
OK_MS_ABI void* __s3_imp_529(void* d, const void* s, size_t n) { return memcpy(d, s, n); }
OK_MS_ABI void* __s3_imp_530(void* d, const void* s, size_t n) { return memmove(d, s, n); }
OK_MS_ABI char* __s3_imp_531(const char* s, int c) { return (char*)strrchr(s, c); }
OK_MS_ABI char* __s3_imp_532(const char* s, int c) { return (char*)strchr(s, c); }
OK_MS_ABI int   __s3_imp_533(void*, void*, void*, void*) { OK_STUB_ONCE("__C_specific_handler"); return 1; }
OK_MS_ABI char* __s3_imp_534(const char* h, const char* n) { return strstr(h, n); }
OK_MS_ABI BOOL  __s3_imp_535(void* cs, DWORD, DWORD) { return (cs && ok_mutex_init(cs, true)) ? TRUE : FALSE; }
OK_MS_ABI void  __s3_imp_536(void*) { /* __std_type_info_destroy_list: no-op on Linux */ }
OK_MS_ABI int   __s3_imp_537(void*, void*, void*, void*) { OK_STUB_ONCE("__CxxFrameHandler3"); return 1; }

// ============================================================================
// 8. msvcp140.dll (24 IAT slots: __s3_imp_500..523)
// ============================================================================
OK_MS_ABI void    __s3_imp_500(void* m) { if (m) pthread_mutex_destroy(m); }
OK_MS_ABI int64_t __s3_imp_501(const void*) { return 0; } // ios_base::width()
OK_MS_ABI int     __s3_imp_502(const void*) { return 0; } // ios_base::flags()
OK_MS_ABI uint8_t __s3_imp_503(const void*) { return 1; } // ios_base::good()
OK_MS_ABI int     __s3_imp_504(const void*) { return 0; } // ios_base::rdstate()
OK_MS_ABI int     __s3_imp_505(void*, char c) { return fwrite(&c, 1, 1, stderr) == 1 ? (unsigned char)c : -1; }
OK_MS_ABI void    __s3_imp_506(void) { std::_Xbad_alloc(); }
OK_MS_ABI void    __s3_imp_507(const char* m) { std::_Xlength_error(m); }
OK_MS_ABI void    __s3_imp_508(void) { fprintf(stderr, "[linux-main] std::_Xbad_function_call\n"); abort(); }
OK_MS_ABI void    __s3_imp_509(void* m, int type) { if (m) ok_mutex_init(m, (type & 0x100 /* _Mtx_recursive */) != 0); }
OK_MS_ABI int     __s3_imp_510(void* m) { return m ? pthread_mutex_lock(m) : 0; }
OK_MS_ABI int     __s3_imp_511(void* m) { return m ? pthread_mutex_unlock(m) : 0; }
OK_MS_ABI void    __s3_imp_512(int e) { fprintf(stderr, "[linux-main] std::_Throw_C_error(%d)\n", e); abort(); }
OK_MS_ABI void    __s3_imp_513(const char* m) { fprintf(stderr, "[linux-main] std::_Xout_of_range: %s\n", m ? m : ""); abort(); }
OK_MS_ABI uint8_t __s3_imp_514(void) { return 0; } // std::uncaught_exception()
uint64_t __s3_imp_515[16] = {}; // std::cerr data slot
OK_MS_ABI void*   __s3_imp_516(const void*) { return nullptr; } // basic_ios::tie()
OK_MS_ABI void    __s3_imp_517(void*) {} // basic_ostream::_Osfx()
OK_MS_ABI void*   __s3_imp_518(void* self) { return self; } // basic_ostream::flush()
OK_MS_ABI void    __s3_imp_519(void*, int, uint8_t) {} // basic_ios::setstate()
OK_MS_ABI void*   __s3_imp_520(const void*) { return &__s3_imp_515[0]; } // basic_ios::rdbuf()
OK_MS_ABI char    __s3_imp_521(const void*) { return ' '; } // basic_ios::fill()
OK_MS_ABI int64_t __s3_imp_522(void*, const char* s, int64_t n) { return (s && n > 0) ? (int64_t)fwrite(s, 1, (size_t)n, stderr) : 0; }
OK_MS_ABI int64_t __s3_imp_523(void*, int64_t) { return 0; } // ios_base::width(new)

// ============================================================================
// 9. kernel32.dll (65 IAT slots: __s3_imp_425..489)
// ============================================================================
// File handles are tagged pointers ((uintptr_t)(fd + 0x10000) | 1) so CloseHandle
// distinguishes POSIX fds cleanly from stub event/thread handles.
static inline HANDLE ok_fd_to_handle(int fd) { return (fd < 0) ? INVALID_HANDLE_VALUE : (HANDLE)(((uintptr_t)(fd + 0x10000) << 1) | 1u); }
#if defined(OPENKAMI_MSABI_ELF)
// The game image has one Win32 layer: file handles come from the kernel's CreateFile (linux_kernel_win32.cpp), and
// the bridges below that remain (GetFileSize, FlushFileBuffers, ...) take the descriptor from there.
extern "C" int ok_kernel_handle_fd(HANDLE h);
static inline int ok_handle_to_fd(HANDLE h) { return ok_kernel_handle_fd(h); }
#else
static inline int ok_handle_to_fd(HANDLE h) {
    uintptr_t v = (uintptr_t)h;
    if (!h || h == INVALID_HANDLE_VALUE || !(v & 1u)) return -1;
    return (int)((v >> 1) - 0x10000);
}
#endif

OK_MS_ABI BOOL  __s3_imp_425(HANDLE h) { return FindClose(h); }
OK_MS_ABI void  __s3_imp_426(LPCSTR s) { if (s) fprintf(stderr, "%s", s); } // OutputDebugStringA
OK_MS_ABI void  __s3_imp_427(void* p)  { if (p) memset(p, 0, 16); } // InitializeSListHead
OK_MS_ABI BOOL  __s3_imp_428(HMODULE)  { return TRUE; } // DisableThreadLibraryCalls
OK_MS_ABI void  __s3_imp_429(FILETIME* ft) {
    if (!ft) return;
    struct ok_timespec ts = {0, 0};
    clock_gettime(0 /* CLOCK_REALTIME */, &ts);
    uint64_t t = (uint64_t)(ts.tv_sec + 11644473600LL) * 10000000ULL + (uint64_t)(ts.tv_nsec / 100);
    ft->dwLowDateTime = (DWORD)(t & 0xFFFFFFFFu);
    ft->dwHighDateTime = (DWORD)(t >> 32);
}
OK_MS_ABI DWORD __s3_imp_430(void) { return (DWORD)getpid(); }
OK_MS_ABI void  __s3_imp_431(void* si) { if (si) memset(si, 0, 104); } // GetStartupInfoW
OK_MS_ABI BOOL  __s3_imp_432(void) { return FALSE; } // IsDebuggerPresent
OK_MS_ABI BOOL  __s3_imp_433(DWORD f) { return (f == 6 || f == 10 || f == 13) ? TRUE : FALSE; } // SSE/SSE2/SSE3
OK_MS_ABI BOOL  __s3_imp_434(HANDLE, UINT code) { _exit((int)code); return TRUE; }
OK_MS_ABI void* __s3_imp_435(void*) { return nullptr; } // SetUnhandledExceptionFilter
OK_MS_ABI LONG  __s3_imp_436(void*) { OK_STUB_ONCE("UnhandledExceptionFilter"); return 0; }
OK_MS_ABI void* __s3_imp_437(DWORD, uint64_t, uint64_t, void*, void*, void**, uint64_t*, void*) { OK_STUB_ONCE("RtlVirtualUnwind"); return nullptr; }
OK_MS_ABI void* __s3_imp_438(uint64_t, uint64_t*, void*) { OK_STUB_ONCE("RtlLookupFunctionEntry"); return nullptr; }
OK_MS_ABI void  __s3_imp_439(void* ctx) { OK_STUB_ONCE("RtlCaptureContext"); if (ctx) memset(ctx, 0, 64); }
OK_MS_ABI void* __s3_imp_440(HMODULE, LPCSTR nm) { OK_STUB_ONCE("GetProcAddress"); (void)nm; return nullptr; }
OK_MS_ABI HMODULE __s3_imp_441(LPCWSTR) { OK_STUB_ONCE("GetModuleHandleW"); return nullptr; }
OK_MS_ABI HANDLE __s3_imp_442(void*, BOOL, BOOL, LPCWSTR) { OK_STUB_ONCE("CreateEventW"); return (HANDLE)(uintptr_t)0x2000; }
OK_MS_ABI DWORD  __s3_imp_443(HANDLE, DWORD, BOOL) { OK_STUB_ONCE("WaitForSingleObjectEx"); return 0; }
OK_MS_ABI HANDLE __s3_imp_444(LPCSTR p, WIN32_FIND_DATAA* fd) { return FindFirstFileA(p, fd); }
OK_MS_ABI BOOL   __s3_imp_445(HANDLE h, WIN32_FIND_DATAA* fd) { return FindNextFileA(h, fd); }
OK_MS_ABI void   __s3_imp_446(DWORD ms) { usleep(ms * 1000u); }
OK_MS_ABI HANDLE __s3_imp_447(void) { return (HANDLE)(uintptr_t)-2; } // GetCurrentThread
OK_MS_ABI DWORD  __s3_imp_448(HANDLE, DWORD) { return 0; } // SetThreadIdealProcessor
OK_MS_ABI BOOL   __s3_imp_449(LARGE_INTEGER* out) {
    if (!out) return FALSE;
    struct ok_timespec ts = {0, 0};
    clock_gettime(1 /* CLOCK_MONOTONIC */, &ts);
    out->QuadPart = ts.tv_sec * 1000000000LL + ts.tv_nsec;
    return TRUE;
}
OK_MS_ABI BOOL   __s3_imp_450(LARGE_INTEGER* out) { if (out) out->QuadPart = 1000000000LL; return TRUE; }
OK_MS_ABI DWORD  __s3_imp_451(void) {
    struct ok_timespec ts = {0, 0};
    clock_gettime(1 /* CLOCK_MONOTONIC */, &ts);
    return (DWORD)(ts.tv_sec * 1000LL + ts.tv_nsec / 1000000LL);
}
OK_MS_ABI void  __s3_imp_452(CRITICAL_SECTION* cs) { if (cs) ok_mutex_init(cs, true); }
OK_MS_ABI void  __s3_imp_453(CRITICAL_SECTION* cs) { if (cs) pthread_mutex_lock(cs); }
OK_MS_ABI void  __s3_imp_454(CRITICAL_SECTION* cs) { if (cs) pthread_mutex_unlock(cs); }
OK_MS_ABI void  __s3_imp_455(CRITICAL_SECTION* cs) { if (cs) pthread_mutex_destroy(cs); }
OK_MS_ABI DWORD __s3_imp_456(void) { return (DWORD)(uintptr_t)pthread_self(); }
OK_MS_ABI BOOL  __s3_imp_457(HANDLE h) {
    int fd = ok_handle_to_fd(h);
    if (fd >= 0) return close(fd) == 0 ? TRUE : FALSE;
    return TRUE;
}
OK_MS_ABI DWORD  __s3_imp_458(HANDLE, DWORD) { OK_STUB_ONCE("WaitForSingleObject"); return 0; }
OK_MS_ABI HANDLE __s3_imp_459(void) { return (HANDLE)(uintptr_t)-1; } // GetCurrentProcess
OK_MS_ABI BOOL   __s3_imp_460(HANDLE, int) { return TRUE; } // SetThreadPriority
OK_MS_ABI int    __s3_imp_461(HANDLE) { return 0; } // GetThreadPriority
OK_MS_ABI BOOL   __s3_imp_462(HANDLE, ULONG_PTR* pm, ULONG_PTR* sm) { if (pm) *pm = 0xFF; if (sm) *sm = 0xFF; return TRUE; }
OK_MS_ABI ULONG_PTR __s3_imp_463(HANDLE, ULONG_PTR m) { return m ? m : 1; }
OK_MS_ABI BOOL   __s3_imp_464(HANDLE) { OK_STUB_ONCE("SetEvent"); return TRUE; }
OK_MS_ABI BOOL   __s3_imp_465(HANDLE) { OK_STUB_ONCE("ResetEvent"); return TRUE; }
OK_MS_ABI HANDLE __s3_imp_466(void*, BOOL, BOOL, LPCSTR) { OK_STUB_ONCE("CreateEventA"); return (HANDLE)(uintptr_t)0x2000; }
OK_MS_ABI BOOL   __s3_imp_467(LPCSTR p, LPSECURITY_ATTRIBUTES sa) { return CreateDirectoryA(p, sa); }
OK_MS_ABI BOOL   __s3_imp_468(LPCWSTR wp, LPSECURITY_ATTRIBUTES sa) {
    char p[1024];
    ok_utf16_to_utf8((const uint16_t*)wp, p, sizeof(p));
    return CreateDirectoryA(p, sa);
}
static HANDLE ok_create_file_utf8(const char* path, DWORD access_mask, DWORD disp) {
    int flags = 0;
    if ((access_mask & 0x40000000u) && (access_mask & 0x80000000u)) flags = 2 /* O_RDWR */;
    else if (access_mask & 0x40000000u) flags = 1 /* O_WRONLY */;
    else flags = 0 /* O_RDONLY */;
    if (disp == 2 /* CREATE_ALWAYS */) flags |= 0100 | 01000; // O_CREAT|O_TRUNC
    else if (disp == 4 /* OPEN_ALWAYS */) flags |= 0100;
    else if (disp == 1 /* CREATE_NEW */) flags |= 0100 | 0200;
    else if (disp == 5 /* TRUNCATE_EXISTING */) flags |= 01000;
    int fd = open(path, flags, 0644);
    if (fd < 0) { g_last_error = 2; return INVALID_HANDLE_VALUE; }
    return ok_fd_to_handle(fd);
}
OK_MS_ABI HANDLE __s3_imp_469(LPCSTR lp, DWORD acc, DWORD, LPSECURITY_ATTRIBUTES, DWORD disp, DWORD, HANDLE) {
    char p[1024];
    ok_norm_path(lp, p, sizeof(p));
    return ok_create_file_utf8(p, acc, disp);
}
OK_MS_ABI HANDLE __s3_imp_470(LPCWSTR wp, DWORD acc, DWORD, LPSECURITY_ATTRIBUTES, DWORD disp, DWORD, HANDLE) {
    char p[1024];
    ok_utf16_to_utf8((const uint16_t*)wp, p, sizeof(p));
    return ok_create_file_utf8(p, acc, disp);
}
OK_MS_ABI BOOL  __s3_imp_471(LPCSTR p) { return DeleteFileA(p); }
OK_MS_ABI BOOL  __s3_imp_472(LPCWSTR wp) {
    char p[1024];
    ok_utf16_to_utf8((const uint16_t*)wp, p, sizeof(p));
    return DeleteFileA(p);
}
OK_MS_ABI BOOL  __s3_imp_473(HANDLE h) { int fd = ok_handle_to_fd(h); return (fd >= 0 && fsync(fd) == 0) ? TRUE : FALSE; }
OK_MS_ABI DWORD __s3_imp_474(LPCSTR p) { return GetFileAttributesA(p); }
OK_MS_ABI DWORD __s3_imp_475(LPCWSTR wp) {
    char p[1024];
    ok_utf16_to_utf8((const uint16_t*)wp, p, sizeof(p));
    return GetFileAttributesA(p);
}
OK_MS_ABI DWORD __s3_imp_476(HANDLE h, LPDWORD hi) {
    int fd = ok_handle_to_fd(h);
    if (fd < 0) return 0xFFFFFFFFu;
    alignas(8) unsigned char st[144];
    if (ok_libc_fstat(fd, st) != 0) return 0xFFFFFFFFu;
    int64_t end;
    memcpy(&end, st + 48, 8);
    if (hi) *hi = (DWORD)((uint64_t)end >> 32);
    return (DWORD)(end & 0xFFFFFFFFu);
}
OK_MS_ABI BOOL __s3_imp_477(HANDLE h, LPVOID buf, DWORD n, LPDWORD got, LPOVERLAPPED) {
    int fd = ok_handle_to_fd(h);
    if (fd < 0) return FALSE;
    int64_t r = read(fd, buf, n);
    if (r < 0) return FALSE;
    if (got) *got = (DWORD)r;
    return TRUE;
}
OK_MS_ABI BOOL __s3_imp_478(HANDLE h) {
    int fd = ok_handle_to_fd(h);
    if (fd < 0) return FALSE;
    int64_t cur = lseek(fd, 0, 1);
    return (cur >= 0 && ftruncate(fd, cur) == 0) ? TRUE : FALSE;
}
OK_MS_ABI DWORD __s3_imp_479(HANDLE h, LONG lo, PLONG hi, DWORD method) {
    int fd = ok_handle_to_fd(h);
    if (fd < 0) return 0xFFFFFFFFu;
    int64_t off = hi ? (((int64_t)*hi << 32) | (uint32_t)lo) : (int64_t)lo;
    int64_t r = lseek(fd, off, (int)method);
    if (r < 0) return 0xFFFFFFFFu;
    if (hi) *hi = (LONG)((uint64_t)r >> 32);
    return (DWORD)(r & 0xFFFFFFFFu);
}
OK_MS_ABI BOOL __s3_imp_480(HANDLE h, LPCVOID buf, DWORD n, LPDWORD written, LPOVERLAPPED) {
    int fd = ok_handle_to_fd(h);
    if (fd < 0) return FALSE;
    int64_t r = write(fd, buf, n);
    if (r < 0) return FALSE;
    if (written) *written = (DWORD)r;
    return TRUE;
}
OK_MS_ABI DWORD __s3_imp_481(void) { return g_last_error; }
OK_MS_ABI BOOL  __s3_imp_482(LPCSTR a, LPCSTR b) { return MoveFileA(a, b); }
OK_MS_ABI BOOL  __s3_imp_483(LPCWSTR wa, LPCWSTR wb) {
    char a[1024], b[1024];
    ok_utf16_to_utf8((const uint16_t*)wa, a, sizeof(a));
    ok_utf16_to_utf8((const uint16_t*)wb, b, sizeof(b));
    return MoveFileA(a, b);
}
OK_MS_ABI int __s3_imp_484(UINT, DWORD, LPCSTR src, int slen, LPWSTR dst, int dlen) {
    if (!src) return 0;
    size_t n = (slen < 0) ? (strlen(src) + 1) : (size_t)slen;
    if (dlen == 0) return (int)n;
    size_t k = (n < (size_t)dlen) ? n : (size_t)dlen;
    uint16_t* out = (uint16_t*)dst;
    for (size_t i = 0; i < k; ++i) out[i] = (uint8_t)src[i];
    return (int)k;
}
// 485 MapViewOfFile, 486 UnmapViewOfFile, 487 CreateFileMappingA: the image's Win32 layer (mmap,
// src/linux/kernel/linux_kernel_win32.cpp) defines them; the slots bind there by name.
OK_MS_ABI void   __s3_imp_488(void* si) {
    if (!si) return;
    memset(si, 0, 48);
    ((uint32_t*)si)[1] = 4096; // dwPageSize
    ((uint32_t*)si)[8] = 4;    // dwNumberOfProcessors
    ((uint32_t*)si)[10] = 65536; // dwAllocationGranularity
}
OK_MS_ABI BOOL __s3_imp_489(HANDLE, LPDWORD code) { OK_STUB_ONCE("GetExitCodeThread"); if (code) *code = 0; return TRUE; }

// ============================================================================
// 10. 6 unemitted inline MSVC STL / hxPadAssign stubs from Item 1a
// ============================================================================
OK_MS_ABI void* __s3_fn_180131bb0(void* self) { OK_STUB_ONCE("std::ostream::sentry::~sentry"); return self; }
OK_MS_ABI void* __s3_fn_180131c80(void* self) { OK_STUB_ONCE("std::ostream::_Sentry_base::~_Sentry_base"); return self; }
OK_MS_ABI void  __s3_fn_180131f50(void*)      {} // hx::hxPadAssign::~hxPadAssign (trivial)
OK_MS_ABI void* __s3_fn_180132320(void* self, unsigned flags) { if (flags & 1) free(self); return self; }
OK_MS_ABI void  __s3_fn_18018b020(void*)      { OK_STUB_ONCE("std::string::~basic_string"); }

} // extern "C"

namespace ext {
void FUN_18018b450() {
    OK_STUB_ONCE("std::string::assign(const char*, size_t)");
}
} // namespace ext
