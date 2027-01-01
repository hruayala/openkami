#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/em05.h"
// Readable source of em05: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18024fbb0(); }
// FUNCTION: MAIN 0x18024fca0
extern "C" u64 FUN_18024fca0(layout::em05 *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::em05 *, u64, u64, u64))ext::FUN_18024fbb0)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x14e0);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x180250f30
extern "C" void FUN_180250f30(s64 *param_1)
{
  int iVar1;
  u64 uVar2;
  param_1[0x235] = 0;
  *(u8 *)(param_1 + 0x226) = 0;
  uVar2 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(param_1), (s64)(param_1 + 0x236)));
  param_1[0x235] = param_1[0x235] | uVar2;
  uVar2 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(param_1), (s64)(param_1 + 0x243)));
  param_1[0x235] = param_1[0x235] | uVar2;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar1 == 0x205) && ((char)param_1[0x1c7] == '\x01')) {
    param_1[0x235] = 0;
  }
  if (((char)param_1[0x218] != '\0') && (param_1[0x235] != 0)) {
    *(u8 *)(param_1 + 0x218) = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180250fc0
extern "C" void FUN_180250fc0(layout::em05 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x5d, 0x1b, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180250ff0
extern "C" void FUN_180250ff0(layout::em05 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x5d, 0x1a, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x180251020
extern "C" void FUN_180251020(s64 *param_1, int param_2)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1, param_2));
  if (iVar1 == 0x27e) {
    if (param_2 != 0) {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
    }
    else {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
    }
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, (char)(param_2 != 0));
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b205c0[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x180251080
extern "C" bool FUN_180251080(s64 *param_1)
{
  u32 uVar1;
  u32 *puVar2;
  int iVar3;
  u32 uVar4;
  u64 uVar5;
  s64 lVar6;
  puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
  ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x5d, (u64)((s64)puVar2 +
                *(s64 *)((u64)puVar2[*puVar2] + 0x460 + (s64)puVar2)));
  iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar3 != 0x27c) {
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 == 0x209) {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      lVar6 = *(s64 *)((u64)puVar2[*puVar2] + 0x4b8 + (s64)puVar2) +
              (s64)puVar2;
      iVar3 = (int)(0x61);
    }
    else {
      iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      lVar6 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x4b8 + (s64)puVar2));
      if (iVar3 == 0x27d) {
        lVar6 = (s64)(lVar6 + (s64)puVar2);
        iVar3 = (int)(0xd5);
      }
      else {
        lVar6 = (s64)(lVar6 + (s64)puVar2);
        iVar3 = (int)(0x70);
      }
    }
    ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), (int)(iVar3), (u64)(lVar6));
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
    return (bool)((char)uVar5 != '\0');
  }
  puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
  ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0xd4, (u64)((s64)puVar2 +
                *(s64 *)((u64)puVar2[*puVar2] + 0x4b8 + (s64)puVar2)));
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0x364), 0xffbfffff);
  uVar5 = (u64)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)((char)uVar5 != '\0');
}

