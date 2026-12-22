#include "wk/Math.h"
#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

using wk::math::cVec;
using wk::math::cMatrix;
template<class T> static T& field(void* p, size_t n) { return *(T*)((char*)p + n); }
static void casOr(void* p, unsigned mask) {
    unsigned old, prev;
    do {
        old = *(volatile unsigned*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (prev != old);
}
static void casAnd(void* p, unsigned mask) {
    unsigned old, prev;
    do {
        old = *(volatile unsigned*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old & mask, old);
    } while (prev != old);
}
void FUN_180300080(void*);
void FUN_18030e6b0(void*, int);
void FUN_1803048b0(void*);
void FUN_18030eef0(void*, float, unsigned char);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void* FUN_1802dbac0();
void FUN_18020e210(void*, const cVec*, float);
void* FUN_18020cfd0(void*, int);
int FUN_1802dc7b0(void*, const cVec*, float, int, int, int, unsigned short, void*);
void FUN_180300a70(void*, int, int, void*, int);
__declspec(noinline) void FUN_180329f40(void*);

// FUNCTION: MAIN 0x180329ee0
void FUN_180329ee0(void* self)
{
    FUN_180300080(self);
    switch (((int(*)(void*))(*(void***)self)[12])(self)) {
    case 0x444: FUN_18030e6b0(self, 0x400); break;
    case 0x445: FUN_18030e6b0(self, 0x435); break;
    }
    if (field<int>(self, 0x1258) == 0x100) FUN_18030eef0(self, 0.0f, 1);
}

__declspec(noinline) void FUN_180329f40(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032a010
void FUN_18032a010(void* self)
{
    FUN_180329f40(self);
}

void FUN_18032a020(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: CAS register allocation and reuse of cmpxchg condition flags differ.
// FUNCTION: MAIN 0x180329f40
__declspec(noinline) void FUN_180329f40(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 1);
    ((void(*)(void*, unsigned char))(*(void***)self)[27])(self, 1);
    field<unsigned char>(self, 0x12c0) = 1;
    casOr((char*)self + 0x11e8, 0x200000);
    casOr((char*)self + 0x11ec, 0x20000);
    FUN_18030eef0(self, 0.0f, 1);
    FUN_1803048b0(self);
    FUN_18030f230(self, 0, 5, 1.0f, 0.0f, 0);
}
