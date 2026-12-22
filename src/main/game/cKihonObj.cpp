// cKihonObj helpers in descending address order.
#include "game/KiType.h"
#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/Common.h"
#include "game/UnknownSystems.h"
#include "game/KihonConfig.h"
#include "game/ObjCollision.h"
#include "wk/mem/Heap.h"
#include <new>

using wk::math::cVec;
using wk::math::cMatrix;
extern char g_unk_180679EE8[], g_unk_18067A150[], g_unk_180672110[];

template<class T> static __forceinline T& field(void* p, unsigned int offset)
{
    return *reinterpret_cast<T*>(static_cast<unsigned char*>(p) + offset);
}

extern Unk_1809CF240 g_unk_1809CF240;
extern unsigned int g_unk_180B6B2A8, g_unk_180B6B2AC, g_unk_180B6B2B0;
extern unsigned int g_unk_180B6B2B8, g_unk_180B6B2BC;
extern unsigned short g_unk_180B6B240;
extern float g_unk_180B66384;
unsigned int FUN_18020a220(cObj*, unsigned char);
bool FUN_18023b670(void*, cVec*);
bool FUN_1801674b0(void*);
void FUN_18019da10(cObj*, int, void*, int);
bool FUN_1804a6ed0(int, const cVec*);
void FUN_18044e710(void*, unsigned int, int, cObj*, int, int);

// SUPERSEDED: MAIN 0x18020a930 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
unsigned char FUN_18020a930(cKihonObj* self)
{
    return (field<unsigned int>(self, 0x10ec) >> 19) & 1;
}

// SUPERSEDED: MAIN 0x18020a940 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
bool FUN_18020a940(cKihonObj* self)
{
    if ((field<unsigned char>(self, 0xd40) & 2) ||
        0.003921568859368563f > field<float>(self, 0xd2c)) return false;
    return (~(field<unsigned char>(self, 0xe72) >> 6) & 1) != 0;
}

// NONMATCHING: loop-bound testing and register allocation differ.
// SUPERSEDED: MAIN 0x18020a990 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
__declspec(noinline) void FUN_18020a990(cKihonObj* self)
{
    for (int i = 0; i < field<unsigned char>(self, 0xd76); ++i) {
        cParts* part = self->getBone(static_cast<unsigned char>(i));
        field<unsigned int>(part, 0x110) &= ~0x18u;
        field<float>(part, 0xc0) = 1.0f;
        field<float>(part, 0xc4) = 1.0f;
        field<float>(part, 0xc8) = 1.0f;
        field<unsigned char>(self, 0x1134 + i) = 0;
    }
}

// NONMATCHING: sum-loop unrolling and register allocation differ.
// SUPERSEDED: MAIN 0x18020aa80 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
__declspec(noinline) bool FUN_18020aa80(cKihonObj* self)
{
    unsigned int count = field<unsigned char>(self, 0xd76);
    int sum = 0;
    for (unsigned int i = 0; i < count; ++i)
        sum += field<unsigned char>(self, 0x1134 + i);
    return sum == count * 5;
}

// NONMATCHING: floating-point register allocation and scheduling differ.
// FUNCTION: MAIN 0x18020aaf0
void FUN_18020aaf0(cKihonObj* self, float scale)
{
    for (int i = 0; i < field<unsigned char>(self, 0xd76); ++i) {
        cParts* part = self->getBone(static_cast<unsigned char>(i));
        field<unsigned int>(part, 0x110) |= 0x18;
        float random = FUN_1801bd590();
        field<float>(part, 0xc0) = (field<float>(part, 0x80) - field<cVec*>(self, 0xa8)->x) *
                                 (random * 0.15f + 0.3f) * scale;
        random = FUN_1801bd590();
        field<float>(part, 0xc8) = (field<float>(part, 0x88) - field<cVec*>(self, 0xa8)->z) *
                                 (random * 0.15f + 0.3f) * scale;
        random = FUN_1801bd590();
        field<float>(part, 0xc4) = random * 2.0f * scale + 5.0f;
        field<unsigned char>(self, 0x1134 + i) = 1;
        float floor = field<cVec*>(self, 0xa8)->y - 10.0f;
        if (floor > field<float>(part, 0x84)) field<float>(part, 0x84) = floor;
    }
}

// NONMATCHING: flag-load widths and return-block layout differ.
// FUNCTION: MAIN 0x18020ac70
bool FUN_18020ac70(cKihonObj* self)
{
    if ((g_unk_180B6B2A8 >> 31 & 1) || (g_unk_180B6B2B8 >> 4 & 1) ||
        (g_unk_180B6B2B0 >> 13 & 1)) return true;
    unsigned char special = (g_unk_180B6B2BC >> 29) & 1;
    if (special && (field<unsigned char>(self, 0xd40) & 0x10)) return true;
    if (special && g_unk_180B6B240 != 0x312) {
        cVec pos;
        if (FUN_18023b670(&g_unk_1809C1F50, &pos)) {
            pos.x -= field<cVec*>(self, 0xa8)->x;
            pos.z -= field<cVec*>(self, 0xa8)->z;
            if (pos.x * pos.x + pos.z * pos.z > 62500.0f) return true;
        }
    }
    unsigned int flags = field<unsigned int>(self, 0xd40);
    if (flags & 2) return true;
    if (flags >> 16 & 1) return false;
    if ((short)g_unk_1809CF240.FUN_1803e5f50(field<cVec*>(self, 0xa8)) > field<short>(self, 0xd72))
        return true;
    return !FUN_1801b9ab0(&field<UnkBound>(self, 0xd50), &field<cMatrix>(self, 0x50));
}

// FUNCTION: MAIN 0x18020ad80
unsigned char FUN_18020ad80(cKihonObj* self)
{
    if (field<unsigned char>(self, 0xe34) == 2 && field<unsigned char>(self, 0xe35) == 2) {
        if (field<unsigned char>(self, 0x10e0) == 1) return 1;
        unsigned char state = field<unsigned char>(self, 0xe36);
        if (state == 1) return 2;
        if (static_cast<unsigned char>(state - 2) <= 2) return 3;
    }
    return 0;
}

// NONMATCHING: flag-test and return-block layout differ.
// SUPERSEDED: MAIN 0x18020add0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
bool FUN_18020add0(cKihonObj* self)
{
    if ((static_cast<unsigned char>(field<unsigned int>(self, 0xe38)) & 15) != 2) {
        if (!FUN_1801674b0(&field<UnkHitSensor>(self, 0x1078))) return false;
    }
    return true;
}

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// FUNCTION: MAIN 0x18020ae00
void FUN_18020ae00(cKihonObj* self)
{
    for (int i = 0; i < field<unsigned char>(self, 0xd76); ++i) {
        cParts* part = self->getBone(static_cast<unsigned char>(i));
        switch (field<unsigned char>(self, 0x1134 + i)) {
        case 3:
            field<unsigned char>(self, 0x1134 + i) = 4;
            field<unsigned char>(self, 0x1144 + i) = 90;
        case 4:
            if (--field<unsigned char>(self, 0x1144 + i) == 0)
                field<unsigned char>(self, 0x1134 + i) = 5;
            break;
        case 1:
            field<unsigned char>(self, 0x1134 + i) = 2;
            field<unsigned char>(self, 0x1144 + i) = 60;
        case 2: {
            float vz = field<float>(part, 0xc8);
            float vx = field<float>(part, 0xc0);
            float vy = field<float>(part, 0xc4);
            field<float>(part, 0x80) = vx + field<float>(part, 0x80);
            field<float>(part, 0xc0) = vx * 0.98f;
            field<float>(part, 0x84) = vy + field<float>(part, 0x84);
            field<float>(part, 0xc4) = vy - 0.4f;
            field<float>(part, 0xc8) = vz * 0.98f;
            field<float>(part, 0x88) = vz + field<float>(part, 0x88);
            cMatrix::RotateXr(field<cMatrix>(part, 0x50), field<cMatrix>(part, 0x50), 0.10471975803375244f);
            cMatrix::RotateYr(field<cMatrix>(part, 0x50), field<cMatrix>(part, 0x50), 0.1745329201221466f);
            float floor = field<cVec*>(self, 0xa8)->y - 10.0f;
            if (floor > field<float>(part, 0x84)) {
                field<float>(part, 0xc4) *= -0.3f;
                field<float>(part, 0xc0) *= 0.5f;
                field<float>(part, 0xc8) *= 0.5f;
                field<float>(part, 0x84) = field<cVec*>(self, 0xa8)->y - 10.0f;
                if (!(field<unsigned int>(self, 0x10ec) & 0x10000000))
                    FUN_18044e710(&g_unk_180B4DFF0, field<unsigned short>(self, 0xe70), 0x17, self, 0, 0);
                if (1.0f > field<float>(part, 0xc4)) field<unsigned char>(self, 0x1134 + i) = 3;
            }
            if (--field<unsigned char>(self, 0x1144 + i) == 0)
                field<unsigned char>(self, 0x1134 + i) = 3;
            break;
        }
        }
    }
}

