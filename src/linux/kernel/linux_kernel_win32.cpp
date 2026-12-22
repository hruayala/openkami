// SPDX-License-Identifier: GPL-3.0-or-later
// Stage N7 (Item 1): Native Linux POSIX/pthread/SDL3 implementation of the Win32 APIs and
// gpu11::detail hooks used by libflower_kernel.so.
// Compiled ONLY for x86_64 Linux ELF (never built on Windows).
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include <SDL3/SDL.h>

#include "linux_win_types.h"
#include "kernelport/sdl_input.h"
#include "wk/OS.h"

// Explicit export of inline singleton accessor referenced by libmain.so IAT.
namespace hx {
template class KERNEL_API SingletonObject<wk::OSThreadCloseManager>;
}

// Minimal x86_64 Linux glibc/POSIX declarations (ABI-exact, works both with tools/linux_sysroot
// cross-compilation on Windows and native glibc headers on Ubuntu).
extern "C" {
struct ok_timespec { int64_t tv_sec; int64_t tv_nsec; };
struct ok_tm {
    int tm_sec, tm_min, tm_hour, tm_mday, tm_mon, tm_year, tm_wday, tm_yday, tm_isdst;
    int64_t tm_gmtoff; const char* tm_zone;  // long in LP64 glibc
};
struct ok_dirent { uint64_t d_ino; int64_t d_off; uint16_t d_reclen; uint8_t d_type; char d_name[256]; };

OK_LIBC int open(const char* path, int oflag, ...);
OK_LIBC int close(int fd);
OK_LIBC int64_t read(int fd, void* buf, size_t count);
OK_LIBC int64_t write(int fd, const void* buf, size_t count);
OK_LIBC int64_t lseek(int fd, int64_t offset, int whence);
OK_LIBC int ftruncate(int fd, int64_t length);
OK_LIBC int fsync(int fd);
OK_LIBC int dup(int fd);
OK_LIBC int access(const char* path, int mode);
OK_LIBC int mkdir(const char* path, uint32_t mode);
OK_LIBC int rmdir(const char* path);
OK_LIBC int unlink(const char* path);
OK_LIBC int rename(const char* oldpath, const char* newpath);
OK_LIBC int64_t readlink(const char* path, char* buf, size_t bufsiz);
OK_LIBC void* opendir(const char* name);
OK_LIBC struct ok_dirent* readdir(void* dirp);
OK_LIBC int closedir(void* dirp);
char* getenv(const char* name);
OK_LIBC int usleep(uint32_t usec);
OK_LIBC int sched_yield(void);
OK_LIBC int clock_gettime(int clk_id, struct ok_timespec* tp);
OK_LIBC struct ok_tm* gmtime_r(const int64_t* timer, struct ok_tm* result);
OK_LIBC struct ok_tm* localtime_r(const int64_t* timer, struct ok_tm* result);
OK_LIBC int64_t timegm(struct ok_tm* tm);
OK_LIBC void* mmap(void* addr, size_t length, int prot, int flags, int fd, int64_t offset);
OK_LIBC int munmap(void* addr, size_t length);
// stat(2) into a raw buffer (struct stat on x86-64 glibc: 144 bytes; st_size at 48, st_atim 72, st_mtim 88, st_ctim
// 104), under its own name so no <sys/stat.h> declaration can conflict.
OK_LIBC int ok_libc_stat(const char* path, void* buf) __asm__("stat");
OK_LIBC int ok_libc_fstat(int fd, void* buf) __asm__("fstat");
OK_LIBC int64_t sysconf(int name);  // long in LP64 glibc
OK_LIBC int getpid(void);

typedef uint64_t ok_pthread_t;  // unsigned long in LP64 glibc
struct ok_pthread_mutex_t { alignas(8) unsigned char opaque[40]; };
struct ok_pthread_mutexattr_t { alignas(4) unsigned char opaque[4]; };
struct ok_pthread_cond_t { alignas(8) unsigned char opaque[48]; };
OK_LIBC int pthread_mutexattr_init(ok_pthread_mutexattr_t*);
OK_LIBC int pthread_mutexattr_settype(ok_pthread_mutexattr_t*, int);
OK_LIBC int pthread_mutexattr_destroy(ok_pthread_mutexattr_t*);
OK_LIBC int pthread_mutex_init(ok_pthread_mutex_t*, const ok_pthread_mutexattr_t*);
OK_LIBC int pthread_mutex_destroy(ok_pthread_mutex_t*);
OK_LIBC int pthread_mutex_lock(ok_pthread_mutex_t*);
OK_LIBC int pthread_mutex_unlock(ok_pthread_mutex_t*);
OK_LIBC int pthread_cond_init(ok_pthread_cond_t*, const void*);
OK_LIBC int pthread_cond_destroy(ok_pthread_cond_t*);
OK_LIBC int pthread_cond_wait(ok_pthread_cond_t*, ok_pthread_mutex_t*);
OK_LIBC int pthread_cond_timedwait(ok_pthread_cond_t*, ok_pthread_mutex_t*, const struct ok_timespec*);
OK_LIBC int pthread_cond_signal(ok_pthread_cond_t*);
OK_LIBC int pthread_cond_broadcast(ok_pthread_cond_t*);
OK_LIBC int pthread_create(ok_pthread_t*, const void*, void* (OK_LIBC*)(void*), void*);
OK_LIBC int pthread_join(ok_pthread_t, void**);
OK_LIBC int pthread_detach(ok_pthread_t);
OK_LIBC ok_pthread_t pthread_self(void);
OK_LIBC void pthread_exit(void*);
}

// Linux constants (x86_64)
static constexpr int OK_O_RDONLY = 0;
static constexpr int OK_O_WRONLY = 1;
static constexpr int OK_O_RDWR = 2;
static constexpr int OK_O_CREAT = 0100;
static constexpr int OK_O_EXCL = 0200;
static constexpr int OK_O_TRUNC = 01000;
static constexpr int OK_SEEK_SET = 0;
static constexpr int OK_SEEK_CUR = 1;
static constexpr int OK_SEEK_END = 2;
static constexpr int OK_CLOCK_REALTIME = 0;
static constexpr int OK_CLOCK_MONOTONIC = 1;
static constexpr int OK_PROT_NONE = 0;
static constexpr int OK_PROT_READ = 1;
static constexpr int OK_PROT_WRITE = 2;
static constexpr int OK_PROT_EXEC = 4;
static constexpr int OK_MAP_PRIVATE = 0x02;
static constexpr int OK_MAP_ANONYMOUS = 0x20;
static constexpr int OK_PTHREAD_MUTEX_RECURSIVE = 1;
static constexpr int OK_SC_NPROCESSORS_ONLN = 84;
static constexpr int OK_SC_PAGESIZE = 30;
static constexpr int OK_ETIMEDOUT = 110;

// ---- gpu11::detail Linux hooks (replaces gpu11_win32.cpp) ---------------------------------------
namespace gpu11 {
namespace detail {
double frameLengthHint() { return 0.0; }
#if !defined(OPENKAMI_MSABI_ELF)  // the game image links port/src/gpu11/gpu11_win32.cpp, which has them
void watchExitWindow(void*) {}
void unfrontForeignWindow(void*) {}
#endif
} // namespace detail
} // namespace gpu11

// ---- Helpers ------------------------------------------------------------------------------------
static thread_local DWORD t_lastError = 0;

static void norm_path(const char* in, char* out, size_t outsz) {
    if (!in || !out || !outsz) return;
    size_t i = 0;
    for (; in[i] && i + 1 < outsz; ++i) {
        out[i] = (in[i] == '\\') ? '/' : in[i];
    }
    out[i] = '\0';
}

static size_t utf16_to_utf8(const wchar_t* src, int cch, char* dst, size_t dstsz) {
    if (!src) return 0;
    size_t out = 0;
    for (int i = 0; (cch < 0 ? src[i] != 0 : i < cch); ++i) {
        uint32_t cp = (uint16_t)src[i];
        if (cp < 0x80) {
            if (dst && out + 1 < dstsz) dst[out] = (char)cp;
            ++out;
        } else if (cp < 0x800) {
            if (dst && out + 2 < dstsz) {
                dst[out] = (char)(0xC0 | (cp >> 6));
                dst[out + 1] = (char)(0x80 | (cp & 0x3F));
            }
            out += 2;
        } else {
            if (dst && out + 3 < dstsz) {
                dst[out] = (char)(0xE0 | (cp >> 12));
                dst[out + 1] = (char)(0x80 | ((cp >> 6) & 0x3F));
                dst[out + 2] = (char)(0x80 | (cp & 0x3F));
            }
            out += 3;
        }
    }
    if (dst && dstsz) dst[out < dstsz ? out : dstsz - 1] = '\0';
    return out;
}

static size_t utf8_to_utf16(const char* src, int cb, wchar_t* dst, size_t dstsz) {
    if (!src) return 0;
    size_t out = 0;
    for (int i = 0; (cb < 0 ? src[i] != '\0' : i < cb); ) {
        unsigned char c = (unsigned char)src[i];
        uint32_t cp = c;
        int adv = 1;
        if ((c & 0xE0) == 0xC0 && src[i + 1]) {
            cp = ((c & 0x1F) << 6) | ((unsigned char)src[i + 1] & 0x3F);
            adv = 2;
        } else if ((c & 0xF0) == 0xE0 && src[i + 1] && src[i + 2]) {
            cp = ((c & 0x0F) << 12) | (((unsigned char)src[i + 1] & 0x3F) << 6) | ((unsigned char)src[i + 2] & 0x3F);
            adv = 3;
        }
        i += adv;
        if (dst && out + 1 < dstsz) dst[out] = (wchar_t)(cp & 0xFFFF);
        ++out;
    }
    if (dst && dstsz) dst[out < dstsz ? out : dstsz - 1] = 0;
    return out;
}

// ---- Kernel Handle Table (Files, Events, Semaphores, Threads) -----------------------------------
enum OkHandleKind { OK_H_FILE = 1, OK_H_EVENT = 2, OK_H_SEMAPHORE = 3, OK_H_THREAD = 4, OK_H_MAPPING = 5 };

