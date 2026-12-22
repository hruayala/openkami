#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

void FUN_180300080(void*);
void FUN_18030f720(void*, float, float, float, float, float);
void FUN_1801baf70(void*, void*, int, float);
static void casOr(void* p, unsigned int mask)
{
    unsigned int old, prev;
    do {
        old = *(volatile unsigned int*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (old != prev);
}

// FUNCTION: MAIN 0x1803347b0
void FUN_1803347b0(void* self)
{
    FUN_180300080(self);
    casOr((char*)self + 0x11e8, 0x400000);
    casOr((char*)self + 0x10d8, 0x40000000);
    FUN_18030f720(self, 0.0f, -20.0f, 30.0f, 50.0f, 40.0f);
    FUN_1801baf70((char*)self + 0x1310, self, 0x14, 2.0f);
    FUN_1801baf70((char*)self + 0x13b0, self, 0x15, 2.0f);
}
