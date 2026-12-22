// Game system flags: a bit array at 0x180B6B2A0 (g_unk_180B6B2A0), flag `no` is bit 31 - (no & 31) of word no >> 5.
// Shared header inlines; FlagOff has an out-of-line copy (see cOptionCalibration.cpp). TODO(names): the names are ours.
#pragma once

#if !defined(__linux__)
#include <intrin.h>
#endif

#include "hx/b32.h"

// The flag words (also declared in Unknown.h).
extern unsigned int g_unk_180B6B2A0[];

inline int casFlag(volatile unsigned int* word, unsigned int expected, unsigned int desired)
{
#if defined(__linux__)
    return __sync_val_compare_and_swap(word, expected, desired) == expected ? 1 : 0;
#else
    return _InterlockedCompareExchange((volatile long*)word, (long)desired, (long)expected) == (long)expected ? 1 : 0;
#endif
}

inline void FlagOff(unsigned int no)
{
    const unsigned int mask = ~(0x80000000u >> (no & 0x1F));
    volatile unsigned int* word = &g_unk_180B6B2A0[no >> 5];
    unsigned int old;
    do {
        old = *word;
#if defined(__linux__)
    } while (!hx::b32(__sync_val_compare_and_swap(word, old, old & mask) == old));
#else
    } while (!hx::b32(_InterlockedCompareExchange((volatile long*)word, (long)(old & mask), (long)old) == (long)old));
#endif
}

inline void FlagOn(unsigned int no)
{
    const unsigned int mask = 0x80000000u >> (no & 0x1F);
    volatile unsigned int* word = &g_unk_180B6B2A0[no >> 5];
    unsigned int old;
    do {
        old = *word;
    } while (!casFlag(word, old, old | mask));
}

inline bool FlagCheck(unsigned int no)
{
    return (g_unk_180B6B2A0[no >> 5] >> (31 - (no & 0x1F))) & 1;
}