namespace ext { void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802531e0
extern "C" void FUN_1802531e0(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  int iVar3;
  float fVar4;
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)((s64)param_1 + 0x1424) = 0x42f00000;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    goto LAB_18025327f;
  }
  puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 +
                *(s64 *)((u64)puVar2[*puVar2] + 0xc0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2a8 + (s64)puVar2) +
                (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
  *(u8 *)((s64)param_1 + 0xe36) = 2;
  *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffb7;
LAB_18025327f:
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  fVar4 = (float)(*(float *)((s64)param_1 + 0x1424) - F6RK(*(float *)(param_1 + 0x210)));   // F6 (enemy): 30 Hz timer
  *(float *)((s64)param_1 + 0x1424) = fVar4;
  if (fVar4 <= 0.0f) {
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(u8 *)((s64)param_1 + 0x1296) = 0;
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 == 0x21f) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x501;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180253560
extern "C" void FUN_180253560(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  int iVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xb0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x298 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(u32 *)((s64)param_1 + 0x1424) = 0;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x11, 2, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0x11)), 0xffffffffffffffff);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffb7;
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(6.2831855));
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x21f) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x501;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180253690
extern "C" void FUN_180253690(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  int iVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x260 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x448 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(u32 *)((s64)param_1 + 0x1424) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 0x20, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffb7;
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(6.2831855));
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x21f) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x501;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802537b0
extern "C" void FUN_1802537b0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  int iVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xb0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x298 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(u32 *)((s64)param_1 + 0x1424) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 0x21, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffb7;
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(6.2831855));
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x21f) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x501;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019a000(); void FUN_18019c620(); void FUN_1801bd480(); void FUN_180238df0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802595a0(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180254010
extern "C" void FUN_180254010(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  u32 uVar3;
  int iVar4;
  u64 xo_RAX;
  float fVar5;
  u32 in_stack_ffffffffffffffac;
  in_stack_ffffffffffffffac = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x268 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x450 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(7, 0x88, (u64)(param_1), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 8;
    *(u32 *)((s64)param_1 + 0x1424) = 0;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 0);
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(1.5707964f));
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
    *(u32 *)(param_1 + 0x1c9) = 0xc0c00000;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x270 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x458 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
      iVar4 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar4 != 0x27e) {
        uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
        uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar3), 9, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
      }
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') goto LAB_180254354;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL == '\0') {
      *(u32 *)(param_1 + 0x211) = *(u32 *)(param_1 + 0x211) | 1;
    }
    else {
      *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffb7;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 1);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 1);
      iVar4 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar4 == 0x21f) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x501;
      }
      else {
        *(u32 *)((s64)param_1 + 0xe34) = 0x201;
      }
    }
    goto LAB_180254354;
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL_00 == '\0') {
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(F6RK(*(float *)(param_1 + 0x210) * *(float *)(param_1 + 0x1c9))));
    fVar5 = (float)(F6RPerFrame(*(float *)(param_1 + 0x210) * 0.7f) + *(float *)(param_1 + 0x1c9));
    *(float *)(param_1 + 0x1c9) = fVar5;
    if (0.0f <= fVar5) {
      *(u32 *)(param_1 + 0x1c9) = 0;
    }
  }
  else {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    iVar4 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar4 == 0x27d) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x1001;
    }
    else {
      iVar4 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar4 == 0x27e) {
        if ((*(u32 *)(param_1 + 0x1c7) & 0xf000000) == 0x1000000) {
          *(u32 *)((s64)param_1 + 0xe34) = 0xc02;
        }
      }
      else {
        iVar4 = (int)((**(code **)(*param_1 + 0x60))(param_1));
        if ((iVar4 == 0x209) || (iVar4 = (**(code **)(*param_1 + 0x60))(param_1), iVar4 == 0x205)) {
          xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
          if ((xo_RAX & 1) != 0) {
            *(u32 *)((s64)param_1 + 0xe34) = 0xc02;
          }
        }
        else {
          *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffb7;
          ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 1);
          ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 1);
          ((u64(*)(s64 *))ext::FUN_1802595a0)((s64 *)(param_1));
        }
      }
    }
  }
