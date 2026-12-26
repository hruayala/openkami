#include "auto/d2auto.h"
#include "game/F6Hand.h"
#include "openkami/Cheats.h"
// Readable source of main.dll functions without a class, 1805f0000_180600000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806707f8[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b2bc[]; void FUN_180166ef0(); void FUN_180166f40(); void FUN_1801bd590(); void FUN_18020c9d0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1804ba080(); void FUN_1805f4860(); void FUN_1805f50e0(); }
// FUNCTION: MAIN 0x1805f08e0
extern "C" void FUN_1805f08e0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  s64 lVar3;
  d2cVec *pcVar4;
  char *pcVar6;
  float fVar7;
  float fVar8;
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_88_b.w);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_88_b.w + 16);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_88_b.w + 32);
  d2cVec *const local_58 = (d2cVec *)((u8 *)d2fr_88_b.w + 48);
  u64 uVar5;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  uVar5 = (u64)(0);
  *(u8 *)(param_1 + 0x5054) = 1;
  *(u8 *)(param_1 + 0x5056) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xf0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1e8 + (s64)puVar1) + (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x4fa8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if ((int)*(float *)(param_1 + 0x4fa8) < 0x19) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.27052602f * *(float *)(param_1 + 0xf54)));
  }
  if ((int)*(float *)(param_1 + 0x4fa8) - 0x33U < 0x1d) {
    *(u32 *)(param_1 + 0xf54) = 0x3e6147ae;
    *(u8 *)(param_1 + 0x5054) = 0;
  }
  if ((int)*(float *)(param_1 + 0x4fa8) < 0x4b) {
    if ((((*(u32*)ext::DAT_180b6b2bc) >> 0x15 & 1) == 0) || F6H_EVERY(3, ((u8)(*(u8*)ext::DAT_180b6ac20) & 3) == 0)) {   // F6: every 4 30 Hz frames
      *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
    }
    if ((u32)*(u8 *)(param_1 + 0xe37) == (*(u8 *)(param_1 + 0xe37) / 6) * 6) {
      fVar7 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      fVar8 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(fVar8 * 0.1f + 1.0f), (float)(0.0f), (float)(fVar7 * 0.1f + 40.0f), (float)(1.0f));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)(&local_78), (u64)((u8 *)(param_1 + 0x50)), (u64)(&local_78));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_88), (u64)(*(d2cVec **)(lVar3 + 0xa8)));
      local_88.y = local_88.y + 600.0f;
      fVar7 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      local_88.x = local_88.x + fVar7 * 250.0f;
      fVar7 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      local_88.z = local_88.z + fVar7 * 250.0f;
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_78), (u64)(local_58), (float)(47.0f)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670da8))((u64)(&local_88), (u64)(pcVar4));
      if (((u64)(u32)(int)*(float *)(param_1 + 0x4fa8) / 6 & 3) != 0) {
        fVar7 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
        local_88.x = local_88.x + fVar7 * 100.0f;
        fVar7 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
        local_88.y = local_88.y + fVar7 * 100.0f;
      }
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_68), (float)(0.0f), (float)(-0.55f), (float)(0.0f), (float)(1.0f));
      pcVar6 = (char *)((char *)(param_1 + 0x13a0));
      do {
        if (*pcVar6 == '\0') {
          pcVar6 = (char *)((char *)(param_1 + 0x13a0) + uVar5 * 0xc0);
          pcVar6[0x50] = '\x04';
          pcVar6[0x51] = '\0';
          pcVar6[0x52] = '\0';
          pcVar6[0x53] = '\0';
          pcVar6[0] = '\x01';
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          pcVar6[8] = '\0';
          pcVar6[9] = -0x80;
          pcVar6[10] = '\t';
          pcVar6[0xb] = 'D';
          pcVar6[0xc] = '\0';
          pcVar6[0xd] = '\0';
          pcVar6[0xe] = '\0';
          pcVar6[0xf] = '\0';
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(pcVar6 + 0x10)), (u64)(&local_88));
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(pcVar6 + 0x20)), (u64)(&local_78));
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(pcVar6 + 0x30)), (u64)(&local_68));
          pcVar6[0x40] = -0x5c;
          pcVar6[0x41] = 'p';
          pcVar6[0x42] = '}';
          pcVar6[0x43] = '?';
          pcVar6[4] = '\0';
          ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(pcVar6 + 0x58), 0);
          ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar6 + 0x58)), 0x7fffffff);
          ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar6 + 0x58)), 0xfffdffff);
          ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar6 + 0x58)), 0xfffeffff);
          *(u32 *)(*(s64 *)(pcVar6 + 0x48) + 0xb8) = 0;
          *(u32 *)(*(s64 *)(pcVar6 + 0x48) + 0xb4) = 0;
          *(u32 *)(*(s64 *)(pcVar6 + 0x48) + 0xb0) = 0;
          if (*(s64 *)(pcVar6 + 0x48) != 0) {
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(pcVar6 + 0x48) + 0xa8)), (u64)((d2cVec *)(pcVar6 + 0x10)));
            ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(pcVar6 + 0x48)));
          }
          break;
        }
        uVar2 = (u32)((int)uVar5 + 1);
        uVar5 = (u64)((u64)uVar2);
        pcVar6 = (char *)(pcVar6 + 0xc0);
      } while (uVar2 < 0x50);
    }
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64))ext::FUN_1805f50e0)((s64)(param_1));
  }
  if (0x32 < (int)*(float *)(param_1 + 0x4fa8)) {
    ((u64(*)(s64, int, float))ext::FUN_1805f4860)((s64)(param_1), 0xf, 0.03999999910593033f);
    *(u8 *)(param_1 + 0x5054) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1806707f8[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b2bc[]; void FUN_180166ef0(); void FUN_180166f40(); void FUN_1801bd590(); void FUN_18020c9d0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1804ba080(); void FUN_1805f4860(); void FUN_1805f50e0(); }
// FUNCTION: MAIN 0x1805f1750
extern "C" float FUN_1805f1750(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  s64 lVar3;
  d2cVec *pcVar4;
  char *pcVar6;
  float xo_XMM0_Da;
  float fVar7;
  float fVar8;
  float xo_XMM0_Da_00;
  d2cVec local_78;
  d2cVec local_68;
  d2cVec local_58;
  d2cVec local_48 [4];
  u64 uVar5;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  uVar5 = (u64)(0);
  *(u8 *)(param_1 + 0x5054) = 1;
  *(u8 *)(param_1 + 0x5056) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    xo_XMM0_Da = (float)(((float(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1b8 + (s64)puVar1) + (s64)puVar1), 0xf, (float)(1.0f), (float)(0.0f), 0));
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x4fa8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xo_XMM0_Da);
  }
  if ((int)*(float *)(param_1 + 0x4fa8) < 0x19) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.27052602f * *(float *)(param_1 + 0xf54)));
  }
  if ((int)*(float *)(param_1 + 0x4fa8) - 0x33U < 9) {
    *(u32 *)(param_1 + 0xf54) = 0x3dcccccd;
    *(u8 *)(param_1 + 0x5054) = 0;
  }
  if ((int)*(float *)(param_1 + 0x4fa8) < 0x3b) {
    if ((((*(u32*)ext::DAT_180b6b2bc) >> 0x15 & 1) == 0) || F6H_EVERY(3, ((u8)(*(u8*)ext::DAT_180b6ac20) & 3) == 0)) {   // F6: every 4 30 Hz frames
      *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
    }
    if ((u32)*(u8 *)(param_1 + 0xe37) == (*(u8 *)(param_1 + 0xe37) / 6) * 6) {
      fVar7 = (float)(((float(*)())ext::FUN_1801bd590)());
      fVar8 = (float)(((float(*)())ext::FUN_1801bd590)());
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_68), (float)(fVar8 * 0.1f + 10.0f), (float)(0.0f), (float)(fVar7 * 0.1f + 40.0f), (float)(1.0f));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)(&local_68), (u64)((u8 *)(param_1 + 0x50)), (u64)(&local_68));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_78), (u64)(*(d2cVec **)(lVar3 + 0xa8)));
      local_78.y = local_78.y + 650.0f;
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_68), (u64)(local_48), (float)(42.0f)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670da8))((u64)(&local_78), (u64)(pcVar4));
      if (((u64)(u32)(int)*(float *)(param_1 + 0x4fa8) / 6 & 3) != 0) {
        fVar7 = (float)(((float(*)())ext::FUN_1801bd590)());
        local_78.x = local_78.x + fVar7 * 100.0f;
        fVar7 = (float)(((float(*)())ext::FUN_1801bd590)());
        local_78.y = local_78.y + fVar7 * 100.0f;
      }
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.0f), (float)(-0.55f), (float)(0.0f), (float)(1.0f));
      pcVar6 = (char *)((char *)(param_1 + 0x13a0));
      do {
        if (*pcVar6 == '\0') {
          pcVar6 = (char *)((char *)(param_1 + 0x13a0) + uVar5 * 0xc0);
          pcVar6[0x50] = '\x04';
          pcVar6[0x51] = '\0';
          pcVar6[0x52] = '\0';
          pcVar6[0x53] = '\0';
          pcVar6[0] = '\x01';
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          pcVar6[8] = '\0';
          pcVar6[9] = -0x80;
          pcVar6[10] = '\t';
          pcVar6[0xb] = 'D';
          pcVar6[0xc] = '\0';
          pcVar6[0xd] = '\0';
          pcVar6[0xe] = '\0';
          pcVar6[0xf] = '\0';
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(pcVar6 + 0x10)), (u64)(&local_78));
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(pcVar6 + 0x20)), (u64)(&local_68));
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(pcVar6 + 0x30)), (u64)(&local_58));
          pcVar6[0x40] = -0x5c;
          pcVar6[0x41] = 'p';
          pcVar6[0x42] = '}';
          pcVar6[0x43] = '?';
          pcVar6[4] = '\0';
          ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(pcVar6 + 0x58), 0);
          ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar6 + 0x58)), 0x7fffffff);
          ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar6 + 0x58)), 0xfffdffff);
          ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar6 + 0x58)), 0xfffeffff);
          *(u32 *)(*(s64 *)(pcVar6 + 0x48) + 0xb8) = 0;
          *(u32 *)(*(s64 *)(pcVar6 + 0x48) + 0xb4) = 0;
          *(u32 *)(*(s64 *)(pcVar6 + 0x48) + 0xb0) = 0;
          if (*(s64 *)(pcVar6 + 0x48) != 0) {
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(pcVar6 + 0x48) + 0xa8)), (u64)((d2cVec *)(pcVar6 + 0x10)));
            ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(pcVar6 + 0x48)));
          }
          break;
        }
        uVar2 = (u32)((int)uVar5 + 1);
        uVar5 = (u64)((u64)uVar2);
        pcVar6 = (char *)(pcVar6 + 0xc0);
      } while (uVar2 < 0x50);
    }
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x5034) = 0x40a00000;
    ((u64(*)(s64))ext::FUN_1805f50e0)((s64)(param_1));
  }
  fVar7 = (float)(*(float *)(param_1 + 0xf48));
  if ((float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 40.0f < fVar7) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64, int, float))ext::FUN_1805f4860)((s64)(param_1), 0xf, (float)(0.04f)));
    *(u8 *)(param_1 + 0x5054) = 0;
    fVar7 = (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar7);
}

