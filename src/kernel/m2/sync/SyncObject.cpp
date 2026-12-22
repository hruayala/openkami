#include "m2/sync/SyncObject.h"

#include <intrin.h>

#include "hx/RefCounter.h"

namespace m2 {
namespace sync {

static const unsigned int STATE_LOCKED = 0x80000000;
static const unsigned int STATE_WAKING = 0x40000000;
static const unsigned int STATE_WAITERS = 0x3FFFFFFF;

// FUNCTION: KERNEL 0x18003fb40
BasicLockObject::BasicLockObject() : EventLockObject(true), m_state(0)
{
}

// FUNCTION: KERNEL 0x18003fba0
EventLockObject::EventLockObject(bool initialState) : m_event(CreateEventW(NULL, FALSE, initialState, NULL))
{
}

// FUNCTION: KERNEL 0x18003fbe0
SpinLockObject::SpinLockObject() : m_lock(0)
{
}

// FUNCTION: KERNEL 0x18003fc00
BasicLockObject::~BasicLockObject()
{
}

// FUNCTION: KERNEL 0x18003fc20
EventLockObject::~EventLockObject()
{
    CloseHandle(m_event);
}

// FUNCTION: KERNEL 0x18003fc40
SpinLockObject::~SpinLockObject()
{
}

// Called after waking up: give up the "waking" mark and take the lock if it is free.
// FUNCTION: KERNEL 0x18003fc50
void BasicLockObject::ClearWaitingAndTryLock(unsigned int& state)
{
    state &= STATE_WAITERS;
    state |= STATE_WAKING;
    for (;;) {
        unsigned int newState = (state & STATE_LOCKED) ? state : (state - 1) | STATE_LOCKED;
        newState &= ~STATE_WAKING;
        unsigned int prev = _InterlockedCompareExchange((volatile long*)&m_state, newState, state);
        if (prev == state)
            break;
        state = prev;
    }
}

// FUNCTION: KERNEL 0x18003fca0
void BasicLockObject::Lock()
{
    if (TryLock())
        return;
    unsigned int state = m_state;
    MarkWaitingAndTryLock(state);
    while (state & STATE_LOCKED) {
        WaitForSingleObjectEx(m_event, INFINITE, FALSE);
        ClearWaitingAndTryLock(state);
    }
}

// FUNCTION: KERNEL 0x18003fd70
void EventLockObject::Lock()
{
    WaitForSingleObjectEx(m_event, INFINITE, FALSE);
}

// FUNCTION: KERNEL 0x18003fd90
void SpinLockObject::Lock()
{
    while (!hx::cas(&m_lock, 0, 1)) {
    }
}

// Registers as a waiter if the lock is taken, otherwise takes it.
// FUNCTION: KERNEL 0x18003fdd0
void BasicLockObject::MarkWaitingAndTryLock(unsigned int& state)
{
    bool locked;
    unsigned int newState;
    for (;;) {
        locked = (state & STATE_LOCKED) != 0;
        newState = locked ? state + 1 : state | STATE_LOCKED;
        unsigned int prev = _InterlockedCompareExchange((volatile long*)&m_state, newState, state);
        if (prev == state)
            break;
        state = prev;
    }
    if (locked)
        state = newState;
}

// FUNCTION: KERNEL 0x18003fe20
bool BasicLockObject::TryLock()
{
    return !_interlockedbittestandset((volatile long*)&m_state, 31);
}

// FUNCTION: KERNEL 0x18003fe30
void BasicLockObject::Unlock()
{
    unsigned int prev = _InterlockedExchangeAdd((volatile long*)&m_state, STATE_LOCKED);
    if (!(prev & STATE_WAKING) && prev > STATE_LOCKED) {
        if (!_interlockedbittestandset((volatile long*)&m_state, 30))
            SetEvent(m_event);
    }
}

// FUNCTION: KERNEL 0x18003fe70
void EventLockObject::Unlock()
{
    SetEvent(m_event);
}

// FUNCTION: KERNEL 0x18003fe80
void SpinLockObject::Unlock()
{
    _InterlockedDecrement((volatile long*)&m_lock);
}

} // namespace sync
} // namespace m2
