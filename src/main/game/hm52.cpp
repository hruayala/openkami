#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif
#include <xmmintrin.h>
#include <math.h>

template<class T> static T& field(void* p, size_t n) { return *(T*)((char*)p + n); }
static void casOr(void* p, unsigned mask) {
    unsigned old, prev;
    do {
        old = *(volatile unsigned*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (prev != old);
}
void FUN_1801ba350(void*, void*, float);
void* FUN_18020cfd0(void*, int);
void* FUN_18020cf90(void*, int);
void FUN_180212270(void*);
void FUN_180212390(void*, unsigned);
bool FUN_180302c60(void*);
void FUN_180306070(void*);
void FUN_180306d80(void*, int, int);
void FUN_18030f720(void*, float, float, float, float, float);
void FUN_1801989f0(int, int, void*, int, int, long long);
void FUN_18030eef0(void*, float, unsigned char);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_18030fae0(void*);
void FUN_18030b1d0(void*);
__declspec(noinline) bool FUN_18032bed0(void*);
__declspec(noinline) void FUN_18032bfa0(void*);
__declspec(noinline) void FUN_18032c1c0(void*);

// FUNCTION: MAIN 0x18032bd80
void FUN_18032bd80(void* self)
{
    FUN_1801ba350((char*)self + 0x1310, 0, 0.0f);
    FUN_1801ba350((char*)self + 0x13b0, 0, 0.0f);
    FUN_1801ba350((char*)self + 0x1450, 0, 0.0f);
    FUN_1801ba350((char*)self + 0x14f0, 0, 0.0f);
    FUN_1801ba350((char*)self + 0x1590, 0, 0.0f);
    FUN_1801ba350((char*)self + 0x1630, 0, 0.0f);
    ++field<unsigned short>(self, 0x16d0);
    if (field<unsigned short>(self, 0x16d0) >= 240) field<unsigned short>(self, 0x16d0) = 0;
    void* bone = FUN_18020cfd0(self, 0x19);
    field<float>(bone, 0xb8) = 3.1415927f - (float)field<unsigned short>(self, 0x16d0) * 6.2831855f / 240.0f;
    FUN_180212270(bone);
    FUN_180212390(bone, field<unsigned>(self, 0xd40));
    void* model = FUN_18020cf90(self, 0);
    float u = field<float>(model, 0x60) + 0.010000001f;
    field<float>(model, 0x60) = u;
    if (u >= 1.0f) field<float>(model, 0x60) = u - 1.0f;
}

bool FUN_18032beb0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: compiler folds the original jump table into a range test.
// FUNCTION: MAIN 0x18032bed0
__declspec(noinline) bool FUN_18032bed0(void* self)
{
    switch (field<signed char>(self, 0x1234)) {
    case 1: case 2: case 3:
        return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
    default: return false;
    }
}

// FUNCTION: MAIN 0x18032bf80
void FUN_18032bf80(void* self)
{
    if (field<int>(self, 0x1258) == 0x100) FUN_18032bfa0(self);
}

__declspec(noinline) void FUN_18032bfa0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032c130
void FUN_18032c130(void* self)
{
    if (field<int>(self, 0x1258) != 0x100) {
        FUN_180306070(self);
        return;
    }
    FUN_180306d80(self, 0, 2);
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 7);
}

// FUNCTION: MAIN 0x18032c170
void FUN_18032c170(void* self)
{
    FUN_180306d80(self, 0, 2);
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 7);
}

void FUN_18032c1a0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032c1c0
__declspec(noinline) void FUN_18032c1c0(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 7);
    field<unsigned char>(self, 0x12c0) = 2;
    switch (field<unsigned char>(self, 0xe37)) {
    case 0:
        FUN_1801989f0(0x41e, 1, self, 0, -1, -1LL);
        ++field<unsigned char>(self, 0xe37);
        field<short>(self, 0xe3c) = 10;
    case 1:
        if (field<short>(self, 0xe3c) != 0) --field<short>(self, 0xe3c);
        FUN_18030eef0(self, (float)field<short>(self, 0xe3c) / 10.0f, 1);
    }
    FUN_18030f230(self, 0, 0, 1.0f, 0.0f, 0);
    if (field<short>(self, 0xe3c) == 0) FUN_18030fae0(self);
}

// NONMATCHING: CAS flag reuse and byte-counter register allocation differ.
// FUNCTION: MAIN 0x18032bfa0
__declspec(noinline) void FUN_18032bfa0(void* self)
{
    casOr((char*)self + 0x11ec, 0x80000);
    casOr((char*)self + 0x11f4, 0x1000000);
    casOr((char*)self + 0x11f4, 0x800000);
    casOr((char*)self + 0x11f4, 0x40000000);
    if (field<char>(self, 0x16d3) == 0) {
        ++field<unsigned char>(self, 0x16d2);
        unsigned char phase = field<unsigned char>(self, 0x16d2);
        if (phase == 60) phase = 0;
        field<unsigned char>(self, 0x16d2) = phase;
        float wave = sinf((float)phase * 6.2831855f / 60.0f);
        field<float>(field<void*>(self, 0xa8), 4) = wave * 3.0f + (field<float>(field<void*>(self, 0x1268), 0x34) + 40.0f);
    }
    FUN_18030f720(self, 0.0f, (field<float>(field<void*>(self, 0x1268), 0x34) - field<float>(field<void*>(self, 0xa8), 4)) - 20.0f, 0.0f, 50.0f, 40.0f);
    field<__m128>(self, 0x12a0) = field<__m128>(field<void*>(self, 0xa8), 0);
    field<unsigned>(self, 0x12b0) = field<unsigned>(self, 0xb4);
}
