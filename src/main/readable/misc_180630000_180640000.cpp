#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180630000_180640000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18062fb50(); void FUN_180632e90(); }
// FUNCTION: MAIN 0x180630480
extern "C" void FUN_180630480(s64 param_1)
{
  s64 lVar1;
  s64 *plVar2;
  int iVar3;
  if ((int)*(u32 *)(param_1 + 0x11a0) < 0) {
    return;
  }
  lVar1 = (s64)(0);
  if (0 < (s64)*(char *)(param_1 + 0x11a7)) {
    plVar2 = (s64 *)((s64 *)(param_1 + 0x11a8));
    do {
      if (*(char *)(*plVar2 + 0xe34) != '\x01') {
        return;
      }
      if (*(char *)(*plVar2 + 0xe35) != '\x04') {
        return;
      }
      lVar1 = (s64)(lVar1 + 1);
      plVar2 = (s64 *)(plVar2 + 1);
    } while (lVar1 < *(char *)(param_1 + 0x11a7));
  }
  if ((*(u32 *)(param_1 + 0x11a0) >> 0x1a & 1) == 0) {
    ((u64(*)(s64))ext::FUN_180632e90)((s64)(param_1));
    return;
  }
  iVar3 = (int)(0);
  *(u32 *)(param_1 + 0xe34) = 0xa01;
  if ('\0' < *(char *)(param_1 + 0x11a7)) {
    plVar2 = (s64 *)((s64 *)(param_1 + 0x11a8));
    do {
      ((u64(*)(s64))ext::FUN_18062fb50)((s64)(*plVar2));
      plVar2 = (s64 *)(plVar2 + 1);
      iVar3 = (int)(iVar3 + 1);
    } while (iVar3 < *(char *)(param_1 + 0x11a7));
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1801674c0(); void FUN_18019c730(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180630ab0
extern "C" void FUN_180630ab0(s64 param_1)
{
  char cVar1;
  s64 xo_RAX;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1120)));
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
    if ((*(u32 *)(param_1 + 0xe58) >> 0x19 & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x901;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
      return;
    }
    if ((*(u32 *)(param_1 + 0x1170) >> 0xe & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x901;
      return;
    }
    if (cVar1 != '\0') {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(2, 0x1e, 0, (u64)(*(u8 **)(xo_RAX + 0xa8)), 1.0f, 0xffffffff);
      if ((*(char *)(param_1 + 0xe34) == '\x01') && ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\a')))) {
        *(u32 *)(param_1 + 0xe34) = 0x301;
      }
    }
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1803edf40(); void FUN_18062e300(); }
// FUNCTION: MAIN 0x180630fa0
extern "C" void FUN_180630fa0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  s64 *plVar3;
  int iVar4;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  *(u32 *)(param_1 + 0xe34) = 0xb01;
  if ((*(u8 *)(param_1 + 0x11a3) & 1) != 0) {
    ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfeffffff);
  }
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11a0)), 0x19) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfdffffff);
  }
  iVar4 = (int)(0);
  if ('\0' < *(char *)(param_1 + 0x11a7)) {
    plVar3 = (s64 *)((s64 *)(param_1 + 0x11a8));
    do {
      ((u64(*)(s64))ext::FUN_18062e300)((s64)(*plVar3));
      plVar3 = (s64 *)(plVar3 + 1);
      iVar4 = (int)(iVar4 + 1);
    } while (iVar4 < *(char *)(param_1 + 0x11a7));
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_18020e210(); void FUN_1802dbac0(); void FUN_1803edf40(); void FUN_18044e3c0(); void FUN_1804b9b70(); void FUN_180630530(); void FUN_180632a00(); }
// FUNCTION: MAIN 0x1806313a0
extern "C" void FUN_1806313a0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char xo_AL;
  u32 uVar3;
  s64 lVar4;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1a4, (u64)(param_1), 0, 0, 0);
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar4 + 0xa8)), (float)(3.1415927f));
    if ((*(u8 *)(param_1 + 0x11a3) & 1) != 0) {
      ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfeffffff);
    }
    if ((*(u32 *)(param_1 + 0x11a0) >> 0x19 & 1) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfdffffff);
    }
    ((u64(*)(s64, char))ext::FUN_180632a00)((s64)(param_1), '\x01');
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2)), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x68 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    ((u64(*)(s64))ext::FUN_180630530)((s64)(param_1));
    if ((*(u32 *)(param_1 + 0x11a0) >> 0x1e & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xbfffffff);
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return;
}

namespace ext { extern u8 DAT_1807d2714[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_1803edf40(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1806312f0(); }
// FUNCTION: MAIN 0x180631560
extern "C" void FUN_180631560(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char cVar3;
  u32 uVar4;
  u64 uVar5;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if ((*(u8 *)(param_1 + 0x11a3) & 1) != 0) {
      ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfeffffff);
    }
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1a0, (u64)(param_1), 0, 0, 0);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x48 + (s64)puVar2)), 0, 5, (float)(*(float *)(((u8 *)ext::DAT_1807d2714) + (s64)*(char *)(param_1 + 0x11a6) * 0xc)), (float)(0.0f), 0);
    cVar3 = (char)(((bool(*)(u64))ext::FUN_1806312f0)((u64)(param_1)));
    if (cVar3 != '\0') {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x42c, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if ((15.0f <= *(float *)(param_1 + 0xf48)) && ((*(u32 *)(param_1 + 0x11a0) >> 0x19 & 1) != 0)) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfdffffff);
  }
  uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar5 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x401;
  }
  return;
}

namespace ext { extern u8 DAT_1807d2712[]; void FUN_180166f40(); void FUN_1803ee060(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180631b60
extern "C" void FUN_180631b60(s64 param_1)
{
  short *psVar1;
  u16 uVar2;
  u32 uVar3;
  u32 *puVar4;
  u32 uVar5;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if ((*(u8 *)(param_1 + 0x11a3) & 1) == 0) {
      ((u64(*)(s64, char))ext::FUN_1803ee060)((s64)(param_1 + 0x1070), '\0');
      D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11a0), 0x1000000);
    }
    if ((*(u32 *)(param_1 + 0x11a0) >> 0x19 & 1) == 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 1);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x20000;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) | 0x1000;
      D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11a0), 0x2000000);
    }
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 +
                          *(s64 *)((u64)puVar4[*puVar4] + 0x30 + (s64)puVar4)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    uVar2 = (u16)(*(u16 *)(((u8 *)ext::DAT_1807d2712) + (s64)*(char *)(param_1 + 0x11a6) * 0xc));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = uVar2;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
#if defined(OPENKAMI_F6) || defined(__clang__)
  if (F6RTick30()) { // F6: et30 boss mole popped-up reaction window counts 30 Hz frames
#endif
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 == 0) {
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  }
#endif
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_18020e210(); void FUN_1802dbac0(); void FUN_1803edf40(); void FUN_18044e3c0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x180631ca0
extern "C" void FUN_180631ca0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char xo_AL;
  u32 uVar3;
  s64 lVar4;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if ((*(u8 *)(param_1 + 0x11a3) & 1) != 0) {
      ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfeffffff);
    }
    if ((*(u32 *)(param_1 + 0x11a0) >> 0x19 & 1) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfdffffff);
    }
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x193, (u64)(param_1), 0, 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar4 + 0xa8)), (float)(3.1415927f));
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66380[]; void FUN_180166f40(); void FUN_18020e210(); void FUN_1803edf40(); void FUN_18044e3c0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x180631ee0
extern "C" void FUN_180631ee0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char xo_AL;
  u32 uVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if ((*(u8 *)(param_1 + 0x11a3) & 1) != 0) {
      ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfeffffff);
    }
    if ((*(u32 *)(param_1 + 0x11a0) >> 0x19 & 1) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfdffffff);
    }
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x193, (u64)(param_1), 0, 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((u8 *)&(*(u64*)ext::DAT_180b66380)), (float)(3.1415927f));
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020e210(); void FUN_1803edf40(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_180630de0(); void FUN_1806312f0(); }
// FUNCTION: MAIN 0x180632230
extern "C" void FUN_180632230(s64 param_1)
{
  short *psVar1;
  short sVar2;
  u32 uVar3;
  u32 *puVar4;
  d2cVec *pcVar5;
  float *pfVar6;
  s64 lVar7;
  char cVar8;
  u32 uVar9;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if ((*(u8 *)(param_1 + 0x11a3) & 1) != 0) {
      ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfeffffff);
    }
    if (D2Bit((u32)(*(u32 *)(param_1 + 0x11a0)), 0x19) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfdffffff);
    }
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 +
                          *(s64 *)((u64)puVar4[*puVar4] + 0x38 + (s64)puVar4)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  ((u64(*)(s64))ext::FUN_180630de0)((s64)(param_1));
  pcVar5 = (d2cVec *)(*(d2cVec **)(*(s64 *)(param_1 + 0x1238) + 0xa8));
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(pcVar5), (float)(3.1415927f));
  pfVar6 = (float *)(*(float **)(param_1 + 0xa8));