// NONMATCHING: flag-test load width and branch layout differ.
// SUPERSEDED: MAIN 0x18020b210 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_18020b210(cKihonObj* self, int motion)
{
    if (g_unk_180B6B2B8 >> 4 & 1) return;
    if (motion) FUN_18019da10(self, motion, 0, -1);
    else FUN_18019da10(self, 0, 0, 0);
}

// SUPERSEDED: MAIN 0x18020b240 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_18020b240(cKihonObj* self)
{
    if (field<unsigned char>(self, 0x1158) & 2) {
        field<unsigned __int64>(self, 0x10b8) |= 1;
        if (field<int>(self, 0x1158) < 0) field<unsigned __int64>(self, 0x10b8) |= 2;
        if (field<unsigned int>(self, 0x1158) & 0x40000000) field<unsigned __int64>(self, 0x10b8) |= 4;
    }
    if (field<unsigned char>(self, 0x1158) & 4) {
        field<unsigned __int64>(self, 0x10b8) |= 1;
        if (field<int>(self, 0x1158) < 0) {
            field<unsigned __int64>(self, 0x10b8) &= ~1ui64;
            field<unsigned __int64>(self, 0x10b8) |= 2;
        }
        if (field<unsigned int>(self, 0x1158) & 0x40000000) {
            field<unsigned __int64>(self, 0x10b8) &= ~1ui64;
            field<unsigned __int64>(self, 0x10b8) |= 4;
        }
    }
    if (field<unsigned char>(self, 0x1158) & 8) {
        field<unsigned __int64>(self, 0x10b8) |= 1;
        if (field<int>(self, 0x1158) < 0) {
            field<unsigned __int64>(self, 0x10b8) &= ~1ui64;
            field<unsigned __int64>(self, 0x10b8) |= 2;
        }
        if (field<unsigned int>(self, 0x1158) & 0x40000000) {
            field<unsigned __int64>(self, 0x10b8) &= ~1ui64;
            field<unsigned __int64>(self, 0x10b8) |= 4;
        }
    }
#define KIHON_BIT(input, output) if (field<unsigned int>(self, 0x1158) & input) field<unsigned __int64>(self, 0x10b8) |= output
    KIHON_BIT(0x10, 8); KIHON_BIT(0x20, 0x10); KIHON_BIT(0x40, 0x20); KIHON_BIT(0x80, 0x40);
    KIHON_BIT(0x100, 0x80); KIHON_BIT(0x200, 0x100); KIHON_BIT(0x400, 0x200); KIHON_BIT(0x800, 0x400);
    KIHON_BIT(0x1000, 0x800); KIHON_BIT(0x2000, 0x1000); KIHON_BIT(0x4000, 0x2000); KIHON_BIT(0x8000, 0x4000);
    KIHON_BIT(0x10000, 0x8000); KIHON_BIT(0x20000, 0x10000); KIHON_BIT(0x40000, 0x20000);
    KIHON_BIT(0x80000, 0x40000); KIHON_BIT(0x100000, 0x80000);
#undef KIHON_BIT
}

// FUNCTION: MAIN 0x18020b480
void FUN_18020b480(cKihonObj* self)
{
    cVec pos;
    pos = *field<cVec*>(self, 0xa8);
    if (self->getE88() == 0xba1) pos.y += 200.0f;
    if (self->getE88() == 0xbf3) {
        cParts* part = self->getBone(2);
        if (part) pos = *field<cVec*>(part, 0xa8);
    }
    if (!field<void*>(self, 0x1120)) {
        if (FUN_1804a6ed0(self->getE88(), &pos)) field<unsigned int>(self, 0x10ec) |= 0x200000;
    } else {
        FUN_18049e6f0(&g_unk_180B66800, &pos, field<float>(self, 0xb4), field<void*>(self, 0x1120));
        field<unsigned int>(self, 0x10ec) |= 0x200000;
    }
}

// NONMATCHING: conditional vector storage and register scheduling differ.
// SUPERSEDED: MAIN 0x18020b5b0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_18020b5b0(cKihonObj* self)
{
    cVec* pos = field<cVec*>(self, 0xa8);
    // The temporary is constructed only when the height adjustment is enabled.
    wk::math::sVec storage;
    if (field<unsigned int>(self, 0x10ec) & 0x400000) {
        cVec* adjusted = new (&storage) cVec(*pos);
        float y = adjusted->y;
        if (g_unk_180B66384 > y && y + field<short>(self, 0xd58) > g_unk_180B66384)
            adjusted->y = g_unk_180B66384;
        else if (g_unk_180B66384 > y + field<short>(self, 0xd58))
            adjusted->y = y + field<short>(self, 0xd58);
        pos = adjusted;
    }
    unsigned short distance = g_unk_1809CF240.FUN_1803e5f50(pos);
    unsigned int flags = field<unsigned int>(self, 0x10ec);
    unsigned char range;
    if (!(flags & 0x40) && !(g_unk_180B6B2AC >> 29 & 1) &&
        (range = field<unsigned char>(self, 0x11a0)) != 0 &&
        (g_unk_180B66360 != 2 || (g_unk_180B6B2AC >> 1 & 1))) {
        if (!(flags >> 11 & 1))
            FUN_1802dc3b0(1, self, distance, range, field<unsigned char>(self, 0x11a1));
        else FUN_1802dc3b0(2, self, distance, range, field<unsigned char>(self, 0x11a1));
    } else field<unsigned char>(self, 0xd78) = 0xff;
}

void FUN_180206fb0(cKihonObj*);
unsigned char FUN_18049cde0(void*);
void FUN_180207980(cKihonObj*, float, float);

static __forceinline void KihonMotion(cKihonObj* self, int index, int start = 0)
{
    void* sub = 0;
    if (field<unsigned char>(self, 0x10ec) & 4)
        sub = DatFindEntry2(field<void*>(self, 0xe80), g_unk_18067A150, index);
    unsigned char* motion = static_cast<unsigned char*>(DatFindEntry2(field<void*>(self, 0xe80),
        g_unk_180679EE8, index));
    FUN_1804ba080(self, motion, sub, start, 1.0f, 0.0f, 0);
}

static __forceinline void KihonDisable(cKihonObj* self)
{
    field<unsigned int>(self, 0x10ec) |= 0x10;
    field<UnkHitSensor>(self, 0x1078).FUN_180166f40(0);
    field<unsigned short>(self, 0xe72) |= 0x40;
    FUN_180206fb0(self);
    field<unsigned int>(self, 0x10e4) |= 0x10;
}

static __forceinline void KihonRestore(cKihonObj* self)
{
    field<unsigned int>(self, 0xe34) = 0x101;
    field<unsigned int>(self, 0x10ec) &= ~0x10u;
    field<unsigned short>(self, 0xe72) &= ~0x10u;
    field<unsigned int>(self, 0x10e4) &= ~0x10u;
    field<unsigned int>(self, 0xd40) = (field<unsigned int>(self, 0xd40) & ~2u) | 0x100;
}