struct OkHandle {
    uint32_t magic;
    OkHandleKind kind;
    int fd;
    ok_pthread_mutex_t mtx;
    ok_pthread_cond_t cv;
    bool manualReset;
    bool signaled;
    LONG semCount;
    LONG semMax;
    ok_pthread_t tid;
    bool threadJoined;
    bool threadSuspended;
    unsigned (*threadFn)(void*);
    void* threadArg;
    DWORD exitCode;
    int64_t mapSize;    // OK_H_MAPPING: the mapping's size (fd: a duplicate of the file's descriptor, or -1)
    bool mapWritable;
};

static constexpr uint32_t OK_HANDLE_MAGIC = 0x4F4B4844u;

static OkHandle* to_ok_handle(HANDLE h) {
    if (!h || h == INVALID_HANDLE_VALUE) return nullptr;
    OkHandle* oh = reinterpret_cast<OkHandle*>(h);
    return (oh->magic == OK_HANDLE_MAGIC) ? oh : nullptr;
}

// Thread entry from pthread_create: System V (OK_LIBC); it calls the thread function in the game's convention.
#if defined(OPENKAMI_MSABI_ELF)
extern "C" void ok_game_thread_attach(void);  // src/linux/ms_dll_attach.cpp: TEB (gs) and TLS for the original's code
#endif
// _endthreadex returns here (Windows ends the thread without running its frames' destructors; neither does this),
// so the thread's handle is signaled and its exit code kept, as for a thread function that returns.
static thread_local void* t_ok_exit_jmp[5];
static thread_local bool t_ok_in_thread;
static thread_local unsigned t_ok_exit_code;

static OK_LIBC void* ok_thread_trampoline(void* arg) {
#if defined(OPENKAMI_MSABI_ELF)
    ok_game_thread_attach();
#endif
    OkHandle* oh = reinterpret_cast<OkHandle*>(arg);
    pthread_mutex_lock(&oh->mtx);
    while (oh->threadSuspended) {
        pthread_cond_wait(&oh->cv, &oh->mtx);
    }
    pthread_mutex_unlock(&oh->mtx);
    unsigned rc;
    t_ok_in_thread = true;
    if (__builtin_setjmp(t_ok_exit_jmp) == 0)
        rc = oh->threadFn ? oh->threadFn(oh->threadArg) : 0;
    else
        rc = t_ok_exit_code;
    t_ok_in_thread = false;
    pthread_mutex_lock(&oh->mtx);
    oh->exitCode = rc;
    oh->signaled = true;
    pthread_cond_broadcast(&oh->cv);
    pthread_mutex_unlock(&oh->mtx);
    return nullptr;
}

static bool wildcard_match(const char* pat, const char* str) {
    while (*pat) {
        if (*pat == '*') {
            ++pat;
            if (!*pat) return true;
            for (; *str; ++str) if (wildcard_match(pat, str)) return true;
            return false;
        }
        if (*pat == '?' || *pat == *str) {
            if (!*str) return false;
            ++pat; ++str;
        } else {
            return false;
        }
    }
    return *str == '\0';
}

struct OkFindHandle {
    uint32_t magic;
    void* dirp;
    char dirPath[1024];
    char pattern[260];
};
static constexpr uint32_t OK_FIND_MAGIC = 0x4F4B464Eu;

// ---- Win32 Implementations ----------------------------------------------------------------------
extern "C" {

DWORD GetLastError(void) { return t_lastError; }
void SetLastError(DWORD dwErrCode) { t_lastError = dwErrCode; }

void InitializeCriticalSection(LPCRITICAL_SECTION cs) {
    if (!cs) return;
    ok_pthread_mutexattr_t attr;
    pthread_mutexattr_init(&attr);
    pthread_mutexattr_settype(&attr, OK_PTHREAD_MUTEX_RECURSIVE);
    pthread_mutex_init(reinterpret_cast<ok_pthread_mutex_t*>(cs->opaque), &attr);
    pthread_mutexattr_destroy(&attr);
}
void DeleteCriticalSection(LPCRITICAL_SECTION cs) {
    if (!cs) return;
    pthread_mutex_destroy(reinterpret_cast<ok_pthread_mutex_t*>(cs->opaque));
}
void EnterCriticalSection(LPCRITICAL_SECTION cs) {
    if (!cs) return;
    pthread_mutex_lock(reinterpret_cast<ok_pthread_mutex_t*>(cs->opaque));
}
void LeaveCriticalSection(LPCRITICAL_SECTION cs) {
    if (!cs) return;
    pthread_mutex_unlock(reinterpret_cast<ok_pthread_mutex_t*>(cs->opaque));
}

HANDLE CreateEventW(LPSECURITY_ATTRIBUTES, BOOL bManualReset, BOOL bInitialState, LPCWSTR) {
    OkHandle* oh = (OkHandle*)calloc(1, sizeof(OkHandle));
    if (!oh) return nullptr;
    oh->magic = OK_HANDLE_MAGIC;
    oh->kind = OK_H_EVENT;
    oh->manualReset = bManualReset != 0;
    oh->signaled = bInitialState != 0;
    pthread_mutex_init(&oh->mtx, nullptr);
    pthread_cond_init(&oh->cv, nullptr);
    return (HANDLE)oh;
}

BOOL SetEvent(HANDLE hEvent) {
    OkHandle* oh = to_ok_handle(hEvent);
    if (!oh || oh->kind != OK_H_EVENT) return FALSE;
    pthread_mutex_lock(&oh->mtx);
    oh->signaled = true;
    if (oh->manualReset) pthread_cond_broadcast(&oh->cv);
    else pthread_cond_signal(&oh->cv);
    pthread_mutex_unlock(&oh->mtx);
    return TRUE;
}

BOOL ResetEvent(HANDLE hEvent) {
    OkHandle* oh = to_ok_handle(hEvent);
    if (!oh || oh->kind != OK_H_EVENT) return FALSE;
    pthread_mutex_lock(&oh->mtx);
    oh->signaled = false;
    pthread_mutex_unlock(&oh->mtx);
    return TRUE;
}

HANDLE CreateEventA(LPSECURITY_ATTRIBUTES sa, BOOL bManualReset, BOOL bInitialState, LPCSTR) {
    return CreateEventW(sa, bManualReset, bInitialState, nullptr);  // names are unused (no cross-process events)
}

BOOL GetExitCodeThread(HANDLE hThread, LPDWORD lpExitCode) {
    OkHandle* oh = to_ok_handle(hThread);
    if (!oh || oh->kind != OK_H_THREAD || !lpExitCode) return FALSE;
    pthread_mutex_lock(&oh->mtx);
    *lpExitCode = oh->signaled ? oh->exitCode : 259;  // STILL_ACTIVE
    pthread_mutex_unlock(&oh->mtx);
    return TRUE;
}

HANDLE CreateSemaphoreA(LPSECURITY_ATTRIBUTES, LONG lInitialCount, LONG lMaximumCount, LPCSTR) {
    OkHandle* oh = (OkHandle*)calloc(1, sizeof(OkHandle));
    if (!oh) return nullptr;
    oh->magic = OK_HANDLE_MAGIC;
    oh->kind = OK_H_SEMAPHORE;
    oh->semCount = lInitialCount;
    oh->semMax = lMaximumCount;
    pthread_mutex_init(&oh->mtx, nullptr);
    pthread_cond_init(&oh->cv, nullptr);
    return (HANDLE)oh;
}

BOOL ReleaseSemaphore(HANDLE hSemaphore, LONG lReleaseCount, LPLONG lpPreviousCount) {
    OkHandle* oh = to_ok_handle(hSemaphore);
    if (!oh || oh->kind != OK_H_SEMAPHORE || lReleaseCount <= 0) return FALSE;
    pthread_mutex_lock(&oh->mtx);
    if (lpPreviousCount) *lpPreviousCount = oh->semCount;
    if (oh->semCount + lReleaseCount > oh->semMax) {
        pthread_mutex_unlock(&oh->mtx);
        return FALSE;
    }
    oh->semCount += lReleaseCount;
    pthread_cond_broadcast(&oh->cv);
    pthread_mutex_unlock(&oh->mtx);
    return TRUE;
}

DWORD WaitForSingleObjectEx(HANDLE hHandle, DWORD dwMilliseconds, BOOL) {
    OkHandle* oh = to_ok_handle(hHandle);
    if (!oh) return WAIT_FAILED;
    if (oh->kind == OK_H_FILE) return WAIT_OBJECT_0;

    pthread_mutex_lock(&oh->mtx);
    struct ok_timespec abs_ts{};
    if (dwMilliseconds != INFINITE) {
        clock_gettime(OK_CLOCK_REALTIME, &abs_ts);
        abs_ts.tv_sec += dwMilliseconds / 1000;
        abs_ts.tv_nsec += (int64_t)(dwMilliseconds % 1000) * 1000000LL;
        if (abs_ts.tv_nsec >= 1000000000LL) {
            abs_ts.tv_sec += 1;
            abs_ts.tv_nsec -= 1000000000LL;
        }
    }
    auto is_ready = [&]() -> bool {
        if (oh->kind == OK_H_EVENT || oh->kind == OK_H_THREAD) return oh->signaled;
        if (oh->kind == OK_H_SEMAPHORE) return oh->semCount > 0;
        return true;
    };
    int rc = 0;
    while (!is_ready()) {
        if (dwMilliseconds == 0) { rc = OK_ETIMEDOUT; break; }
        if (dwMilliseconds == INFINITE) rc = pthread_cond_wait(&oh->cv, &oh->mtx);
        else rc = pthread_cond_timedwait(&oh->cv, &oh->mtx, &abs_ts);
        if (rc == OK_ETIMEDOUT) break;
    }
    DWORD res = WAIT_TIMEOUT;
    if (is_ready()) {
        if (oh->kind == OK_H_EVENT && !oh->manualReset) oh->signaled = false;
        else if (oh->kind == OK_H_SEMAPHORE) oh->semCount -= 1;
        res = WAIT_OBJECT_0;
    }
    pthread_mutex_unlock(&oh->mtx);
    return res;
}

DWORD WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds) {
    return WaitForSingleObjectEx(hHandle, dwMilliseconds, FALSE);
}