#if defined(OPENKAMI_F6) || defined(__clang__)
  { // F6: et30 boss mole underground tunnel travel at 1x real time, linear smooth at 60 FPS
    bool f6_t30 = F6RTick30();
    int n_ticks = (int)*(short *)(param_1 + 0x11a4);
    float f6_div;
    if (F6RStep() == 1.0f) {
      f6_div = (float)n_ticks;
    } else {
      int rem = f6_t30 ? (2 * n_ticks - 1) : (2 * n_ticks);
      f6_div = (float)(rem > 0 ? rem : 1);
    }
    *pfVar6 = (pcVar5->x - *pfVar6) / f6_div + *pfVar6;
    lVar7 = (s64)(*(s64 *)(param_1 + 0xa8));
    *(float *)(lVar7 + 4) = (pcVar5->y - *(float *)(lVar7 + 4)) / f6_div + *(float *)(lVar7 + 4);
    lVar7 = (s64)(*(s64 *)(param_1 + 0xa8));
    *(float *)(lVar7 + 8) = (pcVar5->z - *(float *)(lVar7 + 8)) / f6_div + *(float *)(lVar7 + 8);
    if (f6_t30) {
      psVar1 = (short *)((short *)(param_1 + 0x11a4));
      *psVar1 = *psVar1 + -1;
      if (*psVar1 == 0) {
        *(u8 *)(param_1 + 0x11e9) = *(u8 *)(param_1 + 0x11ea);
        *(u64 *)(param_1 + 0x1230) = *(u64 *)(param_1 + 0x1238);
        *(u32 *)(param_1 + 0xe34) = 0x601;
      }
      sVar2 = (short)(*(short *)(param_1 + 0xe3c));
      *(short *)(param_1 + 0xe3c) = sVar2 + -1;
      if (sVar2 == 0) {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1a1, (u64)(param_1), 0, 0, 0);
        *(u16 *)(param_1 + 0xe3c) = 0x3c;
      }
      if (((*(u8 *)(param_1 + 0x11a4) & 1) != 0) && (cVar8 = ((bool(*)(u64))ext::FUN_1806312f0)((u64)(param_1)), cVar8 != '\0')) {
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x42c, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
      }
    }
  }
#else
  *pfVar6 = (pcVar5->x - *pfVar6) / (float)(int)*(short *)(param_1 + 0x11a4) + *pfVar6;
  lVar7 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar7 + 4) =
       (pcVar5->y - *(float *)(lVar7 + 4)) / (float)(int)*(short *)(param_1 + 0x11a4) +
       *(float *)(lVar7 + 4);
  lVar7 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar7 + 8) =
       (pcVar5->z - *(float *)(lVar7 + 8)) / (float)(int)*(short *)(param_1 + 0x11a4) +
       *(float *)(lVar7 + 8);
  psVar1 = (short *)((short *)(param_1 + 0x11a4));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 == 0) {
    *(u8 *)(param_1 + 0x11e9) = *(u8 *)(param_1 + 0x11ea);
    *(u64 *)(param_1 + 0x1230) = *(u64 *)(param_1 + 0x1238);
    *(u32 *)(param_1 + 0xe34) = 0x601;
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3c));
  *(short *)(param_1 + 0xe3c) = sVar2 + -1;
  if (sVar2 == 0) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1a1, (u64)(param_1), 0, 0, 0);
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
  }
  if (((*(u8 *)(param_1 + 0x11a4) & 1) != 0) && (cVar8 = ((bool(*)(u64))ext::FUN_1806312f0)((u64)(param_1)), cVar8 != '\0')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x42c, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  }
#endif
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1806328a0
extern "C" void FUN_1806328a0(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 uVar2;
  uVar2 = (u32)(*(u32 *)(param_1 + 0x11a0) >> 0x19);
  if (param_2 == '\0') {
    if ((uVar2 & 1) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfdffffff);
    }
  }
  else if ((uVar2 & 1) == 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 1);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x20000;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) | 0x1000;
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11a0), 0x2000000);
    return;
  }
  return;
}

// FUNCTION: MAIN 0x180632db0
extern "C" void FUN_180632db0(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  int iVar4;
  s64 *plVar5;
  if (param_2 == '\0') {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xdfffffff);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11a0), 0x20000000);
  }
  iVar4 = (int)(0);
  if ('\0' < *(char *)(param_1 + 0x11a7)) {
    plVar5 = (s64 *)((s64 *)(param_1 + 0x11a8));
    do {
      puVar3 = (u32 *)((u32 *)(*plVar5 + 0x10fc));
      if (param_2 == '\0') {
        D2_LOCKCAS2_AND(*puVar3, 0xf7ffffff);
      }
      else {
        D2_LOCKCAS2_OR(*puVar3, 0x8000000);
      }
      iVar4 = (int)(iVar4 + 1);
      plVar5 = (s64 *)(plVar5 + 1);
    } while (iVar4 < *(char *)(param_1 + 0x11a7));
  }
  return;
}

namespace ext { extern u8 DAT_1806709a8[]; extern u8 DAT_1806709b0[]; extern u8 DAT_180671130[]; void FUN_18020cf90(); void FUN_18020d010(); }
// FUNCTION: MAIN 0x180633540
extern "C" float FUN_180633540(s64 param_1)
{
  float fVar1;
  u16 uVar2;
  s64 lVar3;
  bool bVar4;
  s64 xo_RAX;
  u8 *pGVar5;
  float *pfVar6;
  short sVar7;
  int iVar8;
  float xin_XO_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  float fVar9;
  float fVar10;
  float fVar11;
  void *local_res10;
  s64 local_res18;
  u32 *local_res20;
  u16 *local_a8 [16];
  xin_XO_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  lVar3 = (s64)(xo_RAX);
  fVar10 = (float)(xin_XO_XMM0_Da);
  do {
    if (lVar3 == 0) {
      return (float)(fVar10);
    }
    local_res18 = (s64)(*(s64 *)(lVar3 + 0x68));
    iVar8 = (int)(0);
    fVar11 = (float)(*(float *)(param_1 + 0x1078));
    uVar2 = (u16)(*(u16 *)(local_res18 + 10));
    fVar1 = (float)(*(float *)(*(s64 *)(param_1 + 0x1070) + 0xd2c));
    if (uVar2 != 0) {
      do {
        ((s64 *(*)(s64 *, s64 *, int))ext::FUN_18020d010)((s64 *)(&local_res18), (s64 *)(&local_res20), (int)(iVar8));
        sVar7 = (short)((short)local_res20[5]);
        pfVar6 = (float *)((float *)((u64)*local_res20 + (s64)local_res20));
        pGVar5 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
        bVar4 = (bool)(((bool(*)(u64, u64, u64, u64, u64))(*(void **)ext::DAT_1806709a8))((u64)(pGVar5), (u64)(*(u8 **)(lVar3 + 0x90)), (u64)(*(u8 **)(lVar3 + 0x98)), (u64)(&local_res10), (u64)(local_a8)));
        fVar10 = (float)(xin_XO_XMM0_Da_00);
        if (!bVar4) goto LAB_180633745;
        do {
          fVar10 = (float)(fVar11 - ((**(float **)(param_1 + 0xa8) + *pfVar6) - 37.2f) * 0.0625f);
          if (0.0f <= fVar10) {
            fVar9 = (float)(1.0f);
            if (fVar10 <= 1.0f) {
              fVar9 = (float)(fVar10);
            }
          }
          else {
            fVar9 = (float)(0.0f);
          }
          pfVar6 = (float *)(pfVar6 + 4);
          *(char *)((s64)local_res10 + 0xf) = (char)(s64)(fVar9 * fVar1 * 230.0f);
          local_res10 = (void *)((void *)((s64)local_res10 + 0x30));
          sVar7 = (short)(sVar7 + -1);
        } while (sVar7 != 0);
        pGVar5 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806709b0))((u64)(pGVar5), (u64)(*(u8 **)(lVar3 + 0x90)), (u64)(*(u8 **)(lVar3 + 0x98)));
        iVar8 = (int)(iVar8 + 1);
      } while (iVar8 < (int)(u32)uVar2);
    }
    fVar11 = (float)(fVar11 - (**(float **)(param_1 + 0xa8) - 37.2f) * 0.0625f);
    if (0.0f <= fVar11) {
      fVar10 = (float)(1.0f);
      if (fVar11 <= 1.0f) {
        fVar10 = (float)(fVar11);
      }
    }
    else {
      fVar10 = (float)(0.0f);
    }
    *(u32 *)(param_1 + 0x1098) = *(u32 *)(param_1 + 0x1098) | 2;
    *(float *)(param_1 + 0x1088) = fVar10;
