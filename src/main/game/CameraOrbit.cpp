// Orbit-camera entry/update and restore, 0x18046e890..0x18046f220.
#include "game/Camera.h"
#include "game/cObj.h"
#include "game/GameFlags.h"
#include <math.h>

using wk::math::cVec;
using wk::math::cMatrix;

extern unsigned short g_unk_180B6B240;
extern float g_unk_1809C8714;
extern float g_unk_1809C8718;
extern cVec g_unk_180B65BF0;
extern cVec g_unk_180B65C00;

int FUN_18045ce80(cVec* out, const cVec* from, const cVec* to, unsigned int mask,
                  float radius, unsigned char mode, unsigned int* flags, void* info);
void FUN_1804754e0(cCamera* camera, float* screen, const void* position);
void FUN_1804831b0(cCamera* camera);

#define CAMERA_AT(type, offset) (*(type*)((unsigned char*)camera + (offset)))

void FUN_18046e890(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18046ef40(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main
