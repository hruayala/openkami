#include "wk/Math.h"
#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif
#include <math.h>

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
static void* archiveEntry(size_t offset) {
    extern char* g_unk_180B6B238;
    char* base = g_unk_180B6B238;
    unsigned table = *(unsigned*)(base + (size_t)*(unsigned*)base * 4);
    return base + *(size_t*)(base + (size_t)table + offset);
}
extern unsigned short g_unk_180B6B240;
extern unsigned g_unk_180B6B2C4;
extern unsigned g_unk_180B6B2AC;
extern void* g_unk_180B6B2D0;
extern void* g_unk_1807A8CB0;
void FUN_180300080(void*);
void FUN_1801baf70(void*, void*, int, float);
void* FUN_1802dbac0();
void* FUN_18020cfd0(void*, int);
void* FUN_1803f49c0(void*, int);
bool FUN_1803f3260(void*, const cVec*);
bool FUN_1803f3360(void*, void*, int);
float FUN_18013f2e0(float);
float FUN_1802da510(float, float, float);
void FUN_1801bde90(cVec*, const cVec*, float);
float FUN_1804b9200(const cVec*, void*);
float FUN_1804b95d0(cVec*, const cVec*, void*);
void FUN_1804b94e0(cVec*, void*, float);
void FUN_1801cf7f0(void*, int);
void FUN_18030eef0(void*, float, unsigned char);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
__declspec(noinline) void FUN_18032b190(void*);

void FUN_18032a840(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18032a910(void* self, void* path, unsigned char smooth);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18032ad60(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void* FUN_18032aea0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18032b050(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032b190(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: CAS flag reuse and register allocation differ.
// FUNCTION: MAIN 0x18032a840
void FUN_18032a840(void* self)
{
    FUN_180300080(self);
    FUN_1801baf70((char*)self + 0x1310, self, 0x12, 4.0f);
    if (field<int>(self, 0x1258) == 0x200) {
        void* player = FUN_1802dbac0();
        *field<cVec*>(self, 0xa8) = *field<cVec*>(player, 0xa8);
        field<cVec>(self, 0x1030) = *field<cVec*>(player, 0xa8);
        field<unsigned>(self, 0xb4) = field<unsigned>(player, 0xb4);
        field<unsigned char>(self, 0x13b2) = 10;
        casAnd((char*)self + 0x11f0, 0xbfffffff);
    }
}

// FUNCTION: MAIN 0x18032ad60
void FUN_18032ad60(void* self)
{
    if (field<unsigned char>(self, 0x13b0)) {
        void* other = FUN_1803f49c0(g_unk_1807A8CB0, 0x81a);
        if (other) {
            void* bone = FUN_18020cfd0(other, 1);
            float angle = field<float>(bone, 0xb4) + field<float>(other, 0xb4);
            if (field<unsigned char>(self, 0x13b1) == 0) {
                cVec::SubtractXYZ(field<cVec>(self, 0xe10), *field<cVec*>(self, 0xa8), *field<cVec*>(other, 0xa8));
                field<float>(self, 0xe1c) = 1.0f;
                field<float>(self, 0xe20) = angle;
                field<unsigned char>(self, 0x13b1) = 1;
                field<float>(self, 0xe24) = field<float>(self, 0xb4) - angle;
            }
            float rotation = FUN_18013f2e0(angle - field<float>(self, 0xe20));
            cVec offset;
            FUN_1801bde90(&offset, &field<cVec>(self, 0xe10), rotation);
            cVec* pos = field<cVec*>(self, 0xa8);
            cVec::AddXYZ(*pos, *field<cVec*>(other, 0xa8), offset);
            pos->w = 1.0f;
            field<float>(self, 0xb4) = FUN_18013f2e0(angle + field<float>(self, 0xe24));
        }
    }
}

// NONMATCHING: CAS register allocation and reuse of cmpxchg condition flags differ.
// FUNCTION: MAIN 0x18032b050
void FUN_18032b050(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 3);
    ((void(*)(void*, unsigned char))(*(void***)self)[27])(self, 4);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x40000);
    casOr((char*)self + 0x11ec, 0x80000);
    casOr((char*)self + 0x11ec, 0x40000000);
    casOr((char*)self + 0x11ec, 0x4000);
    casOr((char*)self + 0x11ec, 0x80000000);
    FUN_18032b190(self);
    FUN_18030f230(self, 0x80, 5, 1.0f, 0.0f, 0);
}

// NONMATCHING: CAS flag reuse, home slots and unused RCX argument setup differ.
// FUNCTION: MAIN 0x18032b190
__declspec(noinline) void FUN_18032b190(void* self)
{
    if (g_unk_180B6B2D0 && FUN_1803f3260(g_unk_1807A8CB0, field<cVec*>(g_unk_180B6B2D0, 0xa8))) {
        if (field<cVec*>(self, 0xa8)->y >= -8000.0f) casOr((char*)self + 0x11ec, 0x100000);
        field<cVec*>(self, 0xa8)->setXYZ(-96.0f, -9998.5f, 38.5f);
        field<float>(self, 0xb4) = 1.4f;
    } else {
        unsigned char smooth = 1;
        if (-8000.0f > field<cVec*>(self, 0xa8)->y) {
            smooth = 0;
            casOr((char*)self + 0x11ec, 0x100000);
        }
        void* path = FUN_18032aea0();
        FUN_18032a910(self, path, smooth);
    }
    if (field<unsigned char>(self, 0x13b2)) {
        casOr((char*)self + 0x11ec, 0x800000);
        casOr((char*)self + 0x11ec, 0x200000);
        --field<unsigned char>(self, 0x13b2);
    }
}