LAB_180633745:
    lVar3 = (s64)(*(s64 *)(lVar3 + 0x5f8));
  } while( true );
}

namespace ext { extern u8 DAT_1806709a8[]; extern u8 DAT_1806709b0[]; extern u8 DAT_180671130[]; void FUN_18020d010(); }
// FUNCTION: MAIN 0x1806337b0
extern "C" void FUN_1806337b0(s64 param_1, s64 param_2)
{
  u16 uVar1;
  bool bVar2;
  u8 *pGVar3;
  float *pfVar4;
  int iVar5;
  short sVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  void *local_res8;
  s64 local_res10;
  u32 *local_res18;
  u16 *local_res20;
  local_res10 = (s64)(*(s64 *)(param_2 + 0x68));
  iVar5 = (int)(0);
  uVar1 = (u16)(*(u16 *)(local_res10 + 10));
  fVar10 = (float)(*(float *)(param_1 + 0x1078));
  fVar9 = (float)(*(float *)(*(s64 *)(param_1 + 0x1070) + 0xd2c));
  if (uVar1 != 0) {
    do {
      ((s64 *(*)(s64 *, s64 *, int))ext::FUN_18020d010)((s64 *)(&local_res10), (s64 *)(&local_res18), (int)(iVar5));
      sVar6 = (short)((short)local_res18[5]);
      pfVar4 = (float *)((float *)((u64)*local_res18 + (s64)local_res18));
      pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
      bVar2 = (bool)(((bool(*)(u64, u64, u64, u64, u64))(*(void **)ext::DAT_1806709a8))((u64)(pGVar3), (u64)(*(u8 **)(param_2 + 0x90)), (u64)(*(u8 **)(param_2 + 0x98)), (u64)(&local_res8), (u64)(&local_res20)));
      if (!bVar2) {
        return;
      }
      do {
        fVar8 = (float)(fVar10 - ((**(float **)(param_1 + 0xa8) + *pfVar4) - 37.2f) * 0.0625f);
        if (0.0f <= fVar8) {
          fVar7 = (float)(1.0f);
          if (fVar8 <= 1.0f) {
            fVar7 = (float)(fVar8);
          }
        }
        else {
          fVar7 = (float)(0.0f);
        }
        pfVar4 = (float *)(pfVar4 + 4);
        *(char *)((s64)local_res8 + 0xf) = (char)(s64)(fVar7 * fVar9 * 230.0f);
        local_res8 = (void *)((void *)((s64)local_res8 + 0x30));
        sVar6 = (short)(sVar6 + -1);
      } while (sVar6 != 0);
      pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806709b0))((u64)(pGVar3), (u64)(*(u8 **)(param_2 + 0x90)), (u64)(*(u8 **)(param_2 + 0x98)));
      iVar5 = (int)(iVar5 + 1);
    } while (iVar5 < (int)(u32)uVar1);
  }
  fVar10 = (float)(fVar10 - (**(float **)(param_1 + 0xa8) - 37.2f) * 0.0625f);
  fVar9 = (float)(0.0f);
  if ((0.0f <= fVar10) && (fVar9 = 1.0f, fVar10 <= 1.0f)) {
    fVar9 = (float)(fVar10);
  }
  *(u32 *)(param_1 + 0x1098) = *(u32 *)(param_1 + 0x1098) | 2;
  *(float *)(param_1 + 0x1088) = fVar9;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180636e60(); }
// FUNCTION: MAIN 0x180633a90
extern "C" void FUN_180633a90()
{
  u64 uVar1;
  u16 uVar2;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xff7fffff);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180636e60)), 0, 0xffffffff, 1);
  uVar2 = (u16)(0x1036);
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 4) == 0) {
    uVar2 = (u16)(0x103c);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) & 0x40000000) != 0) {
    uVar2 = (u16)(0x103a);
  }
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x800000);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)())ext::FUN_180636e60)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1806366b0(); }
// FUNCTION: MAIN 0x180633b80
extern "C" void FUN_180633b80()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar6 = (u16)(0x104d);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) & 0x800000) != 0) {
    uVar6 = (u16)(0x105c);
  }
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xca0), 0xffdfffff);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806366b0)), 0, 0xffffffff, 1);
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), (u64)(uVar5), (u64)(uVar5));
  ((u64(*)())ext::FUN_1806366b0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180637340(); }
// FUNCTION: MAIN 0x180633f10
extern "C" u64 FUN_180633f10(u64 param_1)
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  iVar2 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
  if (-1 < iVar2) {
    uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
    lVar5 = (s64)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar5));
    if (*(s64 *)(lVar5 + 0x18) != 0) {
      *(u64 *)(lVar5 + 0x18) = 0;
    }
    uVar4 = (u64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_180637340)), (u64)(param_1), (int)(uVar3)));
    *(u64 *)(lVar5 + 0x18) = uVar4;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)(lVar5));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar5));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(iVar2));
  return (u64)(1);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1806375d0(); }
// FUNCTION: MAIN 0x180633fd0
extern "C" void FUN_180633fd0()
{
  u8 *puVar1;
  int iVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1806375d0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180637690(); }
// FUNCTION: MAIN 0x180634030
extern "C" u8 FUN_180634030()
{
  u32 uVar1;
  u64 uVar2;
  u8 *puVar3;
  u32 uVar4;
  int iVar5;
  u32 uVar6;
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0));
  if (((uVar1 >> 0xc & 1) == 0) || ((uVar1 & 0x20) != 0)) {
    return (u8)((*(u64*)ext::DAT_180b205c0) & 0xffffffffffffff00);
  }
  uVar2 = (u64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8));
  if ((*(char *)(uVar2 + 0xe34) == '\x01') && (*(char *)(uVar2 + 0xe35) == '\t')) {
    uVar6 = (u32)(uVar1 >> 0xb & 1);
    uVar4 = !((uVar1 >> 10 & 1) == 0) ? ((u32)(uVar6 + 1)) : ((u32)(uVar6));
    uVar6 = !((uVar1 >> 9 & 1) == 0) ? ((u32)(uVar4 + 1)) : ((u32)(uVar4));
    uVar4 = !((uVar1 >> 8 & 1) == 0) ? ((u32)(uVar6 + 1)) : ((u32)(uVar6));
    uVar6 = !((uVar1 & 0x80) == 0) ? ((u32)(uVar4 + 1)) : ((u32)(uVar4));
    if ((uVar6 == 2) || (uVar6 == 5)) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4a003a);
    }
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(((u64)ext::FUN_180637690)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
    return (u8)((1));
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180634250(); }
// FUNCTION: MAIN 0x1806341a0
extern "C" u64 FUN_1806341a0()
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  u64 uVar4;
  u8 *puVar5;
  s64 lVar6;
  puVar5 = (u8 *)((*(u64*)ext::DAT_180b205c0));
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) >> 0xc & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) & 0x20) == 0)) {
    lVar6 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e0));
    lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e8));
    lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1f0));
    lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1f8));
    if ((*(char *)(lVar6 + 0xe34) != '\x01') || (*(char *)(lVar6 + 0xe35) != '\f')) {
      if ((*(char *)(lVar1 + 0xe34) == '\x01') && (*(char *)(lVar1 + 0xe35) == '\f')) {
        uVar4 = (u64)(((u64(*)(u64))ext::FUN_180634250)((u64)(lVar1)));
        return (u64)(uVar4);
      }
      if ((*(char *)(lVar2 + 0xe34) == '\x01') && (*(char *)(lVar2 + 0xe35) == '\f')) {
        uVar4 = (u64)(((u64(*)(u64))ext::FUN_180634250)((u64)(lVar2)));
        return (u64)(uVar4);
      }
      puVar5 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      if ((*(char *)(lVar3 + 0xe34) != '\x01') || (lVar6 = lVar3, *(char *)(lVar3 + 0xe35) != '\f'))
      goto LAB_180634247;
    }
    uVar4 = (u64)(((u64(*)(u64))ext::FUN_180634250)((u64)(lVar6)));
    return (u64)(uVar4);
  }