namespace ext { extern u8 DAT_180670660[]; void FUN_180239420(); void FUN_1804ba080(); void FUN_1805f50e0(); void FUN_1805f5600(); }
// FUNCTION: MAIN 0x1805f1b70
extern "C" void FUN_1805f1b70(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x160 + (s64)puVar1) +
                  (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x4fa8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64, u64, float))ext::FUN_1805f5600)((s64)(param_1), (u64)((u8 *)(param_1 + 0x4fc0)), (float)(*(float *)(param_1 + 0x4fd0)));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((u8 *)(param_1 + 0x4fc0)), (u64)(*(u8 **)(param_1 + 0xa8))));
  if ((fVar2 < 250.0f) || (900 < (int)*(float *)(param_1 + 0x4fa8))) {
    ((u64(*)(s64))ext::FUN_1805f50e0)((s64)(param_1));
  }
  return;
}

namespace ext { void FUN_180239420(); void FUN_1804ba080(); void FUN_1805f50e0(); }
// FUNCTION: MAIN 0x1805f1c50
extern "C" void FUN_1805f1c50(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x58 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x158 + (s64)puVar1) +
                  (s64)puVar1), 0xf, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x4fa8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u8 *)(param_1 + 0x4ffc) = 0;
    ((u64(*)(s64))ext::FUN_1805f50e0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_180239420(); void FUN_1804ba080(); void FUN_1805f4860(); void FUN_1805f50e0(); }
