// First-person camera mode.
#include "game/Camera.h"
#include "game/cObj.h"

using wk::math::cVec;
using wk::math::cMatrix;
void FUN_180468530(cCamera*);
void FUN_1804831b0(cCamera*);
float FUN_1802da570(float, float, float, float);

#define CAM(type, offset) (*(type*)((unsigned char*)camera + (offset)))
#define PLAYER(type, offset) (*(type*)((unsigned char*)player + (offset)))

void FUN_180477f90(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main
