#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

void FUN_1803107a0(void*);
static void casOr(volatile unsigned int* word, unsigned int mask)
{
    unsigned int old, prev;
    do {
        old = *word;
        prev = _InterlockedCompareExchange((volatile long*)word, old | mask, old);
    } while (old != prev);
}

// FUNCTION: MAIN 0x180334f40
void FUN_180334f40(void* self)
{
    FUN_1803107a0(self);
    casOr((volatile unsigned int*)((char*)self + 0x11e8), 0x400);
    casOr((volatile unsigned int*)((char*)self + 0x11e8), 0x80);
}
