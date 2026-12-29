#include "game/SetPieces.h"
#include "game/UnknownEffect.h"
#include "game/AnimalRegistry.h"
#include "game/UnknownSystems.h"
#include "game/GameFlags.h"
#include <math.h>
#include "game/F6Hand.h"
#include "openkami/Cheats.h"

using wk::math::cVec;
using wk::math::cMatrix;

// cAnimal's additional fields are kept as offsets until its full layout is named.
template<class T> static __forceinline T& af(void* p, unsigned int o)
{ return *reinterpret_cast<T*>(static_cast<unsigned char*>(p) + o); }
template<class R> static __forceinline R av(cObj* p, unsigned int slot)
{ return ((R(*)(cObj*))(*reinterpret_cast<void***>(p))[slot])(p); }

extern unsigned char* g_unk_180B205C0;
bool FUN_1804363c0(void*, unsigned int);
int FUN_18019a000(int);
float FUN_18013f2e0(float);
float FUN_1801bd620(float, float);
float FUN_1802ddf90(const cVec*, float, const cVec*, float);
float FUN_1802da510(float, float, float);
void FUN_1801bcdd0(cVec*, const cMatrix*);
void FUN_1803e8350(void*, unsigned char);
cObj* FUN_1802da050(unsigned int, const cVec*, const cVec*, int, float, float, float,
    unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned short, int, void*);
void FUN_1802e8240(cObj*, cObj*);
void FUN_18020e960(cObj*);
void FUN_18020f830(cObj*, int);
cObj* FUN_180206490(cObj*, float);
cVec* FUN_180168d40(void*, cVec*);
unsigned char FUN_1801680d0(void*, unsigned char);
int FUN_180168d70(void*, int, int);
int FUN_1801682b0(void*, const cVec*, float);
void FUN_1801696e0(void*, cVec*);
void FUN_18044e620(void*, int, cObj*, int, int);
namespace ext { unsigned int FUN_1801bd6d0(); }

bool FUN_180202a30(cObj*, unsigned int);
void FUN_1802032c0(cObj*);
void FUN_180203930(cObj*);
void FUN_180203ed0(cObj*);
void FUN_180204b50(cObj*);
void FUN_180204c90(cObj*);
void FUN_180204d70(cObj*);
void FUN_180205210(cObj*);
void FUN_180205ae0(cObj*);

