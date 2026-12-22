#include "hx/RefCounter.h"

#include <intrin.h>

namespace hx {

// FUNCTION: KERNEL 0x1800145d0
b32 cas(volatile int* dest, int expected, int desired)
{
    long prev = _InterlockedCompareExchange((volatile long*)dest, desired, expected);
    return prev == expected;
}

// FUNCTION: KERNEL 0x180014480 ??1RefCounter@hx@@UEAA@XZ

// FUNCTION: KERNEL 0x180014490 hx::RefCounter::`vector deleting destructor'
// FUNCTION: KERNEL 0x180014540 hx::RefCounter::`scalar deleting destructor'

// FUNCTION: KERNEL 0x180014580
int RefCounter::addRef()
{
    int count;
    int old;
    do {
        old = m_refCount;
        count = old + 1;
    } while (!cas(&m_refCount, old, count));
    return count;
}

// FUNCTION: KERNEL 0x1800145f0
void RefCounter::cleanup()
{
}

// FUNCTION: KERNEL 0x180014600
int RefCounter::release()
{
    int count;
    int old;
    do {
        old = m_refCount;
        count = old - 1;
    } while (!cas(&m_refCount, old, count));
    if (count <= 0) {
        cleanup();
        delete this;
    }
    return count;
}

} // namespace hx
