#include "game/SetPieces.h"
#include "game/UnknownEffect.h"
#include "game/UnknownSystems.h"
#include "game/SceneObjList.h"
#include "game/F6Hand.h"
#include <math.h>

using wk::math::cVec;
template<class T> static __forceinline T& ff(void* p, unsigned int o)
{ return *reinterpret_cast<T*>(static_cast<unsigned char*>(p) + o); }

extern void* g_unk_180B6B308;
extern signed char g_unk_180B6AE6A;
extern unsigned char g_unk_18079C0D4;
extern float g_unk_18079C0D8, g_unk_18079C0DC, g_unk_18079C0E0;
extern cVec g_unk_1809C1CD0[4];
bool FUN_18048f790(void*);
float FUN_18048f110(void*);
void FUN_18048f0d0(void*, float*, float*);
__declspec(noinline) void FUN_180201430(cObj*, const cVec*);
__declspec(noinline) void FUN_180201520(cObj*);
__declspec(noinline) void FUN_180201660(cObj*);
__declspec(noinline) void FUN_180201910(cObj*);
cVec* FUN_180200ef0(cObj*, cVec*, float);
extern "C" int FUN_180169570(void*, int);
void FUN_180169b00(void*, cVec*, int, int);
cVec* FUN_1804754e0(void*, cVec*, const cVec*);
cVec* FUN_18017ef70(cVec*, const cVec*);
void FUN_18048d670(cObj*);
void FUN_180491fd0(void*, cObj*);
void FUN_18048d2d0(cObj*);
float FUN_18013f2e0(float);
void FUN_1803eb330(const cVec*, const cVec*, unsigned int);
extern unsigned char g_unk_1809C4918;
__declspec(noinline) void FUN_1802024b0(cObj*);
__declspec(noinline) void FUN_180202590(cObj*);

