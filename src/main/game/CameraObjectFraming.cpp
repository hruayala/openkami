// Object-framing camera modes: screen bounds and two-sided composition.
#include "game/Camera.h"
#include "game/cObj.h"

using wk::math::cVec;
using wk::math::cMatrix;
extern int g_unk_1807A8A18;
extern int g_unk_1807A8A20;
void FUN_1804831b0(cCamera*);
int FUN_18045ce80(cVec*, const cVec*, const cVec*, unsigned int, float, unsigned char, unsigned int*, void*);

#define CAM(type, offset) (*(type*)((unsigned char*)camera + (offset)))

void FUN_180477130(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180477820(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main
