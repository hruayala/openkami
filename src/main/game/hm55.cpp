#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

static void casOr(void* p, unsigned mask) {
    unsigned old, prev;
    do {
        old = *(volatile unsigned*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (prev != old);
}
void FUN_180300080(void*);
void FUN_1801baf70(void*, void*, int, float);
void FUN_180306ad0(void*, int);
void FUN_180317ae0(void*, unsigned char, unsigned char, unsigned char, unsigned char);
void FUN_180317b00(void*, unsigned char, unsigned char, unsigned char, unsigned char);

void FUN_18032c3b0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18032c440(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: CAS register allocation and reuse of cmpxchg condition flags differ.
// FUNCTION: MAIN 0x18032c440
void FUN_18032c440(void* self)
{
    FUN_180306ad0(self, 3);
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 2);
    casOr((char*)self + 0x11ec, 0x100000);
    casOr((char*)self + 0x11ec, 0x80000);
    FUN_180317ae0((char*)self + 0x12b8, 0, 0, 0, 5);
    FUN_180317b00((char*)self + 0x12b8, 0, 0, 30, 30);
}
