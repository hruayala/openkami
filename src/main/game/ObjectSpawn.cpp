#include "game/GameFlags.h"
#include "game/ObjectSpawn.h"
#include "wk/Math.h"

using wk::math::cVec;
using wk::math::cMatrix;
typedef unsigned char u8;
typedef unsigned int u32;
template<class T> static inline T& member(const void* p, size_t offset) { return *(T*)((char*)p + offset); }
extern u32 g_unk_180B6ACC4, g_unk_180B6ACC8;
extern const char g_unk_18067A448[];
extern SpawnObjectList* g_unk_1809C6DB0;
void* FUN_180359ea0(u32, u32);
void* FUN_180359f10(u32, u32);
void FUN_180359ed0(u32, void*);
void FUN_180359f40(u32, void*);
void FUN_18035ad10(void*);
float FUN_18013f2e0(float);
void FUN_18020c9d0(void*);
void* FUN_1801b1760(const void*, const char*, int);
void FUN_1801bcfa0(cMatrix*, const cVec*, int);
float FUN_1804657b0(const cVec*, float, float, u32);

static inline void spawnFlag(u32* p, u32 mask, bool set)
{
    u32 old;
    do { old = *p; } while (!casFlag(p, old, set ? old | mask : old & ~mask));
}

void* FUN_1802da050(u32 id, const cVec* position, const cVec* rotation, u32 flags, float scaleX, float scaleY, float scaleZ, u8 a, u8 b, u8 c, u8 d, u8 e, unsigned short timer, u32 options, void* data);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802da3d0
void FUN_1802da3d0(void* object)
{
    cMatrix::Apply(*member<cVec*>(object, 0xA8), member<cMatrix>(object, 0x50), member<cVec>(object, 0xEC0));
}

// FUNCTION: MAIN 0x1802da3f0
void FUN_1802da3f0(void* object, const cVec* offset)
{
    cMatrix::Apply(*member<cVec*>(object, 0xA8), member<cMatrix>(object, 0x50), *offset);
}

// FUNCTION: MAIN 0x1802da410
void FUN_1802da410(void* object, float distance)
{
    cVec offset(0.0f, 0.0f, distance, 1.0f);
    cMatrix::Apply(*member<cVec*>(object, 0xA8), member<cMatrix>(object, 0x50), offset);
}

// FUNCTION: MAIN 0x1802da460
void FUN_1802da460(void* object, float distance, float angle)
{
    cVec offset(0.0f, 0.0f, distance, 1.0f);
    cVec rotation(0.0f, angle, 0.0f, 1.0f);
    cMatrix matrix;
    FUN_1801bcfa0(&matrix, &rotation, 0);
    cMatrix::Apply(offset, matrix, offset);
    *member<cVec*>(object, 0xA8) += offset;
}

// FUNCTION: MAIN 0x1802da510
float FUN_1802da510(float target, float current, float rate)
{
    float from = FUN_18013f2e0(current);
    float to = FUN_18013f2e0(target);
    float difference = FUN_18013f2e0(to - from);
    return FUN_18013f2e0(difference * rate + from);
}

// FUNCTION: MAIN 0x1802da570
float FUN_1802da570(float target, float current, float rate, float limit)
{
    float from = FUN_18013f2e0(current);
    float to = FUN_18013f2e0(target);
    float difference = FUN_18013f2e0(to - from) * rate;
    float step;
    if (0.0f > difference) step = difference < -limit ? -limit : difference;
    else step = limit < difference ? limit : difference;
    return FUN_18013f2e0(step + from);
}

// FUNCTION: MAIN 0x1802da600
char FUN_1802da600(void* object, void*, float offset, u32 flags)
{
    cVec position(*member<cVec*>(object, 0xA8));
    position.y += 5.0f;
    float height = FUN_1804657b0(&position, 0.0f, offset + 20.0f, flags);
    cVec* actual = member<cVec*>(object, 0xA8);
    if (height < offset + actual->y) {
        height -= offset;
        if (height > member<float>(object, 0xE50)) { actual->y = height; return 1; }
    }
    return 0;
}

void* FUN_1802da6b0(void* object, const cVec* center, float radius);  // lifted (src/main/lifted); hand-written: src/candidates/main