template<int Index> static __forceinline void KihonBreak(cKihonObj* self)
{
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        field<unsigned char>(self, 0xe36) = 1;
        KihonMotion(self, Index);
        field<unsigned char>(self, 0x10e0) = 1;
        if (Index != 2 && field<void*>(self, 0x1120) && FUN_18049cde0(field<void*>(self, 0x1120)) == 1)
            FUN_1801989f0(0, 0xf6, self, 0, -1, -1);
        if ((Index != 4 || !(field<unsigned int>(self, 0x10ec) & 0x40000)) && field<void*>(self, 0x1070))
            field<unsigned int>(field<void*>(self, 0x1070), 100) &= ~1u;
        if (!(field<unsigned int>(self, 0x10ec) & 0x2000)) field<unsigned int>(self, 0xd40) &= ~0x100u;
        KihonDisable(self);
    case 1:
        if (FUN_1804b9c80(self)) field<unsigned char>(self, 0xe36) =
            (field<unsigned int>(self, 0x10ec) & 0x2000) ? 4 : 2;
        return;
    case 2: field<unsigned char>(self, 0xe36) = 3;
    case 3:
        field<float>(self, 0xd2c) -= 0.1f;
        if (!(0.0f > field<float>(self, 0xd2c))) return;
        field<unsigned int>(self, 0xd40) |= 2;
        field<float>(self, 0xd2c) = 0.0f;
        field<unsigned char>(self, 0xe36) = 4;
        return;
    case 4:
        field<unsigned short>(self, 0xe72) |= 0x10;
        if (!(field<unsigned int>(self, 0x10ec) & 0x40000)) return;
        KihonRestore(self);
        if (Index != 4) {
            field<UnkHitSensor>(self, 0x1078).FUN_180166f40(1);
            if (field<void*>(self, 0x1070)) field<unsigned int>(field<void*>(self, 0x1070), 100) |= 1;
        }
    }
}

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// FUNCTION: MAIN 0x180208320
void FUN_180208320(cKihonObj* self) { KihonBreak<1>(self); }
// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// SUPERSEDED: MAIN 0x180208580 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180208580(cKihonObj* self) { KihonBreak<2>(self); }
// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// SUPERSEDED: MAIN 0x180208c50 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180208c50(cKihonObj* self) { KihonBreak<4>(self); }

template<int Scale> static __forceinline void KihonShatter(cKihonObj* self)
{
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        field<unsigned char>(self, 0xe36) = 1;
        if (field<void*>(self, 0x1070)) field<unsigned int>(field<void*>(self, 0x1070), 100) &= ~1u;
        if (!(field<unsigned int>(self, 0x10ec) & 0x2000)) field<unsigned int>(self, 0xd40) &= ~0x100u;
        field<unsigned int>(self, 0x10ec) |= 0x10;
        field<UnkHitSensor>(self, 0x1078).FUN_180166f40(0);
        FUN_18020aaf0(self, Scale == 1 ? 1.0f : 0.1f);
        field<unsigned short>(self, 0xe72) |= 0x40;
        FUN_180206fb0(self);
        field<unsigned int>(self, 0x10e4) |= 0x10;
    case 1:
        FUN_18020ae00(self);
        if (FUN_18020aa80(self)) field<unsigned char>(self, 0xe36) = 2;
        return;
    case 2: field<unsigned char>(self, 0xe36) = 3;
    case 3:
        field<float>(self, 0xd2c) -= 0.05f;
        if (!(0.0f > field<float>(self, 0xd2c))) return;
        field<unsigned int>(self, 0xd40) |= 2;
        field<float>(self, 0xd2c) = 0.0f;
        field<unsigned char>(self, 0xe36) = 4;
        FUN_18020a990(self);
        if (field<unsigned int>(self, 0x10ec) & 0x20) return;
        KihonMotion(self, 0);
        FUN_1804b9c80(self);
        return;
    case 4:
        field<unsigned short>(self, 0xe72) |= 0x10;
        if (!(field<unsigned int>(self, 0x10ec) & 0x40000)) return;
        KihonRestore(self);
        if (field<void*>(self, 0x1070)) field<unsigned int>(field<void*>(self, 0x1070), 100) |= 1;
    }
}

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// FUNCTION: MAIN 0x1802087c0
void FUN_1802087c0(cKihonObj* self) { KihonShatter<1>(self); }
// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// FUNCTION: MAIN 0x1802089f0
void FUN_1802089f0(cKihonObj* self) { KihonShatter<10>(self); }

// NONMATCHING: state-test and return-block layout differ.
// SUPERSEDED: MAIN 0x180208c20 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180208c20(cKihonObj* self)
{
    if (!field<unsigned char>(self, 0xe36)) field<unsigned char>(self, 0xe36) = 1;
    else if (field<unsigned char>(self, 0xe36) != 1) return;
    field<unsigned int>(self, 0xe34) = 1;
}

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// SUPERSEDED: MAIN 0x180208e90 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180208e90(cKihonObj* self)
{
    if (!field<unsigned char>(self, 0xe36)) {
        field<unsigned char>(self, 0xe36) = 1;
        KihonMotion(self, 3);
        field<float>(self, 0xe2c) = g_unk_1808909C0.FUN_180168cf0(-1);
        short kind = field<unsigned char>(self, 0xe35) - 6;
        field<short>(self, 0xe3c) = kind;
        field<unsigned short>(self, 0xe3e) = (field<unsigned char>(self, 0xe35) - 3) * 20;
        field<float>(self, 0xe20) = kind * 0.2f + 1.0f;
    } else if (field<unsigned char>(self, 0xe36) != 1) return;
    if (FUN_1804b9c80(self) && !field<short>(self, 0xe3e)) field<unsigned int>(self, 0xe34) = 0x101;
    if (field<short>(self, 0xe3e)) --field<short>(self, 0xe3e);
    FUN_180207980(self, field<float>(self, 0xe2c), field<float>(self, 0xe20));
}

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// SUPERSEDED: MAIN 0x180209000 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180209000(cKihonObj* self)
{
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        KihonMotion(self, 3);
        field<unsigned int>(self, 0x10ec) |= 0x10;
        field<unsigned char>(self, 0xe36) = 1;
        field<unsigned char>(self, 0x10e0) = 1;
        KihonDisable(self);
        field<short>(self, 0xe3c) = 0;
    case 1: {
        FUN_1804b9c80(self);
        field<cVec*>(self, 0xa8)->y += 4.0f;
        field<float>(self, 0xb8) = FUN_18013f2e0(field<float>(self, 0xb8) + 0.27925267815589905f);
        float max = field<float>(self, 0x1104) + 500.0f;
        if (max < field<cVec*>(self, 0xa8)->y) field<cVec*>(self, 0xa8)->y = max;
        if (field<short>(self, 0xe3c) > 450) {
            field<unsigned char>(self, 0xe36) = 2;
            field<float>(self, 0xd2c) = 0.0f;
        }
        ++field<short>(self, 0xe3c);
        return;
    }
    case 2:
        field<unsigned char>(self, 0xe36) = 3;
        *field<cVec*>(self, 0xa8) = field<cVec>(self, 0x1100);
        field<float>(self, 0xb8) = field<float>(self, 0x111c);
    case 3:
        field<float>(self, 0xd2c) += 0.05f;
        if (!(field<float>(self, 0xd2c) > 1.0f)) return;
        field<float>(self, 0xd2c) = 1.0f;
        field<unsigned char>(self, 0xe36) = 4;
        return;
    case 4: KihonRestore(self);
    }
}

template<int Delay> static __forceinline void KihonWait(cKihonObj* self)
{
    if (!field<unsigned char>(self, 0xe36)) {
        field<unsigned char>(self, 0xe36) = 1;
        field<short>(self, 0xe3c) = Delay;
    } else if (field<unsigned char>(self, 0xe36) != 1) return;
    short timer = field<short>(self, 0xe3c)--;
    if (!timer) field<unsigned int>(self, 0xe34) = 0x101;
}

// NONMATCHING: state-test and return-block layout differ.
// SUPERSEDED: MAIN 0x180209240 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180209240(cKihonObj* self) { KihonWait<30>(self); }
// NONMATCHING: state-test and return-block layout differ.
// SUPERSEDED: MAIN 0x180209290 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180209290(cKihonObj* self) { KihonWait<30>(self); }
// NONMATCHING: state-test and return-block layout differ.
// SUPERSEDED: MAIN 0x1802092e0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_1802092e0(cKihonObj* self) { KihonWait<45>(self); }

// NONMATCHING: scalar scale-update scheduling differs.
// SUPERSEDED: MAIN 0x180209330 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180209330(cKihonObj* self)
{
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        field<unsigned char>(self, 0xe36) = 1;
        field<unsigned __int64>(self, 0xd20) = 0;
        field<float>(self, 0xd28) = 0;
        field<short>(self, 0xe3c) = 60;
    case 1:
        if (field<short>(self, 0xe3c)-- == 0) field<unsigned char>(self, 0xe36) = 2;
        return;
    case 2:
        field<float>(self, 0xd20) += 0.2f;
        field<float>(self, 0xd24) += 0.2f;
        field<float>(self, 0xd28) += 0.2f;
        if (!(field<float>(self, 0xd20) >= 1.0f)) return;
        field<float>(self, 0xd20) = field<float>(self, 0xd24) = field<float>(self, 0xd28) = 1.0f;
        field<unsigned int>(self, 0xe34) = 1;
    }
}