BOOL CloseHandle(HANDLE hObject) {
    OkHandle* oh = to_ok_handle(hObject);
    if (!oh) return FALSE;
    oh->magic = 0;
    if (oh->kind == OK_H_FILE || oh->kind == OK_H_MAPPING) {
        if (oh->fd >= 0) close(oh->fd);
    } else {
        if (oh->kind == OK_H_THREAD && !oh->threadJoined) {
            pthread_detach(oh->tid);
        }
        pthread_cond_destroy(&oh->cv);
        pthread_mutex_destroy(&oh->mtx);
    }
    free(oh);
    return TRUE;
}

uintptr_t _beginthreadex(void*, unsigned, unsigned (*start_address)(void*), void* arglist, unsigned initflag, unsigned* thrdaddr) {
    OkHandle* oh = (OkHandle*)calloc(1, sizeof(OkHandle));
    if (!oh) return 0;
    oh->magic = OK_HANDLE_MAGIC;
    oh->kind = OK_H_THREAD;
    oh->threadFn = start_address;
    oh->threadArg = arglist;
    oh->threadSuspended = (initflag & CREATE_SUSPENDED) != 0;
    pthread_mutex_init(&oh->mtx, nullptr);
    pthread_cond_init(&oh->cv, nullptr);
    if (pthread_create(&oh->tid, nullptr, ok_thread_trampoline, oh) != 0) {
        pthread_cond_destroy(&oh->cv);
        pthread_mutex_destroy(&oh->mtx);
        free(oh);
        return 0;
    }
    if (thrdaddr) *thrdaddr = (unsigned)(oh->tid & 0xFFFFFFFFu);
    return (uintptr_t)oh;
}

void _endthreadex(unsigned retval) {
    if (t_ok_in_thread) {  // a thread of _beginthreadex: back to its trampoline, which signals the handle
        t_ok_exit_code = retval;
        __builtin_longjmp(t_ok_exit_jmp, 1);
    }
    pthread_exit((void*)(uintptr_t)retval);
}

DWORD ResumeThread(HANDLE hThread) {
    OkHandle* oh = to_ok_handle(hThread);
    if (!oh || oh->kind != OK_H_THREAD) return (DWORD)-1;
    pthread_mutex_lock(&oh->mtx);
    DWORD prev = oh->threadSuspended ? 1u : 0u;
    oh->threadSuspended = false;
    pthread_cond_broadcast(&oh->cv);
    pthread_mutex_unlock(&oh->mtx);
    return prev;
}

BOOL SetThreadPriority(HANDLE, int) { return TRUE; }
DWORD_PTR SetThreadAffinityMask(HANDLE, DWORD_PTR mask) { return mask ? mask : 1; }
DWORD SetThreadIdealProcessor(HANDLE, DWORD) { return 0; }
DWORD GetCurrentThreadId(void) { return (DWORD)(pthread_self() & 0xFFFFFFFFu); }
HANDLE GetCurrentProcess(void) { return (HANDLE)(uintptr_t)-1; }
BOOL GetProcessAffinityMask(HANDLE, DWORD_PTR* lpProc, DWORD_PTR* lpSys) {
    long n = sysconf(OK_SC_NPROCESSORS_ONLN);
    if (n < 1) n = 1;
    if (n > 64) n = 64;
    DWORD_PTR mask = (n == 64) ? ~(DWORD_PTR)0 : (((DWORD_PTR)1 << n) - 1);
    if (lpProc) *lpProc = mask;
    if (lpSys) *lpSys = mask;
    return TRUE;
}
void GetSystemInfo(LPSYSTEM_INFO info) {
    if (!info) return;
    memset(info, 0, sizeof(*info));
    long n = sysconf(OK_SC_NPROCESSORS_ONLN);
    long pg = sysconf(OK_SC_PAGESIZE);
    info->dwNumberOfProcessors = (DWORD)(n > 0 ? n : 1);
    info->dwPageSize = (DWORD)(pg > 0 ? pg : 4096);
    info->dwAllocationGranularity = 65536;
}

void Sleep(DWORD ms) {
    if (ms == 0) { sched_yield(); return; }
    usleep(ms * 1000u);
}

BOOL QueryPerformanceCounter(LARGE_INTEGER* out) {
    if (!out) return FALSE;
    struct ok_timespec ts{};
    clock_gettime(OK_CLOCK_MONOTONIC, &ts);
    out->QuadPart = ts.tv_sec * 1000000000LL + ts.tv_nsec;
    return TRUE;
}
BOOL QueryPerformanceFrequency(LARGE_INTEGER* out) {
    if (!out) return FALSE;
    out->QuadPart = 1000000000LL;
    return TRUE;
}

void GetSystemTime(LPSYSTEMTIME st) {
    if (!st) return;
    struct ok_timespec ts{};
    clock_gettime(OK_CLOCK_REALTIME, &ts);
    struct ok_tm tm{};
    gmtime_r(&ts.tv_sec, &tm);
    st->wYear = (WORD)(tm.tm_year + 1900);
    st->wMonth = (WORD)(tm.tm_mon + 1);
    st->wDayOfWeek = (WORD)tm.tm_wday;
    st->wDay = (WORD)tm.tm_mday;
    st->wHour = (WORD)tm.tm_hour;
    st->wMinute = (WORD)tm.tm_min;
    st->wSecond = (WORD)tm.tm_sec;
    st->wMilliseconds = (WORD)(ts.tv_nsec / 1000000);
}

static constexpr uint64_t OK_EPOCH_DIFF = 116444736000000000ULL;

BOOL SystemTimeToFileTime(const SYSTEMTIME* st, LPFILETIME ft) {
    if (!st || !ft) return FALSE;
    struct ok_tm tm{};
    tm.tm_year = st->wYear - 1900;
    tm.tm_mon = st->wMonth - 1;
    tm.tm_mday = st->wDay;
    tm.tm_hour = st->wHour;
    tm.tm_min = st->wMinute;
    tm.tm_sec = st->wSecond;
    int64_t sec = timegm(&tm);
    uint64_t t = (uint64_t)sec * 10000000ULL + (uint64_t)st->wMilliseconds * 10000ULL + OK_EPOCH_DIFF;
    ft->dwLowDateTime = (DWORD)(t & 0xFFFFFFFFu);
    ft->dwHighDateTime = (DWORD)(t >> 32);
    return TRUE;
}

BOOL FileTimeToLocalFileTime(const FILETIME* ft, LPFILETIME lft) {
    if (!ft || !lft) return FALSE;
    *lft = *ft;
    return TRUE;
}

BOOL FileTimeToSystemTime(const FILETIME* ft, LPSYSTEMTIME st) {
    if (!ft || !st) return FALSE;
    uint64_t t = ((uint64_t)ft->dwHighDateTime << 32) | ft->dwLowDateTime;
    int64_t sec = (t >= OK_EPOCH_DIFF) ? (int64_t)((t - OK_EPOCH_DIFF) / 10000000ULL) : 0;
    struct ok_tm tm{};
    gmtime_r(&sec, &tm);
    st->wYear = (WORD)(tm.tm_year + 1900);
    st->wMonth = (WORD)(tm.tm_mon + 1);
    st->wDayOfWeek = (WORD)tm.tm_wday;
    st->wDay = (WORD)tm.tm_mday;
    st->wHour = (WORD)tm.tm_hour;
    st->wMinute = (WORD)tm.tm_min;
    st->wSecond = (WORD)tm.tm_sec;
    st->wMilliseconds = (WORD)((t / 10000ULL) % 1000ULL);
    return TRUE;
}

// ---- Files & Paths ------------------------------------------------------------------------------
// The size of an open file, or -1. Not by seeking: that would move the position a ReadFile on another thread uses.
static int64_t ok_fd_size(int fd) {
    alignas(8) unsigned char st[144];
    if (ok_libc_fstat(fd, st) != 0) return -1;
    int64_t size;
    memcpy(&size, st + 48, 8);  // st_size
    return size;
}

HANDLE CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD, LPSECURITY_ATTRIBUTES, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE) {
    if (!lpFileName) { t_lastError = ERROR_PATH_NOT_FOUND; return INVALID_HANDLE_VALUE; }
    char path[1024];
    norm_path(lpFileName, path, sizeof(path));

    int flags = 0;
    bool r = (dwDesiredAccess & GENERIC_READ) != 0;
    bool w = (dwDesiredAccess & GENERIC_WRITE) != 0;
    if (r && w) flags = OK_O_RDWR;
    else if (w) flags = OK_O_WRONLY;
    else flags = OK_O_RDONLY;

    switch (dwCreationDisposition) {
    case CREATE_NEW: flags |= OK_O_CREAT | OK_O_EXCL; break;
    case CREATE_ALWAYS: flags |= OK_O_CREAT | OK_O_TRUNC; break;
    case OPEN_ALWAYS: flags |= OK_O_CREAT; break;
    case TRUNCATE_EXISTING: flags |= OK_O_TRUNC; break;
    case OPEN_EXISTING: default: break;
    }
    int fd = open(path, flags, 0666);
    if (fd < 0) {
        t_lastError = ERROR_FILE_NOT_FOUND;
        return INVALID_HANDLE_VALUE;
    }
    if (dwFlagsAndAttributes & FILE_FLAG_DELETE_ON_CLOSE) {
        unlink(path);
    }
    OkHandle* oh = (OkHandle*)calloc(1, sizeof(OkHandle));
    if (!oh) {
        close(fd);
        t_lastError = 8;  // ERROR_NOT_ENOUGH_MEMORY
        return INVALID_HANDLE_VALUE;
    }
    oh->magic = OK_HANDLE_MAGIC;
    oh->kind = OK_H_FILE;
    oh->fd = fd;
    t_lastError = ERROR_SUCCESS;
    return (HANDLE)oh;
}