// FUNCTION: MAIN 0x1805f1d00
extern "C" float FUN_1805f1d00(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x50 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x150 + (s64)puVar1) + (s64)puVar1), 0xf, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x4fa8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u8 *)(param_1 + 0x4ffc) = 1;
    ((u64(*)(s64))ext::FUN_1805f50e0)((s64)(param_1));
  }
  if ((float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 45.0f < *(float *)(param_1 + 0xf48)) {
    xo_XMM0_Da = (float)(((float(*)(s64, int, float))ext::FUN_1805f4860)((s64)(param_1), 0xf, (float)(0.04f)));
    return (float)(xo_XMM0_Da);
  }
  return (float)(*(float *)(param_1 + 0xf48));
}

// FUNCTION: MAIN 0x1805f4c90
extern "C" void FUN_1805f4c90(s64 param_1, char param_2)
{
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       ((((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
         (*(char *)(param_1 + 0xe35) == '\x04')) ||
        ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\x05')))))))) &&
     (*(int *)(param_1 + 0x5080) < 1)) {
    *(u32 *)(param_1 + 0x5080) = 0x2ee;
    *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 0xe01;
  }
  return;
}

// FUNCTION: MAIN 0x1805f4ed0
extern "C" float FUN_1805f4ed0(s64 param_1, char param_2)
{
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       ((((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
         (*(char *)(param_1 + 0xe35) == '\x04')) ||
        ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\x05')))))))) &&
     (xin_XMM0_Da = 0.0f, *(float *)(param_1 + 0x5070) <= 0.0f)) {
    *(u32 *)(param_1 + 0x5070) = 0x44160000;
    *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 0xa01;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180671370[]; void FUN_1802dbac0(); void FUN_1805cc090(); }
// FUNCTION: MAIN 0x1805f4f50
extern "C" void FUN_1805f4f50(s64 param_1, char param_2)
{
  s64 lVar1;
  u64 uVar2;
  float local_res10 [6];
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      ((((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
        (*(char *)(param_1 + 0xe35) == '\x04')) ||
       ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\x05')))))))) {
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    uVar2 = (u64)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(*(u8 **)(lVar1 + 0xa8))));
    ((u32(*)(u64, float *))ext::FUN_1805cc090)((u64)(uVar2), (float *)(local_res10));
    if (local_res10[0] <= 160.0f) {
      *(u32 *)(param_1 + 0xe34) = 0x801;
      *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1805f5200
extern "C" void FUN_1805f5200(s64 param_1, u8 *param_2, float param_3_f, char param_4)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if ((param_4 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      ((((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
        (*(char *)(param_1 + 0xe35) == '\x04')) ||
       ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\x05')))))))) {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x05')) {
      *(u32 *)(param_1 + 0xe34) = 0x501;
      *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
    }
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x4fc0)), (u64)(pcVar1));
    *(float *)(param_1 + 0x4fd0) = param_3_f;
  }
  return;
}

// FUNCTION: MAIN 0x1805f52c0
extern "C" void FUN_1805f52c0(s64 param_1, char param_2)
{
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      ((((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
        (*(char *)(param_1 + 0xe35) == '\x04')) ||
       ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\x05')))))))) {
    *(u32 *)(param_1 + 0x4fa0) = 0;
    *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  return;
}

// FUNCTION: MAIN 0x1805f5330
extern "C" void FUN_1805f5330(s64 param_1, char param_2)
{
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       ((((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
         (*(char *)(param_1 + 0xe35) == '\x04')) ||
        ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\x05')))))))) &&
     (*(int *)(param_1 + 0x5090) == 0)) {
    *(u32 *)(param_1 + 0xe34) = 0x301;
    *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
  }
  return;
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1805f53a0
extern "C" float FUN_1805f53a0(s64 param_1, char param_2)
{
  float xin_XMM0_Da;
  float fVar1;
  xin_XMM0_Da = (float)(0);
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      ((((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
        (*(char *)(param_1 + 0xe35) == '\x04')) ||
       ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\x05')))))))) {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\0')) {
      fVar1 = (float)(((float(*)())ext::FUN_1801bd580)());
      xin_XMM0_Da = (float)(fVar1 * 2.99f);
      *(int *)(param_1 + 0x4ff8) = (int)xin_XMM0_Da;
    }
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1805f54b0
extern "C" void FUN_1805f54b0(s64 param_1, u8 *param_2, float param_3_f, char param_4)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if ((param_4 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      ((((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
        (*(char *)(param_1 + 0xe35) == '\x04')) ||
       ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\x05')))))))) {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x06')) {
      *(u32 *)(param_1 + 0xe34) = 0x601;
      *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
    }
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x4fc0)), (u64)(pcVar1));
    *(float *)(param_1 + 0x4fd0) = param_3_f;
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1805f5600
extern "C" void FUN_1805f5600(s64 param_1, u8 *param_2, float param_3)
{
  float fVar1;
  d2cVec local_28 [2];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_28), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar1 = (float)(atan2f(local_28[0].x,local_28[0].z));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar1 - *(float *)(param_1 + 0xb4))));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar1 * param_3 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar1;
  return;
}

namespace ext { extern u8 DAT_1806bcf58[]; void FUN_18020e580(); void FUN_18035a780(); }
namespace d2eh { struct B_1805f6480 { ~B_1805f6480() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805f6480 : B_1805f6480 { ~D_1805f6480(); }; }
// FUNCTION: MAIN 0x1805f6480
d2eh::D_1805f6480::~D_1805f6480()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bcf58);
  if ((s64 *)param_1[0x20e] != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1[0x20e]));
  }
  param_1[0x20e] = 0;
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807cdc52[]; extern u8 DAT_180b743a0[]; void FUN_180166ef0(); void FUN_180167110(); void FUN_1801993f0(); }
// FUNCTION: MAIN 0x1805f6b00
extern "C" void FUN_1805f6b00()
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  u16 *puVar4;
  s64 lVar5;
  lVar1 = (s64)(0);
  puVar4 = (u16 *)(((u8 *)ext::DAT_1807cdc52));
  lVar5 = (s64)(6);
  lVar2 = (s64)(6);
  lVar3 = (s64)(lVar1);
  do {
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)((*(u64*)ext::DAT_180b743a0) + 0x20 + lVar3)), 0x32, (u32)(*(u32 *)(puVar4 + 3)), (u16)(puVar4[-1]), (u16)(*puVar4), (u16)(puVar4[1]), 0, 0);
    lVar3 = (s64)(lVar3 + 0x68);
    puVar4 = (u16 *)(puVar4 + 6);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\0');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 1, '\0');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 2, '\0');
  do {
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((*(u64*)ext::DAT_180b743a0) + 0x20 + lVar1), 0xfdffffff);
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((*(u64*)ext::DAT_180b743a0) + 0x20 + lVar1), 0x7fffffff);
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((*(u64*)ext::DAT_180b743a0) + 0x20 + lVar1), 0xfffdffff);
    lVar1 = (s64)(lVar1 + 0x68);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f3640(); void FUN_1803f48d0(); }
// FUNCTION: MAIN 0x1805f6d50
extern "C" void FUN_1805f6d50()
{
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f3640)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1004, 0, 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a9c18[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1803f9fc0(); void FUN_180439410(); }
// FUNCTION: MAIN 0x1805f7860
extern "C" void FUN_1805f7860(u32 param_1)
{
  D2Buf<40> d2fr_28_b;
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u8 *pcVar4;
  u64 uVar5;
  s64 lVar6;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  lVar6 = (s64)((u64)(param_1 >> 0x10) * 0x20 + (*(u64*)ext::DAT_180b205c0));
  uVar5 = (u64)((u64)((param_1 & 0xffff) >> 5));
  do {
    uVar2 = (u32)(*(u32 *)(lVar6 + 0x35c + uVar5 * 4));
    puVar1 = (u32 *)((u32 *)(lVar6 + 0x35c + uVar5 * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)(param_1 & 0xffff) & 0x1f) | uVar2, uVar2));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  lVar6 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_28), (u64)(*(u8 **)(lVar6 + 0xa8)));
  pcVar4 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.0f), (float)(0.0f), (float)(-300.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar6 + 0xa8)), (u64)(pcVar4));
  ((u64(*)(u64 *))ext::FUN_180439410)((u64 *)((u64 *)(*(u8 **)ext::DAT_1807a9c18)));
  ((u64(*)(s64))ext::FUN_1803f9fc0)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xe10));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar6 + 0xa8)), (u64)(local_28));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802df660(); void FUN_1804561d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x1805f8190
