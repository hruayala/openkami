#include "game/cModel.h"
#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
void FUN_18019c730(int, int, int, const wk::math::cVec*, float, int);
void FUN_1801989f0(int, int, void*, int, int, __int64);
unsigned int FUN_1801bd6d0();
void FUN_180333900(void*);
void FUN_180306070(void*);
void FUN_18030f8a0(void*, unsigned char);
void FUN_18030eef0(void*, float, unsigned char);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_18030fae0(void*);

static void casOr(void* p, unsigned int mask)
{
    unsigned int old, prev;
    do {
        old = *(volatile unsigned int*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (old != prev);
}

// FUNCTION: MAIN 0x180333790
__declspec(noinline) bool FUN_180333790(void* self)
{
    cParts* bone = ((cModel*)self)->getBone(0);
    FUN_18019c730(2, 30, 0, field<wk::math::cVec*>(bone, 0xa8), 1.0f, -1);
    return true;
}

bool FUN_1803336c0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1803337f0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1803338e0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180333960(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180333b10(void* self, unsigned char value);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: atomic bit-set instructions, register allocation and padding differ.
// FUNCTION: MAIN 0x1803337f0
void FUN_1803337f0(void* self)
{
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11f4, 0x2000000);
    unsigned char set, counter;
    if (field<unsigned char>(self, 0x1310) == 0) {
        set = 2;
        counter = (FUN_1801bd6d0() - 8) & 15;
    } else {
        set = 0;
        counter = field<unsigned char>(self, 0x1310) - 1;
    }
    field<unsigned char>(self, 0x1310) = counter;
    if (field<unsigned char>(self, 0x1311) != set) {
        for (cModelRecord* model = ((cModel*)self)->getModel(0); model;
             model = field<cModelRecord*>(model, 0x5f8))
            model->setTextureSet(set);
        field<unsigned char>(self, 0x1311) = set;
    }
}

// NONMATCHING: compiler omits the original redundant timer-value register load.
// FUNCTION: MAIN 0x180333960
void FUN_180333960(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 7);
    field<unsigned char>(self, 0x12c0) = 1;
    casOr((char*)self + 0x11f4, 0x2000000);
    casOr((char*)self + 0x11ec, 0x200000);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        FUN_1801989f0(0x436, 2, self, 0, -1, -1);
        ++field<unsigned char>(self, 0xe36);
        field<unsigned int>(self, 0xe3c) = 0x14000a;
    case 1: {
        short first = field<short>(self, 0xe3c);
        if (first != 0) field<short>(self, 0xe3c) = --first;
        short second = field<short>(self, 0xe3e);
        if (second != 0) field<short>(self, 0xe3e) = --second;
        FUN_18030eef0(self, (float)field<short>(self, 0xe3c) * 0.5f / 10.0f + 0.5f, 1);
        break;
    }
    }
    FUN_18030f230(self, 0x80, 0, 1.0f, 0.0f, 0);
    if (field<short>(self, 0xe3e) == 0 && field<float>(self, 0x12f8) > 10.0f)
        FUN_18030fae0(self);
}

// NONMATCHING: byte selection uses a branch instead of the original conditional move.
// FUNCTION: MAIN 0x180333b10
void FUN_180333b10(void* self, unsigned char value)
{
    FUN_18030f8a0(self, value == 2 ? 5 : value);
}