HANDLE CreateFileW(LPCWSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSA, DWORD dwCD, DWORD dwFlags, HANDLE hTpl) {
    if (!lpFileName) { t_lastError = ERROR_PATH_NOT_FOUND; return INVALID_HANDLE_VALUE; }
    char utf8[1024];
    utf16_to_utf8(lpFileName, -1, utf8, sizeof(utf8));
    return CreateFileA(utf8, dwDesiredAccess, dwShareMode, lpSA, dwCD, dwFlags, hTpl);
}

BOOL ReadFile(HANDLE hFile, LPVOID lpBuffer, DWORD nBytes, LPDWORD lpRead, LPOVERLAPPED) {
    OkHandle* oh = to_ok_handle(hFile);
    if (!oh || oh->kind != OK_H_FILE) return FALSE;
    int64_t r = read(oh->fd, lpBuffer, nBytes);
    if (r < 0) { if (lpRead) *lpRead = 0; return FALSE; }
    if (lpRead) *lpRead = (DWORD)r;
    return TRUE;
}

BOOL WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nBytes, LPDWORD lpWritten, LPOVERLAPPED) {
    OkHandle* oh = to_ok_handle(hFile);
    if (!oh || oh->kind != OK_H_FILE) return FALSE;
    int64_t w = write(oh->fd, lpBuffer, nBytes);
    if (w < 0) { if (lpWritten) *lpWritten = 0; return FALSE; }
    if (lpWritten) *lpWritten = (DWORD)w;
    return TRUE;
}

BOOL FlushFileBuffers(HANDLE hFile) {
    OkHandle* oh = to_ok_handle(hFile);
    if (!oh || oh->kind != OK_H_FILE) return FALSE;
    return fsync(oh->fd) == 0 ? TRUE : FALSE;
}

// ---- File mappings: mmap over the file's descriptor (or anonymous memory for a page-file-backed mapping) ----------
// The CRI middleware's memory-mapped file loader (main.dll 0x18009eee4) is the only caller: a read-only view of a whole
// file. Views of one mapping share pages (MAP_SHARED); FILE_MAP_COPY views are private.
struct OkView { void* addr; size_t len; };
static OkView g_views[256];
static volatile int g_viewLock;
static void views_lock() { while (__atomic_exchange_n(&g_viewLock, 1, __ATOMIC_ACQUIRE)) sched_yield(); }
static void views_unlock() { __atomic_store_n(&g_viewLock, 0, __ATOMIC_RELEASE); }

HANDLE CreateFileMappingA(HANDLE hFile, LPSECURITY_ATTRIBUTES, DWORD flProtect, DWORD maxHigh, DWORD maxLow, LPCSTR) {
    const DWORD kErrInvalidHandle = 6, kErrNoMemory = 8, kErrFileInvalid = 1006;
    int fd = -1;
    int64_t size = (int64_t)(((uint64_t)maxHigh << 32) | maxLow);
    if (hFile && hFile != INVALID_HANDLE_VALUE) {
        OkHandle* fh = to_ok_handle(hFile);
        if (!fh || fh->kind != OK_H_FILE) { t_lastError = kErrInvalidHandle; return nullptr; }
        int64_t end = ok_fd_size(fh->fd);
        if (size == 0) size = end;
        if (size <= 0) { t_lastError = kErrFileInvalid; return nullptr; }  // Windows: an empty file cannot be mapped
        if (size > end && ftruncate(fh->fd, size) != 0) { t_lastError = kErrFileInvalid; return nullptr; }
        fd = dup(fh->fd);
        if (fd < 0) { t_lastError = kErrInvalidHandle; return nullptr; }
    } else if (size <= 0) {
        t_lastError = kErrFileInvalid;
        return nullptr;
    }
    OkHandle* oh = (OkHandle*)calloc(1, sizeof(OkHandle));
    if (!oh) {
        if (fd >= 0) close(fd);
        t_lastError = kErrNoMemory;
        return nullptr;
    }
    oh->magic = OK_HANDLE_MAGIC;
    oh->kind = OK_H_MAPPING;
    oh->fd = fd;
    oh->mapSize = size;
    oh->mapWritable = (flProtect & (PAGE_READWRITE | PAGE_EXECUTE_READWRITE)) != 0;
    t_lastError = ERROR_SUCCESS;
    return (HANDLE)oh;
}

LPVOID MapViewOfFile(HANDLE hMap, DWORD access, DWORD offHigh, DWORD offLow, SIZE_T bytes) {
    const DWORD kErrInvalidHandle = 6, kErrAccessDenied = 5, kErrNoMemory = 8, kErrInvalidParameter = 87;
    OkHandle* oh = to_ok_handle(hMap);
    if (!oh || oh->kind != OK_H_MAPPING) { t_lastError = kErrInvalidHandle; return nullptr; }
    const int64_t off = (int64_t)(((uint64_t)offHigh << 32) | offLow);
    if (off < 0 || off >= oh->mapSize || (bytes && (int64_t)bytes > oh->mapSize - off)) {
        t_lastError = kErrInvalidParameter;
        return nullptr;
    }
    const size_t len = bytes ? bytes : (size_t)(oh->mapSize - off);
    const bool copy = (access & FILE_MAP_COPY) != 0 && !(access & FILE_MAP_WRITE);
    const bool write = (access & (FILE_MAP_WRITE | FILE_MAP_COPY)) != 0;
    if (write && !copy && !oh->mapWritable) { t_lastError = kErrAccessDenied; return nullptr; }
    const int kMapShared = 0x01;
    int flags = oh->fd >= 0 ? (copy ? OK_MAP_PRIVATE : kMapShared) : (kMapShared | OK_MAP_ANONYMOUS);
    void* p = mmap(nullptr, len, OK_PROT_READ | (write ? OK_PROT_WRITE : 0), flags, oh->fd, oh->fd >= 0 ? off : 0);
    if (p == (void*)-1) { t_lastError = kErrInvalidParameter; return nullptr; }  // e.g. an offset off the page grid
    views_lock();
    int slot = -1;
    for (int i = 0; i < 256 && slot < 0; i++) {
        if (!g_views[i].addr) slot = i;
    }
    if (slot >= 0) g_views[slot] = OkView{p, len};
    views_unlock();
    if (slot < 0) {
        munmap(p, len);
        t_lastError = kErrNoMemory;
        return nullptr;
    }
    t_lastError = ERROR_SUCCESS;
    return p;
}

BOOL UnmapViewOfFile(LPCVOID addr) {
    OkView v{};
    views_lock();
    for (int i = 0; i < 256 && !v.addr; i++) {
        if (addr && g_views[i].addr == addr) {
            v = g_views[i];
            g_views[i] = OkView{};
        }
    }
    views_unlock();
    if (!v.addr) { t_lastError = 487; return FALSE; }  // ERROR_INVALID_ADDRESS
    munmap(v.addr, v.len);
    return TRUE;
}

// The POSIX descriptor behind a file handle of this layer, or -1 (the game image's remaining import bridges,
// src/linux/linux_crt_iat.cpp, use it).
extern "C" int ok_kernel_handle_fd(HANDLE h) {
    OkHandle* oh = to_ok_handle(h);
    return (oh && oh->kind == OK_H_FILE) ? oh->fd : -1;
}

DWORD GetFileSize(HANDLE hFile, LPDWORD lpFileSizeHigh) {
    LARGE_INTEGER sz{};
    if (!GetFileSizeEx(hFile, &sz)) return 0xFFFFFFFFu;  // INVALID_FILE_SIZE
    if (lpFileSizeHigh) *lpFileSizeHigh = (DWORD)(sz.QuadPart >> 32);
    return (DWORD)sz.QuadPart;
}

BOOL GetFileSizeEx(HANDLE hFile, PLARGE_INTEGER lpFileSize) {
    OkHandle* oh = to_ok_handle(hFile);
    if (!oh || oh->kind != OK_H_FILE || !lpFileSize) return FALSE;
    int64_t end = ok_fd_size(oh->fd);
    if (end < 0) return FALSE;
    lpFileSize->QuadPart = end;
    return TRUE;
}

BOOL GetFileInformationByHandleEx(HANDLE hFile, FILE_INFO_BY_HANDLE_CLASS cls, LPVOID lpInfo, DWORD dwSize) {
    if (cls != FileStandardInfo || !lpInfo || dwSize < sizeof(FILE_STANDARD_INFO)) return FALSE;
    FILE_STANDARD_INFO* fi = reinterpret_cast<FILE_STANDARD_INFO*>(lpInfo);
    memset(fi, 0, sizeof(*fi));
    LARGE_INTEGER sz{};
    if (!GetFileSizeEx(hFile, &sz)) return FALSE;
    fi->EndOfFile = sz;
    fi->AllocationSize = sz;
    fi->NumberOfLinks = 1;
    return TRUE;
}

BOOL SetFilePointerEx(HANDLE hFile, LARGE_INTEGER dist, PLARGE_INTEGER newPos, DWORD moveMethod) {
    OkHandle* oh = to_ok_handle(hFile);
    if (!oh || oh->kind != OK_H_FILE) return FALSE;
    int whence = (moveMethod == FILE_CURRENT) ? OK_SEEK_CUR : (moveMethod == FILE_END ? OK_SEEK_END : OK_SEEK_SET);
    int64_t pos = lseek(oh->fd, dist.QuadPart, whence);
    if (pos < 0) return FALSE;
    if (newPos) newPos->QuadPart = pos;
    return TRUE;
}

DWORD SetFilePointer(HANDLE hFile, LONG dist, PLONG distHigh, DWORD moveMethod) {
    LARGE_INTEGER li{}, out{};
    li.LowPart = (DWORD)dist;
    li.HighPart = distHigh ? *distHigh : (dist < 0 ? -1 : 0);
    if (!SetFilePointerEx(hFile, li, &out, moveMethod)) return INVALID_SET_FILE_POINTER;
    if (distHigh) *distHigh = out.HighPart;
    return out.LowPart;
}

