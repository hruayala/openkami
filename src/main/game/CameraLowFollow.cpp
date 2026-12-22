// Low follow camera used by alternate player movement modes.
#include "game/Camera.h"
#include "game/cObj.h"
#include "wk/OS.h"

using wk::math::cVec;
using wk::math::cMatrix;
extern unsigned char g_unk_180B69B67;
extern float g_unk_1807AA0E0;
extern float g_unk_1809C7CEC;
extern float g_unk_1807A7C0C;
extern int g_unk_180B6B120;
extern int g_unk_180B6C4B4;
unsigned char FUN_180475050(cCamera*);
float FUN_1802da570(float, float, float, float);
int FUN_18045ce80(cVec*, const cVec*, const cVec*, unsigned int, float, unsigned char, unsigned int*, void*);
void FUN_1804831b0(cCamera*);
void FUN_18018c390(int, int, int, int, const char*, ...);

#define CAM(type, offset) (*(type*)((unsigned char*)camera + (offset)))
#define PLAYER(type, offset) (*(type*)((unsigned char*)player + (offset)))

void FUN_180478450(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main
