#include "auto/d2auto.h"
#include "game/layout/pl04.h"
#include "game/F6Hand.h"
// Readable source of pl04: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1803a6120(); }
// FUNCTION: MAIN 0x1803a6020
extern "C" void FUN_1803a6020(s64 param_1)
{
  short sVar1;
  sVar1 = (short)(3);
  do {
    ((u64(*)(s64, u8))ext::FUN_1803a6120)((s64)(param_1), (u8)((char)sVar1 - 1));
    sVar1 = (short)(sVar1 + -1);
  } while (sVar1 != 0);
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169a40(); void FUN_180169fb0(); }
// FUNCTION: MAIN 0x1803a6060
extern "C" u8 FUN_1803a6060(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  u64 uVar4;
  u64 uVar5;
  u16 uVar6;
  u32 uVar7;
  uVar7 = (u32)(3);
  do {
    uVar1 = (u32)(uVar7 - 1);
    if (*(char *)((u64)(u8)uVar1 + 0x4148 + param_1) == '\x01') {
      uVar5 = (u64)((u64)(uVar1 & 0xff));
      uVar2 = (u32)(((u32(*)(u64, s64))ext::FUN_180169a40)((u64)(((u8 *)ext::DAT_1808909c0)), (s64)(param_1 + 0x10e0 + uVar5 * 0x1000)));
      *(short *)(param_1 + 0x40e0 + uVar5 * 2) = (short)uVar2;
      lVar3 = (s64)(((u64(*)(s64, int))ext::FUN_180169fb0)((s64)(((u8 *)ext::DAT_1808909c0)), 1));
      *(s64 *)(param_1 + 0x4130 + uVar5 * 8) = lVar3;
      *(u64 *)(param_1 + 0x40e8 + uVar5 * 8) = 0;
      uVar4 = (u64)(0);
      if (lVar3 != 0) {
        uVar4 = (u64)(*(u64 *)(lVar3 + 0x20));
        *(u64 *)(param_1 + 0x40e8 + uVar5 * 8) = uVar4;
      }
      *(u8 *)(uVar5 + 0x4148 + param_1) = 2;
      return (u8)((1));
    }
    uVar6 = (u16)((short)uVar7 - 1);
    uVar7 = (u32)((u32)uVar6);
  } while (uVar6 != 0);
  return (u8)((u64)(u32)(uVar1 >> 8) << 8);
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_180166ef0(); void FUN_180167000(); void FUN_1801670b0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1803a6060(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803a6830
extern "C" void FUN_1803a6830(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  s64 lVar3;
  s64 xo_RAX;
  u64 uVar4;
  u64 uVar5;
  short sVar6;
  u16 uVar7;
  u32 uVar8;
  short sVar9;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(*(d2cVec **)(lVar3 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xb0)), (u64)((d2cVec *)(lVar3 + 0xb0)));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar3), 1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  uVar8 = (u32)(3);
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe40) = 0;
    if (0.1f < *(float *)(lVar3 + 0xe48) || *(float *)(lVar3 + 0xe48) == 0.1f) {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
      *(u16 *)(param_1 + 0xe40) = 1;
    }
    else {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    }
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u8 *)(param_1 + 0xe36) = 3;
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 2, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x191, (u64)(param_1), 0, 0, 0);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x193, (u64)(param_1), 0, 0, 0);
    }
    else if (cVar1 != '\x03') goto LAB_1803a6aa7;
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 != '\0') {
      *(u8 *)(param_1 + 0xe36) = 0;
    }
    goto LAB_1803a6aa7;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  if (*(short *)(param_1 + 0xe40) == 0) {
    if (0.1f < *(float *)(lVar3 + 0xe48)) {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
      *(u16 *)(param_1 + 0xe40) = 1;
    }
  }
  else if (*(float *)(lVar3 + 0xe48) <= 0.1f && *(float *)(lVar3 + 0xe48) != 0.1f) {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe40) = 0;
  }
LAB_1803a6aa7:
  uVar4 = (u64)(((u64(*)(u64))ext::FUN_180167000)((u64)(param_1 + 0x1070)));
  if (((uVar4 >> 0x18 & 1) != 0) && (uVar5 = ((s64(*)(s64))ext::FUN_1803a6060)((s64)(param_1)), (char)uVar5 != '\0')) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)(param_1 + 0x1070), 0x20000000);
  sVar9 = (short)(0);
  do {
    sVar6 = (short)(sVar9 + 1);
    if (*(char *)((s64)(int)(uVar8 - 1) + 0x4148 + param_1) != '\x01') {
      sVar6 = (short)(sVar9);
    }
    uVar7 = (u16)((short)uVar8 - 1);
    uVar8 = (u32)((u32)uVar7);
    sVar9 = (short)(sVar6);
  } while (uVar7 != 0);
  if (sVar6 == 0) {
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(param_1 + 0x1070), 0xdfffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b2ac[]; void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1803a6b70
extern "C" void FUN_1803a6b70(s64 param_1)
{
  s64 lVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(lVar1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xb0)), (u64)((u8 *)(lVar1 + 0xb0)));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803a6bf1;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  if ((*(char *)(lVar1 + 0xe34) != '\x01') || (*(char *)(lVar1 + 0xe35) != 'K')) {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
LAB_1803a6bf1:
  if (F6H_EVERY(0xf, ((u8)(*(u8*)ext::DAT_180b6ac20) & 0xf) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d))) {   // F6: every 16 30 Hz frames
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 0x3b, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2b8[]; void FUN_18020f1d0(); }
// FUNCTION: MAIN 0x1803a6c70
extern "C" u8 FUN_1803a6c70(u64 param_1)
{
  char cVar1;
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2b8), 4)) &&
     (((*(u16*)ext::DAT_180b6b240) != 0x205 || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7e0) & 0x2000) == 0)))) {
    cVar1 = (char)(((u8(*)(s64 *))ext::FUN_18020f1d0)((s64 *)(param_1)));
    return (u8)(cVar1 != '\0');
  }
  return (u8)(1);
}