BOOL SetEndOfFile(HANDLE hFile) {
    OkHandle* oh = to_ok_handle(hFile);
    if (!oh || oh->kind != OK_H_FILE) return FALSE;
    int64_t cur = lseek(oh->fd, 0, OK_SEEK_CUR);
    if (cur < 0) return FALSE;
    return ftruncate(oh->fd, cur) == 0 ? TRUE : FALSE;
}

BOOL CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES) {
    if (!lpPathName) return FALSE;
    char path[1024];
    norm_path(lpPathName, path, sizeof(path));
    if (mkdir(path, 0775) == 0) { t_lastError = ERROR_SUCCESS; return TRUE; }
    t_lastError = ERROR_ALREADY_EXISTS;
    return FALSE;
}

BOOL RemoveDirectoryA(LPCSTR lpPathName) {
    if (!lpPathName) return FALSE;
    char path[1024];
    norm_path(lpPathName, path, sizeof(path));
    return rmdir(path) == 0 ? TRUE : FALSE;
}

BOOL DeleteFileA(LPCSTR lpFileName) {
    if (!lpFileName) return FALSE;
    char path[1024];
    norm_path(lpFileName, path, sizeof(path));
    return unlink(path) == 0 ? TRUE : FALSE;
}

BOOL CopyFileA(LPCSTR lpExisting, LPCSTR lpNew, BOOL bFailIfExists) {
    if (!lpExisting || !lpNew) return FALSE;
    char srcp[1024], dstp[1024];
    norm_path(lpExisting, srcp, sizeof(srcp));
    norm_path(lpNew, dstp, sizeof(dstp));
    if (bFailIfExists && access(dstp, 0) == 0) return FALSE;
    int in = open(srcp, OK_O_RDONLY, 0);
    if (in < 0) return FALSE;
    int out = open(dstp, OK_O_WRONLY | OK_O_CREAT | OK_O_TRUNC, 0666);
    if (out < 0) { close(in); return FALSE; }
    char buf[16384];
    bool ok = true;
    for (;;) {
        int64_t r = read(in, buf, sizeof(buf));
        if (r < 0) { ok = false; break; }
        if (r == 0) break;
        if (write(out, buf, (size_t)r) != r) { ok = false; break; }
    }
    close(out);
    close(in);
    return ok ? TRUE : FALSE;
}

BOOL MoveFileExW(LPCWSTR lpExisting, LPCWSTR lpNew, DWORD) {
    if (!lpExisting || !lpNew) return FALSE;
    char srcp[1024], dstp[1024], u1[1024], u2[1024];
    utf16_to_utf8(lpExisting, -1, u1, sizeof(u1));
    utf16_to_utf8(lpNew, -1, u2, sizeof(u2));
    norm_path(u1, srcp, sizeof(srcp));
    norm_path(u2, dstp, sizeof(dstp));
    return rename(srcp, dstp) == 0 ? TRUE : FALSE;
}

DWORD GetFileAttributesA(LPCSTR lpFileName) {
    if (!lpFileName) return INVALID_FILE_ATTRIBUTES;
    char path[1024];
    norm_path(lpFileName, path, sizeof(path));
    void* d = opendir(path);
    if (d) { closedir(d); return FILE_ATTRIBUTE_DIRECTORY; }
    if (access(path, 0) == 0) return FILE_ATTRIBUTE_NORMAL;
    return INVALID_FILE_ATTRIBUTES;
}

static bool ok_find_next_impl(OkFindHandle* fh, WIN32_FIND_DATAA* data) {
    for (;;) {
        struct ok_dirent* ent = readdir(fh->dirp);
        if (!ent) return false;
        if (!wildcard_match(fh->pattern, ent->d_name)) continue;
        memset(data, 0, sizeof(*data));
        strncpy(data->cFileName, ent->d_name, sizeof(data->cFileName) - 1);
        char full[1400];
        snprintf(full, sizeof(full), "%s/%s", fh->dirPath, ent->d_name);
        data->dwFileAttributes = (ent->d_type == 4) ? FILE_ATTRIBUTE_DIRECTORY : GetFileAttributesA(full);
        if (data->dwFileAttributes == INVALID_FILE_ATTRIBUTES) data->dwFileAttributes = FILE_ATTRIBUTE_NORMAL;
        // Size and times, as Windows reports them: main.dll builds its file index from nFileSizeLow/High and
        // ftLastWriteTime of the find data (FUN_1801ae440).
        alignas(8) unsigned char st[144];
        if (ok_libc_stat(full, st) == 0) {
            int64_t v[8];
            memcpy(v, st + 48, 8);       // st_size
            memcpy(v + 1, st + 72, 48);  // st_atim, st_mtim, st_ctim (sec, nsec each)
            const uint64_t size = (data->dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) ? 0 : (uint64_t)v[0];
            data->nFileSizeHigh = (DWORD)(size >> 32);
            data->nFileSizeLow = (DWORD)size;
            auto ft = [](int64_t sec, int64_t nsec, FILETIME* out) {
                const uint64_t t = (uint64_t)sec * 10000000ULL + (uint64_t)nsec / 100 + OK_EPOCH_DIFF;
                out->dwLowDateTime = (DWORD)t;
                out->dwHighDateTime = (DWORD)(t >> 32);
            };
            ft(v[1], v[2], &data->ftLastAccessTime);
            ft(v[3], v[4], &data->ftLastWriteTime);
            ft(v[5], v[6], &data->ftCreationTime);
        }
        return true;
    }
}

HANDLE FindFirstFileA(LPCSTR lpFileName, WIN32_FIND_DATAA* lpFindFileData) {
    if (!lpFileName || !lpFindFileData) return INVALID_HANDLE_VALUE;
    char path[1024];
    norm_path(lpFileName, path, sizeof(path));
    const char* slash = strrchr(path, '/');
    char dir[1024];
    const char* pat = path;
    if (slash) {
        size_t dlen = (size_t)(slash - path);
        if (dlen == 0) { strcpy(dir, "/"); }
        else { memcpy(dir, path, dlen); dir[dlen] = '\0'; }
        pat = slash + 1;
    } else {
        strcpy(dir, ".");
    }
    void* dirp = opendir(dir);
    if (!dirp) return INVALID_HANDLE_VALUE;
    OkFindHandle* fh = (OkFindHandle*)calloc(1, sizeof(OkFindHandle));
    if (!fh) {
        closedir(dirp);
        return INVALID_HANDLE_VALUE;
    }
    fh->magic = OK_FIND_MAGIC;
    fh->dirp = dirp;
    strncpy(fh->dirPath, dir, sizeof(fh->dirPath) - 1);
    strncpy(fh->pattern, pat, sizeof(fh->pattern) - 1);
    if (!ok_find_next_impl(fh, lpFindFileData)) {
        closedir(fh->dirp);
        free(fh);
        return INVALID_HANDLE_VALUE;
    }
    return (HANDLE)fh;
}

BOOL FindNextFileA(HANDLE hFindFile, WIN32_FIND_DATAA* lpFindFileData) {
    if (!hFindFile || hFindFile == INVALID_HANDLE_VALUE || !lpFindFileData) return FALSE;
    OkFindHandle* fh = reinterpret_cast<OkFindHandle*>(hFindFile);
    if (fh->magic != OK_FIND_MAGIC) return FALSE;
    return ok_find_next_impl(fh, lpFindFileData) ? TRUE : FALSE;
}

BOOL FindClose(HANDLE hFindFile) {
    if (!hFindFile || hFindFile == INVALID_HANDLE_VALUE) return FALSE;
    OkFindHandle* fh = reinterpret_cast<OkFindHandle*>(hFindFile);
    if (fh->magic != OK_FIND_MAGIC) return FALSE;
    fh->magic = 0;
    if (fh->dirp) closedir(fh->dirp);
    free(fh);
    return TRUE;
}

DWORD GetModuleFileNameA(HMODULE, LPSTR lpFilename, DWORD nSize) {
    if (!lpFilename || nSize == 0) return 0;
    int64_t n = readlink("/proc/self/exe", lpFilename, nSize - 1);
    if (n <= 0) { lpFilename[0] = '\0'; return 0; }
    lpFilename[n] = '\0';
    return (DWORD)n;
}

HMODULE GetModuleHandleW(LPCWSTR) { return (HMODULE)(uintptr_t)0x1; }

BOOL SHGetSpecialFolderPathA(HWND, LPSTR pszPath, int, BOOL) {
    if (!pszPath) return FALSE;
    const char* xdg = getenv("XDG_DATA_HOME");
    if (xdg && xdg[0] != '\0') {
        snprintf(pszPath, MAX_PATH, "%s", xdg);
        return TRUE;
    }
    const char* home = getenv("HOME");
    if (home && home[0] != '\0') {
        snprintf(pszPath, MAX_PATH, "%s/.local/share", home);
        return TRUE;
    }
    snprintf(pszPath, MAX_PATH, "/tmp");
    return TRUE;
}

BOOL GetDiskFreeSpaceExA(LPCSTR, PULARGE_INTEGER avail, PULARGE_INTEGER total, PULARGE_INTEGER freeBytes) {
    const uint64_t fakeFree = 10ULL * 1024ULL * 1024ULL * 1024ULL;
    if (avail) avail->QuadPart = fakeFree;
    if (total) total->QuadPart = fakeFree * 2;
    if (freeBytes) freeBytes->QuadPart = fakeFree;
    return TRUE;
}

DWORD GetEnvironmentVariableA(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize) {
    if (!lpName) return 0;
    const char* v = getenv(lpName);
    if (!v) return 0;
    size_t len = strlen(v);
    if (!lpBuffer || nSize == 0) return (DWORD)(len + 1);
    if (len >= nSize) return (DWORD)(len + 1);
    memcpy(lpBuffer, v, len + 1);
    return (DWORD)len;
}

