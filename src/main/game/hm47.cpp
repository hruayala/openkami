#include "wk/Math.h"
#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

using wk::math::cVec;
template<class T> static T& field(void* p, size_t n) { return *(T*)((char*)p + n); }
static void casOr(void* p, unsigned mask) {
    unsigned old, prev;
    do {
        old = *(volatile unsigned*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (prev != old);
}
extern void* g_unk_1807A8CB0;
void FUN_180300080(void*);
void FUN_18030e6b0(void*, int);
void FUN_18030f720(void*, float, float, float, float, float);
void* FUN_1803f49c0(void*, int);
void* FUN_18020cfd0(void*, int);
float FUN_18013f2e0(float);
void FUN_1801bde90(cVec*, const cVec*, float);
void FUN_180306070(void*);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
__declspec(noinline) void FUN_18032a7a0(void*);

void FUN_18032a520(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18032a5b0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18032a780(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032a7a0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: CAS flag reuse and register allocation differ.
// FUNCTION: MAIN 0x18032a520
void FUN_18032a520(void* self)
{
    FUN_180300080(self);
    FUN_18030e6b0(self, 0x415);
    FUN_18030f720(self, 0.0f, -5.0f, 0.0f, 50.0f, 40.0f);
    casOr((char*)self + 0x10d8, 0x40000000);
    field<short>(self, 0x128c) = -20;
}

// NONMATCHING: CAS flag reuse, register allocation and high-bit OR encoding differ.
// FUNCTION: MAIN 0x18032a7a0
__declspec(noinline) void FUN_18032a7a0(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 2);
    ((void(*)(void*, unsigned char))(*(void***)self)[27])(self, 4);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11f0, 0x80000000);
    FUN_18030f230(self, 0, 5, 1.0f, 0.0f, 0);
}