LAB_180254354:
  iVar4 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar4 == 0x209) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 8, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_180239420(); void FUN_180239930(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180254640
extern "C" void FUN_180254640(s64 *param_1)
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
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x240 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x428 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca) + 1.0f;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0x5a;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(u8 *)((s64)param_1 + 0xe36) = 2;
    }
    if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca) + 0.0f) {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - (short)F6RN30();
#else
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u8 *)((s64)param_1 + 0xe36) = 2;
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x248 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x428 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0x5a;
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    }
    if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca) + 0.0f) {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - (short)F6RN30();
#else
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
    }
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x250 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x438 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x10;
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0x5a;
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
      *(u8 *)((s64)param_1 + 0xe36) = 6;
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - (short)F6RN30();
#else
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u8 *)((s64)param_1 + 0xe36) = 6;
    }
    break;
  case 6:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 600 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x440 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 7:
    xo_AL_02 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_02 != '\0') {
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
      *(u32 *)((s64)param_1 + 0xe34) = 0x20103;
      *(u32 *)((s64)param_1 + 0xe54) = 0;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66394[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019c620(); void FUN_180239420(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802549a0
extern "C" void FUN_1802549a0(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u64 uVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffac;
  in_stack_ffffffffffffffac = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') goto LAB_180254bfd;
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') {
        return;
      }
      goto LAB_180254b6e;
    }
LAB_180254b20:
    ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 0x15, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)((s64)param_1 + 0xe36) = 3;
LAB_180254b6e:
    uVar3 = (u64)(((u64(*)(s64, float, char))ext::FUN_180239aa0)((s64)(param_1), 1.0f, 0));
    if ((int)uVar3 == 0) {
      return;
    }
    if (param_1[0x250] != 0) {
      *(u32 *)(param_1[0x250] + 0xe34) = 3;
      param_1[0x250] = 0;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    return;
  }
  ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 1);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 0);
  if (*(char *)((s64)param_1 + 0x1289) == '\x01') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x260 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x448 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)((s64)param_1 + 0xb4) = d2_fbits((*(float*)ext::DAT_180b66394));
    if (*(char *)((s64)param_1 + 0x128d) == '\0') {
      ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
    }
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
  }
  else {
    if (*(char *)((s64)param_1 + 0x128b) == '\x01') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      if (*(char *)((s64)param_1 + 0x128f) == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
        uVar4 = (u32)(0x2a);
      }
      else {
        uVar4 = (u32)(0x2b);
      }
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 2, 0, 0, 0, 0x3f800000, 0xffffffff);
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      *(u8 *)(param_1 + 0x225) = 1;
      goto LAB_180254b20;
    }
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xb8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2a0 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
  }
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  *(u32 *)((s64)param_1 + 0xe54) = 0;
LAB_180254bfd:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    if (*(char *)((s64)param_1 + 0x1289) == '\x01') {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      if (*(char *)((s64)param_1 + 0x128d) == '\0') {
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2a, (u64)(param_1), 4, 0, 0, 0, 0x3f800000, 0xffffffff);
        uVar4 = (u32)(0x2a);
      }
      else {
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2b, (u64)(param_1), 4, 0, 0, 0, 0x3f800000, 0xffffffff);
        uVar4 = (u32)(0x2b);
      }
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 0xb, 0, 0, 0, 0x3f800000, 0xffffffff);
    }
    *(u8 *)((s64)param_1 + 0xe36) = 2;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180254d00
extern "C" void FUN_180254d00(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x38 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u8 *)(param_1 + 0x10c1) = 0;
    }
    else if (cVar1 != '\x03') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto LAB_180254e09;
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
LAB_180254e09:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_1809c1f50[]; void FUN_1801989f0(); void FUN_18019a000(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023b760(); void FUN_18023b780(); void FUN_1802595a0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180255780
extern "C" void FUN_180255780(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  u32 uVar2;
  int iVar3;
  s64 lVar4;
  s64 lVar5;
  float fVar6;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (((iVar3 == 0x209) || (iVar3 = (**(code **)(*param_1 + 0x60))(param_1), iVar3 == 0x27d)) || (iVar3 = (**(code **)(*param_1 + 0x60))(param_1), iVar3 == 0x27e)) {
      fVar6 = (float)(2.0f);
    }
    else {
      fVar6 = (float)(1.0f);
    }
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x118 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x300 + (s64)puVar1) + (s64)puVar1), 4, (float)(fVar6), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
  case 1:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.13962634f));
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x120 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x308 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    break;
  case 3:
    break;
  case 4:
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 == 0x27d) {
      puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
      fVar6 = (float)(1.0f);
      lVar5 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x370 + (s64)puVar1) + (s64)puVar1);
      lVar4 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x188 + (s64)puVar1));
    }
    else {
      iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if ((((iVar3 == 0x209) || (iVar3 = (**(code **)(*param_1 + 0x60))(param_1), iVar3 == 0x27d))
          || (iVar3 = (**(code **)(*param_1 + 0x60))(param_1), iVar3 == 0x27e)) || (iVar3 = (**(code **)(*param_1 + 0x60))(param_1), iVar3 == 0x205)) {
        fVar6 = (float)(2.0f);
      }
      else {
        fVar6 = (float)(1.0f);
      }
      puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
      lVar5 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x310 + (s64)puVar1) + (s64)puVar1);
      lVar4 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x128 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar4), (u64)(lVar5), 1, (float)(fVar6), (float)(0.0f), 0);
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 != 0x27e) {
      uVar2 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
      uVar2 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar2)));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar2), 10, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 == '\0') {
      if (*(float *)(param_1 + 0x1e9) <= 15.0f) {
        *(u32 *)(param_1 + 0x211) = *(u32 *)(param_1 + 0x211) | 1;
      }
    }
    else {
      ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)((s64)param_1));
      ((u64(*)(s64 *))ext::FUN_1802595a0)((s64 *)(param_1));
    }
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if ((iVar3 == 0x27c) || (iVar3 = (**(code **)(*param_1 + 0x60))(param_1), iVar3 == 0x27d)) {
      ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(param_1 + 0x1d8)), (float)(0.7f));
    }
  default:
    goto switchD_1802557b9_default;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
