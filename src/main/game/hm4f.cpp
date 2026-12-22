#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

void FUN_180300080(void*);

// FUNCTION: MAIN 0x18032b4c0
void FUN_18032b4c0(void* self)
{
    FUN_180300080(self);
    volatile long* flags = (volatile long*)((char*)self + 0x11e8);
    long old, prev;
    do {
        old = *flags;
        prev = _InterlockedCompareExchange(flags, old | 0x400, old);
    } while (old != prev);
}
