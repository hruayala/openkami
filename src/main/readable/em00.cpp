#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/em00.h"
// Readable source of em00: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801bd480(); }
// FUNCTION: MAIN 0x18023f370
extern "C" void FUN_18023f370(s64 param_1)
{
  char cVar1;
  u8 xo_AL;
  u64 xo_RAX;
  u64 xo_RAX_00;
  u64 xo_RAX_01;
  cVar1 = (char)(*(char *)(param_1 + 0x12b9));
  if (cVar1 == '\0') {
    if (*(char *)(param_1 + 0x12b5) < '\x05') {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      *(u16 *)(param_1 + 0xe34) = 0x601;
      *(u8 *)(param_1 + 0xe37) = 0;
      *(u8 *)(param_1 + 0xe36) = (xo_AL & 1) * '\x02';
      return;
    }
LAB_18023f3b8:
    *(u32 *)(param_1 + 0xe34) = 0x501;
    return;
  }
  if (cVar1 == '\x02') {
    if (*(char *)(param_1 + 0x14aa) == '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x601;
      *(u8 *)(param_1 + 0x14aa) = 1;
      return;
    }
    if ((int)(u32)*(u8 *)(param_1 + 0x14ab) <= (int)*(char *)(param_1 + 0x14aa)) {
      *(u8 *)(param_1 + 0x14aa) = 0;
      *(u32 *)(param_1 + 0xe34) = 0x1101;
      return;
    }
    xo_RAX_01 = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX_01 & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x601;
      *(char *)(param_1 + 0x14aa) = *(char *)(param_1 + 0x14aa) + '\x01';
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x501;
    *(char *)(param_1 + 0x14aa) = *(char *)(param_1 + 0x14aa) + '\x01';
    return;
  }
  if (cVar1 == '\x04') {
    if (*(char *)(param_1 + 0x14b6) == '\0') {
      *(char *)(param_1 + 0x14aa) = *(char *)(param_1 + 0x14aa) + '\x01';
      goto LAB_18023f3b8;
    }
    xo_RAX_00 = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if (((xo_RAX_00 & 1) != 0) || ('\x02' < *(char *)(param_1 + 0x14aa))) {
      *(u8 *)(param_1 + 0x14aa) = 0;
      *(u32 *)(param_1 + 0xe34) = 0x20601;
      return;
    }
    *(char *)(param_1 + 0x14aa) = *(char *)(param_1 + 0x14aa) + '\x01';
  }
  else {
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x601;
      return;
    }
  }
  *(u32 *)(param_1 + 0xe34) = 0x501;
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169d20(); }
// FUNCTION: MAIN 0x18023f5a0
extern "C" bool FUN_18023f5a0(s64 param_1)
{
  s64 lVar1;
  if ((*(char *)(param_1 + 0x12b9) == '\x04') && (*(u8 *)(param_1 + 0x12b8) < 2)) {
    lVar1 = (s64)(((s64(*)(s64, u64, float))ext::FUN_180169d20)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(*(u64 *)(param_1 + 0xa8)), 60.0f));
    return (bool)(lVar1 != 0);
  }
  return (bool)(false);
}

namespace ext { void FUN_1801bd480(); }
// FUNCTION: MAIN 0x18023f5f0
extern "C" void FUN_18023f5f0(s64 *param_1)
{
  char cVar1;
  u8 xo_AL;
  char cVar2;
  int iVar3;
  iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  *(u16 *)(param_1 + 599) = 0;
  *(u16 *)(param_1 + 0x295) = 0;
  *(u8 *)((s64)param_1 + 0x14ab) = 1;
  if (iVar3 == 0x200) {
    *(u16 *)(param_1 + 599) = 0;
  }
  else if (iVar3 == 0x202) {
    *(u16 *)(param_1 + 599) = 0x200;
  }
  else if (iVar3 == 0x203) {
    *(u16 *)(param_1 + 599) = 0x300;
  }
  else if (iVar3 == 0x201) {
    *(u16 *)(param_1 + 599) = 0x100;
    *(u8 *)(param_1 + 0x295) = 1;
  }
  else if (iVar3 == 0x204) {
    *(u16 *)(param_1 + 599) = 0x400;
  }
  else if (iVar3 == 0x271) {
    *(u16 *)(param_1 + 599) = 1;
    *(u8 *)(param_1 + 0x295) = 3;
  }
  else if (iVar3 == 0x272) {
    *(u16 *)(param_1 + 599) = 0x201;
  }
  else if (iVar3 == 0x273) {
    *(u16 *)(param_1 + 599) = 0x101;
    *(u8 *)(param_1 + 0x295) = 3;
  }
  else if (iVar3 == 0x274) {
    *(u16 *)(param_1 + 599) = 0x401;
    *(u8 *)(param_1 + 0x295) = 3;
  }
  else if (iVar3 == 0x277) {
    *(u16 *)(param_1 + 599) = 0x302;
    *(u8 *)(param_1 + 0x295) = 1;
  }
  else if (iVar3 == 0x278) {
    *(u16 *)(param_1 + 599) = 2;
    *(u8 *)(param_1 + 0x295) = 1;
  }
  else if (iVar3 == 0x279) {
    *(u16 *)(param_1 + 599) = 0x202;
    *(u8 *)(param_1 + 0x295) = 3;
  }
  else if (iVar3 == 0x27a) {
    *(u16 *)(param_1 + 599) = 0x102;
    *(u8 *)(param_1 + 0x295) = 1;
  }
  else if (iVar3 == 0x27b) {
    *(u16 *)(param_1 + 599) = 0x402;
    *(u8 *)(param_1 + 0x295) = 1;
  }
  else {
    if (iVar3 == 0x280) {
      *(u16 *)(param_1 + 599) = 0x303;
    }
    else if (iVar3 == 0x281) {
      *(u16 *)(param_1 + 599) = 3;
    }
    else if (iVar3 == 0x282) {
      *(u16 *)(param_1 + 599) = 0x203;
    }
    else {
      if (iVar3 == 0x283) {
        *(u16 *)(param_1 + 599) = 0x103;
        goto LAB_18023f7ee;
      }
      if (iVar3 != 0x284) goto LAB_18023f7ee;
      *(u16 *)(param_1 + 599) = 0x403;
    }
    *(u8 *)(param_1 + 0x295) = 2;
  }
LAB_18023f7ee:
  if (*(u8 *)(param_1 + 599) < 2) {
    *(u32 *)((s64)param_1 + 0x14bc) = 0x960096;
  }
  else {
    *(u32 *)((s64)param_1 + 0x14bc) = 0x12c0096;
  }
  xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
  cVar1 = (char)(*(char *)((s64)param_1 + 0x12b9));
  cVar2 = (char)((xo_AL & 1) + (char)param_1[599]);
  *(char *)((s64)param_1 + 0x14a9) = cVar2;
  if (cVar1 == '\x04') {
    *(char *)((s64)param_1 + 0x14a9) = cVar2 + '\x02';
  }
  if (iVar3 == 0x272) {
    *(u8 *)((s64)param_1 + 0x14ab) = 4;
  }
  if (cVar1 == '\x02') {
    *(u32 *)(param_1 + 0x18) = 0x3fb33333;
    *(u32 *)((s64)param_1 + 0xc4) = 0x3fb33333;
    *(u32 *)(param_1 + 0x19) = 0x3fb33333;
  }
  else {
    if (cVar1 == '\x03') {
      *(u32 *)(param_1 + 0x18) = 0x3f666666;
      *(u32 *)((s64)param_1 + 0xc4) = 0x3f666666;
      *(u32 *)(param_1 + 0x19) = 0x3f666666;
      return;
    }
    if (cVar1 == '\x04') {
      *(u32 *)(param_1 + 0x18) = 0x3fa66666;
      *(u32 *)((s64)param_1 + 0xc4) = 0x3fa66666;
      *(u32 *)(param_1 + 0x19) = 0x3fa66666;
      return;
    }
  }
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_180239da0(); }
// FUNCTION: MAIN 0x18023f9f0
extern "C" void FUN_18023f9f0(s64 param_1, int param_2, u32 param_3, float param_4)
{
  char *pcVar1;
  char cVar2;
  s64 xo_RAX;
  u64 uVar3;
  float fVar4;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(param_2)));
  uVar3 = (u64)((u64)(param_3 & 1));
  cVar2 = (char)(*(char *)(uVar3 + 0x14b2 + param_1));
  if (cVar2 == '\0') {
    *(u32 *)(xo_RAX + 0x50) = 0x3f000000;
    *(u32 *)(xo_RAX + 0x54) = 0x3f800000;
    *(u32 *)(xo_RAX + 0x58) = 0x3ef0a3d7;
    pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
    *pcVar1 = *pcVar1 + '\x01';
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u32 *)(xo_RAX + 0x50) = 0;
      *(u32 *)(xo_RAX + 0x54) = 0x3e4ccccd;
      *(u32 *)(xo_RAX + 0x58) = 0x3d4ccccd;
      pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
      *pcVar1 = *pcVar1 + '\x01';
    }
    else if (cVar2 != '\x03') goto LAB_18023fb4d;
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x50));
    *(float *)(xo_RAX + 0x50) = fVar4;
    if (0.5f <= fVar4) {
      *(u32 *)(xo_RAX + 0x50) = 0x3f000000;
    }
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x54));
    *(float *)(xo_RAX + 0x54) = fVar4;
    if (1.0f < fVar4) {
      *(u32 *)(xo_RAX + 0x54) = 0x3f800000;
      *(u8 *)(uVar3 + 0x14b2 + param_1) = 0;
    }
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x58));
    *(float *)(xo_RAX + 0x58) = fVar4;
    if (0.47f < fVar4) {
      *(u32 *)(xo_RAX + 0x58) = 0x3ef0a3d7;
    }
    goto LAB_18023fb4d;
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x50) - param_4);
  *(float *)(xo_RAX + 0x50) = fVar4;
  if (fVar4 < 0.0f) {
    *(u32 *)(xo_RAX + 0x50) = 0;
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x54) - param_4);
  *(float *)(xo_RAX + 0x54) = fVar4;
  if (fVar4 < 0.2f) {
    *(u32 *)(xo_RAX + 0x54) = 0x3e4ccccd;
    pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
    *pcVar1 = *pcVar1 + '\x01';
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x58) - param_4);
  *(float *)(xo_RAX + 0x58) = fVar4;
  if (fVar4 < 0.05f) {
    *(u32 *)(xo_RAX + 0x58) = 0x3d4ccccd;
  }