switchD_1802557b9_default:
  iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar3 == 0x27d) {
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(param_1 + 0x1d8)), (float)(0.75f));
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_1809c1f50[]; void FUN_1801989f0(); void FUN_18019a000(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023b760(); void FUN_18023b780(); void FUN_1802595a0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180255aa0
extern "C" void FUN_180255aa0(s64 *param_1)
{
  char xo_AL;
  char xo_AL_00;
  int iVar1;
  u32 uVar2;
  int iVar3;
  u64 uVar4;
  u32 *puVar5;
  s64 lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (((iVar3 == 0x209) || (iVar3 = (**(code **)(*param_1 + 0x60))(param_1), iVar3 == 0x27d)) || (iVar3 = (**(code **)(*param_1 + 0x60))(param_1), iVar3 == 0x27e)) {
      puVar5 = (u32 *)((u32 *)param_1[0x1d0]);
      fVar9 = (float)(2.0f);
      uVar4 = (u64)((u64)puVar5[*puVar5]);
      lVar6 = (s64)(*(s64 *)(uVar4 + 0x2e8 + (s64)puVar5));
      iVar3 = (int)(4);
LAB_180255b7b:
      iVar7 = (int)(iVar3);
      fVar8 = (float)(0.0f);
    }
    else {
      iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      puVar5 = (u32 *)((u32 *)param_1[0x1d0]);
      fVar9 = (float)(1.0f);
      iVar7 = (int)(8);
      uVar4 = (u64)((u64)puVar5[*puVar5]);
      lVar6 = (s64)(*(s64 *)(uVar4 + 0x2e8 + (s64)puVar5));
      iVar3 = (int)(8);
      if (iVar1 != 0x205) goto LAB_180255b7b;
      fVar8 = (float)(12.0f);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar5 + *(s64 *)(uVar4 + 0x100 + (s64)puVar5)), (u64)(lVar6 + (s64)puVar5), (int)(iVar7), (float)(fVar9), (float)(fVar8), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
  case 1:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.13962634f));
    break;
  case 2:
    puVar5 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar5 + *(s64 *)((u64)puVar5[*puVar5] + 0x108 + (s64)puVar5)), (u64)(*(s64 *)((u64)puVar5[*puVar5] + 0x2f0 + (s64)puVar5) + (s64)puVar5), 1, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    break;
  case 3:
    break;
  case 4:
    puVar5 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar5 + *(s64 *)((u64)puVar5[*puVar5] + 0x110 + (s64)puVar5)), (u64)(*(s64 *)((u64)puVar5[*puVar5] + 0x2f8 + (s64)puVar5) + (s64)puVar5), 1, (float)(1.0f), (float)(0.0f), 0);
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 != 0x27e) {
      uVar2 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
      uVar2 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar2)));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar2), 9, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 == '\0') {
      if (*(float *)(param_1 + 0x1e9) <= 15.0f) {
        *(u32 *)(param_1 + 0x211) = *(u32 *)(param_1 + 0x211) | 1;
      }
    }
    else {
      ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)((s64)param_1));
      ((u64(*)(s64 *))ext::FUN_1802595a0)((s64 *)(param_1));
    }
  default:
    goto switchD_180255ad9_default;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