LAB_180634247:
  return (u64)((u64)puVar5 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180637d60(); }
// FUNCTION: MAIN 0x180634250
extern "C" u64 FUN_180634250(u64 param_1)
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  iVar2 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
  if (-1 < iVar2) {
    uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
    lVar5 = (s64)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar5));
    if (*(s64 *)(lVar5 + 0x18) != 0) {
      *(u64 *)(lVar5 + 0x18) = 0;
    }
    uVar4 = (u64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_180637d60)), (u64)(param_1), (int)(uVar3)));
    *(u64 *)(lVar5 + 0x18) = uVar4;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)(lVar5));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar5));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(iVar2));
  return (u64)(1);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180af7ef0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3360(); void FUN_1803f4900(); void FUN_1804af670(); void FUN_180638050(); }
// FUNCTION: MAIN 0x180634310
extern "C" u8 FUN_180634310()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  u64 xo_RAX;
  u64 xo_RAX_00;
  uVar3 = (u64)((*(u64*)ext::DAT_180b205c0));
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x20000000) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0x11 & 1) != 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0x10 & 1) == 0)) {
    uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
    if ((((char)uVar3 != '\0') && ((*(u64*)ext::DAT_180af7ee8) != 0)) && ((*(u64*)ext::DAT_180af7ef0) != 0)) {
      xo_RAX = (u64)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)((*(u64*)ext::DAT_180af7ee8)), 0x11));
      uVar3 = (u64)(xo_RAX);
      if ((char)xo_RAX != '\0') {
        ((u64(*)(u32))ext::FUN_180170830)(0x4a000f);
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
        iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180638050)), 0xffffffff));
        xo_RAX_00 = (u64)(((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2)));
        uVar3 = (u64)(xo_RAX_00);
      }
    }
  }
  return (u8)(uVar3 & 0);
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1802df1b0(); void FUN_1803edf90(); void FUN_1803ee160(); }
// FUNCTION: MAIN 0x1806351e0
extern "C" void FUN_1806351e0()
{
  char cVar1;
  u16 uVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x20000) != 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x206);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x8000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 0x107f);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 0x1081);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 0x1083);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x203);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20d);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20e);
  }
  cVar1 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)(1));
  if (cVar1 != '\0') {
    uVar2 = (u16)(0x1096);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x4a0) & 0x8000000) == 0) {
      uVar2 = (u16)(0x1092);
    }
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, (u16)(uVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f5a80(); void FUN_1804a01b0(); }
// FUNCTION: MAIN 0x1806352e0
extern "C" void FUN_1806352e0()
{
  s64 xo_RAX;
  xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_1803f5a80)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 5));
  if (xo_RAX == 0) {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfbffffff);
  }
  else if (((*(u32*)ext::DAT_180b6b2c4) & 0x4000000) == 0) {
    ((u64(*)(s64, char, int, int, u32))ext::FUN_1804a01b0)((s64)(xo_RAX), '\x01', 0x14, -1, 0xffffffff);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x4000000);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180635510
extern "C" void FUN_180635510()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u64 uVar4;
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) >> 0x1b & 1) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) >> 0x1a & 1) != 0)) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x10000) != 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7a8) & 0x1000) != 0)) {
    uVar4 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
    ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar4), 2, 0x30, 0, 0, 0, 0);
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0xca0), 0x80000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1804965d0(); }
// FUNCTION: MAIN 0x1806356b0
extern "C" void FUN_1806356b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xca0), 0x80000000);
  ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x76, -1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1806358c0
extern "C" void FUN_1806358c0()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8));
  D2_LOCKCAS2_AND(*(u32 *)(lVar2 + 0x11a0), 0xdfffffff);
  *(u32 *)(lVar2 + 0xe34) = 0x301;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180af7ef0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_180198670(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4e40(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180635dc0
extern "C" void FUN_180635dc0()
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  s64 *plVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180af7ef0));
  lVar2 = (s64)((*(u64*)ext::DAT_180af7ee8));
  lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8));
  plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  if (lVar2 != 0) {
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(lVar2), -1, 2);
  }
  if (lVar3 != 0) {
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(lVar3), -1, 2);
  }
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(lVar1), -1, 2);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar4), (float)(-3959.7f), (float)(433.5f), (float)(2850.3f), -3.0299999713897705f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  ((u64(*)(s64, int, char))ext::FUN_1803f4e40)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0, '\x01');
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xffffefff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_180198670(); void FUN_1802f7f00(); void FUN_18030fae0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1806390b0(); }
// FUNCTION: MAIN 0x180635fd0
extern "C" void FUN_180635fd0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar4 = (s64)((*(u64*)ext::DAT_180af7ef8));
  lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(lVar4), -1, 2);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(lVar3), -1, 2);
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x11e8), 0xfeffffff);
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x11e8), 0xefffffff);
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x11e8), 0xffdfffff);
  ((u64(*)(s64))ext::FUN_18030fae0)((s64)(lVar4));
  ((u64(*)(s64, char))ext::FUN_1802f7f00)((s64)(lVar3), '\0');
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfdffffff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc9c), 0x4000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xc9c), 0x2000);
  ((u64(*)())ext::FUN_1806390b0)();
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b75140[]; }
// FUNCTION: MAIN 0x1806363e0
extern "C" void FUN_1806363e0()
{
  u32 uVar1;
  u8 bVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  u64 uVar6;
  lVar3 = (s64)((*(u64*)ext::DAT_180b75140));
  uVar4 = (u32)(0);
  bVar2 = (u8)(*(u8 *)((*(u64*)ext::DAT_180b75140) + 8));
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b75140) + 0x50));
  if (3 < bVar2) {
    uVar4 = (u32)((bVar2 - 4 >> 2) + 1);
    uVar6 = (u64)((u64)uVar4);
    uVar4 = (u32)(uVar4 * 4);
    plVar5 = (s64 *)((s64 *)((*(u64*)ext::DAT_180b75140) + 0x18));
    do {
      *(u32 *)(plVar5[-1] + 0xd2c) = uVar1;
      *(u32 *)(*plVar5 + 0xd2c) = uVar1;
      *(u32 *)(plVar5[1] + 0xd2c) = uVar1;
      *(u32 *)(plVar5[2] + 0xd2c) = uVar1;
      uVar6 = (u64)(uVar6 - 1);
      plVar5 = (s64 *)(plVar5 + 4);
    } while (uVar6 != 0);
  }
  if (uVar4 < bVar2) {
    uVar6 = (u64)((u64)(bVar2 - uVar4));
    plVar5 = (s64 *)((s64 *)(lVar3 + ((u64)uVar4 + 2) * 8));
    do {
      lVar3 = (s64)(*plVar5);
      plVar5 = (s64 *)(plVar5 + 1);
      *(u32 *)(lVar3 + 0xd2c) = uVar1;
      uVar6 = (u64)(uVar6 - 1);
    } while (uVar6 != 0);
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180636800(); void FUN_1806368c0(); void FUN_180636ab0(); }
// FUNCTION: MAIN 0x1806366b0
extern "C" void FUN_1806366b0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  u32 uVar4;
  u32 uVar5;
  s64 lVar6;
  code *pcVar7;
  u16 uVar8;
  s64 *plVar9;
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar8 = (u16)(0x104e);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) & 0x800000) != 0) {
    uVar8 = (u16)(0x105d);
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0xca0), 0x800000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar8), 0, 0);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) & 0x100000) == 0) {
      uVar5 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20)));
      plVar9 = (s64 *)(*(s64 **)(puVar3 + 0x30));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar9));
      pcVar7 = (code *)(((u64)ext::FUN_1806368c0));
    }
    else {
      uVar5 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20)));
      plVar9 = (s64 *)(*(s64 **)(puVar3 + 0x30));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar9));
      pcVar7 = (code *)(((u64)ext::FUN_180636ab0));
    }
  }
  else {
    uVar5 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar9 = (s64 *)(*(s64 **)(puVar3 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar9));
    pcVar7 = (code *)(((u64)ext::FUN_180636800));
  }
  *(u8 *)(plVar9[3] + 0xc) = 0;
  lVar6 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(pcVar7), (int)(uVar5)));
  plVar9[3] = lVar6;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar9));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar9));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_180635440(); }
// FUNCTION: MAIN 0x180636800
extern "C" void FUN_180636800()
{
  u64 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180635440)), 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1051, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180636960(); }
