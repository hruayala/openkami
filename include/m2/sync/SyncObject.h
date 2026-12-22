// m2::sync lock primitives (flower_kernel.dll).
#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#endif

#include "flower_api.h"

namespace m2 {
namespace sync {

class KERNEL_API SyncObject {
public:
    virtual ~SyncObject() = default;
    virtual void Lock() = 0;
    virtual void Unlock() = 0;
};

// Wraps an auto-reset Win32 event: Lock waits for it, Unlock signals it.
class KERNEL_API EventLockObject : public SyncObject {
public:
    EventLockObject(bool initialState = true);
    virtual ~EventLockObject();
    virtual void Lock();
    virtual void Unlock();

protected:
    HANDLE const m_event; // const: the original has no copy assignment
};

// Lightweight mutex: uncontended lock/unlock are single atomic ops, waiters sleep on the event.
// m_state: bit 31 = locked, bit 30 = a waiter is being woken, bits 0-29 = number of waiters.
class KERNEL_API BasicLockObject : public EventLockObject {
public:
    BasicLockObject();
    virtual ~BasicLockObject();
    virtual void Lock();
    virtual void Unlock();
    bool TryLock();

private:
    static const unsigned char LockFlagBit = 31;
    static const unsigned char EventSetFlagBit = 30;
    static const unsigned int LockFlagValue = 1u << LockFlagBit;
    static const unsigned int EventSetFlagValue = 1u << EventSetFlagBit;

    void MarkWaitingAndTryLock(unsigned int& state);
    void ClearWaitingAndTryLock(unsigned int& state);

    volatile unsigned int m_state;
};

// Busy-waiting lock on an int (0 = free, 1 = taken).
class KERNEL_API SpinLockObject : public SyncObject {
public:
    SpinLockObject();
    virtual ~SpinLockObject();
    virtual void Lock();
    virtual void Unlock();

private:
    volatile int m_lock;
};

// Locks a SyncObject for the lifetime of the scope.
class LockScope {
public:
    LockScope(SyncObject* obj) : m_obj(obj) { obj->Lock(); }
    virtual ~LockScope() { m_obj->Unlock(); }

private:
    SyncObject* m_obj;
};

} // namespace sync
} // namespace m2