extern "C" void FUN_1805f8190(u8 *param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, (char)(*param_1), 0));
  if (lVar1 != 0) {
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xfffffffd;
    *(u32 *)(lVar1 + 0xd2c) = 0;
    do {
      *(float *)(lVar1 + 0xd2c) = *(float *)(lVar1 + 0xd2c) + 0.34f;
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    } while (*(float *)(lVar1 + 0xd2c) <= 1.0f && *(float *)(lVar1 + 0xd2c) != 1.0f);
    *(u32 *)(lVar1 + 0xd2c) = 0x3f800000;
  }
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f04[]; extern u8 DAT_180b743a0[]; void FUN_1802dbac0(); void FUN_1803e2a90(); void FUN_1803f1830(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f5b00(); void FUN_1803f9fc0(); void FUN_180403b50(); void FUN_18048c720(); void FUN_1805f77f0(); }
// FUNCTION: MAIN 0x1805f97a0
extern "C" void FUN_1805f97a0()
{
  s64 *plVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-2.0f), (float)(19.55f), (float)(285.0f), 3.049999952316284f);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805f77f0)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xba);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if ((*(u8*)ext::DAT_180b65f04) != '\0') {
    ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
    ((u64(*)(s64))ext::FUN_1803f9fc0)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xe10));
    ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 1);
    *(u32 *)((*(u64*)ext::DAT_180b743a0) + 0x1c) = 1;
    ((u64(*)(u32 *, u8, u8, int, u32, u32, short))ext::FUN_1803e2a90)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809ced58)), 0, 8, 0, 0x80ffffff, 0xffffff, 0x1e);
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  ((u64(*)(s64, u32, char, u64))ext::FUN_1803f1830)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0xb, '\0', 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805f77f0)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xbc);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805f77f0)();
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; void FUN_1801680d0(); void FUN_18017c270(); }
// FUNCTION: MAIN 0x1805fa2a0
extern "C" void FUN_1805fa2a0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u8 uVar4;
  u32 uVar5;
  uVar4 = (u8)(((bool(*)(s64, u32))ext::FUN_1801680d0)((s64)(((u8 *)ext::DAT_1808909c0)), 7));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((int)(uVar4) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xb20), 0x40000000);
  }
  uVar4 = (u8)(((bool(*)(s64, u32))ext::FUN_1801680d0)((s64)(((u8 *)ext::DAT_1808909c0)), 9));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((int)(uVar4) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xb20), 0x20000000);
  }
  uVar4 = (u8)(((bool(*)(s64, u32))ext::FUN_1801680d0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xb));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((int)(uVar4) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xb20), 0x10000000);
  }
  uVar4 = (u8)(((bool(*)(s64, u32))ext::FUN_1801680d0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xe));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((int)(uVar4) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xb20), 0x8000000);
  }
  uVar4 = (u8)(((bool(*)(s64, u32))ext::FUN_1801680d0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xf));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((int)(uVar4) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xb20), 0x4000000);
  }
  uVar4 = (u8)(((bool(*)(s64, u32))ext::FUN_1801680d0)((s64)(((u8 *)ext::DAT_1808909c0)), 0x11));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((int)(uVar4) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xb20), 0x2000000);
  }
  uVar4 = (u8)(((bool(*)(s64, u32))ext::FUN_1801680d0)((s64)(((u8 *)ext::DAT_1808909c0)), 0x18));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((int)(uVar4) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xb20), 0x1000000);
  }
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 1, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 2, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 3, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 4, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 5, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 6, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 7, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 8, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 9, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 10, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xb, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xc, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xd, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xe, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xf, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x10, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x11, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x12, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x13, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x14, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x16, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x17, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x18, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x19, 2);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x1e, 2);
  if (openkami::CheatHooksOn())
    openkami::OnBrushMaskTaken();
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18043a730(); void FUN_18044a160(); void FUN_180481b20(); void FUN_180482240(); void FUN_1805fc3c0(); void FUN_1805fc500(); }
// FUNCTION: MAIN 0x1805fc0d0
extern "C" void FUN_1805fc0d0()
{
  float *pfVar1;
  s64 lVar2;
  u32 uVar3;
  s64 lVar4;
  d2cVec *this_;
  u16 uVar5;
  float fVar6;
  d2cVec local_18;
  lVar4 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar4), 0);
  this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar2 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(lVar4 + 0xa8))));
  fVar6 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(this_)));
  if (fVar6 <= 100.0f) {
    pfVar1 = (float *)((float *)(lVar2 + 0xc0));
    if (2.5f < *pfVar1 || *pfVar1 == 2.5f) {
      uVar3 = (u32)(((u32(*)(short))ext::FUN_18043a730)(0x32));
      ((u64(*)(u32))ext::FUN_180170830)(0x3f0001);
      ((u64(*)())ext::FUN_1805fc500)();
      ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xb, 0);
      ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805fc3c0)), 0, 0xffffffff, 1);
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1006, (u64)(lVar4), (u64)(lVar4));
      ((u64(*)(u64, u64, char, int))ext::FUN_1803f2e10)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)(lVar4 + 0xa8)), '\0', (int)(uVar3));
      uVar5 = (u16)(0x1007);
    }
    else {
      ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805fc3c0)), 0, 0xffffffff, 1);
      uVar5 = (u16)(0x1004);
    }
  }
  else {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805fc3c0)), 0, 0xffffffff, 1);
    uVar5 = (u16)(0x1005);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), (u64)(lVar4), (u64)(lVar4));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805fc410(); }