template<bool Timed> static __forceinline void KihonVanish(cKihonObj* self)
{
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        field<unsigned char>(self, 0xe36) = 1;
        KihonMotion(self, 1);
        field<unsigned char>(self, 0x10e0) = 1;
        if (field<void*>(self, 0x1070)) field<unsigned int>(field<void*>(self, 0x1070), 100) &= ~1u;
        field<unsigned int>(self, 0xd40) &= ~0x100u;
        KihonDisable(self);
    case 1:
        field<float>(self, 0xd2c) -= 0.1f;
        if (field<float>(self, 0xd2c) < 0.0f) {
            field<unsigned int>(self, 0xd40) |= 2;
            if (Timed) field<short>(self, 0xe3c) = 450;
            field<float>(self, 0xd2c) = 0.0f;
            field<unsigned char>(self, 0xe36) = 2;
        }
        return;
    case 2:
        field<unsigned short>(self, 0xe72) |= 0x10;
        if (Timed) { if (field<short>(self, 0xe3c)-- != 0) return; }
        else if (!(field<unsigned int>(self, 0x10ec) & 0x40000)) return;
        KihonRestore(self);
        if (Timed) field<float>(self, 0xd2c) = 1.0f;
    }
}

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// SUPERSEDED: MAIN 0x180209410 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180209410(cKihonObj* self) { KihonVanish<false>(self); }
// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// SUPERSEDED: MAIN 0x1802095c0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_1802095c0(cKihonObj* self) { KihonVanish<true>(self); }

unsigned char FUN_18049ce30(void*);
void FUN_18020def0(cObj*, unsigned char);
void FUN_180198670(cObj*, int, int);
bool FUN_1804af670(void*, int);
extern unsigned int g_unk_180B6ACC4, g_unk_180B6ACC8;
extern unsigned int g_unk_180B6B2A0[];
extern char g_unk_180679EE8[], g_unk_18067A150[], g_unk_180672110[];
void FUN_180199e50(void*, unsigned int, void*);
void FUN_180199eb0(void*, unsigned int);
void FUN_18045b050(void*);
void FUN_180166fc0(void*);
bool FUN_1802df1b0(unsigned char);
unsigned short FUN_18044e140(void*, int);
int FUN_1801bc5b0();
void FUN_180167280(void*);
bool FUN_1802080a0(cKihonObj*);
void FUN_18020a460(cKihonObj*);
void FUN_18020a330(cKihonObj*);

static __forceinline void KihonVirtual(cKihonObj* self, unsigned int offset)
{
    typedef void (*Method)(cKihonObj*);
    reinterpret_cast<Method>(field<void**>(self, 0)[offset / 8])(self);
}

// NONMATCHING: range-test instructions differ.
// SUPERSEDED: MAIN 0x180206860 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
cKihonObj::~cKihonObj()
{
    field<UnkHitSensor>(this, 0x1078).FUN_180167030();
    FUN_180198670(this, 0, 2); field<unsigned int>(this, 0x10e4) &= ~1u;
    FUN_180198670(this, 1, 2); field<unsigned int>(this, 0x10e4) &= ~2u;
    FUN_180198670(this, 2, 2); field<unsigned int>(this, 0x10e4) &= ~4u;
    if (field<void*>(this, 0x1070)) {
        FUN_18045b050(field<void*>(this, 0x1070));
        wk::mem::_MemoryFree(field<void*>(this, 0x1070));
        field<void*>(this, 0x1070) = 0;
    }
    if (static_cast<unsigned int>(m_E88 - 0xb00) < 0x100 && DatFindEntry2(m_E80, g_unk_180672110, 0))
        FUN_180199eb0(&g_unk_180799B50, FUN_18019a000(m_E88));
    field<cObjAtari>(this, 0x1188).~cObjAtari();
    field<unsigned int>(this, 0x1168) = 0xefefefef;
    field<UnkHitSensor>(this, 0x1078).~UnkHitSensor();
}

// NONMATCHING: branch order and equivalent effect-record pointer stores differ.
// SUPERSEDED: MAIN 0x1802071e0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_1802071e0(cKihonObj* self)
{
    unsigned int flags = field<unsigned int>(self, 0x10e4);
    if (flags & 8) { field<unsigned int>(self, 0x10e4) = flags | 7; return; }
    if (flags & 0x10) return;
    UnkEffectParam param;
    param.m_78 = reinterpret_cast<unsigned __int64>(&field<unsigned int>(self, 0x1168));
    field<void*>(self, 0x1178) = self;
    field<unsigned int>(self, 0x1168) = 0xcdcdcdcd;
    FUN_18019da10(self, 0, &param, 0);
    field<unsigned int>(self, 0x10e4) |= 1;
    if (FUN_1804af670(&g_unk_180B6A9B0, 1)) {
        FUN_18019da10(self, 0x13, &param, 1);
        field<unsigned int>(self, 0x10e4) |= 2;
    } else if (!(field<unsigned char>(self, 0x10e4) & 0x20)) {
        FUN_18019da10(self, 0x14, &param, 2);
        field<unsigned int>(self, 0x10e4) |= 4;
    }
}