LAB_18023fb4d:
  ((u64(*)(u64, int, u32 *))ext::FUN_180239da0)((u64)(param_1), (int)(param_2), (u32 *)((u32 *)(xo_RAX + 0x50)));
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_180239da0(); }
// FUNCTION: MAIN 0x18023fb70
extern "C" void FUN_18023fb70(s64 param_1, int param_2, u32 param_3, float param_4)
{
  char *pcVar1;
  char cVar2;
  s64 xo_RAX;
  u64 uVar3;
  float fVar4;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(param_2)));
  uVar3 = (u64)((u64)(param_3 & 1));
  cVar2 = (char)(*(char *)(uVar3 + 0x14b2 + param_1));
  if (cVar2 == '\0') {
    *(u32 *)(xo_RAX + 0x50) = 0x3f800000;
    *(u32 *)(xo_RAX + 0x54) = 0x3f19999a;
    *(u32 *)(xo_RAX + 0x58) = 0x3f19999a;
    pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
    *pcVar1 = *pcVar1 + '\x01';
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u32 *)(xo_RAX + 0x50) = 0x3ec7ae14;
      *(u32 *)(xo_RAX + 0x54) = 0x3e428f5c;
      *(u32 *)(xo_RAX + 0x58) = 0x3da3d70a;
      pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
      *pcVar1 = *pcVar1 + '\x01';
    }
    else if (cVar2 != '\x03') goto LAB_18023fcd0;
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x50));
    *(float *)(xo_RAX + 0x50) = fVar4;
    if (1.0f <= fVar4) {
      *(u32 *)(xo_RAX + 0x50) = 0x3f800000;
      *(u8 *)(uVar3 + 0x14b2 + param_1) = 0;
    }
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x54));
    *(float *)(xo_RAX + 0x54) = fVar4;
    if (0.6f < fVar4) {
      *(u32 *)(xo_RAX + 0x54) = 0x3f19999a;
    }
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x58));
    *(float *)(xo_RAX + 0x58) = fVar4;
    if (0.6f < fVar4) {
      *(u32 *)(xo_RAX + 0x58) = 0x3f19999a;
    }
    goto LAB_18023fcd0;
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x50) - param_4);
  *(float *)(xo_RAX + 0x50) = fVar4;
  if (fVar4 < 0.39f) {
    *(u32 *)(xo_RAX + 0x50) = 0x3ec7ae14;
    pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
    *pcVar1 = *pcVar1 + '\x01';
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x54) - param_4);
  *(float *)(xo_RAX + 0x54) = fVar4;
  if (fVar4 < 0.19f) {
    *(u32 *)(xo_RAX + 0x54) = 0x3e428f5c;
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x58) - param_4);
  *(float *)(xo_RAX + 0x58) = fVar4;
  if (fVar4 < 0.08f) {
    *(u32 *)(xo_RAX + 0x58) = 0x3da3d70a;
  }
LAB_18023fcd0:
  ((u64(*)(u64, int, u32 *))ext::FUN_180239da0)((u64)(param_1), (int)(param_2), (u32 *)((u32 *)(xo_RAX + 0x50)));
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_180239da0(); }
// FUNCTION: MAIN 0x18023fd00
extern "C" void FUN_18023fd00(s64 param_1, int param_2, u32 param_3, float param_4)
{
  char *pcVar1;
  char cVar2;
  s64 xo_RAX;
  u64 uVar3;
  float fVar4;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(param_2)));
  uVar3 = (u64)((u64)(param_3 & 1));
  cVar2 = (char)(*(char *)(uVar3 + 0x14b2 + param_1));
  if (cVar2 == '\0') {
    *(u32 *)(xo_RAX + 0x50) = 0x3f800000;
    *(u32 *)(xo_RAX + 0x54) = 0x3f666666;
    *(u32 *)(xo_RAX + 0x58) = 0x3f000000;
    pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
    *pcVar1 = *pcVar1 + '\x01';
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u32 *)(xo_RAX + 0x50) = 0x3e851eb8;
      *(u32 *)(xo_RAX + 0x54) = 0x3e800000;
      *(u32 *)(xo_RAX + 0x58) = 0x3c23d70a;
      pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
      *pcVar1 = *pcVar1 + '\x01';
    }
    else if (cVar2 != '\x03') goto LAB_18023fe60;
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x50));
    *(float *)(xo_RAX + 0x50) = fVar4;
    if (1.0f <= fVar4) {
      *(u32 *)(xo_RAX + 0x50) = 0x3f800000;
      *(u8 *)(uVar3 + 0x14b2 + param_1) = 0;
    }
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x54));
    *(float *)(xo_RAX + 0x54) = fVar4;
    if (0.9f < fVar4) {
      *(u32 *)(xo_RAX + 0x54) = 0x3f666666;
    }
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x58));
    *(float *)(xo_RAX + 0x58) = fVar4;
    if (0.5f < fVar4) {
      *(u32 *)(xo_RAX + 0x58) = 0x3f000000;
    }
    goto LAB_18023fe60;
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x50) - param_4);
  *(float *)(xo_RAX + 0x50) = fVar4;
  if (fVar4 < 0.26f) {
    *(u32 *)(xo_RAX + 0x50) = 0x3e851eb8;
    pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
    *pcVar1 = *pcVar1 + '\x01';
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x54) - param_4);
  *(float *)(xo_RAX + 0x54) = fVar4;
  if (fVar4 < 0.25f) {
    *(u32 *)(xo_RAX + 0x54) = 0x3e800000;
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x58) - param_4);
  *(float *)(xo_RAX + 0x58) = fVar4;
  if (fVar4 < 0.01f) {
    *(u32 *)(xo_RAX + 0x58) = 0x3c23d70a;
  }
LAB_18023fe60:
  ((u64(*)(u64, int, u32 *))ext::FUN_180239da0)((u64)(param_1), (int)(param_2), (u32 *)((u32 *)(xo_RAX + 0x50)));
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_180239da0(); }
// FUNCTION: MAIN 0x18023fe90
extern "C" void FUN_18023fe90(s64 param_1, int param_2, u32 param_3, float param_4)
{
  char *pcVar1;
  char cVar2;
  s64 xo_RAX;
  u64 uVar3;
  float fVar4;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(param_2)));
  uVar3 = (u64)((u64)(param_3 & 1));
  cVar2 = (char)(*(char *)(uVar3 + 0x14b2 + param_1));
  if (cVar2 == '\0') {
    *(u32 *)(xo_RAX + 0x50) = 0x3e99999a;
    *(u32 *)(xo_RAX + 0x54) = 0x3f333333;
    *(u32 *)(xo_RAX + 0x58) = 0x3f800000;
    pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
    *pcVar1 = *pcVar1 + '\x01';
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u32 *)(xo_RAX + 0x50) = 0x3d4ccccd;
      *(u32 *)(xo_RAX + 0x54) = 0x3e428f5c;
      *(u32 *)(xo_RAX + 0x58) = 0x3e99999a;
      pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
      *pcVar1 = *pcVar1 + '\x01';
    }
    else if (cVar2 != '\x03') goto LAB_18023fff2;
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x50));
    *(float *)(xo_RAX + 0x50) = fVar4;
    if (0.5f <= fVar4) {
      *(u32 *)(xo_RAX + 0x50) = 0x3f000000;
    }
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x54));
    *(float *)(xo_RAX + 0x54) = fVar4;
    if (0.7f < fVar4) {
      *(u32 *)(xo_RAX + 0x54) = 0x3f333333;
    }
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x58));
    *(float *)(xo_RAX + 0x58) = fVar4;
    if (1.0f < fVar4) {
      *(u32 *)(xo_RAX + 0x58) = 0x3f800000;
      *(u8 *)(uVar3 + 0x14b2 + param_1) = 0;
    }
    goto LAB_18023fff2;
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x50) - param_4);
  *(float *)(xo_RAX + 0x50) = fVar4;
  if (fVar4 < 0.05f) {
    *(u32 *)(xo_RAX + 0x50) = 0x3d4ccccd;
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x54) - param_4);
  *(float *)(xo_RAX + 0x54) = fVar4;
  if (fVar4 < 0.19f) {
    *(u32 *)(xo_RAX + 0x54) = 0x3e428f5c;
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x58) - param_4);
  *(float *)(xo_RAX + 0x58) = fVar4;
  if (fVar4 < 0.3f) {
    *(u32 *)(xo_RAX + 0x58) = 0x3e99999a;
    pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
    *pcVar1 = *pcVar1 + '\x01';
  }
LAB_18023fff2:
  ((u64(*)(u64, int, u32 *))ext::FUN_180239da0)((u64)(param_1), (int)(param_2), (u32 *)((u32 *)(xo_RAX + 0x50)));
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_180239da0(); }
// FUNCTION: MAIN 0x180240020
extern "C" void FUN_180240020(s64 param_1, int param_2, u32 param_3, float param_4)
{
  char *pcVar1;
  char cVar2;
  s64 xo_RAX;
  u64 uVar3;
  float fVar4;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(param_2)));
  uVar3 = (u64)((u64)(param_3 & 1));
  cVar2 = (char)(*(char *)(uVar3 + 0x14b2 + param_1));
  if (cVar2 == '\0') {
    *(u32 *)(xo_RAX + 0x50) = 0x3f400000;
    *(u32 *)(xo_RAX + 0x54) = 0x3f400000;
    *(u32 *)(xo_RAX + 0x58) = 0x3f400000;
    pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
    *pcVar1 = *pcVar1 + '\x01';
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u32 *)(xo_RAX + 0x50) = 0x3e23d70a;
      *(u32 *)(xo_RAX + 0x54) = 0x3e23d70a;
      *(u32 *)(xo_RAX + 0x58) = 0x3e23d70a;
      pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
      *pcVar1 = *pcVar1 + '\x01';
    }
    else if (cVar2 != '\x03') goto LAB_180240169;
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x50));
    *(float *)(xo_RAX + 0x50) = fVar4;
    if (0.75f <= fVar4) {
      *(u32 *)(xo_RAX + 0x50) = 0x3f400000;
    }
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x54));
    *(float *)(xo_RAX + 0x54) = fVar4;
    if (0.75f < fVar4) {
      *(u32 *)(xo_RAX + 0x54) = 0x3f400000;
      *(u8 *)(uVar3 + 0x14b2 + param_1) = 0;
    }
    fVar4 = (float)(param_4 + *(float *)(xo_RAX + 0x58));
    *(float *)(xo_RAX + 0x58) = fVar4;
    if (0.75f < fVar4) {
      *(u32 *)(xo_RAX + 0x58) = 0x3f400000;
    }
    goto LAB_180240169;
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x50) - param_4);
  *(float *)(xo_RAX + 0x50) = fVar4;
  if (fVar4 < 0.16f) {
    *(u32 *)(xo_RAX + 0x50) = 0x3e23d70a;
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x54) - param_4);
  *(float *)(xo_RAX + 0x54) = fVar4;
  if (fVar4 < 0.16f) {
    *(u32 *)(xo_RAX + 0x54) = 0x3e23d70a;
    pcVar1 = (char *)((char *)(uVar3 + 0x14b2 + param_1));
    *pcVar1 = *pcVar1 + '\x01';
  }
  fVar4 = (float)(*(float *)(xo_RAX + 0x58) - param_4);
  *(float *)(xo_RAX + 0x58) = fVar4;
  if (fVar4 < 0.16f) {
    *(u32 *)(xo_RAX + 0x58) = 0x3e23d70a;
  }
LAB_180240169:
  ((u64(*)(u64, int, u32 *))ext::FUN_180239da0)((u64)(param_1), (int)(param_2), (u32 *)((u32 *)(xo_RAX + 0x50)));
  return;
}

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x180240fa0
extern "C" void FUN_180240fa0(layout::em00 *self)
{
  u64 uVar1;
  self->m_12a0 = 0;
  self->m_1130 = 0;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x11c8)));
  self->m_12a0 = self->m_12a0 | uVar1;
  if ((self->m_1218 >> 0x16 & 1) != 0) {
    self->m_12a0 = self->m_12a0 | 0x400000;
  }
  if ((self->m_1218 >> 0xe & 1) != 0) {
    self->m_12a0 = self->m_12a0 | 0x4000;
  }
  if ((self->m_e34 == '\x02') &&
     ((self->m_e35 == '\x05' || (self->m_e35 == '\a')))) {
    self->m_12a0 = 0;
  }
  if ((self->m_10c0 != '\0') && ((*(s64 *)&self->m_12a0) != 0)) {
    (*(u8 *)&self->m_10c0) = 0;
  }
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x1802415d0
extern "C" void FUN_1802415d0(s64 param_1, int param_2)
{
  int iVar1;
  char cVar2;
  cVar2 = (char)(*(char *)(param_1 + 0x12b9));
  if (param_2 != 0) {
    if (cVar2 == '\0') {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\x01');
      iVar1 = (int)(5);
      if (*(char *)(param_1 + 0x12b5) < '\x05') {
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\x01');
        return;
      }
      goto LAB_1802417b6;
    }
    if (cVar2 != '\x01') {
      if (cVar2 == '\x02') {
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\0');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\x01');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 6, '\0');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 7, '\x01');
        return;
      }
      if (cVar2 != '\x03') {
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\0');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\x01');
        return;
      }
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
      cVar2 = (char)('\x01');