// FUNCTION: MAIN 0x1805fc2c0
extern "C" u8 FUN_1805fc2c0()
{
  u8 *puVar1;
  int iVar2;
  u64 xin_RAX;
  u64 xo_RAX;
  xin_RAX = (u64)(0);
  if (((-1 < (int)(*(u32*)ext::DAT_180b6b2c4)) && (xin_RAX = (*(u64*)ext::DAT_180b205c0), (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb3c) & 0x40000000) == 0)) && (xo_RAX = ((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 0, 0), puVar1 = (*(u8 **)ext::DAT_1807a8cb0), xin_RAX = xo_RAX,(char)xo_RAX != '\0')) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x80000000);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805fc410)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return (u8)((1));
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1805fc370(); }
// FUNCTION: MAIN 0x1805fc410
extern "C" void FUN_1805fc410()
{
  u64 uVar1;
  short sVar2;
  sVar2 = (short)(((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) & 0x10000000) != 0) + 0x1001);
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x20) != 0) {
    sVar2 = (short)(0x1003);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805fc370)), 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(sVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806bd130[]; void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805fc720
extern "C" u8 * FUN_1805fc720(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806bd130));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x1070)));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1809c6c18[]; extern u8 DAT_180b743e8[]; void FUN_18022f920(); void FUN_1802309d0(); }
// FUNCTION: MAIN 0x1805fcd00
extern "C" void FUN_1805fcd00()
{
  s64 *plVar1;
  int iVar2;
  s64 *plVar3;
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      plVar1 = (s64 *)((s64 *)*plVar3);
      iVar2 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
      if (iVar2 == 0x8cb) {
        ((u64(*)(s64, u8))ext::FUN_18022f920)((s64)((s64)plVar1), (u8)(*(u8 *)((*(u64*)ext::DAT_180b743e8) + 4)));
      }
      iVar2 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
      if (iVar2 == 0x8d2) {
        ((u64(*)(s64, u8))ext::FUN_1802309d0)((s64)((s64)plVar1), (u8)(*(u8 *)((*(u64*)ext::DAT_180b743e8) + 4)));
      }
      iVar2 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
      if (iVar2 == 0x8d3) {
        ((u64(*)(s64, u8))ext::FUN_1802309d0)((s64)((s64)plVar1), (u8)(*(u8 *)((*(u64*)ext::DAT_180b743e8) + 4)));
      }
      plVar3 = (s64 *)(plVar3 + 1);
    } while (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f3640(); void FUN_1803f48d0(); }
