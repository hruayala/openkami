// Camera mode selection and scripted-camera playback.
#include "game/Camera.h"
#include "game/cObj.h"
#include "game/cPad.h"
#include "game/EvScript.h"

using wk::math::cVec;
using wk::math::cMatrix;
typedef m2::LargeBitValue<JOY_ACTIDX, 121> CameraActionBits;
extern CameraActionBits g_unk_180B6AD00;
extern CameraActionBits g_unk_180B6AD30;
extern int g_unk_180B6B120;
extern int g_unk_180B6B124;
extern unsigned char g_unk_180B6B128;
extern unsigned char g_unk_180B6B129;
extern unsigned char g_unk_180B6AC45;
extern unsigned short g_unk_180B6B240;
extern unsigned char g_unk_180B65DD0[];
extern unsigned char g_unk_1809C1F50[];
typedef float (*CameraTrackReader)(const void*, const unsigned char**, float);
extern CameraTrackReader g_unk_1807AD800[];
unsigned char FUN_180475050(cCamera*);
unsigned char FUN_1803ce460(cObj*);
unsigned char FUN_1803cea70(cObj*);
unsigned char FUN_1803ce8b0(cObj*, float);
unsigned char FUN_18023b710(void*);
void FUN_180483e90(void*);
void FUN_18047a3a0(cCamera*);
void FUN_180477f90(cCamera*);
void FUN_180478450(cCamera*);
void FUN_18047c9d0(cCamera*);
void FUN_18047dab0(cCamera*);
void FUN_1804760e0(cCamera*);
void FUN_1804797a0(cCamera*);
void FUN_180475e60(cCamera*);
void FUN_1804831b0(cCamera*);

#define CAM(type, offset) (*(type*)((unsigned char*)camera + (offset)))
#define PLAYER(type, offset) (*(type*)((unsigned char*)player + (offset)))

void FUN_180476b00(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804763f0(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main
