#include "wk/Math.h"
#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

using wk::math::cVec;
template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
static void setVirtual(void* self, int slot, unsigned char value)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[slot])(self, value);
}
static void casOr(void* p, unsigned int mask)
{
    unsigned int old, prev;
    do {
        old = *(volatile unsigned int*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (old != prev);
}
bool FUN_180302210(void*, int);
bool FUN_1803114e0(void*);
void FUN_180311f30(void*);
void FUN_1802e1a80(void*);
void FUN_1803048b0(void*);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_18030fae0(void*);
void FUN_18030ed20(void*);
void FUN_180317b20(void*, int, int);

__declspec(noinline) bool FUN_180335920(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_1803359e0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180335a00(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180335a70(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180335b20(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180335c30
void FUN_180335c30(void* self)
{
    setVirtual(self, 19, 7);
    field<unsigned char>(self, 0x12c0) = 4;
    FUN_180317b20((char*)self + 0x1278, 2, 0);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        if (field<signed char>(self, 0x1234) == 3) FUN_18030ed20(self);
        ++field<unsigned char>(self, 0xe36);
        // fall through
    case 1:
        if (FUN_18030f230(self, 0x43, 5, 1.0f, 0.0f, 0)) FUN_18030fae0(self);
        break;
    }
}

void FUN_180335cd0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180335a00
void FUN_180335a00(void* self)
{
    unsigned int* archive = field<unsigned int*>(self, 0xe80);
    void* current = field<void*>(self, 0xf38);
    unsigned __int64 offset = field<unsigned __int64>(archive, (size_t)archive[*archive] + 0x388);
    void* target = (char*)archive + offset;
    if (field<void*>(self, 0x1328)) {
        FUN_1802e1a80(field<void*>(self, 0x1328));
        field<bool>(field<void*>(self, 0x1328), 0x1078) = current == target;
    }
}

// NONMATCHING: atomic OR instruction selection and register allocation differ.
// FUNCTION: MAIN 0x180335a70
void FUN_180335a70(void* self)
{
    setVirtual(self, 19, 8);
    setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x80000000);
    FUN_1803048b0(self);
    FUN_18030f230(self, 0x8e, 5, 1.0f, 0.0f, 0);
}

// NONMATCHING: the compiler folds the case range and changes state dispatch/register allocation.
// FUNCTION: MAIN 0x180335b20
__declspec(noinline) void FUN_180335b20(void* self)
{
    setVirtual(self, 19, 8);
    field<unsigned char>(self, 0x12c0) = 1;
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        field<short>(self, 0xe3c) = 0;
        switch (field<signed char>(self, 0x1234)) {
        case 11: case 12: case 13: case 14: field<short>(self, 0xe3c) = 45; break;
        }
        field<unsigned char>(self, 0xe36) = 1;
        // fall through
    case 1:
        if (field<short>(self, 0xe3c)) --field<short>(self, 0xe3c);
        if (FUN_18030f230(self, 0x8c, 0, 1.0f, 0.0f, 0) && field<short>(self, 0xe3c) == 0)
            FUN_18030fae0(self);
        break;
    }
    float value = (30 - field<short>(self, 0xe3c)) / 30.0f;
    float scale = 0.0f > value ? 0.0f : (1.0f < value ? 1.0f : value);
    field<cVec>(self, 0xd20).setXYZ(scale, scale, scale);
}

// NONMATCHING: the conditional tail-call branches are inverted.
// FUNCTION: MAIN 0x1803359e0
bool FUN_1803359e0(void* self)
{
    if (field<signed char>(self, 0x1225) == 8) return FUN_180335920(self);
    return FUN_1803114e0(self);
}

// NONMATCHING: the conditional tail-call branches are inverted.
// FUNCTION: MAIN 0x180335cd0
void FUN_180335cd0(void* self)
{
    if (field<signed char>(self, 0x1227) == 0x1a) return FUN_180335b20(self);
    return FUN_180311f30(self);
}