LAB_1802416a7:
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, (char)(cVar2));
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 6, '\0');
      return;
    }
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\0');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
    cVar2 = (char)('\x01');
LAB_18024178b:
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, (char)(cVar2));
    iVar1 = (int)(3);
    if (*(char *)(param_1 + 0x14b5) != '\0') {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
      return;
    }
LAB_1802417b6:
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), (int)(iVar1), '\0');
    return;
  }
  if (cVar2 == '\0') {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
    if ('\x04' < *(char *)(param_1 + 0x12b5)) {
      cVar2 = (char)('\0');
      goto LAB_180241a10;
    }
  }
  else {
    if (cVar2 == '\x01') {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\0');
      cVar2 = (char)('\0');
      goto LAB_18024178b;
    }
    if (cVar2 == '\x02') {
      if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\x06')) {
        return;
      }
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 6, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 7, '\0');
      return;
    }
    if (cVar2 == '\x03') {
      if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\x06')) {
        return;
      }
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\0');
      cVar2 = (char)('\0');
      goto LAB_1802416a7;
    }
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
  }
  cVar2 = (char)('\x01');
LAB_180241a10:
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, (char)(cVar2));
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\0');
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_180245e50(); void FUN_1802462c0(); }
// FUNCTION: MAIN 0x180242270
extern "C" void FUN_180242270(layout::em00 *self)
{
  if (self->m_12b9 <= 1) {
    self->m_c4 = 0x3f800000;
  }
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(((s64)self)));
  self->m_e72 = self->m_e72 & 0xfff7;
  if (self->m_e35 != '\0') {
    if (self->m_e35 == '\x01') {
      ((u64(*)(s64 *))ext::FUN_1802462c0)((s64 *)((s64 *)((s64)self)));
      return;
    }
    return;
  }
  ((u64(*)(s64 *))ext::FUN_180245e50)((s64 *)((s64 *)((s64)self)));
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180239420(); void FUN_18023a660(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180242760
extern "C" float FUN_180242760(s64 param_1)
{
  int iVar1;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u8 xo_AL_02;
  u8 bVar2;
  char xo_AL_03;
  char cVar3;
  u32 uVar4;
  s64 lVar5;
  u64 xo_RAX;
  u64 xo_RAX_00;
  d2cVec *pcVar6;
  u64 xo_RAX_01;
  s64 lVar7;
  u64 uVar8;
  u32 *puVar9;
  s64 lVar10;
  float xo_XMM0_Da;
  float fVar11;
  float fVar12;
  float xin_XO_XMM0_Da_00;
  float xin_XO_XMM0_Da_01;
  float xo_XMM0_Da_02;
  d2cVec local_18;
  xin_XO_XMM0_Da_00 = (float)(0);
  xin_XO_XMM0_Da_01 = (float)(0);
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if (*(u8 *)(param_1 + 0xe76) < 0xf) {
      xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
      puVar9 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar8 = (u64)((u64)puVar9[*puVar9]);
      if ((xo_RAX & 1) == 0) {
        xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
        fVar12 = (float)(1.0f);
        bVar2 = (u8)(xo_AL_00);
LAB_18024288e:
        fVar11 = (float)((float)(bVar2 & 7));
        lVar7 = (s64)(*(s64 *)(uVar8 + 0x220 + (s64)puVar9));
        lVar10 = (s64)(*(s64 *)(uVar8 + 0x290 + (s64)puVar9));
      }
      else {
        xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
        lVar10 = (s64)(*(s64 *)(uVar8 + 0x298 + (s64)puVar9));
        lVar7 = (s64)(*(s64 *)(uVar8 + 0x228 + (s64)puVar9));
        fVar11 = (float)((float)(xo_AL & 7));
        fVar12 = (float)(1.0f);
      }
    }
    else {
      xo_RAX_00 = (u64)(((u64(*)())ext::FUN_1801bd480)());
      puVar9 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar8 = (u64)((u64)puVar9[*puVar9]);
      if ((xo_RAX_00 & 1) == 0) {
        xo_AL_02 = (u8)(((u64(*)())ext::FUN_1801bd480)());
        fVar12 = (float)(2.0f);
        bVar2 = (u8)(xo_AL_02);
        goto LAB_18024288e;
      }
      xo_AL_01 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      lVar10 = (s64)(*(s64 *)(uVar8 + 0x298 + (s64)puVar9));
      lVar7 = (s64)(*(s64 *)(uVar8 + 0x228 + (s64)puVar9));
      fVar11 = (float)((float)(xo_AL_01 & 7));
      fVar12 = (float)(2.0f);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar7 + (s64)puVar9), (u64)(lVar10 + (s64)puVar9), 1, (float)(fVar12), (float)(fVar11), 0);
    pcVar6 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(lVar5 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar6));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
    *(u32 *)(param_1 + 0xe54) = 0;
    *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) + *(float *)(param_1 + 0xe10);
    *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) + *(float *)(param_1 + 0xe18);
    xo_RAX_01 = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX_01 & 1) != 0) {
      xo_XMM0_Da = (float)(((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0));
    }
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffbf;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(u8 *)(param_1 + 0x14b5) = 0;
    *(u32 *)(param_1 + 0xc4) = 0x3f800000;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else {
    fVar12 = (float)(xo_XMM0_Da);
    if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1802429f5;
  }
  xo_AL_03 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_03 == '\0') {
    fVar12 = (float)(*(float *)(param_1 + 0xf48));
    if ((((8.0f <= fVar12) && (iVar1 = *(int *)(param_1 + 0x1020),*(int *)(param_1 + 0xe44) <=
         iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((s64)iVar1 / 3 + ((s64)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f))) && (cVar3 = ((bool(*)(s64))ext::FUN_18023a660)((s64)(param_1)), fVar12 = xin_XO_XMM0_Da_01, cVar3 == '\0')) && ('\0' < *(char *)(param_1 + 0x14a9))) {
      *(u32 *)(param_1 + 0xe34) = 0xe01;
    }
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 0x301;
    uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    fVar12 = (float)(xin_XO_XMM0_Da_00);
    if ((uVar4 & 3) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x701;
    }
  }
LAB_1802429f5:
  if (*(char *)(param_1 + 0xe37) != '\0') {
    return (float)(fVar12);
  }
  xo_XMM0_Da_02 = (float)(((float(*)(s64))ext::FUN_1802da3d0)((s64)(param_1)));
  return (float)(xo_XMM0_Da_02);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802433f0
extern "C" void FUN_1802433f0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u8 xo_AL;
  char xo_AL_00;
  u8 xo_AL_01;
  u8 xo_AL_02;
  u8 bVar3;
  char xo_AL_03;
  u32 uVar4;
  u64 xo_RAX;
  s64 lVar5;
  u64 uVar6;
  s64 lVar7;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar6 = (u64)((u64)puVar2[*puVar2]);
    if (*(char *)(param_1 + 0xe37) == '\0') {
      xo_AL_02 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      lVar7 = (s64)(*(s64 *)(uVar6 + 0x2c8 + (s64)puVar2));
      lVar5 = (s64)(*(s64 *)(uVar6 + 0x260 + (s64)puVar2));
      bVar3 = (u8)(xo_AL_02);
    }
    else {
      xo_AL_01 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      lVar7 = (s64)(*(s64 *)(uVar6 + 0x2a8 + (s64)puVar2));
      lVar5 = (s64)(*(s64 *)(uVar6 + 0x238 + (s64)puVar2));
      bVar3 = (u8)(xo_AL_01);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar5 + (s64)puVar2), (u64)(lVar7 + (s64)puVar2), 1, (float)(2.0f), (float)((float)(bVar3 & 7)), 0);
    *(u8 *)(param_1 + 0x14b5) = 0;
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 1) != 0) {
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
    }
    *(u32 *)(param_1 + 0xc4) = 0x3f800000;
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffbf;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        uVar4 = (u32)(puVar2[*puVar2]);
        xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar4 + 0x250 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar4 + 0x2c0 + (s64)puVar2) + (s64)puVar2), 1, (float)(1.0f), (float)((float)(xo_AL & 7)), 0);
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 3, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
        *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      }
      else if (cVar1 != '\x04') {
        return;
      }
      xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
      if (xo_AL_00 != '\0') {
        *(u32 *)(param_1 + 0xe34) = 0x301;
        uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
        if ((uVar4 & 3) == 0) {
          *(u32 *)(param_1 + 0xe34) = 0x701;
        }
      }
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto LAB_1802435f0;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  xo_AL_03 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_03 != '\0') {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  *(float *)(param_1 + 0xe54) = *(float *)(param_1 + 0x1080) * -0.5f;
LAB_1802435f0:
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= *(float *)(param_1 + 0xe50) + 0.0f) {
    *(u8 *)(param_1 + 0xe36) = 3;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18043a5d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180243ca0
extern "C" void FUN_180243ca0(s64 *param_1)
{
  float fVar1;
  char cVar2;
  u32 *puVar3;
  s64 lVar4;
  char xo_AL;
  u32 uVar5;
  u32 xo_EAX;
  int iVar6;
  u64 xo_RAX;
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar2 == '\0') {
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x100 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x140 + (s64)puVar3) + (s64)puVar3), 2, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1cb) = *(u32 *)(param_1 + 0x1cb) & 0xfffffffe;
    *(u8 *)((s64)param_1 + 0xe36) = 1;
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 5, (s64)(param_1), 0, 0);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    *(u8 *)((s64)param_1 + 0x14b5) = 0;
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    if ((xo_RAX & 1) != 0) {
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3d, (s64)(param_1), 0, 0);
    }
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca) + 0.1f;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x239), 1);
    if (*(char *)((s64)param_1 + 0x12b9) == '\0') {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x246), 0);
    }
    lVar4 = (s64)(*param_1);
    xo_EAX = (u32)(((u64(*)(u64))ext::FUN_18043a5d0)(0));
    (**(code **)(lVar4 + 0xe8))(param_1,xo_EAX,0);
    iVar6 = (int)((**(code **)(*param_1 + 0xf8))(param_1));
    if (iVar6 == 0) {
      *(u32 *)((s64)param_1 + 0xe54) = 0x3f800000;
    }
    *(u32 *)(param_1 + 0x256) = 0x42b40000;
    *(u8 *)(param_1 + 0x218) = 0xf;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x68 + (s64)puVar3)), 0, 8, (float)(1.0f), (float)(10.0f), 0);
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
      *(u8 *)((s64)param_1 + 0xe36) = 3;
    }
    else if (cVar2 != '\x03') goto LAB_180243ec6;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(u32 *)((s64)param_1 + 0xe34) = 0x301;
      uVar5 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      if ((uVar5 & 3) == 0) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x701;
      }
    }
    goto LAB_180243ec6;
  }
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  fVar1 = (float)(*(float *)(param_1 + 0x256));
  *(float *)(param_1 + 0x256) = fVar1 - *(float *)(param_1 + 0x210);
  if (fVar1 - *(float *)(param_1 + 0x210) <= 0.0f) {
    *(u8 *)((s64)param_1 + 0xe36) = 2;
  }