// FUNCTION: MAIN 0x1806368c0
extern "C" void FUN_1806368c0()
{
  u64 uVar1;
  u16 uVar2;
  uVar2 = (u16)(0x104f);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) & 0x200000) != 0) {
    uVar2 = (u16)(0x1055);
  }
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180636960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)())ext::FUN_180636960)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180635490(); }
// FUNCTION: MAIN 0x180636ab0
extern "C" void FUN_180636ab0()
{
  u64 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180635490)), 0, 0xf08000a, 0);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1053, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)())ext::FUN_180635490)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180635630(); void FUN_180636f90(); }
// FUNCTION: MAIN 0x180636e60
extern "C" void FUN_180636e60()
{
  u64 uVar1;
  u16 uVar2;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x800000) == 0) {
    ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  }
  uVar2 = (u16)(0x1037);
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 4) == 0) {
    uVar2 = (u16)(0x103d);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) & 0x40000000) != 0) {
    uVar2 = (u16)(0x103b);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    ((u64(*)())ext::FUN_180636f90)();
    return;
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180635630)), 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1039, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)())ext::FUN_180635630)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18043a730(); void FUN_1806356b0(); }
// FUNCTION: MAIN 0x180636f90
extern "C" void FUN_180636f90()
{
  u32 uVar1;
  s64 lVar2;
  uVar1 = (u32)(((u32(*)(short))ext::FUN_18043a730)(10));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806356b0)), 0, 0xffffffff, 1);
  lVar2 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1038, (u64)(lVar2), (u64)(lVar2));
  ((u64(*)(u64, u64, char, int))ext::FUN_1803f2e10)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)(lVar2 + 0xa8)), '\0', (int)(uVar1));
  ((u64(*)())ext::FUN_1806356b0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0ee0(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180635740(); }
// FUNCTION: MAIN 0x180637030
extern "C" void FUN_180637030()
{
  u64 uVar1;
  u16 uVar2;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180635740)), 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  uVar2 = (u16)(0x1029);
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x20) == 0) {
    uVar2 = (u16)(0x102e);
  }
  ((u64(*)(s64, s64 *))ext::FUN_1803f0ee0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x200)));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x102a, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)())ext::FUN_180635740)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180482240(); void FUN_1806358c0(); }
// FUNCTION: MAIN 0x1806375d0
extern "C" void FUN_1806375d0()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806358c0)), 0, 0xffffffff, 1);
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar2), 0);
  *(u32 *)(lVar2 + 0xe34) = 0x101;
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x11a0), 0x20000000);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x107d, (u64)(lVar2), (u64)(lVar2));
  ((u64(*)())ext::FUN_1806358c0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180482240(); void FUN_180635cf0(); }
// FUNCTION: MAIN 0x180637f90
extern "C" void FUN_180637f90(float *param_1)
{
  u64 uVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)())ext::FUN_1802dbac0)();
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180635cf0)), (u64)(param_1), 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1018, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(float *))ext::FUN_180635cf0)((float *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b238[]; void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1803f5e80(); void FUN_1804567c0(); void FUN_180482240(); void FUN_180635f30(); }
// FUNCTION: MAIN 0x1806385f0
extern "C" void FUN_1806385f0()
{
  u32 uVar1;
  s64 *plVar2;
  u32 *puVar3;
  s64 lVar4;
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180635f30)), 0, 0xffffffff, 1);
  plVar2 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  *(u32 *)((s64)plVar2 + 0xe34) = 0x104;
  puVar3 = (u32 *)((u32 *)(**(code **)(*plVar2 + 0x70))(plVar2));
  plVar2[0x1e7] =
       *(s64 *)((u64)puVar3[*puVar3] + 0x198 + (s64)puVar3) + (s64)puVar3;
  (**(code **)(*plVar2 + 0x70))(plVar2);
  lVar4 = *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x108 + (s64)(*(u32 **)ext::DAT_180b6b238))
          + (s64)(*(u32 **)ext::DAT_180b6b238);
  *(u32 *)(plVar2 + 0x1ea) = 0;
  plVar2[0x1e8] = lVar4;
  *(u32 *)(plVar2 + 0x1e9) = 0;
  *(u16 *)((s64)plVar2 + 0xf4c) = 0;
  *(u32 *)((s64)plVar2 + 0xf54) = 0x3f800000;
  ((u64(*)(s64, s64))ext::FUN_1803f5e80)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (s64)((s64)plVar2));
  ((u64(*)(s64 *))ext::FUN_18030f770)((s64 *)(plVar2));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 5);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(plVar2), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)((u16)((u32)uVar1 >> 0x15) & 1 | 0x1014), (u64)(plVar2), (u64)(plVar2));
  ((u64(*)())ext::FUN_180635f30)();
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x180639390
extern "C" void FUN_180639390(u32 param_1, char param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  uVar4 = (u32)(0x80000000 >> ((u8)param_1 & 0x1f));
  puVar1 = (u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + (u64)(param_1 >> 0x10) * 0x20 +
                   (u64)(u16)((u16)param_1 >> 5) * 4);
  if (param_2 == '\0') {
    do {
      uVar2 = (u32)(*puVar1);
    } while (!D2_CAS(&(*puVar1), ~uVar4 & uVar2, uVar2));
    return;
  }
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), uVar4 | uVar2, uVar2));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1806bdddc[]; extern u8 DAT_1806bdde0[]; extern u8 DAT_1806bdde4[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b75150[]; void FUN_180167110(); void FUN_1801b19e0(); void FUN_1802dfe00(); void FUN_18045ae30(); void FUN_180483ed0(); }
// FUNCTION: MAIN 0x180639510
extern "C" void FUN_180639510()
{
  u8 *puVar1;
  u64 xo_RAX;
  u8 *pcVar2;
  u64 xo_RAX_00;
  u64 xo_RAX_01;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  puVar1 = (u8 *)((*(u64*)ext::DAT_180b75150));
  *(u32 *)((*(u64*)ext::DAT_180b75150) + 0x70) = 0xffffffff;
  *(u32 *)(puVar1 + 0x160) = 0xffffffff;
  *(u32 *)(puVar1 + 0x250) = 0xffffffff;
  *puVar1 = 0x11;
  *(u32 *)(puVar1 + 0x70) = 0x4b0006;
  puVar1[0x74] = 0x11;
  *(u32 *)(puVar1 + 0x90) = 3;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(puVar1 + 8)), 100, 0x200000, 0x9af, 0x227, 0xfa44, 0, 0);
  *(u64 *)((*(u64*)ext::DAT_180b75150) + 0x48) = 0x300;
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806bdddc))));
  *(u64 *)((*(u64*)ext::DAT_180b75150) + 0x98) = xo_RAX;
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(2639.98f), (float)(558.5f), (float)(-1452.9f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)((*(u64*)ext::DAT_180b75150) + 0xd0)), (u64)(pcVar2));
  puVar1 = (u8 *)((*(u64*)ext::DAT_180b75150));
  *(u32 *)((*(u64*)ext::DAT_180b75150) + 0xe0) = 0xbfab851f;
  puVar1[0xf0] = 0x12;
  *(u32 *)(puVar1 + 0x160) = 0x4b0007;
  puVar1[0x164] = 0x12;
  *(u32 *)(puVar1 + 0x180) = 4;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(puVar1 + 0xf8)), 100, 0x200000, 0x9b6, 699, 0xf9fb, 0, 0);
  *(u64 *)((*(u64*)ext::DAT_180b75150) + 0x138) = 0x300;
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806bdde0))));
  *(u64 *)((*(u64*)ext::DAT_180b75150) + 0x188) = xo_RAX_00;
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(2546.85f), (float)(728.11f), (float)(-1391.29f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)((*(u64*)ext::DAT_180b75150) + 0x1c0)), (u64)(pcVar2));
  puVar1 = (u8 *)((*(u64*)ext::DAT_180b75150));
  *(u32 *)((*(u64*)ext::DAT_180b75150) + 0x1d0) = 0xc0470a3d;
  puVar1[0x1e0] = 0x13;
  *(u32 *)(puVar1 + 0x250) = 0x4b0008;
  puVar1[0x254] = 0x13;
  *(u32 *)(puVar1 + 0x270) = 2;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(puVar1 + 0x1e8)), 0x78, 0x200000, 0x97d, 0x39e, 0xfaa1, 0, 0);
  *(u64 *)((*(u64*)ext::DAT_180b75150) + 0x228) = 0x300;
  xo_RAX_01 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806bdde4))));
  *(u64 *)((*(u64*)ext::DAT_180b75150) + 0x278) = xo_RAX_01;
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(2606.32f), (float)(923.5f), (float)(-1347.38f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)((*(u64*)ext::DAT_180b75150) + 0x2b0)), (u64)(pcVar2));
  *(u32 *)((*(u64*)ext::DAT_180b75150) + 0x2c0) = 0xbfb70a3d;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x2000000) == 0) {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x11, '\0');
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x11, 1);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x1000000) == 0) {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x12, '\0');
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x12, 1);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x800000) == 0) {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x13, '\0');
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x13, 1);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x200000) != 0) {
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 0);
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 1);
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 2);
  }
  return;
}