void FUN_180207000(cKihonObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: jump-table data and virtual dispatch selector differ.
// SUPERSEDED: MAIN 0x1802072e0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_1802072e0(cKihonObj* self)
{
    switch (field<unsigned char>(self, 0xe35)) {
    case 1: case 16: KihonVirtual(self, field<unsigned int>(self, 0x10ec) & 0x10000 ? 0xf8 : 0xf0); return;
    case 2: KihonVirtual(self, 0xe8); return;
    case 3: case 4: case 19: case 20: case 21: field<unsigned int>(self, 0xe34) = 1; return;
    case 5: KihonVirtual(self, 0x108); return;
    case 6: case 7: case 8: case 9: KihonVirtual(self, 0x118); return;
    case 10: case 11: KihonVirtual(self, 0x138); return;
    case 12: case 13: KihonVirtual(self, 0x110); return;
    case 14: case 15: KihonVirtual(self, 0x128); return;
    case 17: case 18: KihonVirtual(self, 0x130); return;
    }
}

// SUPERSEDED: MAIN 0x1802073d0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_1802073d0(cKihonObj* self)
{
    if (!field<unsigned char>(self, 0x10e8)) {
        if (field<void*>(self, 0x1120) && FUN_18049cde0(field<void*>(self, 0x1120)) == 1) {
            self->setFlag80(false);
            field<unsigned int>(self, 0xd8c) = 4;
            FUN_1801989f0(0, 0xf5, self, 0, -1, -1);
        }
        if (field<void*>(self, 0x1120) && FUN_18049cde0(field<void*>(self, 0x1120)) == 2) {
            cVec* pos = field<cVec*>(self, 0xa8);
            unsigned char height = FUN_18049ce30(field<void*>(self, 0x1120));
            field<cVec*>(self, 0xa8)->y = pos->y - height;
            field<unsigned int>(self, 0x10ec) |= 0x8010;
            field<UnkHitSensor>(self, 0x1078).FUN_180166f40(0);
            field<unsigned int>(self, 0xd40) &= ~0x100u;
            field<unsigned int>(self, 0xe58) &= ~0x1400u;
        }
    }
    field<unsigned char>(self, 0x10e8) = 1;
}

// NONMATCHING: range-test instructions and register scheduling differ.
// FUNCTION: MAIN 0x1802074e0
unsigned char FUN_1802074e0(cKihonObj* self)
{
    if (static_cast<unsigned int>(self->getE88() - 0xb00) < 0x100) {
        typedef void* (*GetArchive)(cKihonObj*);
        void* archive = reinterpret_cast<GetArchive>(field<void**>(self, 0)[14])(self);
        void* data = DatFindEntry2(archive, g_unk_180672110, 0);
        if (data) FUN_180199e50(&g_unk_180799B50, FUN_18019a000(self->getE88()), data);
    }
    if (!self->loadDat(field<void*>(self, 0xe80), 1, true)) return 0;
    if (field<unsigned char>(self, 0xd76)) field<unsigned int>(self, 0xd40) |= 0x800000;
    field<unsigned int>(self, 0xe30) |= 0x4000;
    self->updateBones();
    if (!DatFindEntry2(field<void*>(self, 0xe80), g_unk_180679EE8, 0)) field<unsigned int>(self, 0x10ec) |= 0x20;
    if (DatFindEntry2(field<void*>(self, 0xe80), g_unk_18067A150, 0)) field<unsigned int>(self, 0x10ec) |= 4;
    return 1;
}

void FUN_1802075e0(cKihonObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// FUNCTION: MAIN 0x180207760
void FUN_180207760(cKihonObj* self)
{
    if ((g_unk_180B6B2B8 >> 4 & 1) || (field<unsigned int>(self, 0xd40) & 0x10000000)) return;
    if ((g_unk_180B6B2BC >> 29 & 1) && g_unk_180B6B240 != 0x312 && g_unk_180B6B240 != 0x10d) {
        cVec pos;
        if (FUN_18023b670(&g_unk_1809C1F50, &pos)) {
            pos.x -= field<cVec*>(self, 0xa8)->x; pos.z -= field<cVec*>(self, 0xa8)->z;
            if (pos.x * pos.x + pos.z * pos.z > 62500.0f) return;
        }
    }
    if (g_unk_180B6ACC4 >> 11 & 1) field<unsigned char>(self, 0xd79) = 0xff;
    if ((g_unk_180B6ACC8 >> 28 & 1) && !(field<unsigned int>(self, 0x10ec) & 0x100000)) FUN_180206fb0(self);
    KihonVirtual(self, 0x90);
    FUN_1802073d0(self);
    if (g_unk_180B6B2A0[0] >> 14 & 1) { KihonVirtual(self, 0xa8); return; }
    // F6: the phase drives plant pulse/tilt (0x18020a460) and sway (VtSway.cpp): one step per 30 Hz frame
    if (F6RTick30()) ++field<short>(self, 0x1112);
    if ((field<unsigned char>(self, 0x10ec) & 0x80) && !(field<unsigned int>(self, 0xd40) & 0x200002)) FUN_18020a460(self);
    if (field<unsigned int>(self, 0x10ec) & 0x1000) { KihonVirtual(self, 0xa0); self->updateBones(); return; }
    field<unsigned char>(self, 0x10e0) = 0;
    KihonVirtual(self, 0x98);
    FUN_180207000(self);
    FUN_18020a330(self);
    switch (field<unsigned char>(self, 0xe34)) {
    case 1: KihonVirtual(self, 0xb0); break;
    case 2: KihonVirtual(self, 0xb8); break;
    case 4: KihonVirtual(self, 0x50); break;
    }
    KihonVirtual(self, 0xa0);
    if (!(field<unsigned int>(self, 0xd40) & 0x200002) && !(field<unsigned int>(self, 0x10ec) & 0x1000000)) self->updateBones();
    if (g_unk_180B6B2B0 >> 14 & 1) self->updateBones();
}

// FUNCTION: MAIN 0x180207980
void FUN_180207980(cKihonObj* self, float direction, float scale)
{
    float angle = FUN_18013f2e0((field<float>(self, 0xb4) - direction - 1.5707963705062866f) +
        3.1415927410125732f + 1.5707963705062866f);
    void* part = field<void*>(self, 0xf8);
    for (int i = 0; i < field<unsigned char>(self, 0xd76); ++i) {
        if (i) {
            float x = field<float>(part, 0xb0);
            field<float>(part, 0xb0) = cosf(angle) * x * scale;
            field<float>(part, 0xb8) = sinf(angle) * x * scale;
        }
        part = field<void*>(part, 0xf8);
    }
}

unsigned char FUN_180169770(void*, int);
bool FUN_18043b510(unsigned char);
bool FUN_180467c50(void*);

static __forceinline void KihonClearHit(cKihonObj* self)
{
    field<unsigned int>(self, 0xe58) &= ~0x2000000u;
    if (field<void*>(self, 0x1070)) field<unsigned int>(field<void*>(self, 0x1070), 100) &= 0x7fffffff;
}

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// SUPERSEDED: MAIN 0x180206a10 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180206a10(cKihonObj* self)
{
    unsigned char level = FUN_180169770(&g_unk_1808909C0, 12);
    field<unsigned int>(self, 0x10ec) &= ~0x80000u;
    unsigned int flags = field<unsigned int>(self, 0x10ec);
    field<float>(self, 0x1128) *= -0.4f;
    field<float>(self, 0x112c) *= -0.4f;
    if (field<unsigned char>(self, 0x11a8)) --field<unsigned char>(self, 0x11a8);
    unsigned int reactions;
    if ((flags & 0x10) || !(reactions = field<unsigned int>(self, 0x1158))) { KihonClearHit(self); return; }
    if (field<unsigned char>(self, 0xe72) & 0x10) return;
    if (!(flags & 0x8020000)) {
        if (static_cast<int>(reactions) < 0) {
            flags = level < 2 ? flags | 0x4000000 : flags & ~0x4000000u;
            field<unsigned int>(self, 0x10ec) = flags;
        }
        if (reactions & 0x40000000) {
            if (level < 3) field<unsigned int>(self, 0x10ec) |= 0x4000000;
            else field<unsigned int>(self, 0x10ec) &= ~0x4000000u;
        }
    }
    if ((field<unsigned int>(self, 0x10ec) & 0x4020000) || (reactions & 8)) {
        unsigned char hit = field<UnkHitSensor>(self, 0x1078).FUN_1801674c0();
        if (!(field<unsigned char>(self, 0x1158) & 2) || !hit) return;
        field<unsigned int>(self, 0x10ec) |= 0x80000;
        typedef void (*React)(cKihonObj*, int);
        reinterpret_cast<React>(field<void**>(self, 0)[41])(self, 4);
        g_unk_180B4DFF0.FUN_18044e3c0(0, 0x60, self, 0, 0, 0);
        return;
    }
    unsigned __int64 hitFlags = field<unsigned __int64>(self, 0x10c8);
    if ((reactions & 0xc0000002) && field<UnkHitSensor>(self, 0x1078).FUN_1801674c0() == 1) {
        field<UnkHitSensor>(self, 0x1078).FUN_180166f40(0);
        field<unsigned int>(self, 0xe34) = 0x202;
        field<float>(self, 0x112c) = FUN_1801bd590() * 2.0f;
        field<float>(self, 0x1128) = FUN_1801bd590() * 2.0f;
    }
    if ((field<unsigned char>(self, 0x1158) & 4) && field<UnkHitSensor>(self, 0x1078).FUN_1801674c0() == 1) {
        field<UnkHitSensor>(self, 0x1078).FUN_180166f40(0);
        field<unsigned int>(self, 0xe34) = 0x202;
        field<float>(self, 0x112c) = FUN_1801bd590() * 2.0f;
        field<float>(self, 0x1128) = FUN_1801bd590() * 2.0f;
    }
    if (((field<unsigned int>(self, 0x1158) & 1) ||
         ((field<unsigned int>(self, 0x1158) & 0x20000000) && FUN_18043b510(0x12)) ||
         (field<int>(self, 0x1158) < 0 && level >= 2 && FUN_18043b510(0x12)) ||
         ((field<unsigned int>(self, 0x1158) & 0x40000000) && level >= 3 && FUN_18043b510(0x12))) &&
        !field<unsigned char>(self, 0xe76)) {
        if (field<void*>(self, 0x1070) && FUN_180467c50(field<void*>(self, 0x1070))) {
            field<unsigned int>(self, 0xe34) = 0x102;
            field<unsigned int>(field<void*>(self, 0x1070), 100) &= 0x7fffffff;
        }
        if ((field<unsigned int>(self, 0xd40) & 0x100) && (field<unsigned int>(self, 0xe58) & 0x2000000)) {
            unsigned int hits = field<unsigned int>(self, 0xe58) & ~0x2000000u;
            field<unsigned int>(self, 0xe34) = 0x102;
            field<unsigned int>(self, 0xe58) = hits;
            if (hits >> 10 & 1) FUN_18020a220(self, 1);
            if (field<unsigned int>(self, 0x1158) & 0xe0000000) g_unk_180B4DFF0.FUN_18044e3c0(3, 10, self, 0, 0, 0);
        }
    } else KihonClearHit(self);
    reactions = field<unsigned int>(self, 0x1158);
    if ((reactions & 0x10) && !(field<unsigned char>(self, 0x10d0) & 8) && (hitFlags & 8)) field<unsigned int>(self, 0xe34) = 0x502;
    if (reactions & 0x1e0) {
        if (hitFlags & 0x10) field<unsigned int>(self, 0xe34) = 0x602;
        if (hitFlags & 0x20) field<unsigned int>(self, 0xe34) = 0x702;
        if (hitFlags & 0x40) field<unsigned int>(self, 0xe34) = 0x802;
        if ((hitFlags & 0x80) && !field<unsigned char>(self, 0x11a8)) {
            field<unsigned int>(self, 0xe34) = 0x902;
            field<unsigned char>(self, 0x11a8) = 65;
        }
    }
    if (reactions & 0x600) {
        if ((hitFlags & 0x100) && !(hitFlags & 0x1000000000000000ui64)) field<unsigned int>(self, 0xe34) = 0xa02;
        if ((hitFlags & 0x200) && !field<unsigned char>(self, 0x11a8)) { field<unsigned int>(self, 0xe34) = 0xb02; field<unsigned char>(self, 0x11a8) = 65; }
    }
    if (reactions & 0x1800) {
        if ((hitFlags & 0x400) && !(hitFlags & 0x2000000000000000ui64)) field<unsigned int>(self, 0xe34) = 0xc02;
        if ((hitFlags & 0x800) && !field<unsigned char>(self, 0x11a8)) { field<unsigned int>(self, 0xe34) = 0xd02; field<unsigned char>(self, 0x11a8) = 65; }
    }
    if (reactions & 0x6000) {
        if ((hitFlags & 0x1000) && !(hitFlags & 0x4000000000000000ui64)) field<unsigned int>(self, 0xe34) = 0xe02;
        if ((hitFlags & 0x2000) && !field<unsigned char>(self, 0x11a8)) { field<unsigned int>(self, 0xe34) = 0xf02; field<unsigned char>(self, 0x11a8) = 65; }
    }
    if ((reactions & 0x8000) && (hitFlags & 0x4000)) field<unsigned int>(self, 0xe34) = 0x1002;
    if (reactions & 0x30000) {
        if ((hitFlags & 0x8000) && !(hitFlags & 0x8000000000000000ui64)) field<unsigned int>(self, 0xe34) = 0x1102;
        if ((hitFlags & 0x10000) && !field<unsigned char>(self, 0x11a8)) { field<unsigned int>(self, 0xe34) = 0x1202; field<unsigned char>(self, 0x11a8) = 65; }
    }
    if (field<unsigned char>(self, 0xe76) && !(field<unsigned char>(self, 0xe72) & 0x80)) {
        KihonClearHit(self);
        --field<unsigned char>(self, 0xe76);
        return;
    }
    unsigned short status = field<unsigned short>(self, 0xe72);
    if (status & 0x40) KihonClearHit(self);
    else if (static_cast<signed char>(status) < 0) {
        field<unsigned int>(self, 0xe34) = 0x102;
        field<unsigned short>(self, 0xe72) = status & 0xff7f;
    }
}

// NONMATCHING: floating-point register allocation and scheduling differ.
// SUPERSEDED: MAIN 0x180207aa0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180207aa0(cKihonObj* self, unsigned char index, unsigned char* state, void*, float scale)
{
    cParts* part = self->getBone(index);
    field<unsigned int>(part, 0x110) |= 0x18;
    float random = FUN_1801bd590();
    field<float>(part, 0xc0) = (field<float>(part, 0x80) - field<cVec*>(self, 0xa8)->x) * (random * 0.15f + 0.3f) * scale;
    random = FUN_1801bd590();
    field<float>(part, 0xc8) = (field<float>(part, 0x88) - field<cVec*>(self, 0xa8)->z) * (random * 0.15f + 0.3f) * scale;
    random = FUN_1801bd590();
    field<float>(part, 0xc4) = random * 2.0f * scale + 5.0f;
    *state = 1;
    float floor = field<cVec*>(self, 0xa8)->y - 10.0f;
    if (floor > field<float>(part, 0x84)) field<float>(part, 0x84) = floor;
}

void FUN_180207ba0(cKihonObj* self, unsigned char index, unsigned char* state, unsigned char* timer, short sound);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// SUPERSEDED: MAIN 0x180207dc0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180207dc0(cKihonObj* self)
{
    field<unsigned int>(self, 0xe34) = 1;
    field<short>(self, 0x1112) = static_cast<short>(FUN_1801bc5b0());
    field<cVec>(self, 0x1100) = *field<cVec*>(self, 0xa8);
    field<float>(self, 0x111c) = field<float>(self, 0xb8);
    field<void*>(self, 0x1070) = 0;
    field<unsigned int>(self, 0x115c) = 0;
    field<unsigned int>(self, 0x11a4) = 0;
    field<unsigned char>(self, 0x1155) = 0xff;
    field<unsigned short>(self, 0xe70) = FUN_18044e140(&g_unk_180B4DFF0, self->getE88()) & 0xff;
    field<UnkHitSensor>(self, 0x1078).FUN_1801670f0(0x200000);
    KihonVirtual(self, 0x88);
    if (!FUN_1802080a0(self)) field<unsigned short>(self, 0x11a0) = 0x1e5a;
    if (field<unsigned char>(self, 0x1155) == 2) FUN_180167280(&field<UnkHitSensor>(self, 0x1078));
    KihonVirtual(self, 0x80);
    FUN_1802071e0(self);
    if (g_unk_180B6ACC4 >> 11 & 1) field<unsigned char>(self, 0xd79) = 0xff;
    unsigned char group = field<unsigned char>(self, 0xe79) & 15;
    if (group) {
        bool inverted = (field<unsigned char>(self, 0xe79) & 0x40) != 0;
        bool active = FUN_1802df1b0(group);
        if (inverted ? active : !active) {
            field<unsigned int>(self, 0xd40) |= 2;
            field<UnkHitSensor>(self, 0x1078).FUN_180166f40(0);
            if (!inverted) field<unsigned int>(self, 0xe34) = 0x201;
            field<unsigned int>(self, 0xd40) &= ~0x100u;
        }
    }
    FUN_18020b240(self);
    if (field<short>(self, 0xd72) > 999) field<unsigned char>(self, 0xd74) = 0x96;
}

// NONMATCHING: bit-test instructions and dispatch layout differ.
// SUPERSEDED: MAIN 0x180207f60 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180207f60(cKihonObj* self)
{
    if ((g_unk_180B6ACC4 >> 11 & 1) && !(field<unsigned int>(self, 0x10ec) & 0x100000)) { KihonVirtual(self, 0x140); return; }
    if (!field<unsigned char>(self, 0xe36)) {
        if ((field<unsigned int>(self, 0x115c) >> (field<unsigned char>(self, 0xe35) - 1) & 1) &&
            !(field<unsigned int>(self, 0x10ec) & 0x200000) && !(field<unsigned char>(self, 0xe77) & 1)) FUN_18020b480(self);
        unsigned char kind = field<unsigned char>(self, 0xe35);
        if (kind > 18 || !(0x4aa00u >> kind & 1) || field<unsigned char>(self, 0x11a8) == 65) {
            typedef void (*Method)(cKihonObj*, int);
            reinterpret_cast<Method>(field<void**>(self, 0)[41])(self, kind);
        }
        if (field<unsigned char>(self, 0xe35) != 1 && !(field<unsigned int>(self, 0x10ec) & 0x10000000))
            FUN_18044e710(&g_unk_180B4DFF0, field<unsigned short>(self, 0xe70), field<unsigned char>(self, 0xe35), self, 0, 0);
    }
    KihonVirtual(self, 0xc0);
}

// FUNCTION: MAIN 0x180208050
void FUN_180208050(cKihonObj* self)
{
    switch (field<unsigned char>(self, 0xe35)) {
    case 0: KihonVirtual(self, 0xc8); return;
    case 1: KihonVirtual(self, 0xd0); return;
    case 2: KihonVirtual(self, 0xd8); return;
    case 3: KihonVirtual(self, 0xe0); return;
    }
}

extern KihonConfig g_unk_18079C2B0[];
extern unsigned int g_unk_18079C0F0[], g_unk_18079C1D0[];
unsigned int FUN_180166ff0(void*);

// NONMATCHING: table-field extraction and register scheduling differ.
// SUPERSEDED: MAIN 0x1802080a0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
bool FUN_1802080a0(cKihonObj* self)
{
    KihonConfig* cfg = g_unk_18079C2B0;
    for (;;) {
        if (!cfg->id) return false;
        if (cfg->id == self->getE88()) break;
        ++cfg;
    }
    UnkHitSensor& sensor = field<UnkHitSensor>(self, 0x1078);
    if (cfg->hitRadius) {
        unsigned int mask = cfg->hitMask;
        if (FUN_180166ff0(&sensor) == 0x100000) mask = 0x100000;
        sensor.FUN_180167110(cfg->hitRadius * 10, mask, cfg->hitX * 10, cfg->hitHeight * 10,
            cfg->hitZ * 10, &field<cMatrix>(self, 0x50), self);
        if (cfg->hitHeight && cfg->hitRadius * cfg->hitRadius < cfg->hitHeight * cfg->hitHeight)
            sensor.FUN_180167240(0, 0, 0, 0);
        if (1.2f <= field<float>(self, 0xc4) && cfg->hitHeight &&
            cfg->hitRadius < cfg->hitHeight * field<float>(self, 0xc4)) sensor.FUN_180167240(0, 0, 0, 0);
    }
    field<unsigned int>(self, 0x10ec) |= cfg->flags;
    unsigned char type = field<unsigned char>(self, 0x1155);
    if (type == 0xff) field<unsigned __int64>(self, 0x1158) = 0;
    else {
        field<unsigned int>(self, 0x1158) = g_unk_18079C0F0[type];
        field<unsigned int>(self, 0x115c) = g_unk_18079C1D0[type];
    }
    if (cfg->radius) {
        field<cObjAtari>(self, 0x1188).Set_EX(self, 0xff,
            static_cast<unsigned char>(static_cast<__int64>(cfg->radius * field<float>(self, 0xc0))),
            static_cast<unsigned char>(static_cast<__int64>(cfg->atRadius * field<float>(self, 0xc0))),
            1, cfg->x, cfg->y, cfg->z,
            static_cast<unsigned char>(static_cast<__int64>(cfg->height * field<float>(self, 0xc4))));
        field<unsigned int>(self, 0xd40) |= 0x100;
    }
    field<unsigned char>(self, 0x11a0) = cfg->range;
    field<unsigned char>(self, 0x11a1) = cfg->range2;
    return true;
}

void FUN_18049e2e0(void*);
signed char FUN_180459f80(void*, cVec*);
bool FUN_18045a7c0(void*, cVec*);

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// FUNCTION: MAIN 0x1802097c0
void FUN_1802097c0(cKihonObj* self)
{
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        field<unsigned char>(self, 0xe36) = 1;
        if (!(field<unsigned int>(self, 0x10ec) & 0x20)) KihonMotion(self, 0, 5);
        field<float>(self, 0x1130) = field<float>(self, 0xb0);
        field<short>(self, 0xe42) = 0;
    case 1:
        if (!(field<unsigned int>(self, 0x10ec) & 0x800020) && !(field<unsigned int>(self, 0xd40) & 0x200000)) FUN_1804b9c80(self);
        if (field<unsigned int>(self, 0x10ec) & 0x8000) {
            cVec pos(*field<cVec*>(self, 0xa8));
            pos.y += FUN_18049ce30(field<void*>(self, 0x1120));
            if (FUN_180459f80(&g_unk_180B65A70, &pos) != -1) field<unsigned char>(self, 0xe36) = 2;
            if (FUN_18045a7c0(&g_unk_180B65A70, &pos)) {
                if (!field<short>(self, 0xe42)) {
                    field<float>(self, 0x1130) = 0.0872664600610733f;
                    field<short>(self, 0xe42) = 1;
                }
                field<float>(self, 0x1130) *= -1.0f;
            }
            if (field<unsigned int>(self, 0x10ec) & 0x8000)
                field<float>(self, 0xb0) = FUN_1802da510(field<float>(self, 0x1130), field<float>(self, 0xb0), 0.2f);
        }
        return;
    case 2:
        field<unsigned char>(self, 0xe36) = 3;
        field<float>(self, 0xe50) = FUN_18049ce30(field<void*>(self, 0x1120)) + field<cVec*>(self, 0xa8)->y;
        FUN_18049e2e0(field<void*>(self, 0x1120));
        field<float>(self, 0xe54) = 0.0f;
        g_unk_180B4DFF0.FUN_18044e3c0(0, 0x8f, self, 0, 0, 0);
        field<unsigned short>(self, 0xe70) = 0;
        field<float>(self, 0xb0) = 0.0f;
    case 3:
        field<float>(self, 0xe54) = field<float>(self, 0xe54) + 1.0f + -0.6f;
        field<cVec*>(self, 0xa8)->y += field<float>(self, 0xe54);
        if (!(field<cVec*>(self, 0xa8)->y > field<float>(self, 0xe50))) return;
        field<unsigned int>(self, 0xd40) |= 0x100;
        field<short>(self, 0xe3c) = 2;
        field<unsigned char>(self, 0xe36) = 4;
        return;
    case 4:
        field<float>(self, 0xe54) -= 0.6f;
        field<cVec*>(self, 0xa8)->y += field<float>(self, 0xe54);
        if (!(field<float>(self, 0xe50) > field<cVec*>(self, 0xa8)->y)) return;
        field<cVec*>(self, 0xa8)->y = field<float>(self, 0xe50);
        {
            short timer = field<short>(self, 0xe3c)--;
            field<float>(self, 0xe54) *= -0.3f;
            if (timer) return;
        }
        field<unsigned short>(self, 0xe70) = FUN_18044e140(&g_unk_180B4DFF0, self->getE88()) & 0xff;
        field<unsigned int>(self, 0x10ec) &= ~0x8010u;
        field<unsigned int>(self, 0xe58) |= 0x1400;
        field<unsigned char>(self, 0xe36) = 0;
        field<UnkHitSensor>(self, 0x1078).FUN_180166f40(1);
        field<unsigned char>(self, 0xe76) = 0;
    }
}

void FUN_180209b70(cKihonObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

cVec* FUN_1803d3640(void*, cVec*, unsigned int);
float FUN_1803d3630(void*, unsigned int);

static __forceinline bool KihonOutside(cKihonObj* self)
{
    wk::math::sVec storage;
    cVec* center = FUN_1803d3640(&g_unk_1809C8970, reinterpret_cast<cVec*>(&storage), 0);
    cVec delta = *center - *field<cVec*>(self, 0xa8);
    float a = FUN_1803d3630(&g_unk_1809C8970, 0);
    float b = FUN_1803d3630(&g_unk_1809C8970, 0);
    return a * b <= delta.z * delta.z + delta.x * delta.x;
}

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// SUPERSEDED: MAIN 0x180209cd0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180209cd0(cKihonObj* self)
{
    unsigned char kind;
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        field<unsigned int>(self, 0xd40) &= ~0x100u;
        field<float>(self, 0xd2c) = 0.0f;
        field<float>(self, 0xd24) = 5.0f;
        field<UnkHitSensor>(self, 0x1078).FUN_180166f40(0);
        field<unsigned int>(self, 0x10ec) |= 0x10;
        break;
    case 1:
        field<unsigned char>(self, 0xe36) = 2;
        field<float>(self, 0xd2c) = 0.0f;
        field<float>(self, 0xd24) = 5.0f;
        if ((field<unsigned char>(self, 0xe79) & 15) == 15 && KihonOutside(self)) {
            field<unsigned char>(self, 0xe36) = 1;
            break;
        }
    case 2:
        field<float>(self, 0xd2c) += 0.02f;
        kind = field<unsigned char>(self, 0xe79) & 15;
        if (kind == 15) field<float>(self, 0xd2c) += 0.04f;
        if (1.0f <= field<float>(self, 0xd2c)) {
            field<float>(self, 0xd2c) = 1.0f;
            field<unsigned char>(self, 0xe36) = 3;
        }
        goto rangeCheck;
    case 3:
        field<float>(self, 0xd24) -= 0.1f;
        if ((field<unsigned char>(self, 0xe79) & 15) == 15 && (g_unk_180B6B240 >> 8) == 13) {
            if (field<float>(self, 0xd24) <= 1.0f) field<float>(self, 0xd24) = 1.0f;
        } else if (field<float>(self, 0xd24) <= 1.0f) {
            field<unsigned int>(self, 0xd40) |= 0x100;
            field<float>(self, 0xd24) = 1.0f;
            field<unsigned int>(self, 0xe34) = 1;
            field<UnkHitSensor>(self, 0x1078).FUN_180166f40(1);
            field<unsigned int>(self, 0x10ec) &= ~0x10u;
        }
        kind = field<unsigned char>(self, 0xe79) & 15;
rangeCheck:
        if (kind == 15 && (g_unk_180B6B240 >> 8) == 13 && KihonOutside(self)) field<unsigned char>(self, 0xe36) = 1;
    }
    if (field<unsigned int>(g_unk_180B205C0, 0x35c) & 0x200) {
        field<unsigned int>(self, 0xd40) |= 0x100;
        field<float>(self, 0xd2c) = field<float>(self, 0xd24) = 1.0f;
        field<unsigned int>(self, 0xe34) = 1;
        field<UnkHitSensor>(self, 0x1078).FUN_180166f40(1);
        field<unsigned int>(self, 0x10ec) &= ~0x10u;
    }
}

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// SUPERSEDED: MAIN 0x180209fd0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_180209fd0(cKihonObj* self)
{
    unsigned char kind;
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        field<unsigned int>(self, 0xd40) &= ~0x100u;
        field<UnkHitSensor>(self, 0x1078).FUN_180166f40(0);
        field<unsigned int>(self, 0x10ec) |= 0x10;
        break;
    case 1:
        field<unsigned int>(self, 0xd40) &= ~0x102u;
        field<unsigned char>(self, 0xe36) = 2;
        field<UnkHitSensor>(self, 0x1078).FUN_180166f40(0);
        field<unsigned int>(self, 0x10ec) |= 0x10;
        if ((field<unsigned char>(self, 0xe79) & 15) == 15 && KihonOutside(self)) field<unsigned char>(self, 0xe36) = 1;
        break;
    case 2:
        field<float>(self, 0xd2c) -= 0.06f;
        kind = field<unsigned char>(self, 0xe79) & 15;
        if (kind == 15) field<float>(self, 0xd2c) -= 0.06f;
        if (field<float>(self, 0xd2c) <= 0.0f) { field<float>(self, 0xd2c) = 0.0f; field<unsigned char>(self, 0xe36) = 3; }
        goto rangeCheck;
    case 3:
        field<unsigned int>(self, 0xd40) = (field<unsigned int>(self, 0xd40) & ~0x100u) | 2;
        field<UnkHitSensor>(self, 0x1078).FUN_180166f40(0);
        field<unsigned int>(self, 0x10ec) |= 0x10;
        kind = field<unsigned char>(self, 0xe79) & 15;
rangeCheck:
        if (kind == 15 && (g_unk_180B6B240 >> 8) == 13 && KihonOutside(self)) field<unsigned char>(self, 0xe36) = 1;
    }
    if (field<unsigned int>(g_unk_180B205C0, 0x35c) & 0x200) {
        field<float>(self, 0xd2c) = 0.0f;
        field<unsigned char>(self, 0xe36) = 3;
    }
}

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// SUPERSEDED: MAIN 0x18020a280 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_18020a280(cKihonObj* self)
{
    field<unsigned int>(self, 0xd40) = (field<unsigned int>(self, 0xd40) & ~0x100u) | 2;
    field<UnkHitSensor>(self, 0x1078).FUN_180166f40(0);
    field<unsigned int>(self, 0x10ec) |= 0x10;
    field<unsigned short>(self, 0xe72) |= 0x40;
    if (field<void*>(self, 0x1070)) field<unsigned int>(field<void*>(self, 0x1070), 100) &= ~1u;
}