switchD_180255ad9_default:
  iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar3 == 0x27d) {
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(param_1 + 0x1d8)), (float)(0.75f));
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); void FUN_1801bd590(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180255d50
extern "C" void FUN_180255d50(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  d2cVec local_18;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x478 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x498 + (s64)puVar1) +
                  (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    fVar2 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 * 0.17453292f + *(float *)(param_1 + 0xb4))));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(float *)(param_1 + 0xe14) = fVar2;
    *(u32 *)(param_1 + 0xe3c) = 0x5a;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  fVar2 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x1070), (float)(*(float *)(param_1 + 0x1080) * 0.17453292f)));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0x1070)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar2 = (float)(sqrtf(local_18.z * local_18.z + local_18.x * local_18.x));
  if (fVar2 < 50.0f) {
    *(u32 *)(param_1 + 0xe34) = 0x601;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670668[]; void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18024fce0(); void FUN_1802516d0(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180256c00
extern "C" void FUN_180256c00(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  u8 xo_AL_00;
  char xo_AL_01;
  u8 uVar2;
  int iVar3;
  u64 uVar4;
  s64 lVar5;
  s64 lVar6;
  float fVar7;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    lVar6 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x4a0 + (s64)puVar1) + (s64)puVar1);
    lVar5 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x480 + (s64)puVar1));
    goto LAB_180256c4e;
  case 1:
  case 3:
    goto switchD_180256c2a_caseD_1;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    lVar6 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x4a8 + (s64)puVar1) + (s64)puVar1);
    lVar5 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x488 + (s64)puVar1));
LAB_180256c4e:
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar5), (u64)(lVar6), 8, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
switchD_180256c2a_caseD_1:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.05235988f));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      uVar2 = (u8)(((bool(*)(s64))ext::FUN_18024fce0)((s64)(param_1)));
      if (((int)(uVar2) == 0) || (*(char *)((s64)param_1 + 0x10a2) == '\0')) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x101;
      }
      else {
        *(int *)(param_1 + 0x284) = (int)param_1[0x234];
        ((u64(*)(s64 *))ext::FUN_1802516d0)((s64 *)(param_1));
      }
    }
    break;
  case 4:
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u8 *)((s64)param_1 + 0xe37) = (xo_AL_00 & 3) + 3;
  case 5:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if ((*(u8 *)((s64)param_1 + 0xe37) & 1) == 0) {
      lVar5 = (s64)(*(s64 *)(uVar4 + 0x4a8 + (s64)puVar1));
      lVar6 = (s64)(*(s64 *)(uVar4 + 0x488 + (s64)puVar1));
    }
    else {
      lVar5 = (s64)(*(s64 *)(uVar4 + 0x4a0 + (s64)puVar1));
      lVar6 = (s64)(*(s64 *)(uVar4 + 0x480 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + lVar6), (u64)(lVar5 + (s64)puVar1), 2, (float)(2.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1c9) = 0x40400000;
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
    *(u8 *)((s64)param_1 + 0xe36) = 6;
  case 6:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.17453292f));
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      if (*(char *)((s64)param_1 + 0xe37) == '\0') {
        *(u32 *)((s64)param_1 + 0xe34) = 0x101;
      }
      else {
        *(u8 *)((s64)param_1 + 0xe36) = 5;
        *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + -1;
      }
      if (*(float *)((s64)param_1 + 0x10a4) <= 80.0f && *(float *)((s64)param_1 + 0x10a4) != 80.0f) {
        uVar2 = (u8)(((bool(*)(s64))ext::FUN_18024fce0)((s64)(param_1)));
        if (((int)(uVar2) == 0) || (*(char *)((s64)param_1 + 0x10a2) == '\0')) {
          *(u32 *)((s64)param_1 + 0xe34) = 0x101;
        }
        else {
          *(int *)(param_1 + 0x284) = (int)param_1[0x234];
          ((u64(*)(s64 *))ext::FUN_1802516d0)((s64 *)(param_1));
        }
      }
    }
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(F6RK(*(float *)(param_1 + 0x210) * *(float *)(param_1 + 0x1c9))));
  }
  iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar3 == 0x27e) {
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.02617994f));
    fVar7 = (float)(1.6f);
  }
  else {
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 != 0x27c) goto LAB_180256e98;
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.02617994f));
    fVar7 = (float)(1.8f);
  }
  ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(param_1 + 0x1d8)), (float)(fVar7));