LAB_180243ec6:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_1801bd6d0(); void FUN_180238df0(); void FUN_180239420(); void FUN_180239e70(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802451c0
extern "C" void FUN_1802451c0(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  u32 uVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u8 *)((s64)param_1 + 0x12b5) = 5;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x246), 0);
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    if (*(char *)((s64)param_1 + 0x12b9) == '\0') {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\0');
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x18, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x55, (s64)(param_1), 0, 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3e) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      *(u8 *)((s64)param_1 + 0x12b5) = 5;
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x308 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x310 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x246), 0);
      *(u32 *)((s64)param_1 + 0xe54) = 0;
      if (*(char *)((s64)param_1 + 0x12b9) == '\0') {
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\0');
      }
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      *(u32 *)((s64)param_1 + 0xc4) = 0x3f800000;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
      *(u32 *)((s64)param_1 + 0xe34) = 0x301;
      uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      if ((uVar3 & 3) == 0) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x701;
      }
    }
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL_00 != '\0') {
    *(u8 *)((s64)param_1 + 0xe36) = 2;
  }
  *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + 1;
  if (9 < *(short *)((s64)param_1 + 0xe3e)) {
    *(u8 *)((s64)param_1 + 0xe36) = 2;
  }
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802453b0
extern "C" void FUN_1802453b0(s64 *param_1)
{
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u8 xo_AL_02;
  u8 bVar1;
  char xo_AL_03;
  u32 uVar2;
  s64 lVar3;
  u64 xo_RAX;
  u64 xo_RAX_00;
  d2cVec *pcVar4;
  u64 xo_RAX_01;
  s64 lVar5;
  u64 uVar6;
  u32 *puVar7;
  s64 lVar8;
  float fVar9;
  float fVar10;
  u32 in_stack_ffffffffffffffcc;
  d2cVec local_18;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    if (*(u8 *)((s64)param_1 + 0xe76) < 0xf) {
      xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
      puVar7 = (u32 *)((u32 *)param_1[0x1d0]);
      uVar6 = (u64)((u64)puVar7[*puVar7]);
      if ((xo_RAX & 1) == 0) {
        xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
        fVar10 = (float)(1.0f);
        bVar1 = (u8)(xo_AL_00);
LAB_1802454de:
        fVar9 = (float)((float)(bVar1 & 7));
        lVar5 = (s64)(*(s64 *)(uVar6 + 0x220 + (s64)puVar7));
        lVar8 = (s64)(*(s64 *)(uVar6 + 0x290 + (s64)puVar7));
      }
      else {
        xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
        lVar8 = (s64)(*(s64 *)(uVar6 + 0x298 + (s64)puVar7));
        lVar5 = (s64)(*(s64 *)(uVar6 + 0x228 + (s64)puVar7));
        fVar9 = (float)((float)(xo_AL & 7));
        fVar10 = (float)(1.0f);
      }
    }
    else {
      xo_RAX_00 = (u64)(((u64(*)())ext::FUN_1801bd480)());
      puVar7 = (u32 *)((u32 *)param_1[0x1d0]);
      uVar6 = (u64)((u64)puVar7[*puVar7]);
      if ((xo_RAX_00 & 1) == 0) {
        xo_AL_02 = (u8)(((u64(*)())ext::FUN_1801bd480)());
        fVar10 = (float)(2.0f);
        bVar1 = (u8)(xo_AL_02);
        goto LAB_1802454de;
      }
      xo_AL_01 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      lVar8 = (s64)(*(s64 *)(uVar6 + 0x298 + (s64)puVar7));
      lVar5 = (s64)(*(s64 *)(uVar6 + 0x228 + (s64)puVar7));
      fVar9 = (float)((float)(xo_AL_01 & 7));
      fVar10 = (float)(2.0f);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar5 + (s64)puVar7), (u64)(lVar8 + (s64)puVar7), 1, (float)(fVar10), (float)(fVar9), 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x40, 2, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0x40)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(&local_18), (u64)(*(d2cVec **)(lVar3 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)(pcVar4));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)((d2cVec *)(param_1 + 0x1c2)));
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    *(float *)(param_1 + 0x1c2) = *(float *)(param_1 + 0x1c2) + *(float *)(param_1 + 0x1c2);
    *(float *)(param_1 + 0x1c3) = *(float *)(param_1 + 0x1c3) + *(float *)(param_1 + 0x1c3);
    xo_RAX_01 = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX_01 & 1) != 0) {
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
    }
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffbf;
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    *(u8 *)((s64)param_1 + 0x14b5) = 0;
    *(u32 *)((s64)param_1 + 0xc4) = 0x3f800000;
    *(u8 *)((s64)param_1 + 0xe36) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_18024563d;
  xo_AL_03 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL_03 != '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x301;
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 3) == 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x701;
    }
  }
LAB_18024563d:
  if (*(char *)((s64)param_1 + 0xe37) != '\0') {
    return;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180245660
extern "C" void FUN_180245660(s64 *param_1)
{
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u8 xo_AL_02;
  u8 bVar1;
  char xo_AL_03;
  u32 uVar2;
  s64 lVar3;
  u64 xo_RAX;
  u64 xo_RAX_00;
  d2cVec *pcVar4;
  u64 xo_RAX_01;
  s64 lVar5;
  u64 uVar6;
  u32 *puVar7;
  s64 lVar8;
  float fVar9;
  float fVar10;
  u32 in_stack_ffffffffffffffcc;
  d2cVec local_18;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    if (*(u8 *)((s64)param_1 + 0xe76) < 0xf) {
      xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
      puVar7 = (u32 *)((u32 *)param_1[0x1d0]);
      uVar6 = (u64)((u64)puVar7[*puVar7]);
      if ((xo_RAX & 1) == 0) {
        xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
        fVar10 = (float)(1.0f);
        bVar1 = (u8)(xo_AL_00);
LAB_18024578e:
        fVar9 = (float)((float)(bVar1 & 7));
        lVar5 = (s64)(*(s64 *)(uVar6 + 0x220 + (s64)puVar7));
        lVar8 = (s64)(*(s64 *)(uVar6 + 0x290 + (s64)puVar7));
      }
      else {
        xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
        lVar8 = (s64)(*(s64 *)(uVar6 + 0x298 + (s64)puVar7));
        lVar5 = (s64)(*(s64 *)(uVar6 + 0x228 + (s64)puVar7));
        fVar9 = (float)((float)(xo_AL & 7));
        fVar10 = (float)(1.0f);
      }
    }
    else {
      xo_RAX_00 = (u64)(((u64(*)())ext::FUN_1801bd480)());
      puVar7 = (u32 *)((u32 *)param_1[0x1d0]);
      uVar6 = (u64)((u64)puVar7[*puVar7]);
      if ((xo_RAX_00 & 1) == 0) {
        xo_AL_02 = (u8)(((u64(*)())ext::FUN_1801bd480)());
        fVar10 = (float)(2.0f);
        bVar1 = (u8)(xo_AL_02);
        goto LAB_18024578e;
      }
      xo_AL_01 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      lVar8 = (s64)(*(s64 *)(uVar6 + 0x298 + (s64)puVar7));
      lVar5 = (s64)(*(s64 *)(uVar6 + 0x228 + (s64)puVar7));
      fVar9 = (float)((float)(xo_AL_01 & 7));
      fVar10 = (float)(2.0f);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar5 + (s64)puVar7), (u64)(lVar8 + (s64)puVar7), 1, (float)(fVar10), (float)(fVar9), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x20, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(&local_18), (u64)(*(d2cVec **)(lVar3 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)(pcVar4));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)((d2cVec *)(param_1 + 0x1c2)));
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    *(float *)(param_1 + 0x1c2) = *(float *)(param_1 + 0x1c2) + *(float *)(param_1 + 0x1c2);
    *(float *)(param_1 + 0x1c3) = *(float *)(param_1 + 0x1c3) + *(float *)(param_1 + 0x1c3);
    xo_RAX_01 = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX_01 & 1) != 0) {
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
    }
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffbf;
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    *(u8 *)((s64)param_1 + 0x14b5) = 0;
    *(u32 *)((s64)param_1 + 0xc4) = 0x3f800000;
    *(u8 *)((s64)param_1 + 0xe36) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_1802458da;
  xo_AL_03 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL_03 != '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x301;
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 3) == 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x701;
    }
  }
LAB_1802458da:
  if (*(char *)((s64)param_1 + 0xe37) != '\0') {
    return;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180245900
extern "C" void FUN_180245900(s64 *param_1)
{
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u8 xo_AL_02;
  u8 bVar1;
  char xo_AL_03;
  u32 uVar2;
  s64 lVar3;
  u64 xo_RAX;
  u64 xo_RAX_00;
  d2cVec *pcVar4;
  u64 xo_RAX_01;
  s64 lVar5;
  u64 uVar6;
  u32 *puVar7;
  s64 lVar8;
  float fVar9;
  float fVar10;
  u32 in_stack_ffffffffffffffcc;
  d2cVec local_18;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    if (*(u8 *)((s64)param_1 + 0xe76) < 0xf) {
      xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
      puVar7 = (u32 *)((u32 *)param_1[0x1d0]);
      uVar6 = (u64)((u64)puVar7[*puVar7]);
      if ((xo_RAX & 1) == 0) {
        xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
        fVar10 = (float)(1.0f);
        bVar1 = (u8)(xo_AL_00);
LAB_180245a2e:
        fVar9 = (float)((float)(bVar1 & 7));
        lVar5 = (s64)(*(s64 *)(uVar6 + 0x220 + (s64)puVar7));
        lVar8 = (s64)(*(s64 *)(uVar6 + 0x290 + (s64)puVar7));
      }
      else {
        xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
        lVar8 = (s64)(*(s64 *)(uVar6 + 0x298 + (s64)puVar7));
        lVar5 = (s64)(*(s64 *)(uVar6 + 0x228 + (s64)puVar7));
        fVar9 = (float)((float)(xo_AL & 7));
        fVar10 = (float)(1.0f);
      }
    }
    else {
      xo_RAX_00 = (u64)(((u64(*)())ext::FUN_1801bd480)());
      puVar7 = (u32 *)((u32 *)param_1[0x1d0]);
      uVar6 = (u64)((u64)puVar7[*puVar7]);
      if ((xo_RAX_00 & 1) == 0) {
        xo_AL_02 = (u8)(((u64(*)())ext::FUN_1801bd480)());
        fVar10 = (float)(2.0f);
        bVar1 = (u8)(xo_AL_02);
        goto LAB_180245a2e;
      }
      xo_AL_01 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      lVar8 = (s64)(*(s64 *)(uVar6 + 0x298 + (s64)puVar7));
      lVar5 = (s64)(*(s64 *)(uVar6 + 0x228 + (s64)puVar7));
      fVar9 = (float)((float)(xo_AL_01 & 7));
      fVar10 = (float)(2.0f);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar5 + (s64)puVar7), (u64)(lVar8 + (s64)puVar7), 1, (float)(fVar10), (float)(fVar9), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x21, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(&local_18), (u64)(*(d2cVec **)(lVar3 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)(pcVar4));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)((d2cVec *)(param_1 + 0x1c2)));
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    *(float *)(param_1 + 0x1c2) = *(float *)(param_1 + 0x1c2) + *(float *)(param_1 + 0x1c2);
    *(float *)(param_1 + 0x1c3) = *(float *)(param_1 + 0x1c3) + *(float *)(param_1 + 0x1c3);
    xo_RAX_01 = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX_01 & 1) != 0) {
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
    }
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffbf;
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    *(u8 *)((s64)param_1 + 0x14b5) = 0;
    *(u32 *)((s64)param_1 + 0xc4) = 0x3f800000;
    *(u8 *)((s64)param_1 + 0xe36) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_180245b7a;
  xo_AL_03 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL_03 != '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x301;
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 3) == 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x701;
    }
  }
