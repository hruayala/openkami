#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
static __forceinline void casOr(void* p, unsigned int mask)
{
    _m_prefetchw(p);
    unsigned int old, prev;
    do {
        old = *(volatile unsigned int*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (old != prev);
}
void FUN_180300080(void*);
void FUN_18030e6b0(void*, int);
void FUN_180306d80(void*, int, int);

void FUN_180335cf0(void* self);

bool FUN_180335e20(void* self);

void FUN_180335ed0(void* self);

// NONMATCHING: prefetch placement and CAS-loop alignment differ.
// FUNCTION: MAIN 0x180335cf0
void FUN_180335cf0(void* self)
{
    FUN_180300080(self);
    FUN_18030e6b0(self, 0x450);
    casOr((char*)self + 0x11e8, 0x8000000);
    casOr((char*)self + 0x11e8, 0x4000000);
    casOr((char*)self + 0x11e8, 0x1000000);
    casOr((char*)self + 0x11e8, 0x800000);
    casOr((char*)self + 0x11e8, 0x400000);
}

// NONMATCHING: the compiler folds the original jump table to a bit-mask test.
// FUNCTION: MAIN 0x180335e20
bool FUN_180335e20(void* self)
{
    switch (field<signed char>(self, 0x1234)) {
    case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10:
    case 11: case 12: case 13: case 14: case 15: case 16: case 21: case 22:
    case 23: case 24: case 25: case 26: return true;
    default: return false;
    }
}

// NONMATCHING: prefetch placement, atomic bit-set instructions and loop alignment differ.
// FUNCTION: MAIN 0x180335ed0
void FUN_180335ed0(void* self)
{
    FUN_180306d80(self, 0, 2);
    casOr((char*)self + 0x11ec, 0x100000);
    casOr((char*)self + 0x11ec, 0x80000);
    casOr((char*)self + 0x11ec, 0x40000);
    casOr((char*)self + 0x11ec, 0x20000);
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11ec, 0x40000000);
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 2);
    field<unsigned char>(self, 0x12c0) = 4;
}