// ---- Memory -------------------------------------------------------------------------------------
LPVOID VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD, DWORD flProtect) {
    if (dwSize == 0) return nullptr;
    int prot = OK_PROT_READ | OK_PROT_WRITE;
    if (flProtect == PAGE_NOACCESS) prot = OK_PROT_NONE;
    else if (flProtect == PAGE_READONLY) prot = OK_PROT_READ;
    else if (flProtect == PAGE_EXECUTE_READWRITE) prot = OK_PROT_READ | OK_PROT_WRITE | OK_PROT_EXEC;
    void* p = mmap(lpAddress, dwSize, prot, OK_MAP_PRIVATE | OK_MAP_ANONYMOUS, -1, 0);
    return (p == (void*)-1) ? nullptr : p;
}

BOOL VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD) {
    if (!lpAddress) return FALSE;
    if (dwSize == 0) return TRUE;
    return munmap(lpAddress, dwSize) == 0 ? TRUE : FALSE;
}

// ---- Strings / Debug / INI ----------------------------------------------------------------------
int MultiByteToWideChar(UINT, DWORD, LPCSTR src, int cb, LPWSTR dst, int cch) {
    if (!src) return 0;
    size_t need = utf8_to_utf16(src, cb, nullptr, 0);
    if (cb < 0) need += 1;
    if (cch == 0 || !dst) return (int)need;
    utf8_to_utf16(src, cb, dst, (size_t)cch);
    return (int)need;
}

int WideCharToMultiByte(UINT, DWORD, LPCWSTR src, int cch, LPSTR dst, int cb, LPCSTR, BOOL*) {
    if (!src) return 0;
    size_t need = utf16_to_utf8(src, cch, nullptr, 0);
    if (cch < 0) need += 1;
    if (cb == 0 || !dst) return (int)need;
    utf16_to_utf8(src, cch, dst, (size_t)cb);
    return (int)need;
}

void OutputDebugStringA(LPCSTR s) {
    if (s && s[0]) fprintf(stderr, "%s", s);
}

int MessageBoxW(HWND, LPCWSTR text, LPCWSTR caption, UINT) {
    char t[512] = "", c[128] = "";
    if (text) utf16_to_utf8(text, -1, t, sizeof(t));
    if (caption) utf16_to_utf8(caption, -1, c, sizeof(c));
    fprintf(stderr, "[OpenKami MessageBox] %s: %s\n", c, t);
    return 1;
}

GEOID GetUserGeoID(GEOCLASS) { return 244; /* US */ }

static bool ini_lookup(const char* file, const char* sec, const char* key, char* out, size_t outsz) {
    FILE* f = fopen(file, "rb");
    if (!f) return false;
    char line[512];
    bool inSec = false;
    bool found = false;
    while (fgets(line, sizeof(line), f)) {
        char* p = line;
        while (*p == ' ' || *p == '\t') ++p;
        char* end = p + strlen(p);
        while (end > p && (end[-1] == '\r' || end[-1] == '\n' || end[-1] == ' ' || end[-1] == '\t')) *--end = '\0';
        if (*p == '[') {
            char* rb = strchr(p, ']');
            if (rb) {
                *rb = '\0';
                inSec = (strcasecmp(p + 1, sec) == 0);
            }
        } else if (inSec && *p && *p != ';' && *p != '#') {
            char* eq = strchr(p, '=');
            if (eq) {
                *eq = '\0';
                char* ke = eq;
                while (ke > p && (ke[-1] == ' ' || ke[-1] == '\t')) *--ke = '\0';
                if (strcasecmp(p, key) == 0) {
                    char* v = eq + 1;
                    while (*v == ' ' || *v == '\t') ++v;
                    strncpy(out, v, outsz - 1);
                    out[outsz - 1] = '\0';
                    found = true;
                    break;
                }
            }
        }
    }
    fclose(f);
    return found;
}

DWORD GetPrivateProfileStringW(LPCWSTR app, LPCWSTR key, LPCWSTR def, LPWSTR out, DWORD nSize, LPCWSTR file) {
    char a[128] = "", k[128] = "", f[1024] = "", fn[1024] = "", val[512] = "";
    if (app) utf16_to_utf8(app, -1, a, sizeof(a));
    if (key) utf16_to_utf8(key, -1, k, sizeof(k));
    if (file) { utf16_to_utf8(file, -1, f, sizeof(f)); norm_path(f, fn, sizeof(fn)); }
    if (fn[0] && ini_lookup(fn, a, k, val, sizeof(val))) {
        return (DWORD)utf8_to_utf16(val, -1, out, nSize);
    }
    if (def && out && nSize) {
        size_t i = 0;
        for (; i + 1 < nSize && def[i]; ++i) out[i] = def[i];
        out[i] = 0;
        return (DWORD)i;
    }
    if (out && nSize) out[0] = 0;
    return 0;
}

UINT GetPrivateProfileIntW(LPCWSTR app, LPCWSTR key, INT def, LPCWSTR file) {
    char a[128] = "", k[128] = "", f[1024] = "", fn[1024] = "", val[128] = "";
    if (app) utf16_to_utf8(app, -1, a, sizeof(a));
    if (key) utf16_to_utf8(key, -1, k, sizeof(k));
    if (file) { utf16_to_utf8(file, -1, f, sizeof(f)); norm_path(f, fn, sizeof(fn)); }
    if (fn[0] && ini_lookup(fn, a, k, val, sizeof(val))) return (UINT)atoi(val);
    return (UINT)def;
}

// Windows' rules: a NULL key deletes the section, a NULL value deletes the key, otherwise the key is replaced in
// place or added at the end of its section (a missing section is appended). Every other line is kept as it was. The
// file is rewritten through a temporary file and a rename, so a crash never leaves half a settings file.
static const char* ok_find_char(const char* p, char c, size_t n) {
    for (size_t i = 0; i < n; ++i)
        if (p[i] == c) return p + i;
    return nullptr;
}

static bool ini_write(const char* file, const char* sec, const char* key, const char* value) {
    static char in[65536];
    size_t inLen = 0;
    if (FILE* f = fopen(file, "rb")) {
        inLen = fread(in, 1, sizeof(in) - 1, f);
        char extra;
        bool tooBig = fread(&extra, 1, 1, f) == 1;
        fclose(f);
        if (tooBig) return false;  // never truncate a file we could not read whole
    }
    in[inLen] = '\0';
    static char out[65536 + 1024];
    size_t n = 0;
    auto put = [&](const char* s, size_t len) -> bool {
        if (n + len >= sizeof(out)) return false;
        memcpy(out + n, s, len);
        n += len;
        return true;
    };
    char entry[1024] = "";
    if (key && value) snprintf(entry, sizeof(entry), "%s=%s\r\n", key, value);
    bool inSec = false, secSeen = false, done = false;
    const char* p = in;
    const char* end = in + inLen;
    while (p < end) {
        const char* eol = ok_find_char(p, '\n', (size_t)(end - p));
        const char* next = eol ? eol + 1 : end;
        const char* t = p;
        while (t < next && (*t == ' ' || *t == '\t')) ++t;
        bool keep = true;
        if (t < next && *t == '[') {
            if (inSec && !done && key && value) {  // end of our section: the key was not there
                if (!put(entry, strlen(entry))) return false;
                done = true;
            }
            const char* rb = ok_find_char(t, ']', (size_t)(next - t));
            char name[128] = "";
            if (rb) snprintf(name, sizeof(name), "%.*s", (int)(rb - t - 1), t + 1);
            inSec = rb && strcasecmp(name, sec) == 0;
            if (inSec) secSeen = true;
            if (inSec && !key) keep = false;
        } else if (inSec) {
            if (!key) {
                keep = false;  // deleting the whole section
            } else {
                const char* eq = ok_find_char(t, '=', (size_t)(next - t));
                if (eq && *t != ';' && *t != '#') {
                    const char* ke = eq;
                    while (ke > t && (ke[-1] == ' ' || ke[-1] == '\t')) --ke;
                    if ((size_t)(ke - t) == strlen(key) && strncasecmp(t, key, (size_t)(ke - t)) == 0) {
                        keep = false;  // replaced (or deleted)
                        if (value && !done) {
                            if (!put(entry, strlen(entry))) return false;
                            done = true;
                        }
                    }
                }
            }
        }
        if (keep && !put(p, (size_t)(next - p))) return false;
        p = next;
    }
    if (key && value && !done) {
        if (n && out[n - 1] != '\n' && !put("\r\n", 2)) return false;
        if (!secSeen || !inSec) {
            char head[160];
            snprintf(head, sizeof(head), "[%s]\r\n", sec);
            if (!put(head, strlen(head))) return false;
        }
        if (!put(entry, strlen(entry))) return false;
    }
    char tmp[1100];
    snprintf(tmp, sizeof(tmp), "%s.tmp", file);
    FILE* f = fopen(tmp, "wb");
    if (!f) return false;
    bool ok = fwrite(out, 1, n, f) == n;
    ok = (fclose(f) == 0) && ok;
    if (!ok || rename(tmp, file) != 0) {
        remove(tmp);
        return false;
    }
    return true;
}

BOOL WritePrivateProfileStringW(LPCWSTR app, LPCWSTR key, LPCWSTR value, LPCWSTR file) {
    if (!app || !file) return FALSE;
    char a[128] = "", k[128] = "", v[512] = "", f[1024] = "", fn[1024] = "";
    utf16_to_utf8(app, -1, a, sizeof(a));
    if (key) utf16_to_utf8(key, -1, k, sizeof(k));
    if (value) utf16_to_utf8(value, -1, v, sizeof(v));
    utf16_to_utf8(file, -1, f, sizeof(f));
    norm_path(f, fn, sizeof(fn));
    if (!fn[0]) return FALSE;
    return ini_write(fn, a, key ? k : nullptr, (key && value) ? v : nullptr) ? TRUE : FALSE;
}

