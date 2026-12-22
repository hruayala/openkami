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
extern unsigned char g_unk_180AF7EE0[];
void* FUN_1803f0850(void*, int);
unsigned char FUN_180320e50(void*);
void FUN_1801bde90(cVec*, const cVec*, float);
float FUN_18013f2e0(float);
void FUN_180306d80(void*, int, int);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_18020e210(void*, const cVec*, float);
void* FUN_18020cfd0(void*, int);
void FUN_180335010(void*);
void FUN_1802ff900(void*, cVec*, float*);

// FUNCTION: MAIN 0x180335090
void FUN_180335090(void*, cVec* out)
{
    void* actor = FUN_1803f0850(g_unk_180AF7EE0, 0x421);
    if (actor) {
        cVec offset(0.0f, 0.0f, 20.0f, 1.0f);
        FUN_1801bde90(out, &offset, field<float>(actor, 0xb4));
        cVec::AddXYZ(*out, *out, *field<cVec*>(actor, 0xa8));
        out->w = 1.0f;
    }
}

// FUNCTION: MAIN 0x180335120
bool FUN_180335120(void* self)
{
    if (field<unsigned char>(self, 0xe34) == 1 && field<unsigned char>(self, 0xe35) == 0 &&
        field<int>(self, 0x1258) == 0x100)
        return (unsigned char)(field<unsigned char>(self, 0xe36) - 1) <= 1;
    return false;
}

// FUNCTION: MAIN 0x180335150
bool FUN_180335150(void* self)
{
    cVec target;
    void* actor = FUN_1803f0850(g_unk_180AF7EE0, 0x421);
    if (actor) {
        cVec offset(0.0f, 0.0f, 20.0f, 1.0f);
        FUN_1801bde90(&target, &offset, field<float>(actor, 0xb4));
        cVec::AddXYZ(target, target, *field<cVec*>(actor, 0xa8));
        target.w = 1.0f;
    }
    return (target - *field<cVec*>(self, 0xa8)).magnitude() < 10.0f;
}

__declspec(noinline) void FUN_1803352c0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_1803353c0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180335530(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180335740(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180335220(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180335220
void FUN_180335220(void* self)
{
    FUN_1803352c0(self);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0: FUN_180306d80(self, 0, 2); break;
    case 1: FUN_180335530(self); break;
    case 2: FUN_1803353c0(self); break;
    case 3: FUN_180335740(self); break;
    }
    cVec pos;
    float angle;
    FUN_1802ff900((char*)self + 0x1268, &pos, &angle);
    field<float>(self, 0x12b0) = angle;
    field<cVec>(self, 0x12a0).v = pos.v;
}

// NONMATCHING: register allocation, state branch layout and loop alignment differ.
// FUNCTION: MAIN 0x1803353c0
__declspec(noinline) void FUN_1803353c0(void* self)
{
    setVirtual(self, 19, 3);
    setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x40000);
    void* actor = FUN_1803f0850(g_unk_180AF7EE0, 0x421);
    void* bone = FUN_18020cfd0(self, 0);
    field<unsigned int>(bone, 0x110) |= 0x800;
    switch (field<unsigned char>(self, 0xe37)) {
    case 0:
        if (actor) field<float>(self, 0xb4) = FUN_18013f2e0(field<float>(actor, 0xb4) + 3.1415927f);
        field<unsigned char>(self, 0xe37) = 1;
        // fall through
    case 1: FUN_18030f230(self, 0x81, 0, 1.0f, 0.0f, 0); break;
    }
    FUN_180335010(self);
    field<unsigned int>(bone, 0x110) &= ~0x800u;
    cVec target;
    if (actor) {
        FUN_1801bde90(&target, &field<cVec>(self, 0xea0), field<float>(self, 0xb4));
        cVec::SubtractXYZ(target, *field<cVec*>(actor, 0xa8), target);
        target.w = 1.0f;
    }
    field<cVec*>(self, 0xa8)->v = target.v;
}

// FUNCTION: MAIN 0x180335530
__declspec(noinline) void FUN_180335530(void* self)
{
    setVirtual(self, 19, 3);
    setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x40000);
    void* actor = FUN_1803f0850(g_unk_180AF7EE0, 0x421);
    void* bone = FUN_18020cfd0(self, 0);
    field<unsigned int>(bone, 0x110) |= 0x800;
    switch (field<unsigned char>(self, 0xe37)) {
    case 0:
        if (actor) FUN_18020e210(self, field<cVec*>(actor, 0xa8), 3.1415927f);
        ++field<unsigned char>(self, 0xe37);
        field<short>(self, 0xe3c) = 10;
        // fall through
    case 1:
        if (FUN_18030f230(self, 0x80, 5, 1.0f, 0.0f, 0)) field<unsigned short>(self, 0xe36) = 2;
        break;
    }
    FUN_180335010(self);
    field<unsigned int>(bone, 0x110) &= ~0x800u;
    cVec target;
    if (actor) {
        FUN_1801bde90(&target, &field<cVec>(self, 0xea0), field<float>(self, 0xb4));
        cVec::SubtractXYZ(target, *field<cVec*>(actor, 0xa8), target);
        target.w = 1.0f;
    }
    if (field<short>(self, 0xe3c)) {
        float weight = 1.0f / (field<short>(self, 0xe3c) + 1);
        cVec* pos = field<cVec*>(self, 0xa8);
        pos->x = (target.x - pos->x) * weight + pos->x;
        pos = field<cVec*>(self, 0xa8);
        pos->y = (target.y - pos->y) * weight + pos->y;
        pos = field<cVec*>(self, 0xa8);
        pos->z = (target.z - pos->z) * weight + pos->z;
        --field<short>(self, 0xe3c);
    } else field<cVec*>(self, 0xa8)->v = target.v;
}

// NONMATCHING: the compiler saves another register for the zero-valued state write.
// FUNCTION: MAIN 0x180335740
__declspec(noinline) void FUN_180335740(void* self)
{
    setVirtual(self, 19, 3);
    setVirtual(self, 27, 2);
    field<unsigned char>(self, 0x12c0) = 2;
    void* route = field<void*>(self, 0x1268);
    FUN_18030f230(self, 0x10, 5, 1.0f, 0.0f, 0);
    cVec& target = field<cVec>(route, 0x30);
    FUN_18020e210(self, &target, 0.2617994f);
    if ((target - *field<cVec*>(self, 0xa8)).magnitude() < 5.0f)
        field<unsigned short>(self, 0xe36) = 0;
}