LAB_180245b7a:
  if (*(char *)((s64)param_1 + 0xe37) != '\0') {
    return;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180245ba0
extern "C" void FUN_180245ba0(s64 *param_1)
{
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u8 xo_AL_02;
  u8 bVar1;
  u32 uVar2;
  s64 lVar3;
  u64 xo_RAX;
  u64 xo_RAX_00;
  d2cVec *pcVar4;
  u64 xo_RAX_01;
  s64 lVar5;
  u64 uVar6;
  u32 *puVar7;
  s64 lVar8;
  float fVar9;
  float fVar10;
  u32 in_stack_ffffffffffffffcc;
  d2cVec local_18;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)((s64)param_1 + 0xe36) != '\0') {
    if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
      return;
    }
    goto LAB_180245e0c;
  }
  if (*(u8 *)((s64)param_1 + 0xe76) < 0xf) {
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    puVar7 = (u32 *)((u32 *)param_1[0x1d0]);
    uVar6 = (u64)((u64)puVar7[*puVar7]);
    if ((xo_RAX & 1) == 0) {
      xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      fVar10 = (float)(1.0f);
      bVar1 = (u8)(xo_AL_00);
LAB_180245cd5:
      fVar9 = (float)((float)(bVar1 & 7));
      lVar5 = (s64)(*(s64 *)(uVar6 + 0x220 + (s64)puVar7));
      lVar8 = (s64)(*(s64 *)(uVar6 + 0x290 + (s64)puVar7));
    }
    else {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      lVar8 = (s64)(*(s64 *)(uVar6 + 0x298 + (s64)puVar7));
      lVar5 = (s64)(*(s64 *)(uVar6 + 0x228 + (s64)puVar7));
      fVar9 = (float)((float)(xo_AL & 7));
      fVar10 = (float)(1.0f);
    }
  }
  else {
    xo_RAX_00 = (u64)(((u64(*)())ext::FUN_1801bd480)());
    puVar7 = (u32 *)((u32 *)param_1[0x1d0]);
    uVar6 = (u64)((u64)puVar7[*puVar7]);
    if ((xo_RAX_00 & 1) == 0) {
      xo_AL_02 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      fVar10 = (float)(2.0f);
      bVar1 = (u8)(xo_AL_02);
      goto LAB_180245cd5;
    }
    xo_AL_01 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    lVar8 = (s64)(*(s64 *)(uVar6 + 0x298 + (s64)puVar7));
    lVar5 = (s64)(*(s64 *)(uVar6 + 0x228 + (s64)puVar7));
    fVar9 = (float)((float)(xo_AL_01 & 7));
    fVar10 = (float)(2.0f);
  }
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar5 + (s64)puVar7), (u64)(lVar8 + (s64)puVar7), 1, (float)(fVar10), (float)(fVar9), 0);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x22, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
  pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(&local_18), (u64)(*(d2cVec **)(lVar3 + 0xa8))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)(pcVar4));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)((d2cVec *)(param_1 + 0x1c2)));
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  *(float *)(param_1 + 0x1c2) = *(float *)(param_1 + 0x1c2) + *(float *)(param_1 + 0x1c2);
  *(float *)(param_1 + 0x1c3) = *(float *)(param_1 + 0x1c3) + *(float *)(param_1 + 0x1c3);
  xo_RAX_01 = (u64)(((u64(*)())ext::FUN_1801bd480)());
  if ((xo_RAX_01 & 1) != 0) {
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
  }
  *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
  *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffbf;
  *(u8 *)((s64)param_1 + 0x14b5) = 0;
  *(u32 *)((s64)param_1 + 0xc4) = 0x3f800000;
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  *(u16 *)((s64)param_1 + 0xe3c) = 0x46;
  *(u8 *)((s64)param_1 + 0xe36) = 1;
LAB_180245e0c:
#if defined(OPENKAMI_F6) || defined(__clang__)
  *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - (short)F6RN30();
#else
  *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
  if (*(short *)((s64)param_1 + 0xe3c) < 1) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x301;
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 3) == 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x701;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_180239420(); void FUN_180239930(); void FUN_1802415d0(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180245e50
extern "C" void FUN_180245e50(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  char xo_AL_02;
  u32 in_stack_ffffffffffffffbc;
  in_stack_ffffffffffffffbc = (u32)(0);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 0);
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x110 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x150 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x42, (s64)(param_1), 0, 0);
    if ((*(char *)((s64)param_1 + 0x14b5) == '\x01') && (*(char *)((s64)param_1 + 0x12b9) == '\x01')) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x59, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    }
    *(u8 *)((s64)param_1 + 0x14b5) = 0;
    ((u64(*)(s64, int))ext::FUN_1802415d0)((s64)((s64)param_1), 0);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1[0x15] + 4) + 1.0f;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x246), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0x5a;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    }
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca) + 0.0f) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - (short)F6RN30();
#else
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u8 *)((s64)param_1 + 0xe36) = 2;
      return;
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x118 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x158 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x17, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(u16 *)((s64)param_1 + 0xe3c) = 0x5a;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x239), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x246), 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x10;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    }
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca) + 0.0f) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - (short)F6RN30();
#else
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
      return;
    }
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x120 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x160 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x17, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0x5a;
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    }
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca) + 0.0f) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - (short)F6RN30();
#else
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u8 *)((s64)param_1 + 0xe36) = 6;
      return;
    }
    break;
  case 6:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x128 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x168 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x17, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 7:
    xo_AL_02 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_02 != '\0') {
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
      *(u32 *)((s64)param_1 + 0xe34) = 0x20103;
      *(u32 *)((s64)param_1 + 0xe54) = 0;
    }
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019c620(); void FUN_180239420(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_1802415d0(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802462c0
extern "C" float FUN_1802462c0(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u64 uVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float xin_XO_XMM0_Da_01;
  float xo_XMM0_Da_02;
  float fVar7;
  u32 in_stack_ffffffffffffffac;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_01 = (float)(0);
  in_stack_ffffffffffffffac = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  uVar6 = (u32)(0x5a);
  if (cVar1 == '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 1);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x239), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x246), 0);
    if ((*(char *)((s64)param_1 + 0x14b5) == '\x01') && (*(char *)((s64)param_1 + 0x12b9) == '\x01')) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x59, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
    }
    *(u8 *)((s64)param_1 + 0x14b5) = 0;
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x42, (s64)(param_1), 0, 0);
    *(u16 *)((s64)param_1 + 0xe3c) = 0x5a;
    if ((char)param_1[0x294] == '\x01') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x108 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x148 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
      if (*(char *)((s64)param_1 + 0x14a4) == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
      }
      iVar4 = (int)(1);
LAB_180246526:
      xo_XMM0_Da_00 = (float)(((float(*)(s64, int))ext::FUN_1802415d0)((s64)((s64)param_1), (int)(iVar4)));
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
      *(u8 *)((s64)param_1 + 0xe37) = 3;
      xin_XMM0_Da = (float)(xo_XMM0_Da_00);
    }
    else if (*(char *)((s64)param_1 + 0x14a1) == '\x01') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x288 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2f0 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
      if (*(char *)((s64)param_1 + 0x14a5) == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
      }
      xo_XMM0_Da = (float)(((float(*)(s64, int))ext::FUN_1802415d0)((s64)((s64)param_1), 0));
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
      *(u8 *)((s64)param_1 + 0xe37) = 3;
      xin_XMM0_Da = (float)(xo_XMM0_Da);
    }
    else {
      if (*(char *)((s64)param_1 + 0x14a2) == '\x01') {
        puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x130 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x170 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
        if (*(char *)((s64)param_1 + 0x14a6) == '\0') {
          ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
        }
        iVar4 = (int)(0);
        goto LAB_180246526;
      }
      if (*(char *)((s64)param_1 + 0x14a3) == '\x01') {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
        if (*(char *)((s64)param_1 + 0x14a7) == '\0') {
          ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
          uVar5 = (u32)(0x2a);
        }
        else {
          uVar5 = (u32)(0x2b);
        }
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar5), (u64)(param_1), 0xc, 0, 0, 0, 0x3f800000, 0xffffffff);
        ((float(*)(s64, int))ext::FUN_1802415d0)((s64)((s64)param_1), 0);
        *(int *)(param_1[0x15] + 4) = (int)param_1[0x1ca];
        *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
        *(u8 *)(param_1 + 0x225) = 1;
        goto LAB_1802465eb;
      }
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x278 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2e0 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
      xo_XMM0_Da_02 = (float)(((float(*)(s64, int))ext::FUN_1802415d0)((s64)((s64)param_1), 0));
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
      *(u8 *)((s64)param_1 + 0xe37) = 0;
      xin_XMM0_Da = (float)(xo_XMM0_Da_02);
    }
    *(u8 *)((s64)param_1 + 0xe36) = 1;