// ---- Window Geometry (backed by SDL_Window*) ----------------------------------------------------
BOOL GetClientRect(HWND hWnd, RECT* lpRect) {
    if (!lpRect) return FALSE;
    int w = 1280, h = 720;
    if (hWnd) SDL_GetWindowSize(reinterpret_cast<SDL_Window*>(hWnd), &w, &h);
    lpRect->left = 0; lpRect->top = 0; lpRect->right = w; lpRect->bottom = h;
    return TRUE;
}
BOOL GetWindowRect(HWND hWnd, RECT* lpRect) { return GetClientRect(hWnd, lpRect); }
BOOL SetWindowPos(HWND hWnd, HWND, int, int, int cx, int cy, UINT flags) {
    if (hWnd && !(flags & SWP_NOSIZE) && cx > 0 && cy > 0) {
        SDL_SetWindowSize(reinterpret_cast<SDL_Window*>(hWnd), cx, cy);
    }
    return TRUE;
}

// ---- Input (XInput -> sdl_input; DirectInput -> SDL keyboard/mouse; hooks: none) ------------------------
// XInput's layout is the pad::State layout (XInput button bits, triggers 0..255, sticks Y up).
DWORD XInputGetState(DWORD dwUserIndex, XINPUT_STATE* pState) {
    if (!pState || dwUserIndex >= XUSER_MAX_COUNT) return ERROR_DEVICE_NOT_CONNECTED;
    memset(pState, 0, sizeof(*pState));
    m2::input::pad::State s;
    uint32_t packet = 0;
    if (!openkami::input::XInputPoll((int)dwUserIndex, s, packet)) return ERROR_DEVICE_NOT_CONNECTED;
    pState->dwPacketNumber = packet;
    pState->Gamepad.wButtons = (WORD)(s.buttons & ~(m2::input::pad::kLT | m2::input::pad::kRT));
    pState->Gamepad.bLeftTrigger = s.lt;
    pState->Gamepad.bRightTrigger = s.rt;
    pState->Gamepad.sThumbLX = s.lx;
    pState->Gamepad.sThumbLY = s.ly;
    pState->Gamepad.sThumbRX = s.rx;
    pState->Gamepad.sThumbRY = s.ry;
    return ERROR_SUCCESS;
}
DWORD XInputSetState(DWORD dwUserIndex, XINPUT_VIBRATION* pVibration) {
    if (!pVibration || dwUserIndex >= XUSER_MAX_COUNT) return ERROR_DEVICE_NOT_CONNECTED;
    openkami::input::XInputRumble((int)dwUserIndex, pVibration->wLeftMotorSpeed, pVibration->wRightMotorSpeed);
    return ERROR_SUCCESS;
}

const GUID IID_IDirectInput8W = {0xBF798031, 0x483A, 0x4DA2, {0xAA, 0x99, 0x5D, 0x64, 0xED, 0x36, 0x97, 0x00}};
const DIDATAFORMAT c_dfDIKeyboard = {sizeof(DIDATAFORMAT), 0, 0, 256, 0, nullptr};
const DIDATAFORMAT c_dfDIMouse2 = {sizeof(DIDATAFORMAT), 0, 0, sizeof(DIMOUSESTATE2), 0, nullptr};
const DIDATAFORMAT c_dfDIJoystick = {sizeof(DIDATAFORMAT), 0, 0, sizeof(DIJOYSTATE), 0, nullptr};

// DirectInput 8 over SDL: the system keyboard and mouse (pads come through XInput above). The kernel's
// ControllerManager (ControllerManagerPC.cpp) enumerates them on its thread, creates a device per instance and reads
// whole states each frame: the keyboard as 256 DIK bytes from SDL's scancode state, the mouse as DIMOUSESTATE2 with
// the motion since the last read, the wheel from SDL's wheel events and the buttons. Acquisition follows
// DISCL_FOREGROUND: the game window must have keyboard focus, and a read without it loses the acquisition.
namespace {
const GUID kOkSysKeyboard = {0x6F1D2B61, 0xD5A0, 0x11CF, {0xBF, 0xC7, 0x44, 0x45, 0x53, 0x54, 0x00, 0x00}};
const GUID kOkSysMouse = {0x6F1D2B60, 0xD5A0, 0x11CF, {0xBF, 0xC7, 0x44, 0x45, 0x53, 0x54, 0x00, 0x00}};
constexpr HRESULT kDiNotAcquired = (HRESULT)0x8007000CL, kDiInputLost = (HRESULT)0x8007001EL,
                  kDiOtherAppHasPrio = (HRESULT)0x80070005L, kDiDeviceNotReg = (HRESULT)0x80040154L,
                  kDiInvalidParam = (HRESULT)0x80070057L;

unsigned char g_okDik[SDL_SCANCODE_COUNT];  // SDL scancode -> DIK code (0: none)
void ok_build_dik() {
    auto row = [](const char* letters, unsigned char first) {
        for (int i = 0; letters[i]; i++) g_okDik[SDL_SCANCODE_A + (letters[i] - 'A')] = (unsigned char)(first + i);
    };
    row("QWERTYUIOP", 0x10), row("ASDFGHJKL", 0x1E), row("ZXCVBNM", 0x2C);
    for (int i = 0; i < 9; i++) g_okDik[SDL_SCANCODE_1 + i] = (unsigned char)(0x02 + i);
    g_okDik[SDL_SCANCODE_0] = 0x0B;
    for (int i = 0; i < 10; i++) g_okDik[SDL_SCANCODE_F1 + i] = (unsigned char)(0x3B + i);
    static const struct { SDL_Scancode s; unsigned char d; } m[] = {
        {SDL_SCANCODE_ESCAPE, 0x01}, {SDL_SCANCODE_MINUS, 0x0C}, {SDL_SCANCODE_EQUALS, 0x0D},
        {SDL_SCANCODE_BACKSPACE, 0x0E}, {SDL_SCANCODE_TAB, 0x0F}, {SDL_SCANCODE_LEFTBRACKET, 0x1A},
        {SDL_SCANCODE_RIGHTBRACKET, 0x1B}, {SDL_SCANCODE_RETURN, 0x1C}, {SDL_SCANCODE_LCTRL, 0x1D},
        {SDL_SCANCODE_SEMICOLON, 0x27}, {SDL_SCANCODE_APOSTROPHE, 0x28}, {SDL_SCANCODE_GRAVE, 0x29},
        {SDL_SCANCODE_LSHIFT, 0x2A}, {SDL_SCANCODE_BACKSLASH, 0x2B}, {SDL_SCANCODE_COMMA, 0x33},
        {SDL_SCANCODE_PERIOD, 0x34}, {SDL_SCANCODE_SLASH, 0x35}, {SDL_SCANCODE_RSHIFT, 0x36},
        {SDL_SCANCODE_KP_MULTIPLY, 0x37}, {SDL_SCANCODE_LALT, 0x38}, {SDL_SCANCODE_SPACE, 0x39},
        {SDL_SCANCODE_CAPSLOCK, 0x3A}, {SDL_SCANCODE_NUMLOCKCLEAR, 0x45}, {SDL_SCANCODE_SCROLLLOCK, 0x46},
        {SDL_SCANCODE_KP_7, 0x47}, {SDL_SCANCODE_KP_8, 0x48}, {SDL_SCANCODE_KP_9, 0x49},
        {SDL_SCANCODE_KP_MINUS, 0x4A}, {SDL_SCANCODE_KP_4, 0x4B}, {SDL_SCANCODE_KP_5, 0x4C},
        {SDL_SCANCODE_KP_6, 0x4D}, {SDL_SCANCODE_KP_PLUS, 0x4E}, {SDL_SCANCODE_KP_1, 0x4F},
        {SDL_SCANCODE_KP_2, 0x50}, {SDL_SCANCODE_KP_3, 0x51}, {SDL_SCANCODE_KP_0, 0x52},
        {SDL_SCANCODE_KP_PERIOD, 0x53}, {SDL_SCANCODE_F11, 0x57}, {SDL_SCANCODE_F12, 0x58},
        {SDL_SCANCODE_KP_ENTER, 0x9C}, {SDL_SCANCODE_RCTRL, 0x9D}, {SDL_SCANCODE_KP_DIVIDE, 0xB5},
        {SDL_SCANCODE_RALT, 0xB8}, {SDL_SCANCODE_HOME, 0xC7}, {SDL_SCANCODE_UP, 0xC8},
        {SDL_SCANCODE_PAGEUP, 0xC9}, {SDL_SCANCODE_LEFT, 0xCB}, {SDL_SCANCODE_RIGHT, 0xCD},
        {SDL_SCANCODE_END, 0xCF}, {SDL_SCANCODE_DOWN, 0xD0}, {SDL_SCANCODE_PAGEDOWN, 0xD1},
        {SDL_SCANCODE_INSERT, 0xD2}, {SDL_SCANCODE_DELETE, 0xD3}, {SDL_SCANCODE_LGUI, 0xDB},
        {SDL_SCANCODE_RGUI, 0xDC}};
    for (const auto& e : m) g_okDik[e.s] = e.d;
}

volatile int g_okWheel;  // WHEEL_DELTA units (120 per notch) since the mouse's last read
bool SDLCALL ok_wheel_watch(void*, SDL_Event* ev) {
    if (ev->type == SDL_EVENT_MOUSE_WHEEL)
        __atomic_add_fetch(&g_okWheel, (int)(ev->wheel.y * 120.0f), __ATOMIC_RELAXED);
    return true;
}

bool ok_have_focus() { return SDL_GetKeyboardFocus() != nullptr; }

void ok_fill_instance(DIDEVICEINSTANCEW* d, bool keyboard) {
    memset(d, 0, sizeof(*d));
    d->dwSize = sizeof(*d);
    d->guidInstance = d->guidProduct = keyboard ? kOkSysKeyboard : kOkSysMouse;
    d->dwDevType = keyboard ? 0x413 : 0x212;  // DI8DEVTYPE_KEYBOARD/PCENH, DI8DEVTYPE_MOUSE/TRADITIONAL
    const char* n = keyboard ? "Keyboard" : "Mouse";
    for (int i = 0; n[i]; i++) d->tszInstanceName[i] = d->tszProductName[i] = (WCHAR)n[i];
    d->wUsagePage = 1;
    d->wUsage = keyboard ? 6 : 2;
}

struct OkDiDevice final : IDirectInputDevice8W {
    explicit OkDiDevice(bool kb) : keyboard(kb) {}
    bool keyboard;
    bool acquired = false;
    DWORD dataSize = 0;
    int refs = 1;
    float carryX = 0, carryY = 0;

