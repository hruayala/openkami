#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

template<class T> static T& field(void* p, size_t n) { return *(T*)((char*)p + n); }
static void casOr(void* p, unsigned mask) {
    unsigned old, prev;
    do {
        old = *(volatile unsigned*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (prev != old);
}
void FUN_180306d80(void*, int, int);
void FUN_180306070(void*);
void FUN_18030e9d0(void*, int);
void FUN_18030f720(void*, float, float, float, float, float);
__declspec(noinline) void FUN_18032c8c0(void*);

void FUN_18032c8a0(void* self);

__declspec(noinline) void FUN_18032c8c0(void* self);

// FUNCTION: MAIN 0x18032c8a0
void FUN_18032c8a0(void* self)
{
    if (field<int>(self, 0x1258) == 0x100) FUN_18032c8c0(self);
    else FUN_180306070(self);
}

// NONMATCHING: CAS register allocation and reuse of cmpxchg condition flags differ.
// FUNCTION: MAIN 0x18032c8c0
__declspec(noinline) void FUN_18032c8c0(void* self)
{
    FUN_180306d80(self, 0, 2);
    casOr((char*)self + 0x11ec, 0x80000);
    casOr((char*)self + 0x11ec, 0x100000);
    casOr((char*)self + 0x11f4, 0x200000);
    casOr((char*)self + 0x11f4, 0x4000000);
    casOr((char*)self + 0x11f4, 0x1000000);
    casOr((char*)self + 0x11f4, 0x100000);
    FUN_18030e9d0(self, 1);
    casOr((char*)self + 0x10d8, 0x40000000);
    FUN_18030f720(self, 0.0f, -20.0f, 0.0f, 50.0f, 50.0f);
}
