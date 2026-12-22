// Normal camera follow, including pitch adjustment and obstruction response.
#include "game/Camera.h"
#include "game/cObj.h"
#include "wk/OS.h"

using wk::math::cVec;
using wk::math::cMatrix;
extern float g_unk_1809C7CEC;
extern float g_unk_1807A7C0C;
extern float g_unk_1807A8178[];
extern float g_unk_1807A82C0[];
extern float g_unk_1807A82D8[];
extern float g_unk_1807A8330[];
extern float g_unk_180B6AC38;
extern unsigned char g_unk_180B6AC45;
extern unsigned int g_unk_180B6ACC8;
extern int g_unk_180B6B120;
extern int g_unk_180B6B124;
extern int g_unk_180B6C4B4;
extern float g_unk_1809C8714;
extern float g_unk_1809C8718;
extern const char g_unk_1806B368C[];

unsigned char FUN_180475050(cCamera*);
float FUN_1804751e0(cCamera*);
float FUN_1804758e0(cCamera*);
cVec* FUN_1804753c0(cCamera*, cVec*);
float FUN_1804756e0(cCamera*, const cVec*);
void FUN_1804818e0(cCamera*);
void FUN_180482b40(cCamera*, float);
void FUN_1804831b0(cCamera*);
unsigned char FUN_1803ce990(cObj*);
float FUN_1802da570(float target, float current, float rate, float minStep);
void FUN_1802de0a0(const cVec*, float, float, const cVec*, float, float, float*, float*);
int FUN_18045ce80(cVec*, const cVec*, const cVec*, unsigned int, float, unsigned char, unsigned int*, void*);
void FUN_18018c390(int, int, int, int, const char*, ...);

#define CAM(type, offset) (*(type*)((unsigned char*)camera + (offset)))
#define PLAYER(type, offset) (*(type*)((unsigned char*)player + (offset)))

void FUN_18047a3a0(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main
