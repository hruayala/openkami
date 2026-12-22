#pragma once

#include <stddef.h>

#include "flower_api.h"
#include "hx/b32.h"

namespace hx {

// Atomic compare-and-swap: stores `desired` if *dest == expected. (Name unknown; it sorts between
// RefCounter::addRef and RefCounter::cleanup in the original object.)
b32 cas(volatile int* dest, int expected, int desired);

// Intrusive reference count; the object deletes itself (after cleanup()) when the count reaches 0.
class KERNEL_API RefCounter {
public:
    RefCounter();
    virtual ~RefCounter() {}
    virtual void cleanup();

    int addRef();
    int release();

private:
    volatile int m_refCount;
};

// Releases a reference and clears the pointer; skips objects that look already freed (0xEF fill).
template <class T>
void safeRelease(T*& p)
{
    if (p != NULL) {
        if (p != (T*)0xEFEFEFEFEFEFEFEF && *(unsigned int*)p != 0xEFEFEFEF)
            p->release();
        p = NULL;
    }
}

} // namespace hx
