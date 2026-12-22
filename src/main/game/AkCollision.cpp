// Vertical capsule query against the AK collision-map grids, 0x1804657b0..0x180466180.
#include "game/AkEntry.h"
#include "wk/Math.h"
#include <stddef.h>

using wk::math::cVec;
using wk::math::cMatrix;

static_assert(offsetof(AkEntry, flags) == 0x64, "AK flags");
static_assert(sizeof(AkEntry) == 0x88, "AK entry size");

extern unsigned int g_unk_180B65B04;
extern unsigned char g_unk_180B65B20[];
extern float g_unk_180B65B64;
extern float g_unk_180B65B68;
extern cVec g_unk_180B65B70;
extern cVec g_unk_180B65B80;
extern cVec g_unk_180B65B90;
extern float g_unk_180B65BA0;
extern float g_unk_180B65BA4;

void FUN_180462a00(void* work, const cVec* triangle);
void FUN_18045b460(AkEntry* entry);

float FUN_1804657b0(cVec* point, float radius, float height, unsigned int mask);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180466150
void FUN_180466150() {}

// FUNCTION: MAIN 0x180466160
void FUN_180466160() {}

// FUNCTION: MAIN 0x180466170
void FUN_180466170() {}