LAB_1802466e3:
    cVar1 = (char)(*(char *)((s64)param_1 + 0xe37));
    if (cVar1 == '\0') {
      ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
      fVar7 = (float)(*(float *)(param_1 + 0x1ca));
      if (*(float *)(param_1[0x15] + 4) <= fVar7) {
        *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
      }
    }
    else {
      if (cVar1 == '\x01') {
        puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x280 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2e8 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
        *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
      }
      else if (1 < (u8)(cVar1 - 2U)) {
        return (float)(xin_XMM0_Da);
      }
#if defined(OPENKAMI_F6) || defined(__clang__)
      if ((*(char *)((s64)param_1 + 0x14a2) == '\x01') && (fVar7 = *(float *)((s64)param_1 + 0x115c) - *(float *)(param_1 + 0x210) * 0.03f * F6RStep(),*(float *)((s64)param_1 + 0x115c) = fVar7, fVar7 <= 0.01f)) {
#else
      if ((*(char *)((s64)param_1 + 0x14a2) == '\x01') && (fVar7 = *(float *)((s64)param_1 + 0x115c) - *(float *)(param_1 + 0x210) * 0.03f,*(float *)((s64)param_1 + 0x115c) = fVar7, fVar7 <= 0.01f)) {
#endif
        *(u32 *)((s64)param_1 + 0x115c) = 0x3c23d70a;
      }
      xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
      if (xo_AL != '\0') {
        *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
        *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
        if ((char)param_1[0x294] == '\x01') {
          ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
          if (*(char *)((s64)param_1 + 0x14a4) == '\0') {
            ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2a, (u64)(param_1), 0xe, 0, 0, 0, 0x3f800000, 0xffffffff);
            uVar6 = (u32)(0x2a);
          }
          else {
            ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2b, (u64)(param_1), 0xe, 0, 0, 0, 0x3f800000, 0xffffffff);
            uVar6 = (u32)(0x2b);
          }
          ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar6), (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
        }
        if (*(char *)((s64)param_1 + 0x14a1) == '\x01') {
          ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
          uVar6 = (u32)(0x2a);
          if (*(char *)((s64)param_1 + 0x14a5) != '\0') {
            uVar6 = (u32)(0x2b);
          }
          ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar6), (u64)(param_1), 0xc, 0, 0, 0, 0x3f800000, 0xffffffff);
        }
        if (*(char *)((s64)param_1 + 0x14a2) == '\x01') {
          ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
          uVar6 = (u32)(0x2a);
          if (*(char *)((s64)param_1 + 0x14a6) != '\0') {
            uVar6 = (u32)(0x2b);
          }
          ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar6), (u64)(param_1), 0xc, 0, 0, 0, 0x3f800000, 0xffffffff);
        }
        *(u8 *)((s64)param_1 + 0xe36) = 2;
      }
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      fVar7 = (float)(*(float *)(param_1 + 0x1e9));
      if ((40.0f <= fVar7) && (*(char *)((s64)param_1 + 0xe37) == '\x02')) {
        *(u8 *)((s64)param_1 + 0xe36) = 3;
      }
    }
    return (float)(fVar7);
  }
  if (cVar1 == '\x01') goto LAB_1802466e3;
  if (cVar1 == '\x02') {
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    fVar7 = (float)(*(float *)(param_1 + 0x1ca));
    if (*(float *)(param_1[0x15] + 4) <= fVar7) {
      *(u8 *)((s64)param_1 + 0xe36) = 3;
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - (short)F6RN30();
#else
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
    if (0 < *(short *)((s64)param_1 + 0xe3c)) {
      return (float)(fVar7);
    }
    *(u8 *)((s64)param_1 + 0xe36) = 3;
    return (float)(fVar7);
  }
  if (cVar1 != '\x03') {
    if (cVar1 != '\x04') {
      return (float)(xin_XMM0_Da);
    }
    goto LAB_180246662;
  }
LAB_1802465eb:
  ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x239), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x246), 0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0x12b9));
  if (cVar1 == '\x01') {
LAB_180246635:
    uVar5 = (u32)(0x15);
LAB_18024663a:
    uVar6 = (u32)(0x58);
  }
  else {
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') goto LAB_180246635;
      uVar5 = (u32)(0x16);
      goto LAB_18024663a;
    }
    uVar5 = (u32)(0x15);
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar6), (int)(uVar5), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
  *(u8 *)((s64)param_1 + 0xe36) = 4;
LAB_180246662:
  uVar3 = (u64)(((u64(*)(s64, float, char))ext::FUN_180239aa0)((s64)(param_1), 1.0f, 0));
  if ((int)uVar3 == 0) {
    return (float)(xin_XO_XMM0_Da_01);
  }
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  return (float)(xin_XO_XMM0_Da_01);
}

namespace ext { void FUN_1801bd480(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180246c20
extern "C" void FUN_180246c20(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  char xo_AL_00;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 0x10, (float)(1.0), (float)(0.0), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u32 *)(param_1 + 0x12a8) = 0x41f00000;
    *(u8 *)(param_1 + 0xe37) = xo_AL & 3;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
    break;
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    if (*(char *)(param_1 + 0xe37) == '\0') {
      if (*(u8 *)(param_1 + 0x10a3) < 2) {
        *(u32 *)(param_1 + 0xe34) = 0x801;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 0x401;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + -1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_1808909c0[]; void FUN_180169d20(); void FUN_1801bd480(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180246d10
extern "C" void FUN_180246d10(s64 *param_1)
{
  s64 lVar1;
  u64 xo_RAX;
  float fVar2;
  float fVar3;
  d2cVec local_28 [2];
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(local_28), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
  fVar2 = (float)(sqrtf(local_28[0].z * local_28[0].z + local_28[0].x * local_28[0].x));
  if ((*(char *)((s64)param_1 + 0x12b9) == '\x04') && (*(u8 *)(param_1 + 599) < 2)) {
    lVar1 = (s64)(((u64(*)(s64, s64, float))ext::FUN_180169d20)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(param_1[0x15]), (float)(60.0f)));
    if (lVar1 != 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x1e01;
      return;
    }
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  if ((((*(char *)((s64)param_1 + 0x12b9) == '\x01') && (*(char *)((s64)param_1 + 0x14b5) == '\0')) && (fVar3 = *(float *)((s64)param_1 + 0x12ac) - *(float *)(param_1 + 0x210) * F6RStep(),*(float *)((s64)param_1 + 0x12ac) = fVar3, fVar3 <= 0.0f)) && ((*(char *)((s64)param_1 + 0xe34) != '\x01' || (*(char *)((s64)param_1 + 0xe35) != '\x1d')))) {
#else
  if ((((*(char *)((s64)param_1 + 0x12b9) == '\x01') && (*(char *)((s64)param_1 + 0x14b5) == '\0')) && (fVar3 = *(float *)((s64)param_1 + 0x12ac) - *(float *)(param_1 + 0x210),*(float *)((s64)param_1 + 0x12ac) = fVar3, fVar3 <= 0.0f)) && ((*(char *)((s64)param_1 + 0xe34) != '\x01' || (*(char *)((s64)param_1 + 0xe35) != '\x1d')))) {
#endif
    *(u32 *)((s64)param_1 + 0xe34) = 0x1d01;
    return;
  }
  if (fVar2 < 100.0f) {
    if (*(u8 *)((s64)param_1 + 0x10a3) < 2) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x901;
    }
    else {
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      if ((xo_RAX & 1) == 0) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x401;
      }
      else {
        *(u32 *)((s64)param_1 + 0xe34) = 0x301;
      }
    }
  }
  (**(code **)(*param_1 + 0x228))(param_1);
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c2180[]; void FUN_180169d20(); void FUN_1801bd6d0(); void FUN_18023f370(); void FUN_18024a520(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180247670
extern "C" void FUN_180247670(s64 *param_1)
{
  short sVar1;
  u32 uVar2;
  s64 lVar3;
  float fVar4;
  float fVar5;
  d2cVec local_38 [3];
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(local_38), (u64)(*(d2cVec **)(lVar3 + 0xa8)));
  fVar4 = (float)(sqrtf(local_38[0].z * local_38[0].z + local_38[0].x * local_38[0].x));
  if ((*(char *)((s64)param_1 + 0x12b9) == '\x04') && (*(u8 *)(param_1 + 599) < 2)) {
    lVar3 = (s64)(((u64(*)(s64, s64, float))ext::FUN_180169d20)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(param_1[0x15]), (float)(60.0f)));
    if (lVar3 != 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x1e01;
      return;
    }
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  if ((((*(char *)((s64)param_1 + 0x12b9) == '\x01') &&
       (*(char *)((s64)param_1 + 0x14b5) == '\0')) &&
      (fVar5 = *(float *)((s64)param_1 + 0x12ac) - *(float *)(param_1 + 0x210) * F6RStep(),
      *(float *)((s64)param_1 + 0x12ac) = fVar5, fVar5 <= 0.0f)) &&
     ((*(char *)((s64)param_1 + 0xe34) != '\x01' ||
      (*(char *)((s64)param_1 + 0xe35) != '\x1d')))) {
#else
  if ((((*(char *)((s64)param_1 + 0x12b9) == '\x01') &&
       (*(char *)((s64)param_1 + 0x14b5) == '\0')) &&
      (fVar5 = *(float *)((s64)param_1 + 0x12ac) - *(float *)(param_1 + 0x210),
      *(float *)((s64)param_1 + 0x12ac) = fVar5, fVar5 <= 0.0f)) &&
     ((*(char *)((s64)param_1 + 0xe34) != '\x01' ||
      (*(char *)((s64)param_1 + 0xe35) != '\x1d')))) {
#endif
    *(u32 *)((s64)param_1 + 0xe34) = 0x1d01;
    return;
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  { short f6n = (short)F6RN30(); sVar1 = (short)(*(short *)((s64)param_1 + 0xe3c));
    *(short *)((s64)param_1 + 0xe3c) = (short)(sVar1 - f6n);
    if (sVar1 == 0 && f6n != 0) {
#else
  sVar1 = (short)(*(short *)((s64)param_1 + 0xe3c));
  *(short *)((s64)param_1 + 0xe3c) = sVar1 + -1;
  if (sVar1 == 0) {
#endif
    if (*(u8 *)((s64)param_1 + 0x10a3) < 2) {
      ((u64(*)(s64))ext::FUN_18024a520)((s64)((s64)param_1));
    }
    else {
      if (fVar4 < 30.0f) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x701;
        return;
      }
      *(u32 *)((s64)param_1 + 0xe34) = 0x101;
    }
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 1) != 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0xc01;
    }
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  }
  { short f6n = (short)F6RN30();
    *(short *)(param_1 + 0x1c8) = (short)param_1[0x1c8] - f6n;
    if (*(u8 *)((s64)param_1 + 0x10a3) < 2) {
      *(short *)(param_1 + 0x1c8) = (short)param_1[0x1c8] - f6n;
    }
  }
#else
  *(short *)(param_1 + 0x1c8) = (short)param_1[0x1c8] + -1;
  if (*(u8 *)((s64)param_1 + 0x10a3) < 2) {
    *(short *)(param_1 + 0x1c8) = (short)param_1[0x1c8] + -1;
  }
#endif
  if ((short)param_1[0x1c8] < 1) {
    if (((*(char *)((s64)param_1 + 0x10a2) != '\0') && ((*(u8*)ext::DAT_1809c2180) == '\0')) &&
       (*(u8 *)((s64)param_1 + 0x10a3) < 2)) {
      ((u64(*)(s64))ext::FUN_18023f370)((s64)((s64)param_1));
    }
    if (fVar4 < 50.0f) {
      if (*(short *)((s64)param_1 + 0xe3e) == 0) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x401;
        uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
        if ((uVar2 & 3) != 0) {
          *(u32 *)((s64)param_1 + 0xe34) = 0xb01;
        }
      }
      *(u16 *)((s64)param_1 + 0xe3e) = 1;
    }
  }
  if (fVar4 < 30.0f) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x701;
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 1) != 0) {
      if (*(u8 *)((s64)param_1 + 0x10a3) < 2) {
        ((u64(*)(s64))ext::FUN_18024a520)((s64)((s64)param_1));
      }
      else {
        *(u32 *)((s64)param_1 + 0xe34) = 0x701;
      }
    }
    *(u16 *)((s64)param_1 + 0xe3e) = 1;
    if (((*(char *)((s64)param_1 + 0x10a2) != '\0') && ((*(u8*)ext::DAT_1809c2180) == '\0')) &&
       (*(u8 *)((s64)param_1 + 0x10a3) < 2)) {
      ((u64(*)(s64))ext::FUN_18023f370)((s64)((s64)param_1));
    }
  }
  if (0x1e0 < *(short *)((s64)param_1 + 0x12b6)) {
    *(u32 *)((s64)param_1 + 0xe34) = 0xa01;
  }
  (**(code **)(*param_1 + 0x228))(param_1);
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180247900
extern "C" void FUN_180247900(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  u8 xo_AL_00;
  char xo_AL_01;
  u8 xo_AL_02;
  u32 uVar2;
  u64 xo_RAX;
  float fVar3;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xa8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0xd8 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe3c) = (xo_AL & 0x3f) + 0x3c;
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 3) == 0) {
      xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), (u16)((xo_AL_00 & 3) + 0x32), (s64)(param_1), 0, 0);
    }
    if (*(char *)(param_1 + 0x10a8) == '\0') {
      fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    }
    else {
      fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      fVar3 = (float)(fVar3 * 1.5f);
    }
    *(float *)(param_1 + 0xe48) = fVar3 + 1.0f;
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 1) != 0) {
      *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * -1.0f;
    }
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_180247ace;
  xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_01 != '\0') {
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  if ((12.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0xe37) == '\0')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x17, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0xe37) = 1;
  }
  if ((*(u8 *)(param_1 + 0xf32) & 1) != 0) {
    xo_AL_02 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), (u16)((u16)(xo_AL_02 & 3)), (s64)(param_1), 0, 0);
  }
  if ((4.0f <= *(float *)(param_1 + 0xf48)) && (*(float *)(param_1 + 0xf48) <= 13.0f)) {
#if defined(OPENKAMI_F6) || defined(__clang__)
    float s = F6RStep();
    float step = *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xe48);
    *(float *)(param_1 + 0xec0) = (s == 1.0f ? step : step * s) + *(float *)(param_1 + 0xec0);