// FUNCTION: MAIN 0x1805fd220
extern "C" void FUN_1805fd220()
{
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f3640)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100e, 0, 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1805fd260
extern "C" void FUN_1805fd260()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100b, 0, 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1805fd2b0
extern "C" void FUN_1805fd2b0()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100c, 0, 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f3640(); void FUN_1803f48d0(); }
// FUNCTION: MAIN 0x1805fd300
extern "C" void FUN_1805fd300()
{
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f3640)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100d, 0, 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1805fd340
extern "C" void FUN_1805fd340()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x400) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xb5c), 0x400);
    uVar5 = (u16)(0x1009);
  }
  else {
    uVar5 = (u16)(0x100a);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b743e8[]; }
// FUNCTION: MAIN 0x1805fd3d0
extern "C" void FUN_1805fd3d0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  s64 lVar6;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) >> 0x1e & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x40) == 0)) {
    lVar5 = (s64)(0);
    lVar6 = (s64)(8);
    if (*(char *)((*(u64*)ext::DAT_180b743e8) + 4) == '\x02') {
      do {
        lVar3 = (s64)(*(s64 *)(lVar5 + 8 + (*(u64*)ext::DAT_180b743e8)));
        D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x13f8), 0x80000000);
        lVar5 = (s64)(lVar5 + 8);
        lVar6 = (s64)(lVar6 + -1);
      } while (lVar6 != 0);
    }
    else {
      do {
        lVar3 = (s64)(*(s64 *)(lVar5 + 8 + (*(u64*)ext::DAT_180b743e8)));
        D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x13f8), 0x7fffffff);
        lVar5 = (s64)(lVar5 + 8);
        lVar6 = (s64)(lVar6 + -1);
      } while (lVar6 != 0);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b743e8[]; void FUN_1801707c0(); }
