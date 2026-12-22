// AK grid raycast and neighbouring empty leaves, 0x180466220..0x180466fa0.
#include "game/AkRaycast.h"
#include "game/AkEntry.h"
#include <stddef.h>

using wk::math::cVec;
using wk::math::cMatrix;

extern cVec g_unk_180B65B20;
extern cVec g_unk_180B65B30;
extern cVec g_unk_180B65B40;
extern cVec g_unk_180B65B50;
extern float g_unk_180B65B60;

int FUN_180462480(const cVec* minimum, const cVec* maximum, const cVec* from, const cVec* to);
int FUN_180462790(cVec* work, const cVec* c, const cVec* b, const cVec* a);
void FUN_18045b460(AkEntry* entry);

static void sortBounds(cVec& minimum, cVec& maximum)
{
    for (int axis = 0; axis < 3; ++axis) {
        if (maximum.f[axis] < minimum.f[axis]) {
            float saved = minimum.f[axis];
            minimum.f[axis] = maximum.f[axis];
            maximum.f[axis] = saved;
        }
    }
}

static short gridIndex(float delta, float cellSize)
{
    short index = (short)(int)(delta / cellSize);
    if (delta < 0.0f)
        index = (short)(index - 1);
    return index;
}

// FUNCTION: MAIN 0x180466220
void FUN_180466220() {}

// FUNCTION: MAIN 0x180466230
void FUN_180466230() {}

unsigned int FUN_180466240(cVec* out, const cVec* from, const cVec* to, unsigned int mask, unsigned int* flags, unsigned int* info, cVec* normal);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180466f90
void FUN_180466f90() {}
