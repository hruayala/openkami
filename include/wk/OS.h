// wk OS layer (flower_kernel.dll): the console SDK style OS/SC/WPAD API the game code was written
// against, implemented on Win32. C functions keep their console names; time functions live in wk.
#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#endif

#include "flower_api.h"
#include "hx/Singleton.h"
#include "m2/sync/SyncObject.h"

typedef void* (*OSThreadFunc)(void* param);

namespace wk {

// The thread structs live in wk (their implicit assignments are exported); the C API below uses them.
struct KERNEL_API OSThread {
    HANDLE sleepSemaphore;   // +0x00 OSSleepThread / OSWakeupThread
    HANDLE suspendSemaphore; // +0x08 released by OSResumeThread; the thread starts suspended on it
    HANDLE handle;           // +0x10
    DWORD id;                // +0x18
    void* param;             // +0x20
    bool exited;             // +0x28
    OSThreadFunc func;       // +0x30
};

// TODO(names): two-pointer queue link; its fields are not used by the kernel code decompiled so far.
struct KERNEL_API OSThreadLink {
    OSThread* next;
    OSThread* prev;
};

} // namespace wk

using wk::OSThread;
using wk::OSThreadLink;

extern "C" {

struct OSSemaphore {
    OSSemaphore() : handle(NULL) {}

    HANDLE handle;
};

struct OSThreadQueue;

KERNEL_API void OSInitialize();
KERNEL_API void OSFinalize();

KERNEL_API void OSInitSemaphore(OSSemaphore* sem, int count);
KERNEL_API void OSDestroySemaphore(OSSemaphore* sem);
KERNEL_API int OSSignalSemaphore(OSSemaphore* sem);
KERNEL_API int OSWaitSemaphore(OSSemaphore* sem);

KERNEL_API bool OSCompCalledThreadId(OSThread* thread);
KERNEL_API int OSCreateThread(OSThread* thread, OSThreadFunc func, void* param, void* stack,
                              unsigned int stackSize, int priority, unsigned short attr, unsigned int affinity);
KERNEL_API void OSExitThread(OSThread* thread, void* value, void (*callback)(void*), void* callbackParam);
KERNEL_API void OSInitThreadQueue(OSThreadQueue* queue);
KERNEL_API bool OSIsJoinEnableThread(OSThread* thread);
KERNEL_API int OSIsSleepThread(OSThread* thread);
KERNEL_API int OSIsSuspendThread(OSThread* thread);
KERNEL_API int OSResumeThread(OSThread* thread);
KERNEL_API bool OSSetJoinDisableThread(OSThread* thread);
KERNEL_API int OSSetThreadPriority(OSThread* thread, int priority);
KERNEL_API void OSSleepThread(OSThreadQueue* queue, OSThread* thread);
KERNEL_API void OSWaitThreadExit(OSThread* thread);
KERNEL_API void OSWakeupThread(OSThreadQueue* queue, OSThread* thread);
KERNEL_API void OSYieldThread(int microseconds);

KERNEL_API void DBG_SCSetLanguage(unsigned int language);
KERNEL_API bool SCGetAspectRatio();
KERNEL_API unsigned short SCGetDisplayHeight();
KERNEL_API unsigned short SCGetDisplayWidth();
KERNEL_API int SCGetEnterButton();
KERNEL_API unsigned char SCGetLanguage();
KERNEL_API bool SCGetProgressiveMode();
KERNEL_API unsigned char SCGetSoundMode();
void SCInit();
KERNEL_API void SCSetEnterButton(int button);

} // extern "C"

namespace wk {

// Performance-counter tick count.
struct KERNEL_API OSTick {
    unsigned __int64 value;

    OSTick() = default;
    OSTick(LARGE_INTEGER v) : value(v.QuadPart) {}
    KERNEL_INLINE OSTick(unsigned __int64 v) : value(v) {}

    OSTick& operator=(const LARGE_INTEGER& v)
    {
        value = v.QuadPart;
        return *this;
    }
    OSTick& operator=(const unsigned __int64& v)
    {
        value = v;
        return *this;
    }

    operator LARGE_INTEGER() const
    {
        LARGE_INTEGER v;
        v.QuadPart = value;
        return v;
    }
    KERNEL_INLINE operator unsigned __int64() const { return value; }

    KERNEL_INLINE OSTick operator-(const int& v) const { return OSTick(value - v); }
    OSTick operator-(const unsigned int& v) const { return OSTick(value - v); }
    OSTick operator-(const __int64& v) const { return OSTick(value - v); }
    OSTick operator-(const unsigned __int64& v) const { return OSTick(value - v); }
};

KERNEL_API void OSInitTime();
KERNEL_API void OSTermTime();
KERNEL_API OSTick OSGetTick();
KERNEL_API OSTick OSDiffTick(OSTick a, OSTick b);
KERNEL_API unsigned __int64 OSGetTime();
KERNEL_API unsigned __int64 OSGetTimeRTC();
KERNEL_API void OSGetTimeRTCToDate(unsigned __int64 time, FILETIME* date);
KERNEL_API int OSGetTimeUTCString(unsigned __int64 time, char* buffer, unsigned __int64 size);
KERNEL_API OSTick OSFPSToTicks(int fps);
KERNEL_API OSTick OSSecondsToTicks(int seconds);
KERNEL_API OSTick OSMillisecondsToTicks(int milliseconds);
KERNEL_API OSTick OSMicrosecondsToTicks(int microseconds);
KERNEL_API int OSTicksToSeconds(OSTick ticks);
KERNEL_API int OSTicksToMicroseconds(OSTick ticks);
KERNEL_API unsigned __int64 OSTicksToMicroseconds64(OSTick ticks);
KERNEL_API OSTick OSTimeToTick(unsigned __int64 time);
KERNEL_API unsigned __int64 OSTimeToMicroseconds64(unsigned __int64 time);
KERNEL_API void OSTime_Test();

// Thread handles of exited OSThreads, closed later from a safe point.
class KERNEL_API OSThreadCloseManager : public hx::SingletonObject<OSThreadCloseManager> {
public:
    enum { MAX_THREAD = 0x200 };

    OSThreadCloseManager();
    virtual ~OSThreadCloseManager();

    void AddCloseThread(void* thread);
    void AllClose();
    void Move();

private:
    static const unsigned int kRESERVE_THREAD_MAX = 0x200;

    m2::sync::SpinLockObject m_lock;     // +0x08
    HANDLE m_threads[MAX_THREAD];        // +0x18
    unsigned int m_count;                // +0x1018
};

#if !defined(FLOWER_KERNEL_BUILD)
// main.dll calls this kernel instantiation through the import table (see KERNEL_INLINE). A declared but
// undefined explicit specialization gives the same call [__imp_...]; its template siblings stay inline.
} // namespace wk
template <>
KERNEL_API wk::OSThreadCloseManager* hx::SingletonObject<wk::OSThreadCloseManager>::getSingletonInstance();
namespace wk {
#endif

// System event registry (body decompiled with run #13).
class KERNEL_API cSystemEvent : public hx::KernelSingletonObject<cSystemEvent> {
public:
    cSystemEvent() : m_count(0) {}
    virtual ~cSystemEvent() {}

    KERNEL_INLINE void remove(int id) {}
    KERNEL_INLINE void update() {}

private:
    int m_count; // +0x08
};

} // namespace wk
