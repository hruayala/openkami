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
static void setVirtual(void* p, int slot, unsigned char v) {
    ((void(*)(void*, unsigned char))(*(void***)p)[slot])(p, v);
}
extern unsigned char g_unk_1807A1230;
extern unsigned char g_unk_180B4DFF0;
extern unsigned short g_unk_180B6B240;
extern unsigned char g_unk_1809C5250;
extern void* g_unk_180B205C0;
extern unsigned char* g_unk_180B6B230;
extern unsigned char g_unk_1807A1520[], g_unk_1807A1550[], g_unk_1807A15E0[], g_unk_1807A1680[];
extern cVec g_unk_180B66380;
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_18030f0b0(void*, int, int, float, float, unsigned short);
bool FUN_180307840(void*);
void FUN_18030eef0(void*, float, unsigned char);
void FUN_18030fa40(void*);
void FUN_180300a70(void*, int, int, void*, int);
void FUN_180314090(void*, unsigned char, unsigned char);
void FUN_18035a780(void*);
void FUN_180317b20(void*, unsigned char, unsigned char);
void FUN_18020e210(void*, const cVec*, float);
void FUN_18020e030(void*, const cVec*, float);
void FUN_18020e960(void*);
void* FUN_1802dbac0();
float FUN_18013f2e0(float);
unsigned FUN_1801bd6d0();
void* FUN_1802da050(int, const cVec*, const cVec*, int, float, float, float,
    unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned short, int, void*);
void FUN_18035ff00(void*, unsigned);
void FUN_1803601e0(void*);
void FUN_18035ffc0(void*);
void FUN_18035fef0(void*);
void FUN_180360310(void*);
void FUN_180360180(void*);
void FUN_18032efe0(void*);
void FUN_18032f500(void*);
void FUN_18032f7a0(void*);
void FUN_18032faf0(void*);
void FUN_18044c200(void*, int, unsigned short);
void FUN_18044a160(void*, int, int);
void FUN_1801989f0(int, int, void*, int, int, __int64);
void FUN_18019c730(int, int, int, const cVec*, float, int);
float FUN_1804b9200(const cVec*, void*);
float FUN_1804b95d0(cVec*, const cVec*, void*);
void FUN_1804b94e0(cVec*, void*, float);
void FUN_1804b93f0(cVec*, void*, float, float);
void FUN_18045b640(cVec*, const cVec*, const cVec*, __int64, __int64, __int64);

static void* path(void* p) {
    unsigned id = g_unk_1807A1230;
    if (id) {
        char* base = field<char*>(p, 0xe80);
        unsigned off = field<unsigned>(base, size_t(id) * 4);
        if (off) return base + off;
    }
    return 0;
}
static void* selectedPath(void* p) {
    return field<void*>(field<void*>(p, 0x1388), size_t(field<unsigned char>(p, 0x1310)) * 16);
}
static void*& child(void* p, int i) { return field<void*>(p, 0x1318 + ptrdiff_t(i) * 8); }
static void archiveEntry(void* p, size_t slot, size_t offset) {
    unsigned char* base = g_unk_180B6B230;
    size_t table = field<unsigned>(base, size_t(*(unsigned*)base) * 4);
    field<unsigned char*>(field<void*>(p, 0x1388), slot * 16) =
        base + field<size_t>(base, table + offset);
}
void FUN_180330b00(void*);
void FUN_180330b90(void*);
void FUN_1803306c0(void*);
void FUN_180330810(void*);
void FUN_180330980(void*);
void FUN_180330270(void*);
void FUN_1803303b0(void*);
void FUN_180330f50(void*);
void FUN_180330fe0(void*);
void FUN_180331040(void*);
void FUN_18032ef40(void*);
void FUN_18032ee00(void*);
void FUN_18032fe00(void*);
void FUN_18032ff30(void*);
void FUN_18032f120(void*);
void FUN_18032ea40(void*);
void FUN_180330130(void*);
void FUN_18032fc70(void*);
void FUN_18032f5d0(void*);
void FUN_180330e10(void*);
void FUN_1803311f0(void*);