int FUN_180202920(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_180202a30(cObj* self, unsigned int mode);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180202c40(cObj* self, float forward, float backward, float speed, float vertical, bool turn);  // lifted (src/main/lifted); hand-written: src/candidates/main

unsigned int FUN_180202ea0(cObj* self, float distance, float angle, float limit);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802030b0
void FUN_1802030b0(cObj* self, float spread, int delay)
{
    if (F6H_EXPIRED(af<int>(self, 0x1170))) {
        af<float>(self, 0x1160) = FUN_1801bd590() * spread + af<float>(self, 0x1110);
        af<float>(self, 0x1164) = FUN_1801bd590() * spread + af<float>(self, 0x1114);
        af<float>(self, 0x1168) = FUN_1801bd590() * spread + af<float>(self, 0x1118);
        af<int>(self, 0x1170) = (int)FUN_1801bd480() * 256 / 255 + delay;
    }
}

// FUNCTION: MAIN 0x180203160
void FUN_180203160(cObj* self, float spread, int delay)
{
    cObj* player = FUN_1802dbac0();
    if (F6H_EXPIRED(af<int>(self, 0x1170))) {
        af<float>(self, 0x1160) = FUN_1801bd590() * spread + player->m_worldPos->x;
        af<float>(self, 0x1164) = FUN_1801bd590() * spread + player->m_worldPos->y;
        af<float>(self, 0x1168) = FUN_1801bd590() * spread + player->m_worldPos->z;
        af<int>(self, 0x1170) = (int)FUN_1801bd480() * 256 / 255 + delay;
    }
}

// FUNCTION: MAIN 0x180203230
void FUN_180203230(cObj* self)
{
    if (F6H_EXPIRED(af<int>(self, 0x1170))) {
        float x = FUN_1801bd590();
        af<float>(self, 0x1164) = 0.0f;
        af<float>(self, 0x1160) = x * 50.0f + af<float>(self, 0x1110);
        af<float>(self, 0x1168) = FUN_1801bd590() * 50.0f + af<float>(self, 0x1118);
        af<int>(self, 0x1170) = (int)FUN_1801bd480() * 256 / 255 + 90;
    }
}

void FUN_1802032c0(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180203410(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180203890(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802038f0
bool FUN_1802038f0(cObj* self)
{
    cObj* player = FUN_1802dbac0();
    return FUN_1802dacb0(self->m_worldPos, af<float>(self, 0xb4), player->m_worldPos, 0.7853982f) != 0;
}

void FUN_180203930(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180203c70(cObj* self, int effect);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180203dc0(cObj* self, float scale);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180203e10
void FUN_180203e10(cObj* self)
{
    FUN_180203ed0(self);
    if (!FlagCheck(14)) {
        av<void>(self, 22);
        FUN_1802032c0(self);
        av<void>(self, 18);
        switch (self->m_state) {
        case 1: av<void>(self, 21); break;
        case 2: av<void>(self, 23); break;
        case 3: av<void>(self, 37); break;
        case 4: av<void>(self, 10); break;
        }
        av<void>(self, 19);
        FUN_180204d70(self);
        av<void>(self, 20);
    }
    FUN_180204c90(self);
}

void FUN_180203ed0(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180203fe0
void FUN_180203fe0(cObj* self, float distance)
{
    cObj* player = FUN_1802dbac0();
    cVec step(0.0f, 0.0f, distance * af<float>(self, 0xc8), 1.0f);
    cVec rotation(0.0f, af<float>(player, 0xb4), 0.0f, 1.0f);
    cVec position, copy;
    position = *player->m_worldPos;
    cMatrix matrix;
    FUN_1801bcfa0(&matrix, &rotation, 0);
    cMatrix::Apply(step, matrix, step);
    position += step;
    position = position - *self->m_worldPos;
    copy = position;
    cVec::Normalize4(position, position);
    self->m_worldPos->x = position.x * 0.9f + self->m_worldPos->x;
    self->m_worldPos->z = position.z * 0.9f + self->m_worldPos->z;
    af<float>(self, 0xb4) = FUN_1802da510(af<float>(player, 0xb4), af<float>(self, 0xb4), F6HAppr(0.25f));
}

void FUN_180204180(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802044f0
void FUN_1802044f0(cObj* self)
{
    if (self->m_motionMode == 0) av<void>(self, 38);
}

// FUNCTION: MAIN 0x180204520
void FUN_180204520(cObj* self)
{
    if (af<cObj*>(self, 0x1220)) {
        FUN_18035a780(af<cObj*>(self, 0x1220));
        af<cObj*>(self, 0x1220) = 0;
        FUN_1801989f0(FUN_18019a000(self->getE88()), 0x34, self, 0, -1, -1);
    }
    switch (self->m_motionMode) {
    case 1: av<void>(self, 39); return;
    case 2: av<void>(self, 40); return;
    case 3: av<void>(self, 41); return;
    }
}

void FUN_180204670(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180204700(cObj* self, unsigned char mode);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180204760(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802048e0(cObj* self, int boneIndex);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180204a40
void FUN_180204a40(cObj* self, float angle)
{
    cObj* player = FUN_1802dbac0();
    af<float>(self, 0xb4) = FUN_18013f2e0(FUN_1802ddf90(self->m_worldPos, af<float>(self, 0xb4), player->m_worldPos, angle) + af<float>(self, 0xb4));
}

bool FUN_180204aa0(cObj* self, float distance);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180204b50
void FUN_180204b50(cObj* self)
{
    switch (af<unsigned char>(self, 0x10f1)) {
    case 0: FUN_18019c730(0, 14, 0, self->m_worldPos, 1.0f, -1); break;
    case 1: FUN_18019c730(0, 56, 0, self->m_worldPos, 1.0f, -1); break;
    case 2: FUN_18019c730(0, 57, 0, self->m_worldPos, 1.0f, -1); break;
    }
    g_unk_180B4DFF0.FUN_18044e3c0(5, 0x115, self, 0, 0, 0);
    FUN_18035a780(self);
}

void FUN_180204be0(cObj* self, unsigned char index, const cVec* target, float rate);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180204c90(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180204d70(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180205210(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180205310(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180205860(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180205930(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_180205a00(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180205a60
void FUN_180205a60(cObj* self, unsigned char index, unsigned char minimum, unsigned char maximum, float rate)
{
    af<unsigned char>(self, 0x1019) = index; af<unsigned char>(self, 0x1174) = index;
    af<float>(self, 0x1178) = rate;
    af<unsigned char>(self, 0x1177) = maximum - minimum;
    af<unsigned char>(self, 0x1175) = 0; af<unsigned char>(self, 0x1176) = minimum;
    cParts* bone = self->getBone(index);
    af<unsigned int>(bone, 0x110) = 4;
    FUN_180205ae0(self);
    af<float>(bone, 0xe0) = af<float>(self, 0x117c); af<float>(bone, 0xe4) = af<float>(self, 0x1180);
}

void FUN_180205ae0(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180205cf0(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180206000(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180202920
int FUN_180202920(cObj* self)
{
    cObj* player = FUN_1802dbac0();
    cVec delta = self->m_worldPos->subXZ(*player->m_worldPos);
    if (!(100.0f > delta.magnitude())) af<signed char>(self, 0x1187) = 0;
    else if (FUN_1804363c0(&g_unk_180B205C0, af<unsigned char>(self, 0x10f4))) {
        if (af<signed char>(self, 0x1187) <= 0) {
            FUN_1801989f0(FUN_18019a000(self->getE88()), 1, self, 0, -1, -1);
            af<signed char>(self, 0x1187) = 60;
        } else --af<signed char>(self, 0x1187);
    }
    if (af<cObj*>(self, 0x1220)) {
        FUN_18035a780(af<cObj*>(self, 0x1220));
        af<cObj*>(self, 0x1220) = 0;
        FUN_1801989f0(FUN_18019a000(self->getE88()), 0x34, self, 0, -1, -1);
    }
    return 0;
}

// NONMATCHING: collision result return and branch layout differ.
// FUNCTION: MAIN 0x180202a30
bool FUN_180202a30(cObj* self, unsigned int mode)
{
    if (!FlagCheck(98)) {
        cVec hit, fix;
        FUN_18045e610(self, &hit, &fix, 0);
        if (fix.y != 0.0f) {
            self->m_worldPos->x = fix.x;
            self->m_worldPos->z = fix.z;
        }
        self->m_worldPos->y += 20.0f;
        FUN_18045fc40(self, &hit, &fix, mode, 0);
        self->m_worldPos->y -= 20.0f;
        self->m_groundY = hit.y;
        self->m_worldPos->y += self->m_velocityY;
        if (self->m_worldPos->y <= self->m_groundY + 0.0f) {
            if (self->m_state != 4 || self->m_motionMode != 1) self->m_worldPos->y = self->m_groundY;
            self->m_velocityY = 0.0f;
        }
        if (self->getE88() != 0x509) {
            cVec result;
            cVec from(af<cVec>(self, 0x1030)); from.y += 10.0f;
            cVec to(*self->m_worldPos); to.y += 5.0f;
            if (FUN_18045b640(&result, &from, &to, 0x40000, 0, 0))
                *self->m_worldPos = af<cVec>(self, 0x1030);
        }
    }
    return false;
}

// FUNCTION: MAIN 0x180202ea0
unsigned int FUN_180202ea0(cObj* self, float distance, float angle, float limit)
{
    cVec step(0.0f, 0.0f, distance, 1.0f);
    cMatrix rotation;
    cMatrix::MakeRotateY(rotation, FUN_18013f2e0(af<float>(self, 0xb4) - angle));
    step *= rotation;
    float base = self->m_worldPos->y;
    cVec probe;
    cMatrix::MakeRotateY(rotation, angle);
    float heights[4];
    unsigned int result = 0;
    for (int i = 0; i < 3; ++i) {
        probe = *self->m_worldPos + step;
        probe.y += 100.0f;
        FUN_1804638b0(&probe, 0, 0, 0, 0, 0);
        float dy = probe.y - base;
        if (fabsf(dy) > limit) result |= 1u << i;
        heights[i] = dy;
        step *= rotation;
    }
    if (fabsf(heights[0] - heights[1]) < 5.0f && fabsf(heights[2] - heights[1]) < 5.0f && fabsf(heights[1]) < 5.0f) result = 0;
    return result;
}

// NONMATCHING: equivalent signed countdown boundary uses cmp 2 / jle instead of cmp 3 / jl.
// FUNCTION: MAIN 0x180203890
void FUN_180203890(cObj* self)
{
    if (F6H_COUNTUP(af<short>(self, 0x1228)) > 2) {
        FUN_1801989f0(FUN_18019a000(self->getE88()), 2, self, 0, -1, -1);
        af<short>(self, 0x1228) = 0;
    }
}

// NONMATCHING: equivalent signed byte boundary uses cmp 2 / jle instead of cmp 3 / jl.
// FUNCTION: MAIN 0x180203c70
void FUN_180203c70(cObj* self, int effect)
{
    if (F6H_COUNTUP(af<signed char>(self, 0x11b3)) > 2) {
        FUN_1801989f0(FUN_18019a000(self->getE88()), effect, self, 0, -1, -1);
        af<signed char>(self, 0x11b3) = 0;
    }
}

// FUNCTION: MAIN 0x180203dc0
void FUN_180203dc0(cObj* self, float scale)
{
    af<float>(self, 0xc4) *= scale;
    af<float>(self, 0xc8) *= scale;
    af<float>(self, 0xc0) *= scale;
    af<cVec>(self, 0x1120) = af<cVec>(self, 0xc0);
}

// FUNCTION: MAIN 0x180204180
void FUN_180204180(cObj* self)
{
    af<cVec>(self, 0x1030) = *self->m_worldPos;
    af<cVec>(self, 0x1110) = *self->m_worldPos;
    af<float>(self, 0x1128) = 1.0f;
    af<unsigned __int64>(self, 0x1154) = 0;
    af<int>(self, 0xe44) = 1000;
    af<short>(self, 0xd70) = 1000;
    af<int>(self, 0x1150) = 0;
    af<unsigned char>(self, 0x1186) = 0;
    af<void*>(self, 0x1108) = 0;
    af<void*>(self, 0x1220) = 0;
    af<void*>(self, 0x11b8) = 0; af<void*>(self, 0x11c0) = 0;
    af<void*>(self, 0x11c8) = 0; af<void*>(self, 0x11d0) = 0;
    af<void*>(self, 0x11d8) = 0; af<void*>(self, 0x11e0) = 0;
    af<void*>(self, 0x11e8) = 0; af<void*>(self, 0x11f0) = 0;
    af<void*>(self, 0x11f8) = 0; af<void*>(self, 0x1200) = 0;
    af<void*>(self, 0x1208) = 0; af<void*>(self, 0x1210) = 0;
    af<float>(self, 0x1124) = 1.0f; af<float>(self, 0x1120) = 1.0f;
    af<float>(self, 0x115c) = 1.0f;
    af<unsigned int>(self, 0x1104) = ~0u;
    af<float>(self, 0x11b4) = 1.0f;
    if (self->getE88() < 0x580) af<unsigned int>(self, 0xd40) |= 0x100;
    else af<unsigned int>(self, 0x10fc) |= 0x10;
    af<unsigned short>(self, 0x10f0) = 0x15;
    af<unsigned char>(self, 0x10f2) = 0;
    if (FUN_1804363c0(&g_unk_180B205C0, af<unsigned char>(self, 0x10f4))) {
        cObj* player = FUN_1802dbac0();
        af<float>(self, 0xb4) = FUN_18013f2e0(FUN_1802ddf90(self->m_worldPos, af<float>(self, 0xb4), player->m_worldPos, 6.2831855f) + af<float>(self, 0xb4));
    }
    af<unsigned int>(self, 0xe34) = 1;
}

// FUNCTION: MAIN 0x180204670
void FUN_180204670(cObj* self)
{
    switch (af<unsigned char>(self, 0x10f7)) {
    case 0: af<float>(self, 0xc0) *= 0.75f; af<float>(self, 0xc8) *= 0.75f; af<float>(self, 0xc4) *= 0.75f; break;
    case 1: af<cVec>(self, 0x1120) = af<cVec>(self, 0xc0); return;
    case 2: af<float>(self, 0xc0) *= 1.25f; af<float>(self, 0xc8) *= 1.25f; af<float>(self, 0xc4) *= 1.25f; break;
    default: return;
    }
    af<cVec>(self, 0x1120) = af<cVec>(self, 0xc0);
}

// NONMATCHING: word constants are materialized in a register before storing.
// FUNCTION: MAIN 0x180204700
void FUN_180204700(cObj* self, unsigned char mode)
{
    if (!af<void*>(self, 0x11d8)) {
        af<unsigned int>(self, 0x10fc) = af<unsigned int>(self, 0x1100);
        if (af<unsigned int>(self, 0xd40) & 0x100) self->m_E58 &= ~1u;
        self->m_motionMode = af<unsigned char>(self, 0x1218);
        self->m_state = 1;
        af<unsigned short>(self, 0xe36) = 0; return;
    }
    af<unsigned short>(self, 0xe34) = 0x204;
    self->m_motionStep = mode; self->m_E37 = 0;
}

// FUNCTION: MAIN 0x180204be0
void FUN_180204be0(cObj* self, unsigned char index, const cVec* target, float rate)
{
    cParts* bone = self->getBone(index);
    float angle = 0.0f;
    if (target) {
        float relative = FUN_18013f2e0(atan2f(target->x - af<float>(bone, 0x80), target->z - af<float>(bone, 0x88)) - af<float>(self, 0xb4));
        angle = relative < -0.5235988f ? -0.5235988f : (0.5235988f < relative ? 0.5235988f : relative);
    }
    af<float>(bone, 0x108) = FUN_1802da510(-angle, af<float>(bone, 0x108), rate);
}

// FUNCTION: MAIN 0x180204c90
void FUN_180204c90(cObj* self)
{
    self->updateBones();
    if (!(af<unsigned char>(self, 0x10fc) & 1)) {
        FUN_1803e8350(&af<unsigned char>(self, 0x1134), (unsigned char)(__int64)((float)af<unsigned char>(self, 0xd78) * 0.003921569f * af<float>(self, 0xd2c) * (float)af<unsigned char>(self, 0xd7a) * 0.003921569f * (float)af<unsigned char>(self, 0xd79) * 0.003921569f * 255.0f));
        FUN_1803e7e70(&af<unsigned char>(self, 0x1134), &af<cMatrix>(self, 0x50), &af<float>(self, 0x1150), &af<cVec>(self, 0xfe0), self->m_groundY + 0.5f, af<short>(self, 0xd70), af<float>(self, 0xc8));
    }
}

// NONMATCHING: fade-state constants and return layout differ.
// FUNCTION: MAIN 0x180205210
void FUN_180205210(cObj* self)
{
    switch (af<unsigned char>(self, 0x1186)) {
    case 0:
        af<unsigned int>(self, 0xd40) &= ~2u;
        af<float>(self, 0xd2c) = 0.0f; af<unsigned char>(self, 0x1186) = 1; break;
    case 1:
        if (af<float>(self, 0xd2c) < 1.0f) { af<float>(self, 0xd2c) += 0.1f; return; }
        af<float>(self, 0xd2c) = 1.0f; af<unsigned char>(self, 0x1186) = 2; break;
    }
}

// NONMATCHING: byte state dispatch and early-return layout differ.
// FUNCTION: MAIN 0x180205860
void FUN_180205860(cObj* self)
{
    if (self->m_motionStep == 0) {
        float speed = FUN_1801bd620(0.2f, 0.5f);
        ++self->m_motionStep;
        af<float>(self, 0xe48) = speed * 10.0f;
    } else if (self->m_motionStep != 1) return;
    cVec step(0.0f, 0.0f, af<float>(self, 0xe48), 1.0f);
    FUN_1801bde90(&step, &step, af<float>(self, 0x119c));
    *self->m_worldPos += step;
    af<float>(self, 0xe48) += af<float>(self, 0xe48);
    if (!af<unsigned char>(self, 0x1188)) af<unsigned int>(self, 0xe34) = 1;
}

// NONMATCHING: fade helper is inlined and motion-state branches differ.
// FUNCTION: MAIN 0x180205930
void FUN_180205930(cObj* self)
{
    if (!self->m_motionStep) {
        af<unsigned int>(self, 0x10fc) &= ~0x400u;
        af<unsigned int>(self, 0x10fc) |= 0x1000;
        af<unsigned char>(self, 0x1186) = 0; self->m_motionStep = 1;
    } else if (self->m_motionStep != 1) return;
    FUN_1804b9c80(self);
    if (!(af<unsigned int>(self, 0x10fc) & 0x400)) {
        if (!(af<unsigned int>(self, 0x10fc) & 0x1000)) FUN_180205210(self);
        else if (!af<unsigned char>(self, 0x1186)) {
            if (af<float>(self, 0xd2c) <= 0.0f) {
                af<unsigned int>(self, 0xd40) |= 2;
                af<float>(self, 0xd2c) = 1.0f; af<unsigned char>(self, 0x1186) = 1;
            } else af<float>(self, 0xd2c) -= 0.1f;
        }
    }
    if (af<unsigned char>(self, 0xd40) & 2) FUN_18035a780(self);
}

void FUN_180205ae0(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180205cf0
void FUN_180205cf0(cObj* self)
{
    cObj* player = FUN_1802dbac0();
    af<float>(self, 0xd2c) = (float)af<unsigned char>(player, 0xd78) * 0.003921569f * af<float>(player, 0xd2c) * ((float)af<unsigned char>(player, 0xd7a) * 0.003921569f) * ((float)af<unsigned char>(player, 0xd79) * 0.003921569f);
    af<int>(self, 0xd8c) = af<int>(player, 0xd8c);
    self->setFlag80(false);
    if (af<int>(self, 0xd8c) == 1) self->setFlag80(true);
    switch (self->m_motionStep) {
    case 0:
        if (!af<void*>(self, 0x11b8)) self->m_motionStep = 4;
        else {
            FUN_1804ba080(self, af<unsigned char*>(self, 0x11b8), af<void*>(self, 0x11c8), 0, 1.0f, 0.0f, 0);
            self->m_motionStep = 1;
        }
        af<unsigned int>(self, 0xd40) |= 0x800;
        if (af<unsigned int>(self, 0xd40) & 0x100) self->m_E58 |= 1;
        af<unsigned int>(self, 0x1100) = af<unsigned int>(self, 0x10fc);
        af<unsigned int>(self, 0x10fc) |= 0x124;
    case 1:
        if (af<void*>(self, 0x11b8) && FUN_1804b9c80(self)) ++self->m_motionStep;
        break;
    case 2:
        FUN_1804ba080(self, af<unsigned char*>(self, 0x11c0), af<void*>(self, 0x11d0), 4, 1.0f, 0.0f, 0);
        ++self->m_motionStep;
    case 3: FUN_1804b9c80(self); break;
    }
    cVec origin;
    cMatrix* bone = &af<cMatrix>(player->getBone(7), 0x50);
    cMatrix::Apply(origin, *bone, origin);
    cVec inverse;
    FUN_1801bcdd0(&inverse, bone);
    inverse.x = 1.0f / inverse.x; inverse.y = 1.0f / inverse.y; inverse.z = 1.0f / inverse.z;
    cMatrix& matrix = af<cMatrix>(self, 0x10);
    cMatrix::Copy(matrix, *bone);
    FUN_1801bd290(&matrix, &matrix, &inverse);
    FUN_1801bd290(&matrix, &matrix, &af<cVec>(self, 0xc0));
    af<unsigned __int64>(self, 0x40) = 0; af<unsigned int>(self, 0x48) = 0;
    cVec offset;
    cMatrix::Apply(offset, matrix, offset);
    self->m_worldPos->x = origin.x + offset.x; self->m_worldPos->y = origin.y + offset.y; self->m_worldPos->z = origin.z + offset.z;
    cMatrix::SetTrans(matrix, *self->m_worldPos);
    cMatrix::Copy(af<cMatrix>(self, 0x50), matrix);
    if (FlagCheck(194)) ((void(*)(cObj*, int))(*reinterpret_cast<void***>(self))[17])(self, 0);
}

// NONMATCHING: brush dispatch branches and hit-bit operations differ.
// FUNCTION: MAIN 0x180203930
void FUN_180203930(cObj* self)
{
    af<unsigned __int64>(self, 0x1190) = 0;
    af<unsigned short>(self, 0x11b0) = 0;
    UnkHitSensor* sensor = &af<UnkHitSensor>(self, 0x1088);
    if (sensor->FUN_1801674d0()) af<unsigned short>(self, 0x11b0) |= 4;
    if (sensor->FUN_180167000() & 0x4000) af<unsigned short>(self, 0x11b0) |= 8;
    if (self->m_E58 & 0x2000000) {
        af<unsigned short>(self, 0x11b0) |= 1;
        self->m_E58 &= 0xfdffffff;
    }
    if (sensor->FUN_1801674c0()) {
        unsigned char kind = FUN_1801680d0(&g_unk_1808909C0, 12);
        if (openkami::CheatBrushHas(12)) kind |= 1;
        if (kind == 1) af<unsigned __int64>(self, 0x1190) |= 1;
        else if (kind == 2) af<unsigned __int64>(self, 0x1190) |= 2;
        else if (kind == 3) af<unsigned __int64>(self, 0x1190) |= 4;
    }
    unsigned __int64 hits = af<unsigned __int64>(self, 0x10d8);
    if (hits & 0x4000) af<unsigned __int64>(self, 0x1190) |= 0x4000;
    if ((signed char)hits < 0 && (self->m_state != 2 || self->m_motionMode != 2)) af<unsigned __int64>(self, 0x1190) |= 0x80;
    if (hits & 0x70) af<unsigned __int64>(self, 0x1190) |= 0x70;
    if ((hits & 0x10000) && (self->m_state != 2 || self->m_motionMode != 5)) af<unsigned __int64>(self, 0x1190) |= 0x10000;
    if (hits & 0x8000) af<unsigned __int64>(self, 0x1190) |= 0x8000;
    if ((hits & 0x2000) && (self->m_state != 2 || self->m_motionMode != 4)) af<unsigned __int64>(self, 0x1190) |= 0x2000;
    if (hits & 0x1000) af<unsigned __int64>(self, 0x1190) |= 0x1000;
    if ((hits & 0x800) && (self->m_state != 2 || self->m_motionMode != 3)) af<unsigned __int64>(self, 0x1190) |= 0x800;
    if (hits & 0x400) af<unsigned __int64>(self, 0x1190) |= 0x400;
    if ((hits & 0x200) && (self->m_state != 2 || self->m_motionMode != 6)) af<unsigned __int64>(self, 0x1190) |= 0x200;
    if (hits & 0x100) af<unsigned __int64>(self, 0x1190) |= 0x100;
    if (hits & 0x400000) af<unsigned __int64>(self, 0x1190) |= 0x400000;
    if (FUN_180168d70(&g_unk_1808909C0, 0, 0) != 2) { af<unsigned char>(self, 0x1188) = 0; return; }
    UnkBrushResult result;
    af<unsigned char>(self, 0x1188) = 1;
    int kind = g_unk_1808909C0.FUN_180169ec0();
    af<int>(self, 0x1198) = kind;
    if (kind == 2) { FUN_1801696e0(&g_unk_1808909C0, &af<cVec>(self, 0x11a0)); return; }
    if (kind == 3 || kind == 4) {
        g_unk_1808909C0.FUN_1801690c0(&result, kind, self->m_worldPos);
        af<cVec>(self, 0x11a0) = af<cVec>(&result, 0x10);
    } else if (kind == 12 && !(af<unsigned char>(self, 0x1190) & 7)) {
        cVec position(*self->m_worldPos);
        if (FUN_1801682b0(&g_unk_1808909C0, &position, 100.0f)) af<unsigned short>(self, 0x11b0) |= 0x8000;
        else af<unsigned char>(self, 0x1188) = 0;
    }
}