LAB_180256e98:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023b760(); void FUN_18023b780(); void FUN_1802da3d0(); void FUN_1802dc7b0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180257300
extern "C" void FUN_180257300(s64 *param_1)
{
  float fVar1;
  u32 *puVar2;
  char xo_AL;
  int iVar3;
  u32 uVar4;
  s64 xo_RAX;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x78 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 0x2b, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.08726646f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)((s64)param_1));
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 == 0x21f) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x501;
    }
    else {
      *(u32 *)((s64)param_1 + 0xe34) = 0x201;
    }
  }
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x360) & 2) == 0) && (*(char *)((s64)param_1 + 0x10c1) == '\0')) {
    fVar1 = (float)(*(float *)(param_1 + 0x19));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 7));
    uVar4 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(fVar1 * 7.0f), 2, 300, 0x80, 0x1e, 0));
    *(u8 *)((s64)param_1 + 0x10c1) = *(u8 *)((s64)param_1 + 0x10c1) | (u8)uVar4;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_18019a000(); void FUN_18019c730(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_180258c80(); void FUN_1802595a0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180257770
extern "C" void FUN_180257770(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  u32 uVar2;
  int iVar3;
  float fVar4;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    if (iVar3 == 0x205) {
      fVar4 = (float)(1.5f);
    }
    else {
      fVar4 = (float)(1.0f);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x148 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x330 + (s64)puVar1) + (s64)puVar1), 8, (float)(fVar4), (float)(0.0f), 0);
    uVar2 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar2 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar2)));
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)((u32)(uVar2), 0xd, 0, (u64)((u8 *)param_1[0x15]), 1.0f, 0xffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
  case 1:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.20943952f));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x150 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x338 + (s64)puVar1) + (s64)puVar1), 1, (float)(1.0f), (float)(0.0f), 0);
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 == 0x205) {
      *(u32 *)(param_1 + 0x252) = 0x41200000;
    }
    else {
      *(u32 *)(param_1 + 0x252) = 0x41f00000;
    }
    ((u64(*)(s64 *, int))ext::FUN_180258c80)((s64 *)(param_1), 1);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 3:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.20943952f));
    ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
    fVar4 = (float)(*(float *)(param_1 + 0x252));
    *(float *)(param_1 + 0x252) = fVar4 - F6RK(*(float *)(param_1 + 0x210));
    if (fVar4 - F6RK(*(float *)(param_1 + 0x210)) <= 0.0f) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x158 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x340 + (s64)puVar1) + (s64)puVar1), 1, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      ((u64(*)(s64 *))ext::FUN_1802595a0)((s64 *)(param_1));
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023b760(); void FUN_18023b780(); void FUN_1802595a0(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802579f0
extern "C" void FUN_1802579f0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  int iVar2;
  float fVar3;
  float fVar4;
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x27d) {
      fVar4 = (float)(2.0f);
      fVar3 = (float)(0.0f);
      iVar2 = (int)(4);
    }
    else {
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (((iVar2 == 0x27e) || (iVar2 = (**(code **)(*param_1 + 0x60))(param_1), iVar2 == 0x209)) || (iVar2 = (**(code **)(*param_1 + 0x60))(param_1), iVar2 == 0x205)) {
        fVar3 = (float)(34.0f);
        iVar2 = (int)(10);
      }
      else {
        fVar3 = (float)(0.0f);
        iVar2 = (int)(6);
      }
      fVar4 = (float)(1.0f);
    }
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x160 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x348 + (s64)puVar1) + (s64)puVar1), (int)(iVar2), (float)(fVar4), (float)(fVar3), 0);
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
    break;
  case 1:
  case 3:
    goto switchD_180257a29_caseD_1;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1a0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x388 + (s64)puVar1) + (s64)puVar1), 1, (float)(1.0f), (float)(0.0f), 0);
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1a8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x390 + (s64)puVar1) + (s64)puVar1), 1, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1c9) = 0x40400000;
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)((s64)param_1));
      ((u64(*)(s64 *))ext::FUN_1802595a0)((s64 *)(param_1));
    }
    if (2.0f <= *(float *)(param_1 + 0x1e9)) {
      *(u32 *)(param_1 + 0x211) = *(u32 *)(param_1 + 0x211) | 1;
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar2 == 0x27d) {
        *(u32 *)(param_1 + 0x211) = *(u32 *)(param_1 + 0x211) | 8;
      }
    }
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(F6RK(*(float *)(param_1 + 0x1c9) * *(float *)(param_1 + 0x210))));
    *(float *)(param_1 + 0x1c9) =
         *(float *)(param_1 + 0x1c9) - F6RPerFrame(*(float *)(param_1 + 0x210) * 0.19999999f);
  default:
    goto switchD_180257a29_default;
  }
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
switchD_180257a29_caseD_1:
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.20943952f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
switchD_180257a29_default:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802595a0(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180257ca0
extern "C" void FUN_180257ca0(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  s64 lVar2;
  u32 in_stack_ffffffffffffff4c;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  in_stack_ffffffffffffff4c = (u32)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1b0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x398 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0x10c1) = 0;
    break;
  case 1:
  case 3:
    goto switchD_180257ceb_caseD_1;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1b8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3a0 + (s64)puVar1) + (s64)puVar1), 1, (float)(1.0f), (float)(0.0f), 0);
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1c0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3a8 + (s64)puVar1) + (s64)puVar1), 1, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 7, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff4c,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0xe37) = 0;
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 == '\0') {
      if (*(float *)(param_1 + 0xf48) <= 8.0f) {
        ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.10471976f));
      }
      if ((10.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0xe37) == '\0')) {
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_58));
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(8.0f), (float)(8.0f), (float)(1.0f));
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_58), (u64)((u8 *)(param_1 + 0x50)), (u64)(local_48));
        lVar2 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x644, (u64)(local_58), (s64)(param_1 + 0xb0), 3, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
        if (lVar2 != 0) {
          *(s64 *)(lVar2 + 0x1070) = param_1;
        }
        *(u8 *)(param_1 + 0xe37) = 1;
      }
    }
    else {
      ((u64(*)(s64 *))ext::FUN_1802595a0)((s64 *)((s64 *)param_1));
    }
  default:
    goto switchD_180257ceb_default;
  }
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
switchD_180257ceb_caseD_1:
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.20943952f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
switchD_180257ceb_default:
  if (F6RTick30() || F6EstHasOneFrame(0x5d, 8))   // F6 (enemy): effect of every 30 Hz frame
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 8, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff4c,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020cfd0(); void FUN_180239420(); void FUN_180239e70(); void FUN_18023a2e0(); void FUN_1802595a0(); void FUN_1802da3d0(); void FUN_1802dc7b0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180257fb0
extern "C" void FUN_180257fb0(s64 *param_1)
{
  char *pcVar1;
  float fVar2;
  u32 *puVar3;
  char xo_AL;
  char xo_AL_00;
  int iVar4;
  u32 uVar5;
  s64 xo_RAX;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x178 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x360 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)(0.0f), 0);
    iVar4 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar4 == 0x27e) {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0xe37) = 3;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    break;
  case 2:
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x168 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x350 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)((s64)param_1 + 0x14d1) = 0;
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(6.2831855f));
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
    *(u32 *)(param_1 + 0x252) = 0x41f00000;
  case 3:
    ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
    fVar2 = (float)(*(float *)(param_1 + 0x252));
    *(float *)(param_1 + 0x252) = fVar2 - F6RK(*(float *)(param_1 + 0x210));
    if (0.0f < fVar2 - F6RK(*(float *)(param_1 + 0x210))) {
      *(u32 *)(param_1 + 0x211) = *(u32 *)(param_1 + 0x211) | 1;
      if ((*(char *)((s64)param_1 + 0x10c1) == '\0') && ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x360) & 2) == 0)) {
        fVar2 = (float)(*(float *)(param_1 + 0x19));
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 4));
        uVar5 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(fVar2 * 17.0f), 2, 300, 0x80, 0x1e, 0));
        *(u8 *)((s64)param_1 + 0x10c1) = *(u8 *)((s64)param_1 + 0x10c1) | (u8)uVar5;
      }
    }
    else if ((*(u32 *)(param_1 + 0x1c7) & 0xf000000) == 0x1000000) {
      pcVar1 = (char *)((char *)((s64)param_1 + 0xe37));
      *pcVar1 = *pcVar1 + -1;
      if (*pcVar1 == '\0') {
        *(u32 *)((s64)param_1 + 0xe34) = 0x202;
      }
      else {
        *(u8 *)((s64)param_1 + 0xe36) = 2;
      }
    }
    else {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
    }
    break;
  case 4:
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x180 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x368 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      ((u64(*)(s64 *))ext::FUN_1802595a0)((s64 *)(param_1));
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}