void FUN_180201ca0(cObj* self, float unused);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180202260(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180202440
float FUN_180202440(cObj* self)
{
    if (ff<unsigned char>(self, 0x1105) == 0) return ff<float>(self, 0x1108);
    return ff<float>(ff<void*>(self, 0x10f0), 0x24);
}

// FUNCTION: MAIN 0x180202460
void FUN_180202460(cObj* self)
{
    if (!self->m_E37) {
        ff<unsigned int>(self, 0xd40) |= 2;
        self->m_E37 = 1;
        FUN_18019c730(1, 6, 0, self->m_worldPos, 1.0f, -1);
    }
}

__declspec(noinline) void FUN_1802024b0(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180202590(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802011b0
void FUN_1802011b0(cObj* self)
{
    FUN_18048d2d0(self);
    unsigned int* archive = (unsigned int*)self->m_E80;
    ff<unsigned int>(self, 0xd40) |= 0x10100;
    ff<int>(self, 0xd84) = 2; ff<int>(self, 0xd8c) = 0;
    ff<short>(self, 0xd70) = 12;
    ff<unsigned __int64>(self, 0x10b0) = 0x800000;
    unsigned char* base = reinterpret_cast<unsigned char*>(archive);
    unsigned char* motion = base + *reinterpret_cast<__int64*>(base + archive[*archive] + 0x18);
    FUN_1804ba080(self, motion, 0, 0, 1.0f, 0.0f, 0);
    FUN_1804b9c80(self);
    ff<unsigned char>(self, 0x1100) = 1; ff<unsigned char>(self, 0x1190) = 0;
    ff<float>(self, 0x1194) = 1.0f; ff<float>(self, 0x1108) = 1.0f;
    ff<cVec>(self, 0xd20) = cVec(0.0f, 0.0f, 0.0f, 1.0f);
    ff<float>(self, 0xd2c) = 0.0f; ff<float>(self, 0x1198) = 300.0f;
    ff<unsigned short>(self, 0x119c) = ((FUN_1801bd480() & 7) + 15) * 8;
}

void FUN_1802012d0(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180201370
void FUN_180201370(cObj* self, float distance)
{
    cVec step(0.0f, 0.0f, distance, 1.0f);
    FUN_1801be000(&step, &step, &ff<cVec>(self, 0xb0), 0);
    cVec::AddXYZ(*self->m_worldPos, *self->m_worldPos, step);
}

// FUNCTION: MAIN 0x180201430
__declspec(noinline) void FUN_180201430(cObj* self, const cVec* target)
{
    cVec delta = *target - *self->m_worldPos;
    float desired = atan2f(delta.x, delta.z) * 180.0f / 3.1415927f;
    while (desired >= 360.0f) desired -= 360.0f;
    while (desired < 0.0f) desired += 360.0f;
    float current = ff<float>(self, 0xb4) * 180.0f / 3.1415927f;
    while (current >= 360.0f) current -= 360.0f;
    while (current < 0.0f) current += 360.0f;
    if (current + 180.0f < desired) desired -= 360.0f;
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (F6HS1()) {
        ff<float>(self, 0xb4) = FUN_18013f2e0(((desired + desired + current * 8.0f) / 10.0f) * 0.017453292f);
    } else { // F6: anc7 yaw exponential approach 0.2 per 30 Hz frame
        float s = *(volatile float *)ext::DAT_180b6ac38;
        float a = 1.0f - F6CPow(0.8f, s);
        ff<float>(self, 0xb4) = FUN_18013f2e0((current + (desired - current) * a) * 0.017453292f);
    }
#else
    ff<float>(self, 0xb4) = FUN_18013f2e0(((desired + desired + current * 8.0f) / 10.0f) * 0.017453292f);
#endif
}

__declspec(noinline) void FUN_180201520(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180201660(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802017e0(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802018e0
void FUN_1802018e0(cObj* self)
{
#if defined(OPENKAMI_F6) || defined(__clang__)
    ff<float>(self, 0xd2c) -= 0.05f * *(volatile float *)ext::DAT_180b6ac38; // F6: anc7 fade-out
#else
    ff<float>(self, 0xd2c) -= 0.05f;
#endif
    if (ff<float>(self, 0xd2c) <= 0.0f) { FUN_18035a780(self); return; }
    FUN_180202590(self);
}

__declspec(noinline) void FUN_180201910(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802012d0
void FUN_1802012d0(cObj* self)
{
    ff<unsigned int>(self, 0xe34) = 0x100;
    self->m_worldPos->z = 300.0f;
    ff<float>(self, 0x1198) = 300.0f;
    self->m_worldPos->y = FUN_18048f110(g_unk_180B6B308);
    FUN_18019c730(1, 6, 0, self->m_worldPos, 1.0f, -1);
    ff<float>(self, 0x1108) = 0.0f;
    ff<float>(self, 0x1108) = ff<float>(ff<void*>(self, 0x10f0), 0x24);
    ff<unsigned short>(self, 0x1104) = 0xa00;
    ff<float>(self, 0x110c) = 0.0f;
}

// NONMATCHING: spline sample buffer and vector temporary use separate stack slots.
// FUNCTION: MAIN 0x180201660
__declspec(noinline) void FUN_180201660(cObj* self)
{
    __int64 count = 7;
    cVec* point = &ff<cVec>(self, 0x1110);
    do { *point = point[1]; ++point; } while (--count);
    float height = FUN_18048f110(g_unk_180B6B308);
    float depth = FUN_1801bd590() * 100.0f + 300.0f;
    float random = FUN_1801bd590();
    float tangent = tanf(0.5235988f);
    cVec next(random * (tangent * depth), height, depth, 1.0f);
    ff<cVec>(self, 0x1180) = next;
    count = 20;
    float length = 0.0f;
    float phase = 1.0f;
    __declspec(align(16)) wk::math::sVec storage;
    cVec* result = reinterpret_cast<cVec*>(&storage);
    do {
        phase += 0.05f;
        FUN_180200ef0(self, result, phase);
        length += result->magnitude();
    } while (--count);
    ff<float>(self, 0x112c) = (1.0f / length) * 60.0f;
}

// NONMATCHING: byte state dispatch, archive lookup scheduling and return tails differ.
// FUNCTION: MAIN 0x1802017e0
void FUN_1802017e0(cObj* self)
{
    if (self->m_motionStep == 0) {
        unsigned int* archive = (unsigned int*)self->m_E80;
        self->m_motionStep = 1;
        unsigned char* base = reinterpret_cast<unsigned char*>(archive);
        unsigned char* motion = base + *reinterpret_cast<__int64*>(base + archive[*archive] + 0x28);
        FUN_1804ba080(self, motion, 0, 5, 1.0f, 0.0f, 0);
        ff<float>(self, 0xb4) = 0.0f;
        *self->m_worldPos = cVec(0.0f, 0.0f, 0.0f, 1.0f);
    } else if (self->m_motionStep != 1) { FUN_1804b9c80(self); return; }
#if defined(OPENKAMI_F6) || defined(__clang__)
    ff<float>(self, 0xd2c) -= 0.02f * *(volatile float *)ext::DAT_180b6ac38; // F6: anc7 fade-out
#else
    ff<float>(self, 0xd2c) -= 0.02f;
#endif
    if (ff<float>(self, 0xd2c) <= 0.2f) ++self->m_motionStep;
    FUN_1804b9c80(self);
}

// NONMATCHING: debug spline coordinate loop uses different index arithmetic and registers.
// FUNCTION: MAIN 0x180201910
__declspec(noinline) void FUN_180201910(cObj* self)
{
    if (g_unk_1809C4918) {
        float phase = 1.0f;
        __declspec(align(16)) wk::math::sVec storage;
        cVec* previous = reinterpret_cast<cVec*>(&storage);
        FUN_180200ef0(self, previous, 1.0f);
        __int64 outer = 5;
        do {
            __int64 inner = 10;
            do {
                phase += 0.1f;
                if (!ff<unsigned char>(self, 0x1190)) {
                    ff<unsigned char>(self, 0x1190) = 1;
                    __int64 count = 8;
                    do { FUN_180201660(self); } while (--count);
                }
                int index = (int)phase;
                cVec point;
                float t = phase - (float)index;
                float t2 = t * t, t3 = t2 * t;
                for (int axis = 0; axis < 3; ++axis) {
                    float a = ff<float>(self, 0x1110 + index * 16 + axis * 4);
                    float b = ff<float>(self, 0x1110 + (index + 1) * 16 + axis * 4);
                    float m = (b - ff<float>(self, 0x1110 + (index - 1) * 16 + axis * 4)) * 0.5f;
                    float n = (ff<float>(self, 0x1110 + (index + 2) * 16 + axis * 4) - a) * 0.5f;
                    float cubic = (((a + a) - (b + b)) + m + n) * t3;
                    float square = (((b * 3.0f - a * 3.0f) - (m + m)) - n) * t2;
                    ff<float>(&point, axis * 4) = (axis == 0 ? cubic + square : square + cubic) + m * t + a;
                }
                point.w = 1.0f;
                FUN_1803eb330(&point, previous, 0x80f0f0f0);
                *previous = point;
            } while (--inner);
        } while (--outer);
    }
}

// FUNCTION: MAIN 0x1802024b0
__declspec(noinline) void FUN_1802024b0(cObj* self)
{
    cVec* point = g_unk_1809C1CD0;
    __int64 count = 3;
    do { *point = point[1]; ++point; } while (--count);
    float height = FUN_18048f110(g_unk_180B6B308);
    float depth = FUN_1801bd590() * 30.0f + ff<float>(self, 0x1198);
    float random = FUN_1801bd590();
    float tangent = tanf(0.5235988f);
    cVec next(random * (tangent * depth), height, depth, 1.0f);
    g_unk_1809C1CD0[3] = next;
}

// FUNCTION: MAIN 0x180202590
__declspec(noinline) void FUN_180202590(cObj* self)
{
    FUN_180201910(self);
    __declspec(align(16)) wk::math::sVec storage;
    cVec* result = reinterpret_cast<cVec*>(&storage);
    *self->m_worldPos = *FUN_180200ef0(self, result, ff<float>(self, 0x1194));
#if defined(OPENKAMI_F6) || defined(__clang__)
    float s = *(volatile float *)ext::DAT_180b6ac38; // F6: anc7 spline advance & yaw approach
    float phase = ff<float>(self, 0x112c) * ff<float>(self, 0x1108) * s + ff<float>(self, 0x1194);
#else
    float phase = ff<float>(self, 0x112c) * ff<float>(self, 0x1108) + ff<float>(self, 0x1194);
#endif
    ff<float>(self, 0x1194) = phase;
    if (phase >= 2.0f) {
        ff<float>(self, 0x1194) = phase - 1.0f;
        FUN_180201660(self);
    }
    cVec delta = *self->m_worldPos - ff<cVec>(self, 0x1030);
#if defined(OPENKAMI_F6) || defined(__clang__)
    float a = F6HS1() ? 0.125f : (1.0f - F6CPow(0.875f, s));
    ff<float>(self, 0xb4) = (atan2f(delta.x, delta.z) - ff<float>(self, 0xb4)) * a + ff<float>(self, 0xb4);
#else
    ff<float>(self, 0xb4) = (atan2f(delta.x, delta.z) - ff<float>(self, 0xb4)) * 0.125f + ff<float>(self, 0xb4);
#endif
    ff<signed char>(self, 0x1100) = self->m_worldPos->x - ff<float>(self, 0x1030) < 0.0f ? -1 : 1;
}