namespace ext { extern u8 DAT_1809c2190[]; extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x180639880
extern "C" void FUN_180639880()
{
  s64 *plVar1;
  int iVar2;
  if ((*(u64*)ext::DAT_1809c2190) != 0) {
    plVar1 = (D2_TYPEOF(plVar1))((s64 *)((*(u64*)ext::DAT_1809c2190)));
    do {
      iVar2 = (D2_TYPEOF(iVar2))((int)(0));
      if (*(short *)(*plVar1 + 0x12) == 2) {
        iVar2 = (D2_TYPEOF(iVar2))((int)(1));
        if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x8000000) != 0) {
          iVar2 = (D2_TYPEOF(iVar2))((int)(-1));
        }
LAB_1806398e7:
        if (iVar2 != -1) goto LAB_1806398ec;
        *(u32 *)((s64)plVar1 + 0x24) = (D2_TYPEOF(*(u32 *)((s64)plVar1 + 0x24)))(*(u32 *)((s64)plVar1 + 0x24) | 0x8000);
      }
      else {
        if (*(short *)(*plVar1 + 0x12) == 3) {
          iVar2 = (D2_TYPEOF(iVar2))((int)(-1));
          if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x8000000) != 0) {
            iVar2 = (D2_TYPEOF(iVar2))((int)(1));
          }
          goto LAB_1806398e7;
        }
LAB_1806398ec:
        if (iVar2 == 1) {
          *(u32 *)((s64)plVar1 + 0x24) = (D2_TYPEOF(*(u32 *)((s64)plVar1 + 0x24)))(*(u32 *)((s64)plVar1 + 0x24) & 0xffff7fff);
        }
      }
      plVar1 = (D2_TYPEOF(plVar1))((s64 *)((s64 *)plVar1[1]));
    } while (plVar1 != 0);
  }
  return;
}

namespace ext { extern u8 DAT_1806bde70[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18063ada0
extern "C" u8 * FUN_18063ada0(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806bde70));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x1070)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1090));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_1801674c0(); void FUN_1801989f0(); void FUN_1804b9b70(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x18063b080
extern "C" void FUN_18063b080(s64 param_1)
{
  D2Buf<168> d2fr_a8_b;
  u32 *puVar1;
  char cVar2;
  u64 uVar3;
  u32 in_stack_ffffffffffffff3c;
  u64 in_stack_ffffffffffffff40;
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_a8_b.w);
  u8 *const local_98 = (u8 *)((u8 *)d2fr_a8_b.w + 16);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_a8_b.w + 32);
  float &local_84 = *(float *)((u8 *)d2fr_a8_b.w + 36);
  u64 &local_78 = *(u64 *)((u8 *)d2fr_a8_b.w + 48);
  u64 &uStack_70 = *(u64 *)((u8 *)d2fr_a8_b.w + 56);
  u64 &local_68 = *(u64 *)((u8 *)d2fr_a8_b.w + 64);
  u32 &local_60 = *(u32 *)((u8 *)d2fr_a8_b.w + 72);
  u32 &local_5c = *(u32 *)((u8 *)d2fr_a8_b.w + 76);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_a8_b.w + 80);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_a8_b.w + 96);
  u32 &local_38 = *(u32 *)((u8 *)d2fr_a8_b.w + 112);
  u8 &local_34 = *(u8 *)((u8 *)d2fr_a8_b.w + 116);
  u16 &local_32 = *(u16 *)((u8 *)d2fr_a8_b.w + 118);
  u64 &local_30 = *(u64 *)((u8 *)d2fr_a8_b.w + 120);
  in_stack_ffffffffffffff3c = (u32)(0);
  in_stack_ffffffffffffff40 = (u64)(0);
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if (((char)uVar3 != '\0') && (*(char *)(param_1 + 0x1088) == '\x01')) {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    in_stack_ffffffffffffff40 = (u64)(in_stack_ffffffffffffff40 & 0xffffffff00000000);
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(in_stack_ffffffffffffff40), 0);
    *(u8 *)(param_1 + 0x1088) = 0;
  }
  if ((*(u32 *)(param_1 + 0xe58) >> 0x19 & 1) != 0) {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
    in_stack_ffffffffffffff40 = (u64)(in_stack_ffffffffffffff40 & 0xffffffff00000000);
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(in_stack_ffffffffffffff40), 0);
    *(u8 *)(param_1 + 0x1088) = 1;
  }
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1090)));
  if (cVar2 != '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(in_stack_ffffffffffffff40 & 0xffffffff00000000), 0);
    *(u8 *)(param_1 + 0x1088) = 1;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_a8), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_98));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_88));
    local_78 = (u64)(0x3f8000003f800000);
    uStack_70 = (u64)(0x3f8000003f800000);
    local_68 = (u64)(0x3f800000);
    local_60 = (u32)(0);
    local_5c = (u32)(0xff0000ff);
    local_58 = (u64)(0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
    local_38 = (u32)(0);
    local_34 = (u8)(0);
    local_32 = (u16)(0);
    local_30 = (u64)(0);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_88), (u64)(*(u8 **)(param_1 + 0xa8)));
    local_84 = (float)(local_84 + 10.0f);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x1e, 0, (s64)(local_a8), (u64)(CONCAT44(in_stack_ffffffffffffff3c,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_1802df660(); }
// FUNCTION: MAIN 0x18063b470
extern "C" void FUN_18063b470()
{
  s64 lVar1;
  u8 *pcVar2;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x60, 0));
  if (lVar1 != 0) {
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(31.0f), (float)(115.0f), (float)(0.0f), (float)(1.0f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar1 + 0xa8)), (u64)(pcVar2));
    *(u32 *)(lVar1 + 0xb4) = 0;
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(lVar1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_18063b400[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b65ed0[]; void FUN_18020c9d0(); void FUN_18020def0(); void FUN_1802df660(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18063b410(); void FUN_18063b470(); }
// FUNCTION: MAIN 0x18063b4f0
extern "C" void FUN_18063b4f0()
{
  s64 xo_RAX;
  s64 lVar1;
  u8 *pcVar2;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18063b400)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18063b410)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18063b470)));
  xo_RAX = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x898, 0));
  if (xo_RAX != 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(xo_RAX), '\0');
    *(u32 *)(xo_RAX + 0xd8c) = 4;
  }
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x60, 0));
  if (lVar1 != 0) {
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(-3535.0f), (float)(115.0f), (float)(-12889.0f), (float)(1.0f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar1 + 0xa8)), (u64)(pcVar2));
    *(u32 *)(lVar1 + 0xb4) = 0x4048f5c3;
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(lVar1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75160[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180482240(); void FUN_180640460(); void FUN_1806407d0(); void FUN_180640f00(); }
// FUNCTION: MAIN 0x18063b5e0
extern "C" void FUN_18063b5e0()
{
  char cVar1;
  u16 uVar2;
  u64 uVar3;
  uVar3 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  cVar1 = (char)(*(char *)((*(u64*)ext::DAT_180b75160) + 1));
  if (cVar1 == '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x40000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4d);
      ((u64(*)(u32))ext::FUN_180170830)(0x4b0042);
      ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar3), 0);
      ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180640f00)), 0, 0xffffffff, 1);
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1046, (u64)(uVar3), (u64)(uVar3));
      ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
      ((u64(*)())ext::FUN_180640f00)();
    }
    else {
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc4) & 0x20000000) == 0) {
        ((u64(*)(u32))ext::FUN_180170830)(0x4e);
        uVar2 = (u16)(0x1058);
      }
      else {
        uVar2 = (u16)(0x104e);
        if (((*(u32*)ext::DAT_180b6b2c4) & 0x4000000) != 0) {
          uVar2 = (u16)(0x1055);
        }
      }
      ((u64(*)(u32))ext::FUN_180170830)(0x4b0042);
      ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806407d0)), 0, 0xffffffff, 1);
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar3), (u64)(uVar3));
      ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
      ((u64(*)())ext::FUN_1806407d0)();
    }
  }
  else {
    if (cVar1 == '\x01') {
      ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180640460)), 0, 0xffffffff, 1);
      uVar2 = (u16)(0x1048);
    }
    else {
      if (cVar1 != '\x02') {
        if (cVar1 == '\x05') {
          ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180640460)), 0, 0xffffffff, 1);
          if (*(char *)((*(u64*)ext::DAT_180b75160) + 2) == '\0') {
            uVar2 = (u16)(0x1051);
            *(u8 *)((*(u64*)ext::DAT_180b75160) + 2) = 1;
          }
          else {
            uVar2 = (u16)(0x1052);
          }
          ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar3), (u64)(uVar3));
        }
        goto LAB_18063b860;
      }
      ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180640460)), 0, 0xffffffff, 1);
      uVar2 = (u16)(0x104c);
    }
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar3), (u64)(uVar3));
  }
