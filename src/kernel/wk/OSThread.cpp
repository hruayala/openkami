// OSThread on Win32 threads: a thread starts suspended on its suspend semaphore and sleeps on its
// sleep semaphore. Exited threads hand their handle to OSThreadCloseManager.
#include <process.h>

#include "wk/OS.h"
#ifdef OPENKAMI_REPLAY
#include "openkami/Replay.h"
#endif

namespace wk {

// FUNCTION: KERNEL 0x180043e70
OSThreadCloseManager::OSThreadCloseManager()
{
    m_count = 0;
    for (HANDLE& thread : m_threads)
        thread = NULL;
}

// FUNCTION: KERNEL 0x180043f00
OSThreadCloseManager::~OSThreadCloseManager()
{
    AllClose();
}

// FUNCTION: KERNEL 0x180043f50
void OSThreadCloseManager::AddCloseThread(void* thread)
{
    m_lock.Lock();
    m_threads[m_count] = thread;
    m_count++;
    m_lock.Unlock();
}

// FUNCTION: KERNEL 0x180043fb0
void OSThreadCloseManager::AllClose()
{
    m_lock.Lock();
    for (unsigned int i = 0; i < m_count; i++) {
        if (m_threads[i] == NULL)
            continue;
        WaitForSingleObject(m_threads[i], INFINITE);
        CloseHandle(m_threads[i]);
    }
    m_count = 0;
    m_lock.Unlock();
}

// FUNCTION: KERNEL 0x180044060
void OSThreadCloseManager::Move()
{
    AllClose();
}

} // namespace wk

