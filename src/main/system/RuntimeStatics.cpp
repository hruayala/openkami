// SPDX-License-Identifier: GPL-3.0-or-later
// Thread-safe start of `static` variables inside functions, OpenKami's own version of what Microsoft's C++ runtime puts
// into every DLL. The compiler calls these around each such variable.
//
// A variable's guard is 0 before the start, -1 during it and an epoch number after it. A thread that has seen the newest
// epoch skips the lock. Threads that find -1 wait for the news that some start is over.
#include "auto/lift.h"

namespace ext {
int FUN_18065d718(void* section, u32 spins, u32 flags);  // __vcrt_InitializeCriticalSectionEx
void FUN_18065d2b8(void* target);                        // control flow guard check (empty)
void FUN_18065d2dc(u32 code);                            // ends the program with a report
int FUN_18065c400(void (*fn)());                         // atexit
void FUN_18065c5a8();
void FUN_18065c6d8();
bool FUN_18065c744(u32 ms);

// Import slots.
extern void* (*DAT_180670080)(const void* name);                 // GetModuleHandleW
extern void* (*DAT_180670078)(void* module, const void* name);   // GetProcAddress
extern void* (*DAT_180670088)(void*, int manual, int set, void*);  // CreateEventW
extern u32 (*DAT_180670090)(void* event, u32 ms, int alertable);  // WaitForSingleObjectEx
extern void (*DAT_1806700e0)(void* section);                     // EnterCriticalSection
extern void (*DAT_1806700e8)(void* section);                     // LeaveCriticalSection
extern void (*DAT_1806700f0)(void* section);                     // DeleteCriticalSection
extern int (*DAT_180670100)(void* handle);                       // CloseHandle
extern int (*DAT_180670138)(void* event);                        // SetEvent
extern int (*DAT_180670140)(void* event);                        // ResetEvent

extern u8 DAT_1806dd598[];     // L"kernel32.dll"
extern u8 DAT_1806dd5b8[];     // "InitializeConditionVariable"
extern u8 DAT_1806dd5d8[];     // "SleepConditionVariableCS"
extern u8 DAT_1806dd5f8[];     // "WakeAllConditionVariable"
extern u64 DAT_1807dc040;      // the security cookie
extern int DAT_1807dc02c;      // the newest epoch
extern u8 DAT_180e688d8[];     // critical section
extern u8 DAT_180e68900[];     // condition variable
extern void* DAT_180e68908;    // the event instead of it, on a system without condition variables
extern u64 DAT_180e68910;      // SleepConditionVariableCS and WakeAllConditionVariable, coded with the cookie
extern u64 DAT_180e68918;
extern u32 DAT_180e68920;      // _tls_index
}

typedef int (*SleepFn)(void* condition, void* section, u32 ms);
typedef void (*ConditionFn)(void* condition);

const u32 kFatalAppExit = 7;

static u64 Encode(void* fn)
{
    const u64 cookie = ext::DAT_1807dc040;
    return _rotl64((u64)fn, (int)(cookie & 63)) ^ cookie;
}

static void* Decode(u64 coded)
{
    const u64 cookie = ext::DAT_1807dc040;
    return (void*)_rotr64(coded ^ cookie, (int)(cookie & 63));
}

// This thread's copy of the newest epoch it has seen.
static int& ThreadEpoch()
{
    u8* const* blocks = (u8* const*)__readgsqword(0x58);  // TEB: thread-local storage
    return *(int*)(blocks[ext::DAT_180e68920] + 4);
}

static void Lock() { ext::DAT_1806700e0(ext::DAT_180e688d8); }
static void Unlock() { ext::DAT_1806700e8(ext::DAT_180e688d8); }

// Runs first in the table of C++ constructors.
// FUNCTION: MAIN 0x18065c418
extern "C" int FUN_18065c418()
{
    ext::FUN_18065d718(ext::DAT_180e688d8, 4000, 0);
    void* kernel = ext::DAT_180670080(ext::DAT_1806dd598);
    if (!kernel) {
        ext::FUN_18065d2dc(kFatalAppExit);
        LIFT_TRAP();
    }
    void* init = ext::DAT_180670078(kernel, ext::DAT_1806dd5b8);
    void* sleep = ext::DAT_180670078(kernel, ext::DAT_1806dd5d8);
    void* wake = ext::DAT_180670078(kernel, ext::DAT_1806dd5f8);
    if (init && sleep && wake) {
        ext::DAT_180e68908 = 0;
        ext::FUN_18065d2b8(init);
        ((ConditionFn)init)(ext::DAT_180e68900);
        ext::DAT_180e68910 = Encode(sleep);
        ext::DAT_180e68918 = Encode(wake);
    } else {
        ext::DAT_180e68908 = ext::DAT_180670088(0, 1, 0, 0);
        if (!ext::DAT_180e68908) {
            ext::FUN_18065d2dc(kFatalAppExit);
            LIFT_TRAP();
        }
    }
    ext::FUN_18065c400(ext::FUN_18065c5a8);
    return 0;
}

// At the end.
// FUNCTION: MAIN 0x18065c5a8
extern "C" void FUN_18065c5a8()
{
    ext::DAT_1806700f0(ext::DAT_180e688d8);
    if (ext::DAT_180e68908)
        ext::DAT_180670100(ext::DAT_180e68908);
}

// _Init_thread_abort: the start failed with an exception, another thread may try.
// FUNCTION: MAIN 0x18065c5d0
extern "C" void FUN_18065c5d0(int* guard)
{
    Lock();
    *guard = 0;
    Unlock();
    ext::FUN_18065c6d8();
}

// _Init_thread_footer: the variable is ready.
// FUNCTION: MAIN 0x18065c600
extern "C" void FUN_18065c600(int* guard)
{
    Lock();
    *guard = ++ext::DAT_1807dc02c;
    ThreadEpoch() = ext::DAT_1807dc02c;
    Unlock();
    ext::FUN_18065c6d8();
}

// _Init_thread_header: afterwards the guard is -1 when the caller has to start the variable, else it is ready.
// FUNCTION: MAIN 0x18065c660
extern "C" void FUN_18065c660(volatile int* guard)
{
    Lock();
    while (*guard == -1)
        ext::FUN_18065c744(100);
    if (*guard == 0)
        *guard = -1;
    else
        ThreadEpoch() = ext::DAT_1807dc02c;
    Unlock();
}

// _Init_thread_notify: wakes the waiting threads.
// FUNCTION: MAIN 0x18065c6d8
extern "C" void FUN_18065c6d8()
{
    if (!ext::DAT_180e68908) {
        void* wake = Decode(ext::DAT_180e68918);
        ext::FUN_18065d2b8(wake);
        ((ConditionFn)wake)(ext::DAT_180e68900);
    } else {
        ext::DAT_180670138(ext::DAT_180e68908);
        ext::DAT_180670140(ext::DAT_180e68908);
    }
}

// _Init_thread_wait: gives up the lock while it waits. False after `ms` without news.
// FUNCTION: MAIN 0x18065c744
extern "C" bool FUN_18065c744(u32 ms)
{
    if (!ext::DAT_180e68908) {
        void* sleep = Decode(ext::DAT_180e68910);
        ext::FUN_18065d2b8(sleep);
        return ((SleepFn)sleep)(ext::DAT_180e68900, ext::DAT_180e688d8, ms) != 0;
    }
    Unlock();
    const u32 result = ext::DAT_180670090(ext::DAT_180e68908, ms, 0);
    Lock();
    return result == 0;
}