LAB_18063b860:
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180640460)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804af670(); void FUN_18063dc10(); }
// FUNCTION: MAIN 0x18063be80
extern "C" void FUN_18063be80()
{
  u64 uVar1;
  u64 uVar2;
  short sVar3;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 9, 0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) == 0) {
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) != 0) {
      sVar3 = (short)(((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc4) & 0x1000000) != 0) + 0x10a9);
      ((u64(*)(u32))ext::FUN_180170830)(0x4b0047);
      goto LAB_18063bf35;
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc4) & 0x2000000) == 0) {
      sVar3 = (short)(0x10a4);
      ((u64(*)(u32))ext::FUN_180170830)(0x4b0046);
      goto LAB_18063bf35;
    }
  }
  else if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc4) & 0x800000) == 0) {
    sVar3 = (short)(0x10ac);
    ((u64(*)(u32))ext::FUN_180170830)(0x4b0048);
    goto LAB_18063bf35;
  }
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
  sVar3 = (short)(0x10a7 - (u16)((char)uVar2 != '\0'));
LAB_18063bf35:
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18063dc10)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(sVar3), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18063dc10)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18063e150(); void FUN_18063e410(); }
// FUNCTION: MAIN 0x18063bfd0
extern "C" void FUN_18063bfd0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18063e410)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1024, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)())ext::FUN_18063e150)();
  ((u64(*)())ext::FUN_18063e410)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18063e240(); }
// FUNCTION: MAIN 0x18063c060
extern "C" void FUN_18063c060()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18063e240)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1026, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18063e240)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); }
// FUNCTION: MAIN 0x18063c120
extern "C" void FUN_18063c120()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18063cc50)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x107b, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { void FUN_1803f3170(); void FUN_18063c1f0(); }
// FUNCTION: MAIN 0x18063c260
extern "C" int FUN_18063c260(s64 param_1, u64 param_2, u8 param_3, u32 param_4)
{
  int iVar1;
  u32 uVar2;
  iVar1 = (int)((**(code **)(*(s64 *)(param_1 + 0x20) + 0x10))(param_1 + 0x20,param_4));
  if (-1 < iVar1) {
    uVar2 = (u32)((**(code **)(*(s64 *)(param_1 + 0x20) + 8))(param_1 + 0x20));
    ((u64(*)(s64, u64, u8, u32))ext::FUN_18063c1f0)((s64)((s64)iVar1 * 0x70 + *(s64 *)(param_1 + 0x28)), (u64)(param_2), (u8)(param_3), (u32)(uVar2));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(param_1), (int)(iVar1));
  return (int)(iVar1);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); }
// FUNCTION: MAIN 0x18063c5c0
extern "C" void FUN_18063c5c0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18063cc50)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x104d, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1809c2190[]; extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x18063c7f0
extern "C" void FUN_18063c7f0()
{
  s64 *plVar1;
  int iVar2;
  if ((*(u64*)ext::DAT_1809c2190) != 0) {
    plVar1 = (D2_TYPEOF(plVar1))((s64 *)((*(u64*)ext::DAT_1809c2190)));
    do {
      iVar2 = (D2_TYPEOF(iVar2))((int)(0));
      if (*(short *)(*plVar1 + 0x12) == 2) {
        iVar2 = (D2_TYPEOF(iVar2))((int)(1));
        if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x2000) != 0) {
          iVar2 = (D2_TYPEOF(iVar2))((int)(-1));
        }
LAB_18063c857:
        if (iVar2 != -1) goto LAB_18063c85c;
        *(u32 *)((s64)plVar1 + 0x24) = (D2_TYPEOF(*(u32 *)((s64)plVar1 + 0x24)))(*(u32 *)((s64)plVar1 + 0x24) | 0x8000);
      }
      else {
        if (*(short *)(*plVar1 + 0x12) == 3) {
          iVar2 = (D2_TYPEOF(iVar2))((int)(-1));
          if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x2000) != 0) {
            iVar2 = (D2_TYPEOF(iVar2))((int)(1));
          }
          goto LAB_18063c857;
        }
LAB_18063c85c:
        if (iVar2 == 1) {
          *(u32 *)((s64)plVar1 + 0x24) = (D2_TYPEOF(*(u32 *)((s64)plVar1 + 0x24)))(*(u32 *)((s64)plVar1 + 0x24) & 0xffff7fff);
        }
      }
      plVar1 = (D2_TYPEOF(plVar1))((s64 *)((s64 *)plVar1[1]));
    } while (plVar1 != 0);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ed0e0(); void FUN_1803ee0a0(); void FUN_1803f50f0(); void FUN_18063c7f0(); void FUN_180641670(); }
// FUNCTION: MAIN 0x18063c880
extern "C" void FUN_18063c880()
{
  ((u64(*)())ext::FUN_18063c7f0)();
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x2000) == 0) {
    ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2, 1, 0);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x22);
    ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x22, -1, '\x01', (u64)(((u64)ext::FUN_180641670)), 2, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b75160[]; void FUN_180170830(); void FUN_1802da050(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18043b3a0(); void FUN_18063dc80(); void FUN_180643b10(); void FUN_180643f00(); }