short FUN_18044e080(void*, unsigned int, int);
short FUN_18044e0e0(void*, unsigned int);
unsigned char FUN_18044ee40();
unsigned int FUN_18020a220(cObj*, unsigned char);

// NONMATCHING: distance arithmetic scheduling and branch layout differ.
// FUNCTION: MAIN 0x18020a330
void FUN_18020a330(cKihonObj* self)
{
    if (FUN_18044e080(&g_unk_180B4DFF0, field<unsigned short>(self, 0xe70), 0x18) < 0) return;
    if (FUN_18044ee40() != 1 && !(field<unsigned char>(self, 0xd40) & 2) &&
        (field<unsigned char>(self, 0x10e4) & 1) && !(field<unsigned int>(self, 0x10ec) & 0x10000000) &&
        !(field<unsigned char>(self, 0xe72) & 0x10)) {
        short range = FUN_18044e0e0(&g_unk_180B4DFF0, field<unsigned short>(self, 0xe70));
        cVec* pos = field<cVec*>(self, 0xa8);
        float y = pos->y - g_unk_180B66380.y, x = pos->x - g_unk_180B66380.x, z = pos->z - g_unk_180B66380.z;
        if (!(y * y + x * x + z * z > static_cast<float>(range * range))) {
            if (!field<unsigned int>(self, 0x11a4)) field<unsigned int>(self, 0x11a4) = FUN_18020a220(self, 0x18);
            return;
        }
    }
    if (field<unsigned int>(self, 0x11a4)) {
        g_unk_180B4DFF0.FUN_18044ef80(field<unsigned int>(self, 0x11a4), 10);
        field<unsigned int>(self, 0x11a4) = 0;
    }
}

