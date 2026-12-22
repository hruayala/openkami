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
void FUN_180306070(void*);
void FUN_18030da50(void*);
void FUN_1803048b0(void*);
void FUN_18030eef0(void*, float, unsigned char);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_18030fae0(void*);
void FUN_1804ff720(void*, int, float);
void FUN_1804b94e0(cVec*, void*, float);
void FUN_1801bde90(cVec*, const cVec*, float);
void FUN_18032bb00(void*);
void FUN_18032bc00(void*);
__declspec(noinline) void FUN_18032b770(void*);
__declspec(noinline) void FUN_18032b8d0(void*);
__declspec(noinline) void FUN_18032ba70(void*);
__declspec(noinline) void FUN_18032bb60(void*);

void FUN_18032b750(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032b770(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18032b8b0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032b8d0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032ba70(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032bb60(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032b750
void FUN_18032b750(void* self)
{
    if (field<int>(self, 0x1258) == 0x100) FUN_18032b770(self);
    else FUN_180306070(self);
}

// NONMATCHING: CAS register allocation and reuse of cmpxchg condition flags differ.
// FUNCTION: MAIN 0x18032b770
__declspec(noinline) void FUN_18032b770(void* self)
{
    setVirtual(self, 19, 1);
    setVirtual(self, 27, 6);
    field<unsigned char>(self, 0x12c0) = 1;
    casOr((char*)self + 0x11e8, 0x200000);
    casOr((char*)self + 0x11ec, 0x20000);
    casOr((char*)self + 0x11ec, 0x100000);
    casOr((char*)self + 0x11ec, 0x40000);
    casOr((char*)self + 0x11ec, 0x80000);
    FUN_18030eef0(self, 0.0f, 1);
    FUN_1803048b0(self);
    FUN_18030f230(self, 0, 5, 1.0f, 0.0f, 0);
}

// NONMATCHING: CAS flag reuse and state-dispatch instruction scheduling differ.
// FUNCTION: MAIN 0x18032b8d0
__declspec(noinline) void FUN_18032b8d0(void* self)
{
    setVirtual(self, 19, 1);
    setVirtual(self, 27, 6);
    field<unsigned char>(self, 0x12c0) = 1;
    casOr((char*)self + 0x11ec, 0x20000);
    casOr((char*)self + 0x11ec, 0x100000);
    casOr((char*)self + 0x11ec, 0x40000);
    casOr((char*)self + 0x11ec, 0x80000);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0: FUN_18032bb60(self); break;
    case 1: FUN_18032bb00(self); break;
    case 2: FUN_18032bc00(self); break;
    case 3: FUN_18032ba70(self); break;
    }
    if (field<void*>(self, 0x1590)) {
        cVec offset;
        char* archive = field<char*>(self, 0xe80);
        field<unsigned>(self, 0xb4) = field<unsigned>(field<void*>(self, 0x1590), 0xb4);
        unsigned table = *(unsigned*)(archive + (size_t)*(unsigned*)archive * 4);
        FUN_1804b94e0(&offset, archive + *(size_t*)(archive + (size_t)table + 0x2b8), 0.0f);
        FUN_1801bde90(&offset, &offset, field<float>(self, 0xb4));
        cVec* pos = field<cVec*>(self, 0xa8);
        cVec::AddXYZ(*pos, *field<cVec*>(field<void*>(self, 0x1590), 0xa8), offset);
        pos->w = 1.0f;
    }
}

// NONMATCHING: CAS register allocation and reuse of cmpxchg condition flags differ.
// FUNCTION: MAIN 0x18032ba70
__declspec(noinline) void FUN_18032ba70(void* self)
{
    if (field<void*>(self, 0x1590)) FUN_1804ff720(field<void*>(self, 0x1590), 2, 1.0f);
    if (FUN_18030f230(self, 0x82, 5, 1.0f, 0.0f, 0)) {
        casOr((char*)self + 0x11ec, 0x8000000);
        FUN_18030fae0(self);
    }
}

// NONMATCHING: CAS register allocation and reuse of cmpxchg condition flags differ.
// FUNCTION: MAIN 0x18032bb60
__declspec(noinline) void FUN_18032bb60(void* self)
{
    casAnd((char*)self + 0x11e8, 0xffdfffff);
    FUN_18030eef0(self, 1.0f, 1);
    if (field<void*>(self, 0x1590)) FUN_1804ff720(field<void*>(self, 0x1590), 0, 1.0f);
    if (FUN_18030f230(self, 0x80, 0, 1.0f, 0.0f, 0))
        ((void(*)(void*))(*(void***)self)[29])(self);
}