#else
    *(float *)(param_1 + 0xec0) =
         *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xe48) + *(float *)(param_1 + 0xec0);
#endif
  }
LAB_180247ace:
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.1134464f));
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c2180[]; void FUN_180169d20(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_18023f370(); void FUN_18024a520(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180247af0
extern "C" void FUN_180247af0(s64 *param_1)
{
  u8 xo_AL;
  u32 uVar1;
  s64 lVar2;
  u64 xo_RAX;
  float fVar3;
  float fVar4;
  d2cVec local_38 [3];
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(local_38), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
  fVar3 = (float)(sqrtf(local_38[0].z * local_38[0].z + local_38[0].x * local_38[0].x));
  if ((*(char *)((s64)param_1 + 0x12b9) == '\x04') && (*(u8 *)(param_1 + 599) < 2)) {
    lVar2 = (s64)(((u64(*)(s64, s64, float))ext::FUN_180169d20)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(param_1[0x15]), (float)(60.0f)));
    if (lVar2 != 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x1e01;
      return;
    }
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  if ((((*(char *)((s64)param_1 + 0x12b9) == '\x01') && (*(char *)((s64)param_1 + 0x14b5) == '\0')) && (fVar4 = *(float *)((s64)param_1 + 0x12ac) - *(float *)(param_1 + 0x210) * F6RStep(),*(float *)((s64)param_1 + 0x12ac) = fVar4, fVar4 <= 0.0f)) && ((*(char *)((s64)param_1 + 0xe34) != '\x01' || (*(char *)((s64)param_1 + 0xe35) != '\x1d')))) {
#else
  if ((((*(char *)((s64)param_1 + 0x12b9) == '\x01') && (*(char *)((s64)param_1 + 0x14b5) == '\0')) && (fVar4 = *(float *)((s64)param_1 + 0x12ac) - *(float *)(param_1 + 0x210),*(float *)((s64)param_1 + 0x12ac) = fVar4, fVar4 <= 0.0f)) && ((*(char *)((s64)param_1 + 0xe34) != '\x01' || (*(char *)((s64)param_1 + 0xe35) != '\x1d')))) {
#endif
    *(u32 *)((s64)param_1 + 0xe34) = 0x1d01;
    return;
  }
  if (*(short *)((s64)param_1 + 0xe3c) != 0) {
#if defined(OPENKAMI_F6) || defined(__clang__)
    short v = *(short *)((s64)param_1 + 0xe3c), n = (short)F6RN30();
    *(short *)((s64)param_1 + 0xe3c) = (short)(v > n ? v - n : 0);
#else
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
  }
  if ((*(short *)((s64)param_1 + 0xe3c) == 0) && ((1.0f <= *(float *)(param_1 + 0x1e9) || (*(float *)(param_1 + 0x1e9) <= 2.0f)))) {
    *(u32 *)((s64)param_1 + 0xe34) = 0xc01;
    uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar1 & 1) != 0) {
      uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      if (((uVar1 & 1) == 0) || (*(u8 *)((s64)param_1 + 0x10a3) < 2)) {
        ((u64(*)(s64))ext::FUN_18024a520)((s64)((s64)param_1));
      }
      else {
        *(u32 *)((s64)param_1 + 0xe34) = 0x701;
      }
    }
    if (*(char *)((s64)param_1 + 0x10a2) != '\0') {
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      if ((xo_RAX & 1) != 0) {
        if (((*(u8*)ext::DAT_1809c2180) == '\0') && (*(u8 *)((s64)param_1 + 0x10a3) < 2)) {
          ((u64(*)(s64))ext::FUN_18023f370)((s64)((s64)param_1));
        }
        else {
          xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
          *(u16 *)((s64)param_1 + 0xe3c) = (xo_AL & 0x1f) + 0x1e;
        }
      }
    }
  }
  if ((fVar3 < 30.0f) && ((1.0f <= *(float *)(param_1 + 0x1e9) || (*(float *)(param_1 + 0x1e9) <= 2.0f)))) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x701;
  }
  (**(code **)(*param_1 + 0x228))(param_1);
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_1809c2180[]; void FUN_1801989f0(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180238f40(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023f370(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180248550
extern "C" void FUN_180248550(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u8 xo_AL;
  char xo_AL_00;
  u8 xo_AL_01;
  u32 uVar3;
  s64 lVar4;
  u64 xo_RAX;
  float fVar5;
  u32 in_stack_ffffffffffffffbc;
  d2cVec local_28 [2];
  in_stack_ffffffffffffffbc = (u32)(0);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_28), (u64)(*(d2cVec **)(lVar4 + 0xa8)));
  fVar5 = (float)(sqrtf(local_28[0].z * local_28[0].z + local_28[0].x * local_28[0].x));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe3c) = (xo_AL & 1) + 1;
  }
  else if (cVar1 != '\x02') {
    if (cVar1 != '\x03') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto LAB_180248655;
  }
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(3.0f), 0);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x13, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
  *(u8 *)(param_1 + 0xe36) = 3;
LAB_180248655:
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    if ((*(char *)(param_1 + 0x12b9) == '\x02') && ((int)(u32)*(u8 *)(param_1 + 0x14ab) <= (int)*(char *)(param_1 + 0x14aa))) {
      *(u8 *)(param_1 + 0x14aa) = 0;
      *(u32 *)(param_1 + 0xe34) = 0x1101;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x20201;
    uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar3 & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0xc01;
    }
    if (60.0f <= fVar5) {
      xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
      if ((xo_RAX & 1) != 0) {
        *(u32 *)(param_1 + 0xe34) = 0x401;
      }
    }
    else {
      *(u32 *)(param_1 + 0xe34) = 0xb01;
    }
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.34906584f));
    fVar5 = (float)(((float(*)(s64, float))ext::FUN_180238f40)((s64)(param_1), (float)(1.5707964f)));
    if ((0.6981317f <= fVar5) || (fVar5 <= -0.6981317f)) {
      if (((*(u8*)ext::DAT_1809c2180) == '\0') && (*(u8 *)(param_1 + 0x10a3) < 2)) {
        ((u64(*)(s64))ext::FUN_18023f370)((s64)(param_1));
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
      xo_AL_01 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      *(u16 *)(param_1 + 0xe3c) = (xo_AL_01 & 0x1f) + 0x1e;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180248780
extern "C" void FUN_180248780(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  char xo_AL_00;
  s64 lVar2;
  float fVar3;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x90 + (s64)puVar1) +
                  (s64)puVar1), 3, (float)(1.0f), (float)(0.0f), 0);
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = (xo_AL & 3) + 3;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_180248826;
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0xc01;
  }
LAB_180248826:
  fVar3 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.034906585f)));
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar3;
  if ((int)*(float *)(param_1 + 0xf48) == 0xd) {
    ((u64(*)(s64, u32, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, (s64)(param_1), 0, 0);
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac38[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802488b0
extern "C" void FUN_1802488b0(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  char xo_AL_00;
  u32 uVar2;
  s64 lVar3;
  u64 xo_RAX;
  u64 xo_RAX_00;
  float fVar4;
  u32 in_stack_ffffffffffffffbc;
  in_stack_ffffffffffffffbc = (u32)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if ((uVar2 & 7) == 0) {
      fVar4 = (float)(1.4f);
    }
    else {
      fVar4 = (float)(1.0f);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xa8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0xd8 + (s64)puVar1) + (s64)puVar1), 4, (float)(fVar4), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = 300;
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 3) == 0) {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), (u16)((xo_AL & 3) + 0x32), (s64)(param_1), 0, 0);
    }
    if (*(char *)(param_1 + 0x10a8) == '\0') {
      fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar4 = (float)((fVar4 + 2.0f) * (*(float*)ext::DAT_180b6ac38));
    }
    else {
      fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar4 = (float)((fVar4 + 2.0f) * (*(float*)ext::DAT_180b6ac38));
      fVar4 = (float)(fVar4 + fVar4);
    }
    *(float *)(param_1 + 0xe48) = fVar4;
    xo_RAX_00 = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX_00 & 1) != 0) {
      *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * -1.0f;
    }
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_180248b6c;
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    if (*(char *)(param_1 + 0x10a8) == '\0') {
      if (0.0f < *(float *)(param_1 + 0xe48) || *(float *)(param_1 + 0xe48) == 0.0f) {
        fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
        fVar4 = (float)((fVar4 + 2.0f) * (*(float*)ext::DAT_180b6ac38));
      }
      else {
        fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
        fVar4 = (float)((fVar4 + 2.0f) * (*(float*)ext::DAT_180b6ac38) * -1.0f);
      }
    }
    else if (0.0f < *(float *)(param_1 + 0xe48) || *(float *)(param_1 + 0xe48) == 0.0f) {
      fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar4 = (float)((fVar4 + 2.0f) * (*(float*)ext::DAT_180b6ac38));
      fVar4 = (float)(fVar4 + fVar4);
    }
    else {
      fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar4 = (float)((fVar4 + 2.0f) * (*(float*)ext::DAT_180b6ac38) * -2.0f);
    }
    *(float *)(param_1 + 0xe48) = fVar4;
    if (*(char *)(param_1 + 0x10a8) == '\0') {
      *(float *)(param_1 + 0xe48) = fVar4 * -1.0f;
    }
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  if ((int)*(float *)(param_1 + 0xf48) == 0xd) {
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, (s64)(param_1), 0, 0);
  }
  fVar4 = (float)(*(float *)(param_1 + 0xf48));
  if ((4.0f <= fVar4) && (fVar4 <= 13.0f)) {
    *(float *)(param_1 + 0xec0) =
         *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xe48) + *(float *)(param_1 + 0xec0);
    if (*(char *)(param_1 + 0x10a8) == '\0') {
      *(float *)(param_1 + 0xec8) =
           (*(float*)ext::DAT_180b6ac38) * 2.0f * *(float *)(param_1 + 0x1080) + *(float *)(param_1 + 0xec8);
    }
  }
  if ((12.0f <= fVar4) && (*(char *)(param_1 + 0xe37) == '\0')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x17, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0xe37) = 1;
  }