__declspec(noinline) void FUN_18032e980(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032ec00(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032ee00(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032ef40(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032f2a0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032fbd0
__declspec(noinline) void FUN_18032fbd0(void* self)
{
    field<unsigned char>(self, 0x1316) = 2;
    FUN_18044c200(&g_unk_180B4DFF0, 2, g_unk_180B6B240);
    FUN_18044a160(&g_unk_180B4DFF0, 10, 0);
    for (int i = field<char>(self, 0x1315); i < field<char>(self, 0x1314); ++i)
        if (field<char>(child(self, i), 0x10e6)) FUN_180360180(child(self, i));
}

__declspec(noinline) void FUN_18032f8f0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032fe00(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032ff30(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180330050
__declspec(noinline) void FUN_180330050(void* self)
{
    setVirtual(self, 27, 2);
    FUN_18030f230(self, 0, 5, 1.0f, 0.0f, 0);
}

__declspec(noinline) void FUN_180330090(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180330b00
__declspec(noinline) void FUN_180330b00(void* self)
{
    field<unsigned char>(self, 0x1340) = 0;
    field<float>(self, 0x1344) = 0;
    field<float>(self, 0x1374) = 14.0f; field<float>(self, 0x1378) = 85.0f;
    field<float>(self, 0x137c) = 1.0f; field<float>(self, 0x1380) = 80.0f;
    field<float>(self, 0x1384) = 1.0f;
    field<cVec>(self, 0x1350).v = field<cVec*>(self, 0xa8)->v;
    void* selected = selectedPath(self);
    FUN_1804b94e0((cVec*)((char*)self + 0x1360), selected, float(field<unsigned short>(selected, 4)) - 1.0f);
}

__declspec(noinline) void FUN_180330270(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_1803303b0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_1803304e0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_1803305e0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) bool FUN_180330a20(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180330b90(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180330f50(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180330fe0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180331040(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_1803306c0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180330810(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180330980(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032ea40(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032f120(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032f5d0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032fc70(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180330130(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180330e10(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_1803311f0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: CAS register allocation and bit-set instruction selection differ.
// FUNCTION: MAIN 0x18032ea40
__declspec(noinline) void FUN_18032ea40(void* self)
{
    setVirtual(self, 19, 1); setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x40000);
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11ec, 0x40000000);
    casOr((char*)self + 0x11ec, 0x200000);
    casOr((char*)self + 0x11ec, 0x400000);
    casOr((char*)self + 0x11ec, 0x4000);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0: FUN_18032ef40(self); return;
    case 1: FUN_18032efe0(self); return;
    case 2: FUN_18032ee00(self); return;
    case 3: FUN_18030f230(self, 0x80, 2, 1.0f, 94.0f, 0); return;
    }
}

// NONMATCHING: random selection uses equivalent unsigned shifts instead of signed remainder sequences.
// FUNCTION: MAIN 0x18032ec00
__declspec(noinline) void FUN_18032ec00(void* self)
{
    for (int i = 0; i < 5; ++i)
        child(self, i) = FUN_1802da050(0xe39, field<cVec*>(self, 0xa8),
            (cVec*)((char*)self + 0xb0), i, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
    int colors = (field<char>(self, 0x1312) == 3) + 3;
    field<char>(self, 0x1314) = field<char>(self, 0x1312) + 2;
    unsigned usedSlots = 0, usedColors = 0;
    for (int i = 0; i < field<char>(self, 0x1314); ++i) {
        unsigned slot = FUN_1801bd6d0() % unsigned(field<char>(self, 0x1314) - i);
        while ((usedSlots >> (slot & 31)) & 1) ++slot;
        usedSlots |= 1u << (slot & 31);
        field<unsigned char>(child(self, i), 0x10e4) = (unsigned char)slot;
        unsigned color = FUN_1801bd6d0();
        if (i < colors) {
            color %= unsigned(colors - i);
            while ((usedColors >> (color & 31)) & 1) ++color;
            usedColors |= 1u << (color & 31);
        } else color %= colors;
        FUN_18035ff00(child(self, i), color);
    }
}

// NONMATCHING: initial state-byte store replaces an increment of the zero state.
// FUNCTION: MAIN 0x18032ef40
__declspec(noinline) void FUN_18032ef40(void* self)
{
    FUN_18030f230(self, 0, 5, 1.0f, 0.0f, 0);
    switch (field<unsigned char>(self, 0xe37)) {
    case 0: field<short>(self, 0xe3c) = 0; field<unsigned char>(self, 0xe37) = 1;
    case 1: break;
    default: return;
    }
    FUN_18020e030(self, &g_unk_180B66380, 0.17453292f);
    if (++field<short>(self, 0xe3c) > 20) field<unsigned>(self, 0xe34) = 0x10205;
}

// NONMATCHING: path indexing uses a shift by four instead of doubled scaled indexing.
// FUNCTION: MAIN 0x18032f2a0
__declspec(noinline) void FUN_18032f2a0(void* self)
{
    switch (field<unsigned char>(self, 0x1312)) {
    case 0:
        field<unsigned char>(self, 0x1311) = 3;
        field<void*>(self, 0x1388) = g_unk_1807A1520;
        archiveEntry(self, 0, 0x120); archiveEntry(self, 1, 0x128); archiveEntry(self, 2, 0x130);
        break;
    case 1: FUN_1803306c0(self); break;
    case 2: FUN_180330810(self); break;
    case 3: FUN_180330980(self); break;
    }
    float best = 10000000.0f, bestTime = 0.0f;
    cVec nearest;
    for (int i = 0; i < field<unsigned char>(self, 0x1311); ++i) {
        float time = FUN_1804b95d0(&nearest, field<cVec*>(self, 0xa8),
            field<void*>(field<void*>(self, 0x1388), ptrdiff_t(i) * 16));
        float distance = cVec::GetSquareDistance(*field<cVec*>(self, 0xa8), nearest);
        if (!(distance > best)) {
            field<unsigned char>(self, 0x1310) = (unsigned char)i;
            best = distance; bestTime = time;
        }
    }
    field<unsigned char>(self, 0x1340) = 0;
    field<float>(self, 0x1344) = 0;
    field<float>(self, 0x1374) = 14.0f; field<float>(self, 0x1378) = 85.0f;
    field<float>(self, 0x137c) = 1.0f; field<float>(self, 0x1380) = 80.0f;
    field<float>(self, 0x1384) = 1.0f;
    field<cVec>(self, 0x1350).v = field<cVec*>(self, 0xa8)->v;
    void* selected = selectedPath(self);
    FUN_1804b94e0((cVec*)((char*)self + 0x1360), selected, float(field<unsigned short>(selected, 4)) - 1.0f);
    field<float>(self, 0x1374) = 5.0f; field<float>(self, 0x1378) = 91.0f;
    field<float>(self, 0x137c) = 0.4f; field<float>(self, 0x1380) = -1.0f;
    field<float>(self, 0x1384) = 3.0f;
    FUN_1804b94e0((cVec*)((char*)self + 0x1360), selectedPath(self), bestTime);
    FUN_18020e210(self, (cVec*)((char*)self + 0x1360), 3.1415927f);
}

// NONMATCHING: CAS register allocation and archive lookup scheduling differ.
// FUNCTION: MAIN 0x18032fe00
__declspec(noinline) void FUN_18032fe00(void* self)
{
    casOr((char*)self + 0x11ec, 0x200000);
    FUN_18030f230(self, 0x36, 5, 1.0f, 0.0f, 0);
    field<float>(self, 0xb4) = FUN_18013f2e0(field<float>(self, 0xb4) + 0.9599311f);
    FUN_180330b90(self);
    if (field<float>(self, 0x1344) >= float(field<unsigned short>(path(self), 4)))
        field<unsigned>(self, 0xe34) = 0x10405;
}

// FUNCTION: MAIN 0x18032ff30
__declspec(noinline) void FUN_18032ff30(void* self)
{
    switch (field<unsigned char>(self, 0xe37)) {
    case 0:
        FUN_18020e210(self, field<cVec*>(FUN_1802dbac0(), 0xa8), 3.1415927f);
        FUN_1801989f0(0, 99, self, 0, -1, -1);
        FUN_180300a70(self, field<int>(self, 0x11e4), 0x10, self, 0);
        ++field<unsigned char>(self, 0xe37);
    case 1:
        if (FUN_18030f230(self, 0x36, 0, 0.8f, 0.0f, 0)) ++field<unsigned char>(self, 0xe37);
        return;
    case 2:
        if (FUN_18030f230(self, 0x37, 5, 1.0f, 0.0f, 0x10)) {
            setVirtual(self, 27, 2);
            field<unsigned>(self, 0xe34) = 0x30405;
        }
    }
}

// NONMATCHING: child cleanup and CAS register allocation differ.
// FUNCTION: MAIN 0x180330090
__declspec(noinline) void FUN_180330090(void* self)
{
    FUN_180314090(&g_unk_1809C5250, field<unsigned char>(self, 0xe38), 0);
    field<unsigned char>(self, 0x1313) = 0;
    void** p = (void**)((char*)self + 0x1318);
    for (size_t i = 0; i < 5; ++i, ++p) { FUN_18035a780(*p); *p = 0; }
    casAnd((char*)self + 0x11e8, ~0x8000u);
    FUN_18030fa40(self);
}

// NONMATCHING: CAS register allocation and bit-set instruction selection differ.
// FUNCTION: MAIN 0x180330130
__declspec(noinline) void FUN_180330130(void* self)
{
    setVirtual(self, 19, 1); setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x40000);
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11ec, 0x40000000);
    casOr((char*)self + 0x11ec, 0x200000);
    casOr((char*)self + 0x11ec, 0x400000);
    casOr((char*)self + 0x11ec, 0x4000);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0: FUN_180330270(self); break;
    case 1: FUN_1803303b0(self); break;
    }
    FUN_18032f8f0(self);
}

// FUNCTION: MAIN 0x1803303b0
__declspec(noinline) void FUN_1803303b0(void* self)
{
    switch (field<unsigned char>(self, 0xe37)) {
    case 0:
        FUN_18030f0b0(self, 0x80, 5, 1.0f, 0.0f, 0);
        ++field<unsigned char>(self, 0xe37);
    case 1: FUN_180307840(self);
    }
    FUN_180330b90(self);
    if (14.0f > field<float>(self, 0xf48)) FUN_18020e210(self, (cVec*)((char*)self + 0x1360), 0.17453292f);
    if (field<float>(self, 0x1344) >= float(field<unsigned short>(path(self), 4))) {
        unsigned next = (unsigned char)(field<unsigned char>(self, 0x1310) + 1) % field<unsigned char>(self, 0x1311);
        field<unsigned char>(self, 0x1310) = (unsigned char)next;
        char state = field<char>(field<void*>(self, 0x1388), size_t(next) * 16 + 8);
        field<unsigned short>(self, 0xe34) = 0x305;
        field<char>(self, 0xe36) = state; field<unsigned char>(self, 0xe37) = 0;
        if (state == 1) FUN_180330b00(self);
    }
}

// NONMATCHING: CAS register allocation and flag-count state stores differ.
// FUNCTION: MAIN 0x1803304e0
__declspec(noinline) void FUN_1803304e0(void* self)
{
    FUN_180314090(&g_unk_1809C5250, field<unsigned char>(self, 0xe38), 1);
    casOr((char*)self + 0x11e8, 0x8000);
    FUN_18030fa40(self);
    field<unsigned short>(self, 0x1312) = 0; field<unsigned short>(self, 0x1315) = 0;
    if (field<unsigned>(g_unk_180B205C0, 0x760) & 0x20000000) field<unsigned char>(self, 0x1312) = 1;
    if (field<unsigned>(g_unk_180B205C0, 0x760) & 0x10000000) ++field<unsigned char>(self, 0x1312);
    if (field<unsigned>(g_unk_180B205C0, 0x760) & 0x8000000) ++field<unsigned char>(self, 0x1312);
    if (field<unsigned>(g_unk_180B205C0, 0x760) & 0x4000000) ++field<unsigned char>(self, 0x1312);
    FUN_18032ec00(self); FUN_18032f2a0(self);
    field<unsigned>(self, 0xe34) = 0x105;
}

// NONMATCHING: compiler selects the resulting state without the original branch layout.
// FUNCTION: MAIN 0x1803305e0
__declspec(noinline) void FUN_1803305e0(void* self)
{
    if (field<char>(self, 0x1313)) field<unsigned>(self, 0xe34) = 0x505;
    else field<unsigned>(self, 0xe34) = 0x20505;
}

// FUNCTION: MAIN 0x1803306c0
__declspec(noinline) void FUN_1803306c0(void* self)
{
    field<unsigned char>(self, 0x1311) = 9;
    field<void*>(self, 0x1388) = g_unk_1807A1550;
    archiveEntry(self, 0, 0x1d0); archiveEntry(self, 1, 0x1d8);
    archiveEntry(self, 2, 0x1e0); archiveEntry(self, 3, 0x1e8);
    archiveEntry(self, 4, 0x1f0); archiveEntry(self, 5, 0x1f8);
    archiveEntry(self, 6, 0x200); archiveEntry(self, 7, 0x208);
    archiveEntry(self, 8, 0x210);
}

// FUNCTION: MAIN 0x180330810
__declspec(noinline) void FUN_180330810(void* self)
{
    field<unsigned char>(self, 0x1311) = 10;
    field<void*>(self, 0x1388) = g_unk_1807A15E0;
    archiveEntry(self, 0, 0x218); archiveEntry(self, 1, 0x220);
    archiveEntry(self, 2, 0x228); archiveEntry(self, 3, 0x230);
    archiveEntry(self, 4, 0x238); archiveEntry(self, 5, 0x240);
    archiveEntry(self, 6, 0x248); archiveEntry(self, 7, 0x250);
    archiveEntry(self, 8, 0x258); archiveEntry(self, 9, 0x260);
}

// FUNCTION: MAIN 0x180330980
__declspec(noinline) void FUN_180330980(void* self)
{
    field<unsigned char>(self, 0x1311) = 19;
    field<void*>(self, 0x1388) = g_unk_1807A1680;
    ptrdiff_t offset = 0x138, slot = 0;
    do {
        archiveEntry(self, slot, offset);
        offset += 8; ++slot;
    } while (offset < 0x1d0);
}

// NONMATCHING: CAS register allocation and vector arithmetic scheduling differ.
// FUNCTION: MAIN 0x180330b90
__declspec(noinline) void FUN_180330b90(void* self)
{
    casOr((char*)self + 0x11ec, 0x80000);
    float start = field<float>(self, 0x1374), end = field<float>(self, 0x1378);
    float scale = field<float>(self, 0x137c), landing = field<float>(self, 0x1380);
    float speed = field<float>(self, 0x1384);
    void* track = path(self);
    cVec delta, sample;
    FUN_1804b93f0(&delta, track, field<float>(self, 0x1344), speed);
    cVec* pos = field<cVec*>(self, 0xa8);
    if (!field<char>(self, 0x1340)) {
        pos->y = delta.y * scale + pos->y;
        if (landing >= 0.0f && field<float>(self, 0x1344) >= landing) {
            cVec floor;
            floor.v = field<cVec*>(self, 0xa8)->v;
            floor.y += -1000.0f;
            FUN_18045b640(&floor, field<cVec*>(self, 0xa8), &floor, 0, 0, 0);
            FUN_1804b94e0(&sample, track, field<float>(self, 0x1344));
            ++field<unsigned char>(self, 0x1340);
            field<float>(self, 0x1370) = (field<cVec*>(self, 0xa8)->y - floor.y) / sample.y;
        }
    } else pos->y = delta.y * field<float>(self, 0x1370) + pos->y;
    float t = field<float>(self, 0x1344);
    if (t > start && t <= end) {
        float blend = (t - start) / (end - start);
        field<cVec*>(self, 0xa8)->x = blend * field<float>(self, 0x1360) + (1.0f - blend) * field<float>(self, 0x1350);
        field<cVec*>(self, 0xa8)->z = blend * field<float>(self, 0x1368) + (1.0f - blend) * field<float>(self, 0x1358);
    }
    speed += field<float>(self, 0x1344);
    field<float>(self, 0x1344) = speed;
    if (speed > float(field<unsigned short>(track, 4))) field<float>(self, 0x1344) = float(field<unsigned short>(track, 4));
}

// NONMATCHING: CAS register allocation and bit-set instruction selection differ.
// FUNCTION: MAIN 0x180330e10
__declspec(noinline) void FUN_180330e10(void* self)
{
    setVirtual(self, 19, 1); setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x40000);
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11ec, 0x40000000);
    casOr((char*)self + 0x11ec, 0x200000);
    casOr((char*)self + 0x11ec, 0x400000);
    casOr((char*)self + 0x11ec, 0x4000);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0: FUN_180331040(self); return;
    case 1: FUN_180330f50(self); return;
    case 2: FUN_180330fe0(self); return;
    }
}

// FUNCTION: MAIN 0x180330f50
__declspec(noinline) void FUN_180330f50(void* self)
{
    cVec pos(*field<cVec*>(self, 0xa8));
    pos.y += 15.0f;
    FUN_18019c730(0, 4, 0, &pos, 1.0f, -1);
    FUN_180300a70(self, 3, 0x1a2, self, 0);
    field<unsigned>(self, 0xe34) = 0x20605;
}

// NONMATCHING: CAS register allocation and bit-set instruction selection differ.
// FUNCTION: MAIN 0x180330fe0
__declspec(noinline) void FUN_180330fe0(void* self)
{
    casOr((char*)self + 0x11ec, 0x80000);
    casOr((char*)self + 0x11ec, 0x4000000);
}

// NONMATCHING: CAS register allocation and state dispatch layout differ.
// FUNCTION: MAIN 0x180331040
__declspec(noinline) void FUN_180331040(void* self)
{
    casOr((char*)self + 0x11ec, 0x80000);
    casAnd((char*)self + 0x11ec, ~0x40000u);
    switch (field<unsigned char>(self, 0xe37)) {
    case 0:
        FUN_180300a70(self, 3, 0x1a1, self, 0);
        FUN_18030f0b0(self, 0x80, 5, 2.0f, 0.0f, 0);
        ++field<unsigned char>(self, 0xe37);
    case 1: FUN_180307840(self);
    }
    FUN_18030eef0(self, 1.0f - field<float>(self, 0xf48) / 20.0f, 1);
    if (field<float>(self, 0xf48) >= 20.0f) field<unsigned>(self, 0xe34) = 0x20605;
}

// NONMATCHING: CAS register allocation and bit-set instruction selection differ.
// FUNCTION: MAIN 0x1803311f0
__declspec(noinline) void FUN_1803311f0(void* self)
{
    setVirtual(self, 19, 1); setVirtual(self, 27, 2);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x40000);
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11ec, 0x40000000);
    casOr((char*)self + 0x11ec, 0x200000);
    casOr((char*)self + 0x11ec, 0x400000);
    FUN_18030f230(self, 0, 5, 1.0f, 0.0f, 0);
}