    HRESULT QueryInterface(REFIID, void** object) override { if (object) *object = nullptr; return E_NOINTERFACE; }
    ULONG AddRef() override { return (ULONG)__atomic_add_fetch(&refs, 1, __ATOMIC_ACQ_REL); }
    ULONG Release() override {
        int n = __atomic_sub_fetch(&refs, 1, __ATOMIC_ACQ_REL);
        if (n == 0) delete this;
        return (ULONG)n;
    }
    HRESULT GetCapabilities(void* caps) override {
        DWORD size;
        memcpy(&size, caps, 4);
        if (size > 4) memset((char*)caps + 4, 0, size - 4);
        DWORD flags = 1;  // DIDC_ATTACHED
        memcpy((char*)caps + 4, &flags, 4);
        return DI_OK;
    }
    HRESULT EnumObjects(LPDIENUMDEVICEOBJECTSCALLBACKW, LPVOID, DWORD) override { return DI_OK; }
    HRESULT GetProperty(const GUID*, DIPROPHEADER*) override { return DI_OK; }
    HRESULT SetProperty(const GUID*, const DIPROPHEADER*) override { return DI_OK; }
    HRESULT Acquire() override {
        if (!ok_have_focus()) return kDiOtherAppHasPrio;  // DISCL_FOREGROUND
        if (acquired) return DI_NOEFFECT;
        acquired = true;
        if (!keyboard) {
            float x, y;
            SDL_GetRelativeMouseState(&x, &y);  // motion counts from the acquisition
            carryX = carryY = 0;
            __atomic_store_n(&g_okWheel, 0, __ATOMIC_RELAXED);
        }
        return DI_OK;
    }
    HRESULT Unacquire() override {
        if (!acquired) return DI_NOEFFECT;
        acquired = false;
        return DI_OK;
    }
    HRESULT GetDeviceState(DWORD size, LPVOID out) override {
        if (!acquired) return kDiNotAcquired;
        if (!ok_have_focus()) { acquired = false; return kDiInputLost; }
        if (!out || (dataSize && size != dataSize)) return kDiInvalidParam;
        unsigned char* data = (unsigned char*)out;
        memset(data, 0, size);
        if (keyboard) {
            int n = 0;
            const bool* keys = SDL_GetKeyboardState(&n);
            for (int sc = 0; sc < n && sc < SDL_SCANCODE_COUNT; sc++)
                if (keys[sc] && g_okDik[sc] && g_okDik[sc] < size) data[g_okDik[sc]] = 0x80;
            return DI_OK;
        }
        // SDL's motion is fractional (touchpads move in small steps): the part below a whole count carries over.
        float dx = 0, dy = 0;
        SDL_MouseButtonFlags b = SDL_GetRelativeMouseState(&dx, &dy);
        dx += carryX, dy += carryY;
        LONG ix = (LONG)dx, iy = (LONG)dy;
        carryX = dx - (float)ix, carryY = dy - (float)iy;
        LONG v[3] = {ix, iy, (LONG)__atomic_exchange_n(&g_okWheel, 0, __ATOMIC_RELAXED)};
        memcpy(data, v, size < 12 ? size : 12);
        static const int kSdlButton[5] = {1, 3, 2, 4, 5};  // DirectInput order: left, right, middle, X1, X2
        for (DWORD i = 0; i < 5 && 12 + i < size; i++)
            if (b & SDL_BUTTON_MASK(kSdlButton[i])) data[12 + i] = 0x80;
        return DI_OK;
    }
    HRESULT GetDeviceData(DWORD, void*, LPDWORD n, DWORD) override { if (n) *n = 0; return DI_OK; }
    HRESULT SetDataFormat(LPCDIDATAFORMAT fmt) override {
        if (!fmt) return kDiInvalidParam;
        dataSize = fmt->dwDataSize;
        return DI_OK;
    }
    HRESULT SetEventNotification(HANDLE) override { return DI_OK; }
    HRESULT SetCooperativeLevel(HWND, DWORD) override { return DI_OK; }
    HRESULT GetObjectInfo(void*, DWORD, DWORD) override { return E_NOTIMPL; }
    HRESULT GetDeviceInfo(DIDEVICEINSTANCEW* info) override {
        if (!info || info->dwSize != sizeof(*info)) return kDiInvalidParam;
        ok_fill_instance(info, keyboard);
        return DI_OK;
    }
    HRESULT RunControlPanel(HWND, DWORD) override { return DI_OK; }
    HRESULT Initialize(HINSTANCE, DWORD, const GUID&) override { return DI_OK; }
    HRESULT CreateEffect(const GUID&, const void*, void**, void*) override { return E_NOTIMPL; }
    HRESULT EnumEffects(void*, LPVOID, DWORD) override { return DI_OK; }
    HRESULT GetEffectInfo(void*, const GUID&) override { return E_NOTIMPL; }
    HRESULT GetForceFeedbackState(LPDWORD) override { return E_NOTIMPL; }
    HRESULT SendForceFeedbackCommand(DWORD) override { return E_NOTIMPL; }
    HRESULT EnumCreatedEffectObjects(void*, LPVOID, DWORD) override { return DI_OK; }
    HRESULT Escape(void*) override { return E_NOTIMPL; }
    // Keyboard and mouse need no polling; an unacquired device reports it, so the kernel acquires again.
    HRESULT Poll() override { return acquired ? DI_NOEFFECT : kDiNotAcquired; }
    HRESULT SendDeviceData(DWORD, const void*, LPDWORD, DWORD) override { return E_NOTIMPL; }
};

struct OkDirectInput final : IDirectInput8W {
    HRESULT QueryInterface(REFIID, void** object) override { if (object) *object = this; return S_OK; }
    ULONG AddRef() override { return 1; }
    ULONG Release() override { return 1; }
    HRESULT CreateDevice(const GUID& g, IDirectInputDevice8W** device, void*) override {
        if (!device) return kDiInvalidParam;
        *device = nullptr;
        if (g != kOkSysKeyboard && g != kOkSysMouse) return kDiDeviceNotReg;
        *device = new OkDiDevice(g == kOkSysKeyboard);
        return DI_OK;
    }
    HRESULT EnumDevices(DWORD type, LPDIENUMDEVICESCALLBACKW cb, LPVOID ref, DWORD) override {
        if (!cb) return kDiInvalidParam;
        DIDEVICEINSTANCEW* d = new DIDEVICEINSTANCEW;  // 1,100 bytes: off the enumeration thread's stack
        for (int k = 0; k < 2; k++) {
            const bool kb = k == 0;
            // DI8DEVCLASS_ALL, DI8DEVCLASS_KEYBOARD/POINTER, or the device type.
            if (type != 0 && type != (kb ? 3u : 2u) && type != (kb ? 0x13u : 0x12u)) continue;
            ok_fill_instance(d, kb);
            if (cb(d, ref) == DIENUM_STOP) break;
        }
        delete d;
        return DI_OK;
    }
    HRESULT GetDeviceStatus(const GUID& g) override {
        return (g == kOkSysKeyboard || g == kOkSysMouse) ? DI_OK : DI_NOEFFECT;
    }
    HRESULT RunControlPanel(HWND, DWORD) override { return DI_OK; }
    HRESULT Initialize(HINSTANCE, DWORD) override { return DI_OK; }
    HRESULT FindDevice(const GUID&, LPCWSTR, GUID*) override { return E_FAIL; }
    HRESULT EnumDevicesBySemantics(LPCWSTR, void*, void*, LPVOID, DWORD) override { return DI_OK; }
    HRESULT ConfigureDevices(void*, void*, DWORD, LPVOID) override { return E_NOTIMPL; }
};
}  // namespace

HRESULT DirectInput8Create(HINSTANCE, DWORD, const GUID&, LPVOID* ppvOut, void*) {
    static OkDirectInput s_directInput;
    static bool s_ready = false;
    if (!ppvOut) return E_POINTER;
    if (!s_ready) {
        s_ready = true;
        ok_build_dik();
        SDL_AddEventWatch(ok_wheel_watch, nullptr);
    }
    *ppvOut = static_cast<IDirectInput8W*>(&s_directInput);
    return DI_OK;
}

// WH_CALLWNDPROC hooks: there is no window procedure on Linux, so the launcher delivers the one message the game's
// hooks watch, WM_ACTIVATE, from SDL's focus events (ok_win32_send_activate). The kernel's ControllerManager turns
// DirectInput on and off with it.
static HOOKPROC g_okWndHooks[8];
HHOOK SetWindowsHookExW(int idHook, HOOKPROC proc, HINSTANCE, DWORD) {
    if (idHook != WH_CALLWNDPROC || !proc) return nullptr;
    for (int i = 0; i < 8; i++)
        if (!g_okWndHooks[i]) { g_okWndHooks[i] = proc; return (HHOOK)(uintptr_t)(i + 1); }
    return nullptr;
}
BOOL UnhookWindowsHookEx(HHOOK hook) {
    uintptr_t i = (uintptr_t)hook;
    if (i < 1 || i > 8) return FALSE;
    g_okWndHooks[i - 1] = nullptr;
    return TRUE;
}
extern "C" void ok_win32_send_activate(HWND hWnd, bool active) {
    CWPSTRUCT msg{};
    msg.hwnd = hWnd;
    msg.message = WM_ACTIVATE;
    msg.wParam = active ? 1 : WA_INACTIVE;  // WA_ACTIVE
    for (HOOKPROC proc : g_okWndHooks)
        if (proc) proc(HC_ACTION, 0, (LPARAM)&msg);
}
LRESULT CallNextHookEx(HHOOK, int, WPARAM, LPARAM) { return 0; }

} // extern "C"
