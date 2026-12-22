// Persisted scene milestones and proximity notification.
#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778;
void FUN_1801707c0(unsigned int);

namespace {
__forceinline unsigned int flags(unsigned int off) { return *(unsigned int*)(g_unk_180B205C0 + off); }
__forceinline void save(unsigned int off, unsigned int mask) {
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + off), mask);
}
}

void FUN_1804f83a0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f81a0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: setting bit 31 uses OR instead of BTS.
// FUNCTION: MAIN 0x1804f81a0
void FUN_1804f81a0()
{
    if (flags(0x47c) & 0x01000000) save(0x484, 0x20);
    if (flags(0x47c) & 0x00800000) save(0x484, 0x10);
    if (flags(0x47c) & 0x00400000) save(0x484, 8);
    if (flags(0x47c) & 0x00200000) save(0x484, 4);
    if (flags(0x47c) & 0x00100000) save(0x484, 2);
    if (flags(0x35c) & 0x00040000) save(0x484, 1);
    if (flags(0x35c) & 0x00020000) save(0x488, 0x80000000);
    if (flags(0x35c) & 0x00010000) save(0x488, 0x40000000);
}