void FUN_1804bd280(cMatrix*, const cVec*, const cVec*, float);

// NONMATCHING: vector temporaries, register allocation and block layout differ.
// SUPERSEDED: MAIN 0x18020a460 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_18020a460(cKihonObj* self)
{
    float scale = 1.0f;
    if ((field<unsigned int>(self, 0x10ec) & 0x100) && !(field<unsigned int>(self, 0xd40) & 0x200000)) {
        cObj* player = FUN_1802dbac0();
        cVec* pos = field<cVec*>(self, 0xa8);
        field<unsigned int>(self, 0x10ec) &= ~0x200u;
        cVec point(pos->x, pos->y + 20.0f, pos->z, 1.0f);
        field<unsigned int>(self, 0xd40) &= ~0x800u;
        cVec* target = field<cVec*>(player, 0xa8);
        pos = field<cVec*>(self, 0xa8);
        if (pos->x < target->x + 150.0f && target->x - 150.0f < pos->x &&
            pos->z < target->z + 150.0f && target->z - 150.0f < pos->z &&
            pos->y < target->y + 100.0f && target->y - 100.0f < pos->y) {
            if (!FUN_180464a80(&point, field<float>(self, 0xc0) * 18.0f, 1, 0, 100.0f, 0))
                field<unsigned int>(self, 0x10ec) &= ~0x4000u;
            else {
                field<unsigned int>(self, 0x10ec) |= 0x200;
                scale = 6.0f;
                if (field<unsigned int>(self, 0x10ec) & 0x400) {
                    field<unsigned int>(self, 0xd40) |= 0x800;
                    cVec saved(field<float>(self, 0x80), field<float>(self, 0x84), field<float>(self, 0x88), 1.0f);
                    scale = 2.0f;
                    cVec delta = point - *field<cVec*>(self, 0xa8);
                    delta.y = 20.0f;
                    delta = delta.normalize();
                    cVec up(0.0f, 1.0f, 0.0f, 1.0f);
                    float angle = acosf(cVec::Dot(up, delta));
                    if (angle >= 0.00001f) {
                        cVec axis;
                        cVec::Cross(axis, up, delta);
                        cMatrix matrix;
                        FUN_1804bd280(&matrix, &axis, field<cVec*>(self, 0xa8), angle);
                        cMatrix::Copy(field<cMatrix>(self, 0x50), matrix);
                        FUN_1801bd290(&field<cMatrix>(self, 0x50), &field<cMatrix>(self, 0x50), &field<cVec>(self, 0xc0));
                        field<float>(self, 0x80) = saved.x; field<float>(self, 0x88) = saved.z; field<float>(self, 0x84) = saved.y;
                    }
                    cMatrix rotation;
                    cMatrix::MakeRotateZ(rotation, field<float>(self, 0xb8));
                    cMatrix::Multiply(field<cMatrix>(self, 0x50), rotation, field<cMatrix>(self, 0x50));
                    field<float>(self, 0x80) = saved.x; field<float>(self, 0x88) = saved.z; field<float>(self, 0x84) = saved.y;
                }
                if (!(field<unsigned int>(self, 0x10ec) & 0x4000)) {
                    field<unsigned int>(self, 0x10ec) |= 0x4000;
                    g_unk_180B4DFF0.FUN_18044e3c0(5, 8, self, 0, 0, 0);
                }
            }
        }
    }
    unsigned int phase = field<unsigned short>(self, 0x1112) % 360;
    float sine = sinf(FUN_18013f2e0((phase * 4) * 0.01745329238474369f)) * field<float>(self, 0x10fc);
    field<float>(self, 0xc0) = field<float>(self, 0x10f0) * sine + field<float>(self, 0x10f0);
    field<float>(self, 0xc4) = field<float>(self, 0x10f4) * sine + field<float>(self, 0x10f4);
    field<float>(self, 0xc8) = field<float>(self, 0x10f8) * sine + field<float>(self, 0x10f8);
    sine = sinf(FUN_18013f2e0((field<signed char>(self, 0x1110) * static_cast<int>(phase)) * 0.01745329238474369f));
    field<float>(self, 0xb8) = FUN_1802da510(sine * (field<signed char>(self, 0x1111) * 0.0625f) * 0.01745329238474369f * scale,
        field<float>(self, 0xb8), 0.1f);
}