// FUNCTION: MAIN 0x1805fd490
extern "C" void FUN_1805fd490()
{
  s64 lVar1;
  u32 uVar2;
  s64 lVar3;
  lVar3 = (s64)((*(u64*)ext::DAT_180b743e8));
  uVar2 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x4000000);
  if ((uVar2 != 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) >> 0x19 & 1) != 0)) {
    if (uVar2 != 0) {
      if (*(s64 *)((*(u64*)ext::DAT_180b743e8) + 0x6c8) != 0) {
        lVar1 = (s64)(*(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b743e8) + 0x6c8) + 0xa8));
        *(float *)(lVar1 + 8) = *(float *)(lVar1 + 8) + 5.6666665f;
      }
      if (*(s64 *)(lVar3 + 0x6d0) != 0) {
        lVar1 = (s64)(*(s64 *)(*(s64 *)(lVar3 + 0x6d0) + 0xa8));
        *(float *)(lVar1 + 8) = *(float *)(lVar1 + 8) - 5.6666665f;
      }
      lVar1 = (s64)(*(s64 *)(*(s64 *)(lVar3 + 0x6c8) + 0xa8));
      if (85.0f < *(float *)(lVar1 + 8) - *(float *)(lVar3 + 0x6e8)) {
        if (*(s64 *)(lVar3 + 0x6c8) != 0) {
          *(float *)(lVar1 + 8) = *(float *)(lVar3 + 0x6e8) + 85.0f;
        }
        if (*(s64 *)(lVar3 + 0x6d0) != 0) {
          *(float *)(*(s64 *)(*(s64 *)(lVar3 + 0x6d0) + 0xa8) + 8) =
               *(float *)(lVar3 + 0x6f8) - 85.0f;
        }
        ((u64(*)(u32))ext::FUN_1801707c0)(0x400005);
        lVar3 = (s64)((*(u64*)ext::DAT_180b743e8));
      }
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x2000000) != 0) {
      if (*(s64 *)(lVar3 + 0x6c8) != 0) {
        lVar1 = (s64)(*(s64 *)(*(s64 *)(lVar3 + 0x6c8) + 0xa8));
        *(float *)(lVar1 + 8) = *(float *)(lVar1 + 8) - 5.6666665f;
      }
      if (*(s64 *)(lVar3 + 0x6d0) != 0) {
        lVar1 = (s64)(*(s64 *)(*(s64 *)(lVar3 + 0x6d0) + 0xa8));
        *(float *)(lVar1 + 8) = *(float *)(lVar1 + 8) + 5.6666665f;
      }
      lVar1 = (s64)(*(s64 *)(*(s64 *)(lVar3 + 0x6c8) + 0xa8));
      if (*(float *)(lVar1 + 8) - *(float *)(lVar3 + 0x6e8) <= 0.0f) {
        if (*(s64 *)(lVar3 + 0x6c8) != 0) {
          *(float *)(lVar1 + 8) = *(float *)(lVar3 + 0x6e8);
        }
        if (*(s64 *)(lVar3 + 0x6d0) != 0) {
          *(u32 *)(*(s64 *)(*(s64 *)(lVar3 + 0x6d0) + 0xa8) + 8) =
               *(u32 *)(lVar3 + 0x6f8);
        }
        ((u64(*)(u32))ext::FUN_1801707c0)(0x400006);
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807cdfe0[]; extern u8 DAT_1807cdfe4[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d8[]; extern u8 DAT_180b6b2e0[]; extern u8 DAT_180b6b2e8[]; extern u8 DAT_180b743e8[]; void FUN_18023b790(); void FUN_1802da050(); void FUN_180403b50(); void FUN_18045ae30(); void FUN_180467bc0(); }
// FUNCTION: MAIN 0x1805fd7c0
extern "C" void FUN_1805fd7c0()
{
  D2Buf<104> d2fr_68_b;
  u64 uVar1;
  s64 lVar2;
  s64 lVar3;
  u8 *const local_68 = (u8 *)((u8 *)d2fr_68_b.w);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_68_b.w + 16);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_68_b.w + 32);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_68_b.w + 48);
  ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_68), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  lVar2 = (s64)(0);
  (*(u64*)ext::DAT_180b6b2d8) =
       ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)(0x22e, (u64)(local_58), (s64)(local_68), 0x80000000, 0, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000);
  (*(u64*)ext::DAT_180b6b2e0) =
       ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)(0x22d, (u64)(local_58), (s64)(local_68), 0x80000000, 0, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000);
  (*(u64*)ext::DAT_180b6b2e8) =
       ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)(0x216, (u64)(local_58), (s64)(local_68), 0x80000000, 0, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000);
  lVar3 = (s64)(8);
  do {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(*(float *)((s64)&(*(u64*)ext::DAT_1807cdfe0) + lVar2)), (float)(320.0f), (float)(*(float *)((s64)&(*(u64*)ext::DAT_1807cdfe4) + lVar2)), (float)(1.0f));
    uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x85c, (u64)(local_38), (s64)(local_48), 0x84, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    lVar2 = (s64)(lVar2 + 8);
    *(u64 *)(lVar2 + (*(u64*)ext::DAT_180b743e8)) = uVar1;
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x40000);
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x21, 1);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x50, 1);
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b743e8[]; void FUN_180170830(); void FUN_1801993f0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1805fcd00(); void FUN_1805fce90(); void FUN_1805fd3d0(); void FUN_1805fd490(); void FUN_1805fd640(); void FUN_1805fd7c0(); }
// FUNCTION: MAIN 0x1805fdd80
extern "C" void FUN_1805fdd80()
{
  u8 *puVar1;
  s64 lVar2;
  int iVar3;
  char cVar4;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) >> 0x1e & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) >> 0x1c & 1) != 0)) {
    ((u64(*)())ext::FUN_1805fd7c0)();
    ((u64(*)(u32))ext::FUN_180170830)(0x400001);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x40) == 0) &&
     ((char)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) < '\0')) {
    ((u64(*)(u32))ext::FUN_180170830)(0x400019);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805fce90)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
  }
  ((u64(*)())ext::FUN_1805fd490)();
  ((u64(*)())ext::FUN_1805fd3d0)();
  ((u64(*)())ext::FUN_1805fcd00)();
  ((u64(*)())ext::FUN_1805fd640)();
  lVar2 = (s64)((*(u64*)ext::DAT_180b743e8));
  *(u8 *)((*(u64*)ext::DAT_180b743e8) + 4) = 0;
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x10) != 0) {
    *(u8 *)(lVar2 + 4) = 1;
  }
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 8) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\x01');
    cVar4 = (char)('\x01');
  }
  else {
    *(u8 *)(lVar2 + 4) = 2;
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\0');
    cVar4 = (char)('\0');
  }
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 1, (char)(cVar4));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x20) != 0) {
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 1, '\0');
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671188[]; extern u8 DAT_180671190[]; }
// FUNCTION: MAIN 0x1805ff0b0
extern "C" void FUN_1805ff0b0(int param_1, s64 param_2)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(param_2 + 0x2b0));
  if (param_1 == 0) {
    *(u32 *)(param_2 + 0x2a8) = 0x26;
  }
  else if (param_1 == 1) {
    *(u32 *)(param_2 + 0x2a8) = 0x27;
  }
  else if (param_1 == 2) {
    *(u32 *)(param_2 + 0x2a8) = 0x28;
  }
  else if (param_1 == 3) {
    *(u32 *)(param_2 + 0x2a8) = 0x29;
  }
  else {
    *(u32 *)(param_2 + 0x2a8) = 0x25;
  }
  *(u64 *)(param_2 + 0x2a0) = 1;
  ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(param_2 + 0x2b0));
  return;
}