extern "C" {

// OSExitThread called with this value keeps the Win32 thread running (no _endthreadex).
static int s_keepThreadRunning;

// FUNCTION: KERNEL 0x180044070
bool OSCompCalledThreadId(OSThread* thread)
{
    return GetCurrentThreadId() == thread->id;
}

// FUNCTION: KERNEL 0x1800440a0
int OSCreateThread(OSThread* thread, OSThreadFunc func, void* param, void* stack, unsigned int stackSize,
                   int priority, unsigned short attr, unsigned int affinity)
{
    unsigned int __stdcall ThreadEntry(void* arg);

    if (thread == NULL || func == NULL || stackSize == 0)
        return 0;
    if (priority < -1001 || priority > 2070 || attr != 1)
        return 0;
#ifdef OPENKAMI_REPLAY
    openkami::replay::ThreadCreated((const void*)func, param);
#endif
    thread->func = func;
    thread->param = param;
    thread->exited = false;
    thread->sleepSemaphore = NULL;
    thread->suspendSemaphore = NULL;
    thread->handle = NULL;
    thread->sleepSemaphore = CreateSemaphoreA(NULL, 0, 10, NULL);
    if (thread->sleepSemaphore != NULL) {
        thread->suspendSemaphore = CreateSemaphoreA(NULL, 0, 10, NULL);
        if (thread->suspendSemaphore != NULL) {
            thread->handle =
                (HANDLE)_beginthreadex(NULL, stackSize, ThreadEntry, thread, CREATE_SUSPENDED, (unsigned int*)&thread->id);
            if (thread->handle != NULL) {
                OSSetThreadPriority(thread, priority);
                static DWORD s_numberOfProcessors = 0;
                if (s_numberOfProcessors == 0) {
                    SYSTEM_INFO info;
                    GetSystemInfo(&info);
                    s_numberOfProcessors = info.dwNumberOfProcessors;
                }
                if (affinity == 1) {
                    SetThreadIdealProcessor(thread->handle, 0);
                } else {
                    DWORD_PTR processMask;
                    DWORD_PTR systemMask = 0;
                    if (GetProcessAffinityMask(GetCurrentProcess(), &processMask, &systemMask) && (affinity & processMask))
                        SetThreadAffinityMask(thread->handle, affinity & processMask);
                }
                ResumeThread(thread->handle);
                while (!OSIsSuspendThread(thread))
                    Sleep(0);
                return 1;
            }
        }
    }
    if (thread->suspendSemaphore != NULL) {
        CloseHandle(thread->suspendSemaphore);
        thread->suspendSemaphore = NULL;
    }
    if (thread->sleepSemaphore != NULL) {
        CloseHandle(thread->sleepSemaphore);
        thread->sleepSemaphore = NULL;
    }
    return 0;
}

// FUNCTION: KERNEL 0x180044300
void OSExitThread(OSThread* thread, void* value, void (*callback)(void*), void* callbackParam)
{
    if (thread->sleepSemaphore != NULL) {
        CloseHandle(thread->sleepSemaphore);
        thread->sleepSemaphore = NULL;
    }
    if (thread->suspendSemaphore != NULL) {
        CloseHandle(thread->suspendSemaphore);
        thread->suspendSemaphore = NULL;
    }
    if (value != &s_keepThreadRunning) {
        HANDLE handle = thread->handle;
        if (handle != NULL) {
            wk::OSThreadCloseManager::getSingletonInstance()->AddCloseThread(handle);
            thread->handle = NULL;
        }
        thread->exited = true;
        if (callback != NULL)
            callback(callbackParam);
        _endthreadex(0);
    } else {
        thread->exited = true;
        if (callback != NULL)
            callback(callbackParam);
    }
}

// FUNCTION: KERNEL 0x180044420
void OSInitThreadQueue(OSThreadQueue* queue)
{
}

// FUNCTION: KERNEL 0x180044430
bool OSIsJoinEnableThread(OSThread* thread)
{
    return false;
}

// FUNCTION: KERNEL 0x180044440
int OSIsSleepThread(OSThread* thread)
{
    if (thread == NULL)
        return 0;
    if (WaitForSingleObject(thread->sleepSemaphore, 0) == WAIT_OBJECT_0) {
        ReleaseSemaphore(thread->sleepSemaphore, 1, NULL);
        return 0;
    }
    return 1;
}

// FUNCTION: KERNEL 0x180044490
int OSIsSuspendThread(OSThread* thread)
{
    if (thread == NULL)
        return 0;
    if (WaitForSingleObject(thread->suspendSemaphore, 0) == WAIT_OBJECT_0) {
        ReleaseSemaphore(thread->suspendSemaphore, 1, NULL);
        return 0;
    }
    return 1;
}

// FUNCTION: KERNEL 0x1800444f0
int OSResumeThread(OSThread* thread)
{
    if (thread != NULL)
        ReleaseSemaphore(thread->suspendSemaphore, 1, NULL);
    return 0;
}

// FUNCTION: KERNEL 0x180044520
bool OSSetJoinDisableThread(OSThread* thread)
{
    thread->exited = true;
    return true;
}

// FUNCTION: KERNEL 0x180044530
int OSSetThreadPriority(OSThread* thread, int priority)
{
    priority += 1001;
    if (priority < 0 || priority > 3071)
        return 0;
    if (priority < 500)
        SetThreadPriority(thread->handle, THREAD_PRIORITY_HIGHEST);
    else if (priority < 1000)
        SetThreadPriority(thread->handle, THREAD_PRIORITY_ABOVE_NORMAL);
    else if (priority < 2000)
        SetThreadPriority(thread->handle, THREAD_PRIORITY_NORMAL);
    else if (priority < 2500)
        SetThreadPriority(thread->handle, THREAD_PRIORITY_BELOW_NORMAL);
    else
        SetThreadPriority(thread->handle, THREAD_PRIORITY_LOWEST);
    return 1;
}

// FUNCTION: KERNEL 0x180044620
void OSSleepThread(OSThreadQueue* queue, OSThread* thread)
{
    if (thread != NULL)
        WaitForSingleObject(thread->sleepSemaphore, INFINITE);
}

// FUNCTION: KERNEL 0x180044640
void OSWaitThreadExit(OSThread* thread)
{
    while (!thread->exited && thread->handle != NULL) {
        if (WaitForSingleObject(thread->handle, 10) != WAIT_TIMEOUT)
            break;
    }
}

// FUNCTION: KERNEL 0x180044690
void OSWakeupThread(OSThreadQueue* queue, OSThread* thread)
{
    ReleaseSemaphore(thread->sleepSemaphore, 1, NULL);
}

// FUNCTION: KERNEL 0x1800446b0
void OSYieldThread(int microseconds)
{
    Sleep(microseconds / 1000);
}

// FUNCTION: KERNEL 0x1800446d0
unsigned int __stdcall ThreadEntry(void* arg)
{
    OSThread* thread = (OSThread*)arg;
    void* param = thread->param;
    DWORD result = WaitForSingleObject(thread->suspendSemaphore, INFINITE);
    if (result != WAIT_OBJECT_0) {
        if (result == WAIT_FAILED) {
            static DWORD s_lastError = GetLastError();
        }
        return 99;
    }
    if (thread->func != NULL)
        thread->func(param);
    return 0;
}

} // extern "C"