// FUNCTION: MAIN 0x18063ccd0
extern "C" void FUN_18063ccd0()
{
  D2Buf<56> d2fr_38_b;
  u8 *puVar1;
  int iVar2;
  s64 lVar3;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  if ((*(u16*)ext::DAT_180b6b248) == 0xf09) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x10000) != 0) goto LAB_18063cdbd;
    ((u64(*)(u32))ext::FUN_180170830)(0x4b000f);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x8000) == 0) {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18063dc80)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
    else {
      ((u64(*)(u16))ext::FUN_18043b3a0)(0x32);
    }
  }
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((((*(u16*)ext::DAT_180b6b248) == 0x205) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) >> 0x1c & 1) != 0)) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) >> 0x1e & 1) == 0)) && (((*(u32*)ext::DAT_180b6acc4) >> 6 & 1) == 0)) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180643f00)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
LAB_18063cdbd:
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc0) & 0x800000) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 0x40000000) != 0)) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(-4215.39f), (float)(115.0f), (float)(8178.52f), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_38), (float)(0.0f), (float)(2.63f), (float)(0.0f), (float)(1.0f));
    lVar3 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x8d1, (u64)(local_28), (s64)(&local_38), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    *(s64 *)((*(u64*)ext::DAT_180b75160) + 0x148) = lVar3;
    *(u32 *)(lVar3 + 0xd40) = *(u32 *)(lVar3 + 0xd40) | 2;
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180643b10)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180482240(); }
// FUNCTION: MAIN 0x18063dc10
extern "C" void FUN_18063dc10()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 9, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10a5, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803edef0(); void FUN_1803edf90(); void FUN_1803ee160(); void FUN_18043b510(); void FUN_18063e100(); }
// FUNCTION: MAIN 0x18063de60
extern "C" void FUN_18063de60()
{
  u32 uVar1;
  char cVar2;
  u32 uVar3;
  u16 uVar4;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc0) & 0x4000000) != 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20d);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc0) >> 0x1b & 1) != 0) ||
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc0) >> 0x1e & 1) == 0)) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20c);
  }
  cVar2 = (char)(((bool(*)(u8))ext::FUN_18043b510)(0xf));
  if (cVar2 == '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc4) & 0x200000) == 0) {
      ((u64(*)(s64, short, u64, u64))ext::FUN_1803edef0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, (u64)(((u64)ext::FUN_18063e100)), 0);
    }
    else {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, 10);
    }
  }
  else {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, 0xb);
  }
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) == 0)) {
    uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c));
    uVar3 = (u32)(0);
    do {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), (short)((short)uVar3 + 0x200), (u16)(((uVar1 & 0x1000000) != 0) + 0x18));
      uVar3 = (u32)(uVar3 + 1);
    } while (uVar3 < 0x14);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x1000000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 4);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 4);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 4);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x203, 4);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x204, 4);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x205, 4);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x1000000) == 0) {
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) == 0) goto LAB_18063e059;
    uVar4 = (u16)(0x1a);
  }
  else {
    uVar4 = (u16)(0x12);
  }
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x209, (u16)(uVar4));
LAB_18063e059:
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x1000000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x207, 8);
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x208, 0xe);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x2000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x208, 0xf);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x1000000) == 0) {
    return;
  }
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x208, 0x10);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); void FUN_18063e150(); void FUN_18063e3a0(); }
// FUNCTION: MAIN 0x18063e240
extern "C" void FUN_18063e240()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1027, (u64)(uVar1), (u64)(uVar1));
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\x01') {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18063cc50)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1028, (u64)(uVar1), (u64)(uVar1));
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
    ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18063e3a0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1029, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)())ext::FUN_18063e150)();
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18063e3a0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d4618[]; extern u8 DAT_1807d4630[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_180133280(); void FUN_180231dd0(); void FUN_1802df1b0(); void FUN_1802f7fd0(); void FUN_1803f2e00(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180642900(); void FUN_180642a30(); }
// FUNCTION: MAIN 0x18063f040
extern "C" void FUN_18063f040()
{
  u8 *puVar1;
  char cVar2;
  int iVar3;
  u32 uVar4;
  s64 *plVar5;
  s64 lVar6;
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2c4) >> 0x1e & 1) == 0)) &&
     (((*(u32*)ext::DAT_180b6b2c4) >> 0x1c & 1) == 0)) {
    plVar5 = (s64 *)((s64 *)((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)(*(u8*)ext::DAT_1807d4618))));
    if (((plVar5 != (s64 *)0x0) && ((*(u32 *)((s64)plVar5 + 0x24) >> 0x13 & 1) != 0)) &&
       ('\0' < *(char *)(*plVar5 + 0x7b))) {
      ((u64(*)(u16))ext::FUN_180231dd0)(1);
      ((int(*)(s64, u64, u64, u32))ext::FUN_1802f7fd0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_180642a30)), (u64)(((u8 *)ext::DAT_1807d4618)), 0xffffffff);
    }
    plVar5 = (s64 *)((s64 *)((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)(*(u8*)ext::DAT_1807d4630))));
    if (((plVar5 != (s64 *)0x0) && ((*(u32 *)((s64)plVar5 + 0x24) >> 0x13 & 1) != 0)) &&
       ('\0' < *(char *)(*plVar5 + 0x7b))) {
      ((u64(*)(u16))ext::FUN_180231dd0)(1);
      ((int(*)(s64, u64, u64, u32))ext::FUN_1802f7fd0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_180642a30)), (u64)(((u8 *)ext::DAT_1807d4630)), 0xffffffff);
    }
    cVar2 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)(1));
    if ((cVar2 == '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x100000) != 0)) {
      ((u64(*)(u16))ext::FUN_180231dd0)(3);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar3) {
        uVar4 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar5 = (s64 *)((s64 *)((s64)iVar3 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
        if (plVar5[3] != 0) {
          plVar5[3] = 0;
        }
        lVar6 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_180642900)), 1, (int)(uVar4)));
        plVar5[3] = lVar6;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    }
    cVar2 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)(2));
    if ((cVar2 == '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x80000) != 0)) {
      ((u64(*)(u16))ext::FUN_180231dd0)(3);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar3) {
        uVar4 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar5 = (s64 *)((s64 *)((s64)iVar3 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
        if (plVar5[3] != 0) {
          plVar5[3] = 0;
        }
        lVar6 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_180642900)), 2, (int)(uVar4)));
        plVar5[3] = lVar6;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    }
    cVar2 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)(3));
    if ((cVar2 == '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x40000) != 0)) {
      ((u64(*)(u16))ext::FUN_180231dd0)(3);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar3) {
        uVar4 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar5 = (s64 *)((s64 *)((s64)iVar3 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
        if (plVar5[3] != 0) {
          plVar5[3] = 0;
        }
        lVar6 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_180642900)), 3, (int)(uVar4)));
        plVar5[3] = lVar6;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c1e68[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b75160[]; void FUN_180214440(); void FUN_18022a470(); void FUN_180345a30(); void FUN_180345a50(); }
// FUNCTION: MAIN 0x18063f7d0
extern "C" void FUN_18063f7d0()
{
  u32 *puVar1;
  s64 lVar2;
  short *psVar3;
  s64 lVar4;
  char cVar5;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x800) != 0) && ((*(u64*)ext::DAT_1809c1e68) != 0)) {
    cVar5 = (D2_TYPEOF(cVar5))((char)(*(*(u64 **)ext::DAT_1809c1e68)));
    psVar3 = (D2_TYPEOF(psVar3))((short *)((short *)((*(u64*)ext::DAT_1809c1e68) + 4)));
    do {
      if ((*psVar3 == 0x510) && (*(char *)((s64)psVar3 + 0x11) == '\x04')) {
        psVar3[5] = (D2_TYPEOF(psVar3[5]))(-0x7b3);
        psVar3[6] = (D2_TYPEOF(psVar3[6]))(0xcd);
        psVar3[7] = (D2_TYPEOF(psVar3[7]))(0x70c);
        *(u8 *)(psVar3 + 4) = (D2_TYPEOF(*(u8 *)(psVar3 + 4)))(0x96);
        break;
      }
      psVar3 = (D2_TYPEOF(psVar3))((short *)(psVar3 + 0x14));
      cVar5 = (D2_TYPEOF(cVar5))((char)(cVar5 + -1));
    } while (cVar5 != '\0');
  }
  if ((*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc0) & 0x400000) != 0)) {
    ((u64(*)(u64))ext::FUN_18022a470)((u64)(*(s64 *)
                   ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0xc0 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
                  (s64)(*(u32 **)ext::DAT_180b6b238)));
  }
  lVar4 = (D2_TYPEOF(lVar4))((s64)((*(u64*)ext::DAT_180b75160)));
  lVar2 = (D2_TYPEOF(lVar2))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0)));
  *(s64 *)((*(u64*)ext::DAT_180b75160) + 0x108) = (D2_TYPEOF(*(s64 *)((*(u64*)ext::DAT_180b75160) + 0x108)))(lVar2);
  if ((lVar2 != 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7c0) & 0x40000000) == 0)) {
    ((u64(*)(s64))ext::FUN_180345a30)((s64)(lVar2));
    lVar4 = (D2_TYPEOF(lVar4))((s64)((*(u64*)ext::DAT_180b75160)));
  }
  lVar2 = (D2_TYPEOF(lVar2))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c8)));
  *(s64 *)(lVar4 + 0x110) = (D2_TYPEOF(*(s64 *)(lVar4 + 0x110)))(lVar2);
  if (lVar2 != 0) {
    *(u32 *)(*(s64 *)(lVar2 + 0xa8) + 4) = (D2_TYPEOF(*(u32 *)(*(s64 *)(lVar2 + 0xa8) + 4)))(0x43fff1ec);
    if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) == 0) ||
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0)) {
      ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(*(s64 *)(lVar4 + 0x110)), '\0');
    }
    else {
      puVar1 = (D2_TYPEOF(puVar1))((u32 *)((u32 *)(*(s64 *)(lVar4 + 0x110) + 0x108c)));
      *puVar1 = *puVar1 | 0x10;
    }
  }
  ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8)), 0x4b000e, -1, 0x13, -2, -2);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2b0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1804af380(); void FUN_1804af4c0(); void FUN_1804af530(); void FUN_180644070(); }
// FUNCTION: MAIN 0x18063f950
extern "C" void FUN_18063f950()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  uVar3 = (u64)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
  if ((char)uVar3 != '\0') {
    if (((*(u32*)ext::DAT_180b6b2b0) >> 0x15 & 1) != 0) {
      uVar3 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      if ((int)uVar3 == 4) {
        iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180644070)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      }
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc0) & 0x400000) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4b002a);
    }
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x80) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4b0019);
    }
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x10) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4b001c);
    }
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 2) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4b001f);
    }
    ((u8(*)(u8 *))ext::FUN_1804af4c0)((u8 *)(((u8 *)ext::DAT_180b6a9b0)));
    return;
  }
  return;
}
