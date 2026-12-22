#include "wk/Math.h"
#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

using wk::math::cVec;
template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
static void casOr(void* p, unsigned int mask)
{
    _m_prefetchw(p);
    unsigned int old, prev;
    do {
        old = *(volatile unsigned int*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (old != prev);
}
static void setVirtual(void* self, int slot, unsigned char value)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[slot])(self, value);
}
bool FUN_180302210(void*, int);
bool FUN_180302c60(void*);
void FUN_180306070(void*);
void FUN_1803048b0(void*);
void FUN_180317b20(void*, unsigned char, unsigned char);
void* FUN_1802dbac0();
float FUN_18013f2e0(float);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_18030f0b0(void*, int, int, float, float, unsigned short);
bool FUN_180307840(void*);
bool FUN_180300bd0(void*);
bool FUN_180300b20(void*, float, float);
void FUN_180300880(void*, int, float, float, float, float, short);
void FUN_1801bde90(cVec*, const cVec*, float);
void FUN_18020e210(void*, const cVec*, float);
void FUN_1804aa840(void*);
void FUN_1804aa7c0(void*);

__declspec(noinline) bool FUN_1803360c0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) bool FUN_180336170(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180336250
bool FUN_180336250(void* self)
{
    switch (field<signed char>(self, 0x1225)) {
    case 7: return FUN_1803360c0(self);
    case 8: return FUN_180336170(self);
    default: return FUN_180302c60(self);
    }
}

__declspec(noinline) void FUN_180336270(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180336600(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_1803366c0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180336760
void FUN_180336760(void* self)
{
    switch (field<int>(self, 0x1258)) {
    case 0x100: return FUN_180336270(self);
    case 0x101: return FUN_180336600(self);
    case 0x102: return FUN_1803366c0(self);
    default: return FUN_180306070(self);
    }
}

// NONMATCHING: the compiler folds the original jump table to a range and excluded-case test.
// FUNCTION: MAIN 0x180336170
__declspec(noinline) bool FUN_180336170(void* self)
{
    switch (field<signed char>(self, 0x1234)) {
    case 0: case 1: case 2: case 3: case 4:
    case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
    case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21:
    case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29:
    case 30: case 31: return FUN_180302210(self, 0);
    default: return false;
    }
}

// NONMATCHING: the compiler folds the shifted flag test to a memory bit mask; register allocation differs.
// FUNCTION: MAIN 0x180336600
__declspec(noinline) void FUN_180336600(void* self)
{
    setVirtual(self, 19, 8);
    setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 4;
    FUN_1803048b0(self);
    if ((field<unsigned int>(self, 0x11e8) >> 14) & 1) {
        FUN_18030f230(self, 0x85, 0, 1.0f, 0.0f, 0);
        if (field<void*>(self, 0x1218)) FUN_1804aa840(field<void*>(self, 0x1218));
    } else {
        if (field<void*>(self, 0x1218)) FUN_1804aa840(field<void*>(self, 0x1218));
        FUN_18030f230(self, 0x85, 0, 1.0f, 0.0f, 0);
    }
}

// NONMATCHING: atomic OR instruction selection and register allocation differ.
// FUNCTION: MAIN 0x1803366c0
__declspec(noinline) void FUN_1803366c0(void* self)
{
    setVirtual(self, 19, 5);
    setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 1;
    casOr((char*)self + 0x11ec, 0x80000000);
    FUN_1803048b0(self);
    FUN_18030f230(self, 0x82, 0, 1.0f, 0.0f, 0);
    if (field<void*>(self, 0x1218)) FUN_1804aa7c0(field<void*>(self, 0x1218));
}
