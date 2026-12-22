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
static void setVirtual(void* self, int slot, unsigned char value) {
    ((void(*)(void*, unsigned char))(*(void***)self)[slot])(self, value);
}
extern void* g_unk_180B205C0;
void FUN_180300750(void*);
bool FUN_180302210(void*, int);
bool FUN_180302c60(void*);
void FUN_180306070(void*);
void FUN_180306d80(void*, int, int);
void FUN_18032dd90(void*);
void FUN_18032ddf0(void*);
void* FUN_1802dbac0();
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_18030f0b0(void*, int, int, float, float, unsigned short);
bool FUN_180307840(void*);
void FUN_18030ed20(void*);
void FUN_18030fae0(void*);
void FUN_180317b20(void*, unsigned char, unsigned char);
void FUN_180300a70(void*, int, int, void*, int);
int FUN_18020f270(void*, float);
bool FUN_180300880(void*, int, float, float, float, float, unsigned short);
void FUN_18020e210(void*, const cVec*, float);
bool FUN_180300b20(void*, float, float);
bool FUN_180300bd0(void*);
void FUN_1801989f0(int, int, void*, int, int, __int64);
void* FUN_18020cfd0(void*, int);
int FUN_1802dc7b0(void*, const cVec*, float, int, int, int, unsigned short, __int64);
void FUN_18032df10(void*);
void FUN_18032e210(void*);
void FUN_18032e550(void*);

void FUN_18032da80(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032dac0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032db60
bool FUN_18032db60(void* self)
{
    if (!FUN_180302210(self, 1)) return false;
    return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
}

// FUNCTION: MAIN 0x18032dba0
bool FUN_18032dba0(void* self)
{
    if (field<char>(self, 0x1225) != 7) return FUN_180302c60(self);
    if (!FUN_180302210(self, 1)) return false;
    return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
}

__declspec(noinline) void FUN_18032dcc0(void* self, unsigned index);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032dd20
__declspec(noinline) bool FUN_18032dd20(void* self)
{
    if (!(field<unsigned>(g_unk_180B205C0, 0x75c) & 0x10000000)) return false;
    void* target = field<void*>(self, 0x1268);
    void* player = FUN_1802dbac0();
    float x = field<cVec*>(player, 0xa8)->x - field<float>(target, 0x30);
    float z = field<cVec*>(player, 0xa8)->z - field<float>(target, 0x38);
    return z * z + x * x < 22500.0f;
}

// FUNCTION: MAIN 0x18032de90
void FUN_18032de90(void* self)
{
    switch (field<int>(self, 0x1258)) {
    case 0x100:
        FUN_180306d80(self, 4, 5);
        setVirtual(self, 19, 7); setVirtual(self, 27, 4);
        field<unsigned char>(self, 0x12c0) = 1;
        return;
    case 0x101: FUN_18032ddf0(self); return;
    case 0x102: FUN_18032dd90(self); return;
    default: FUN_180306070(self); return;
    }
}

__declspec(noinline) void FUN_18032df10(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032e210(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032e550
__declspec(noinline) void FUN_18032e550(void* self)
{
    setVirtual(self, 19, 7);
    field<unsigned char>(self, 0x12c0) = 1;
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        if (field<char>(self, 0x1234) == 3) FUN_18030ed20(self);
        FUN_18030f0b0(self, 5, 5, 1.0f, 0.0f, 0);
        ++field<unsigned char>(self, 0xe36);
    case 1:
        if (FUN_180307840(self)) FUN_18030fae0(self);
        return;
    }
}

void FUN_18032e5e0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: CAS loop uses different registers and the cmpxchg condition flags.
// FUNCTION: MAIN 0x18032da80
void FUN_18032da80(void* self)
{
    casAnd((char*)g_unk_180B205C0 + 0x75c, ~0x10000000u);
    FUN_180300750(self);
}

// NONMATCHING: flag indexing and CAS loop register allocation differ.
// FUNCTION: MAIN 0x18032dcc0
__declspec(noinline) void FUN_18032dcc0(void* self, unsigned index)
{
    casAnd((char*)self + 0x11e8 + size_t(index >> 5) * 4, ~(0x80000000u >> (index & 31)));
}