LAB_180248b6c:
  fVar4 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.1134464f)));
  fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar4 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar4;
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c2180[]; void FUN_180169d20(); void FUN_1801bd480(); void FUN_18023f370(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802493b0
extern "C" void FUN_1802493b0(s64 *param_1)
{
  short sVar1;
  u8 xo_AL;
  s64 lVar2;
  float fVar3;
  float fVar4;
  d2cVec local_28 [2];
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(local_28), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
  fVar3 = (float)(sqrtf(local_28[0].z * local_28[0].z + local_28[0].x * local_28[0].x));
  if (*(char *)((s64)param_1 + 0xe36) != '\0') {
    if ((*(char *)((s64)param_1 + 0x12b9) == '\x04') && (*(u8 *)(param_1 + 599) < 2)) {
      lVar2 = (s64)(((u64(*)(s64, s64, float))ext::FUN_180169d20)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(param_1[0x15]), (float)(60.0f)));
      if (lVar2 != 0) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x1e01;
        return;
      }
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    if ((((*(char *)((s64)param_1 + 0x12b9) == '\x01') && (*(char *)((s64)param_1 + 0x14b5) == '\0')) && (fVar4 = *(float *)((s64)param_1 + 0x12ac) - *(float *)(param_1 + 0x210) * F6RStep(),*(float *)((s64)param_1 + 0x12ac) = fVar4, fVar4 <= 0.0f)) && ((*(char *)((s64)param_1 + 0xe34) != '\x01' || (*(char *)((s64)param_1 + 0xe35) != '\x1d')))) {
#else
    if ((((*(char *)((s64)param_1 + 0x12b9) == '\x01') && (*(char *)((s64)param_1 + 0x14b5) == '\0')) && (fVar4 = *(float *)((s64)param_1 + 0x12ac) - *(float *)(param_1 + 0x210),*(float *)((s64)param_1 + 0x12ac) = fVar4, fVar4 <= 0.0f)) && ((*(char *)((s64)param_1 + 0xe34) != '\x01' || (*(char *)((s64)param_1 + 0xe35) != '\x1d')))) {
#endif
      *(u32 *)((s64)param_1 + 0xe34) = 0x1d01;
      return;
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    { short f6n = (short)F6RN30(); sVar1 = (short)(*(short *)((s64)param_1 + 0xe3c));
      *(short *)((s64)param_1 + 0xe3c) = (short)(sVar1 - f6n);
      if (sVar1 == 0 && f6n != 0) {
#else
    sVar1 = (short)(*(short *)((s64)param_1 + 0xe3c));
    *(short *)((s64)param_1 + 0xe3c) = sVar1 + -1;
    if (sVar1 == 0) {
#endif
      if (*(u8 *)((s64)param_1 + 0x10a3) < 2) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x901;
      }
      else {
        *(u32 *)((s64)param_1 + 0xe34) = 0x301;
      }
      if ((*(float *)(param_1 + 0x255) <= 0.0f) && (fVar3 < 90.0f)) {
        *(u32 *)((s64)param_1 + 0xe34) = 0xc01;
      }
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    }
    { short f6n = (short)F6RN30();
      *(short *)(param_1 + 0x1c8) = (short)param_1[0x1c8] - f6n;
      if (*(u8 *)((s64)param_1 + 0x10a3) < 2) {
        *(short *)(param_1 + 0x1c8) = (short)param_1[0x1c8] - f6n;
      }
    }
#else
    *(short *)(param_1 + 0x1c8) = (short)param_1[0x1c8] + -1;
    if (*(u8 *)((s64)param_1 + 0x10a3) < 2) {
      *(short *)(param_1 + 0x1c8) = (short)param_1[0x1c8] + -1;
    }
#endif
    if ((short)param_1[0x1c8] < 1) {
      if (*(char *)((s64)param_1 + 0x10a2) != '\0') {
        if (((*(u8*)ext::DAT_1809c2180) == '\0') && (*(u8 *)((s64)param_1 + 0x10a3) < 2)) {
          ((u64(*)(s64))ext::FUN_18023f370)((s64)((s64)param_1));
        }
        else {
          xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
          *(u16 *)(param_1 + 0x1c8) = (xo_AL & 0x1f) + 0x1e;
        }
      }
      if (fVar3 < 50.0f) {
        if (*(short *)((s64)param_1 + 0xe3e) == 0) {
          *(u32 *)((s64)param_1 + 0xe34) = 0x401;
        }
        else if (1 < *(u8 *)((s64)param_1 + 0x10a3)) {
          *(u32 *)((s64)param_1 + 0xe34) = 0x701;
        }
        *(u16 *)((s64)param_1 + 0xe3e) = 1;
      }
    }
    if (0x1e0 < *(short *)((s64)param_1 + 0x12b6)) {
      *(u32 *)((s64)param_1 + 0xe34) = 0xa01;
    }
    (**(code **)(*param_1 + 0x228))(param_1);
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_1809c2180[]; void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_18023f370(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180249760
extern "C" void FUN_180249760(s64 *param_1)
{
  u8 xo_AL;
  u32 uVar1;
  u32 xo_EAX;
  s64 lVar2;
  float fVar3;
  d2cVec local_38 [3];
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(local_38), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
  fVar3 = (float)(sqrtf(local_38[0].z * local_38[0].z + local_38[0].x * local_38[0].x));
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    return;
  }
  if (*(short *)((s64)param_1 + 0xe3c) != 0) goto LAB_1802498ad;
  *(u32 *)((s64)param_1 + 0xe34) = 0xb01;
  if (0.0f < *(float *)(param_1 + 0x255)) {
LAB_180249829:
    if ((fVar3 < 50.0f) && (uVar1 = ((u32(*)())ext::FUN_1801bd6d0)(), (uVar1 & 1) != 0)) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x701;
    }
  }
  else if (fVar3 < 50.0f) {
    if ((((*(u8*)ext::DAT_1809c2180) == '\0') && (*(u8 *)((s64)param_1 + 0x10a3) < 2)) && (*(char *)((s64)param_1 + 0x10a2) != '\0')) {
      ((u64(*)(s64))ext::FUN_18023f370)((s64)((s64)param_1));
    }
    else {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      *(u16 *)((s64)param_1 + 0xe3c) = (xo_AL & 0x1f) + 10;
    }
    goto LAB_180249829;
  }
  if (*(char *)((s64)param_1 + 0x10a2) != '\0') {
    if (((*(u8*)ext::DAT_1809c2180) == '\0') && (*(u8 *)((s64)param_1 + 0x10a3) < 2)) {
      ((u64(*)(s64))ext::FUN_18023f370)((s64)((s64)param_1));
    }
    else {
      xo_EAX = (u32)(((u64(*)())ext::FUN_1801bd480)());
      *(float *)(param_1 + 0x255) = (float)((xo_EAX & 0xf) + 10);
    }
  }
  if (90.0f <= fVar3) {
    if (*(u8 *)((s64)param_1 + 0x10a3) < 2) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x901;
    }
    else {
      *(u32 *)((s64)param_1 + 0xe34) = 0xb01;
    }
  }
LAB_1802498ad:
  (**(code **)(*param_1 + 0x228))(param_1);
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_180239420(); void FUN_1802da410(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180249960
extern "C" void FUN_180249960(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  float fVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar1[*puVar1]);
    fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x78 + (s64)puVar1) + (s64)puVar1), (u64)(*(s64 *)((u64)uVar2 + 0xa0 + (s64)puVar1) + (s64)puVar1), 4, (float)(fVar3 * 0.3f + 1.0f), (float)(10.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe48) = 0xc0a00000;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL == '\0') {
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(*(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xe48)));
    *(float *)(param_1 + 0xe48) =
         *(float *)(param_1 + 0x1080) * 0.099999994f + *(float *)(param_1 + 0xe48);
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 0x301;
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if (((uVar2 & 3) == 0) && (*(u8 *)(param_1 + 0x12b8) < 2)) {
      *(u32 *)(param_1 + 0xe34) = 0x40201;
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac38[]; void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180249a90
extern "C" void FUN_180249a90(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  char xo_AL_00;
  u32 uVar2;
  u64 xo_RAX;
  u64 xo_RAX_00;
  float fVar3;
  *(u8 *)(param_1 + 0x1137) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if ((uVar2 & 7) == 0) {
      fVar3 = (float)(1.4f);
    }
    else {
      fVar3 = (float)(1.0f);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xa8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0xd8 + (s64)puVar1) + (s64)puVar1), 4, (float)(fVar3), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = 300;
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 3) == 0) {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), (u16)((xo_AL & 3) + 0x32), (s64)(param_1), 0, 0);
    }
    if (*(char *)(param_1 + 0x10a8) == '\0') {
      fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar3 = (float)((fVar3 + 2.0f) * (*(float*)ext::DAT_180b6ac38));
    }
    else {
      fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar3 = (float)((fVar3 + 2.0f) * (*(float*)ext::DAT_180b6ac38));
      fVar3 = (float)(fVar3 + fVar3);
    }
    *(float *)(param_1 + 0xe48) = fVar3;
    xo_RAX_00 = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX_00 & 1) != 0) {
      *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * -1.0f;
    }
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_180249cff;
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    if (*(char *)(param_1 + 0x10a8) == '\0') {
      if (0.0f < *(float *)(param_1 + 0xe48) || *(float *)(param_1 + 0xe48) == 0.0f) {
        fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
        fVar3 = (float)((fVar3 + 2.0f) * (*(float*)ext::DAT_180b6ac38));
      }
      else {
        fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
        fVar3 = (float)((fVar3 + 2.0f) * (*(float*)ext::DAT_180b6ac38) * -1.0f);
      }
    }
    else if (0.0f < *(float *)(param_1 + 0xe48) || *(float *)(param_1 + 0xe48) == 0.0f) {
      fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar3 = (float)((fVar3 + 2.0f) * (*(float*)ext::DAT_180b6ac38));
      fVar3 = (float)(fVar3 + fVar3);
    }
    else {
      fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar3 = (float)((fVar3 + 2.0f) * (*(float*)ext::DAT_180b6ac38) * -2.0f);
    }
    *(float *)(param_1 + 0xe48) = fVar3;
    if (*(char *)(param_1 + 0x10a8) == '\0') {
      *(float *)(param_1 + 0xe48) = fVar3 * -1.0f;
    }
  }
  if ((int)*(float *)(param_1 + 0xf48) == 0xd) {
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, (s64)(param_1), 0, 0);
  }
  if ((4.0f <= *(float *)(param_1 + 0xf48)) && (*(float *)(param_1 + 0xf48) <= 13.0f)) {
    *(float *)(param_1 + 0xec0) =
         *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xe48) + *(float *)(param_1 + 0xec0);
    *(float *)(param_1 + 0xec8) =
         (*(float*)ext::DAT_180b6ac38) * 2.0f * *(float *)(param_1 + 0x1080) + *(float *)(param_1 + 0xec8);
  }
LAB_180249cff:
  fVar3 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x1070), (float)(*(float *)(param_1 + 0x1080) * 0.1134464f)));
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar3;
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18024a340
extern "C" void FUN_18024a340(s64 param_1)
{
  char *pcVar1;
  u32 *puVar2;
  u8 uVar3;
  char xo_AL;
  u32 uVar4;
  float fVar5;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar4 = (u32)(puVar2[*puVar2]);
    fVar5 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar4 + 0x2f8 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar4 + 0x300 + (s64)puVar2) + (s64)puVar2), 8, (float)(fVar5 * 0.3f + 1.0f), (float)(10.0f), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    *(u32 *)(param_1 + 0xe48) = 0xc0a00000;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c8), 0);
    pcVar1 = (char *)((char *)(param_1 + 0x14a9));
    *pcVar1 = *pcVar1 + -1;
    uVar3 = (u8)(*(u8 *)(param_1 + 0x14a9));
    if (*pcVar1 < '\0') {
      uVar3 = (u8)(0);
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x14a9) = uVar3;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x301;
    uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar4 & 3) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x20201;
    }
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffbf;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c8), 1);
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}