namespace ext { extern u8 DAT_1806bd368[]; void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x1805ff190
extern "C" u64 * FUN_1805ff190(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806bd368);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 5));
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(u8 *)(param_1 + 0x11) = 0;
  *(u32 *)((s64)param_1 + 0x8c) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180670248[]; void FUN_1805ff2a0(); }
// FUNCTION: MAIN 0x1805ff370
extern "C" void FUN_1805ff370(s64 *param_1, u64 param_2)
{
  code *pcVar1;
  s64 lVar2;
  u64 uVar3;
  u64 uVar4;
  u64 uVar5;
  if (param_2 <= (u64)((param_1[2] - param_1[1]) / 0xc)) {
    return;
  }
  lVar2 = (s64)((param_1[1] - *param_1) / 0xc);
  if (0x1555555555555555U - lVar2 < param_2) {
    ((u64(*)(u64))(*(void **)ext::DAT_180670248))((u64)("vector<T> too s32"));
    __debugbreak();
    return;
  }
  uVar5 = (u64)(lVar2 + param_2);
  uVar3 = (u64)((param_1[2] - *param_1) / 0xc);
  uVar4 = (u64)(0);
  if (uVar3 <= 0x1555555555555555 - (uVar3 >> 1)) {
    uVar4 = (u64)((uVar3 >> 1) + uVar3);
  }
  if (uVar5 <= uVar4) {
    uVar5 = (u64)(uVar4);
  }
  ((u64(*)(s64 *, s64))ext::FUN_1805ff2a0)((s64 *)(param_1), (s64)(uVar5));
  return;
}

namespace ext { extern u8 DAT_180b6ad40[]; extern u8 DAT_180b743fc[]; void FUN_1801b63b0(); void FUN_1804b5ad0(); void FUN_1804b6ea0(); }
// FUNCTION: MAIN 0x1805ff4c0
extern "C" void FUN_1805ff4c0(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  (*(u8*)ext::DAT_180b743fc) = 1;
  ((u64(*)(u64, u8, u8, u8))ext::FUN_1804b6ea0)(1, 0, 0, 0);
  cVar1 = (char)(*(char *)(param_1 + 0x14) + '\x01');
  *(char *)(param_1 + 0x14) = cVar1;
  (*(u8*)ext::DAT_180b6ad40) = cVar1 == '\x05' || cVar1 == '\x14';
  *(char *)(param_1 + 0x14) = cVar1;
  *(u16 *)(param_1 + 0x15) = 0;
  ((u64(*)())ext::FUN_1804b5ad0)();
  lVar2 = (s64)(param_1 + 0x28);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), 0xb1, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), 0xb2, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), 0xb3, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), 0xb4, '\0');
  return;
}

namespace ext { extern u8 DAT_1809ced58[]; void FUN_1803e2b50(); }
// FUNCTION: MAIN 0x1805fff10
extern "C" u8 FUN_1805fff10(u64 param_1)
{
  u8 bVar1;
  bVar1 = (u8)(((u8(*)(s64))ext::FUN_1803e2b50)((s64)(((u8 *)ext::DAT_1809ced58))));
  if ((bVar1 & 1) == 0) {
    return (u8)(1);
  }
  bVar1 = (u8)(((u8(*)(s64))ext::FUN_1803e2b50)((s64)(((u8 *)ext::DAT_1809ced58))));
  return (u8)(bVar1 >> 2 & 1);
}

namespace ext { extern u8 DAT_1807a9c10[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b2b0[]; void FUN_180438bd0(); void FUN_18044a000(); void FUN_18044a160(); void FUN_18044a3e0(); void FUN_18044c1c0(); void FUN_180601170(); }
// FUNCTION: MAIN 0x1805fff50
extern "C" void FUN_1805fff50(s64 param_1)
{
  if (*(char *)(param_1 + 0x15) == '\0') {
    *(u8 *)(param_1 + 0x15) = 1;
    ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x41, 0);
    ((u64(*)(s64, int))ext::FUN_18044a3e0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x226);
    ((u64(*)(s64, u32, float))ext::FUN_18044c1c0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x200, 0.0f);
    ((u64(*)(u64 *))ext::FUN_180438bd0)((u64 *)((*(u8 **)ext::DAT_1807a9c10)));
  }
  else if ((*(char *)(param_1 + 0x15) == '\x01') && (((u8)((u32)(*(u32*)ext::DAT_180b6b2b0) >> 0x1e) & 1) == 0)
          ) {
    if (((*(u32*)ext::DAT_180b6acc4) >> 6 & 1) != 0) {
      (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) | 0x40000;
      ((float(*)(s64))ext::FUN_180601170)((s64)(param_1));
      return;
    }
    (*(u8*)ext::DAT_180b6ad40) = 1;
    *(u16 *)(param_1 + 0x14) = 5;
    *(u8 *)(param_1 + 0x16) = 0;
    ((u64(*)(s64, int, u16))ext::FUN_18044a000)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x41, 0);
    ((u64(*)(s64, int, u16))ext::FUN_18044a000)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x226, 0);
    ((float(*)(s64))ext::FUN_180601170)((s64)(param_1));
    return;
  }
  ((float(*)(s64))ext::FUN_180601170)((s64)(param_1));
  return;
}
