#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/an04.h"
// Readable source of an04: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6a9b0[]; void FUN_180167110(); void FUN_180204180(); void FUN_180205a60(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_18020e870(); void FUN_18020f9f0(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1801dca40
extern "C" void FUN_1801dca40(u8 *param_1)
{
  u32 *puVar1;
  s64 lVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  u64 uVar3;
  float xin_XO_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  xin_XO_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  ((u64(*)(s64 *))ext::FUN_180204180)((s64 *)((s64 *)param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  ((u64(*)(s64, u8, char, char, float))ext::FUN_180205a60)((s64)((s64)param_1), 2, '\x0f', '\x19', 0.4000000059604645f);
  param_1[0x1019] = (u8)0x2;
  ((u64(*)(s64))ext::FUN_18020f9f0)((s64)((s64)param_1));
  if (*(int *)(param_1 + 0xe88) == 0x504) {
    *(u32 *)(param_1 + 0xf80) = 0x41900000;
    *(u64 *)(param_1 + 0xf84) = 0x41a00000;
    ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), '\0', '\x0f', '\x0f', 1, 0, -5, 0, '\x05');
    ((u64(*)(u64, u32 *, float, float))ext::FUN_18020e870)((u64)((xin_XO_XMM0_Da)), (u32 *)(param_1 + 0x1134), 15.0f, 35.0f);
    *(u32 *)(param_1 + 0x1158) = 0xc1000000;
    *(u16 *)(param_1 + 0x10f0) = 0x104;
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1088)), 10, 0x4000, 0, 0xfffd, 3, (u64)(xo_RAX + 0x50), (u64)(param_1))
    ;
    *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x41fff0;
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x4000;
  }
  else {
    *(u32 *)(param_1 + 0xf80) = 0x41200000;
    *(u64 *)(param_1 + 0xf84) = 0x41200000;
    ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), '\0', '\x05', '\x05', 1, 0, 0, 0, '\x05');
    ((u64(*)(u64, u32 *, float, float))ext::FUN_18020e870)((u64)((xin_XO_XMM0_Da_00)), (u32 *)(param_1 + 0x1134), 5.0f, 12.0f);
    *(u32 *)(param_1 + 0x1158) = 0xc0400000;
    if (*(int *)(param_1 + 0xe88) == 0x50d) {
      param_1[0x10f0] = (u8)0x5;
    }
    if (*(int *)(param_1 + 0xe88) == 0x50e) {
      param_1[0x10f0] = (u8)0x7;
    }
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1088)), 5, 0x4000, 0, 0, 0, (u64)(xo_RAX_00 + 0x50), (u64)(param_1));
    *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x41fff0;
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x2000;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(s64 *)(param_1 + 0x11b8) =
         *(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1) + (s64)puVar1;
    *(s64 *)(param_1 + 0x11c0) =
         *(s64 *)((u64)puVar1[*puVar1] + 200 + (s64)puVar1) + (s64)puVar1;
    *(s64 *)(param_1 + 0x11c8) =
         *(s64 *)((u64)puVar1[*puVar1] + 0x1a0 + (s64)puVar1) + (s64)puVar1;
    *(s64 *)(param_1 + 0x11d0) =
         *(s64 *)((u64)puVar1[*puVar1] + 0x1a8 + (s64)puVar1) + (s64)puVar1;
    *(s64 *)(param_1 + 0x11d8) =
         *(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(s64 *)(param_1 + 0x11e0) =
         *(s64 *)((u64)puVar1[*puVar1] + 0x50 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(s64 *)(param_1 + 0x11e8) =
         *(s64 *)((u64)puVar1[*puVar1] + 0x58 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(s64 *)(param_1 + 0x11f0) =
         *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(s64 *)(param_1 + 0x11f8) =
         *(s64 *)((u64)puVar1[*puVar1] + 0x130 + (s64)puVar1) + (s64)puVar1;
    *(s64 *)(param_1 + 0x1200) =
         *(s64 *)((u64)puVar1[*puVar1] + 0x138 + (s64)puVar1) + (s64)puVar1;
    lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x140 + (s64)puVar1));
    *(u16 *)(param_1 + 0x1218) = 0x603;
    *(s64 *)(param_1 + 0x1210) = lVar2 + (s64)puVar1;
  }
  *(u32 *)(param_1 + 0x1104) = *(u32 *)(param_1 + 0x1104) & 0xfffbfffd;
  uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
  if ((char)uVar3 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x701;
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180670660[]; void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_180203890(); void FUN_18020e210(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801dd4e0
extern "C" void FUN_1801dd4e0(s64 param_1)
{
  int iVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  int xo_EAX;
  int xo_EAX_00;
  u32 uVar3;
  u64 uVar4;
  float fVar5;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar3 = (u32)(puVar2[*puVar2]);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar3 + 0x88 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar3 + 0x160 + (s64)puVar2) + (s64)puVar2), 10, (float)(1.0f), (float)((float)(xo_AL & 7)), 0);
    *(u8 *)(param_1 + 0xe36) = 3;
  case 3:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 1:
  case 2:
    break;
  case 4:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x40 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x128 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(float *)(param_1 + 0x1160) = fVar5 * 20.0f + *(float *)(param_1 + 0x11a0);
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(float *)(param_1 + 0x1164) = fVar5 * 20.0f + *(float *)(param_1 + 0x11a4);
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(float *)(param_1 + 0x1168) = fVar5 * 20.0f + *(float *)(param_1 + 0x11a8);
    xo_EAX = (int)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u8 *)(param_1 + 0xe37) = 0;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1170) = xo_EAX - 0xeU & 0x1f;
  case 5:
    fVar5 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x1160))));
    if (fVar5 < 25.0f) {
      *(u8 *)(param_1 + 0xe36) = 6;
    }
    iVar1 = (int)(*(int *)(param_1 + 0x1170));
    *(int *)(param_1 + 0x1170) = iVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && iVar1 == 0) {
      xo_EAX_00 = (int)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u32 *)(param_1 + 0x1170) = xo_EAX_00 - 0xcU & 0x1f;
      if (4 < *(u8 *)(param_1 + 0xe37)) {
        *(u8 *)(param_1 + 0xe36) = 6;
      }
      *(u8 *)(param_1 + 0xe37) = *(u8 *)(param_1 + 0xe37) + 1;
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((u8 *)(param_1 + 0x1160)), (float)(F6RK(0.20943952f)));   // F6: turn limit per 30 Hz frame
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    if (*(int *)(param_1 + 0xe88) == 0x504) {
      ((u64(*)(s64 *))ext::FUN_180203890)((s64 *)((s64 *)param_1));
    }
    break;
  case 6:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar3 = (u32)(puVar2[*puVar2]);
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar3 + 0x20 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar3 + 0x108 + (s64)puVar2) + (s64)puVar2), 10, (float)(1.0f), (float)((float)(xo_AL_00 & 7)), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 7:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      if ((uVar3 & 3) == 0) {
        *(u32 *)(param_1 + 0xe34) = 0x101;
      }
      else {
        *(u32 *)(param_1 + 0xe34) = 0x201;
      }
    }
    break;
  default:
    goto switchD_1801dd519_default;
  }
switchD_1801dd519_default:
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_180203890(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801dd9a0
extern "C" void FUN_1801dd9a0(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u8 xo_AL_02;
  u8 xo_AL_03;
  u8 xo_AL_04;
  u8 xo_AL_05;
  s64 lVar4;
  u64 uVar5;
  u64 xo_RAX;
  u64 xo_RAX_00;
  short sVar6;
  float fVar7;
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar7 = (float)(((float(*)())ext::FUN_1801bd590)());
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  fVar7 = (float)(fVar7 * 0.3f + 1.0f);
  if (*(char *)(param_1 + 0xe37) != '\0') {
    if (cVar1 == '\0') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar2 = (u32)(puVar3[*puVar3]);
      xo_AL_02 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xb0 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 400 + (s64)puVar3) + (s64)puVar3), 8, (float)(fVar7), (float)((float)(xo_AL_02 & 3)), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        uVar2 = (u32)(puVar3[*puVar3]);
        xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xb8 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x198 + (s64)puVar3) + (s64)puVar3), 4, (float)(fVar7), (float)((float)(xo_AL & 3)), 0);
        fVar7 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x11a0), (float)(6.2831855f)));
        fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7 + *(float *)(param_1 + 0xb4))));
        *(float *)(param_1 + 0xb4) = -fVar7;
        xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
        *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
        *(u16 *)(param_1 + 0xe3c) = (u16)(xo_AL_00 & 3);
      }
      else if (cVar1 != '\x03') {
        return;
      }
      uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      if ((char)uVar5 == '\0') {
        return;
      }
      if (*(short *)(param_1 + 0xe3c) != 0) {
        *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
        return;
      }
      xo_AL_01 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL_01 & 1;
      *(u8 *)(param_1 + 0xe37) = 0;
      return;
    }
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 == '\0') {
      return;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    return;
  }
  if (cVar1 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x40 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x128 + (s64)puVar3) + (s64)puVar3), 4, (float)(2.0f), (float)(0.0f), 0);
    fVar7 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(float *)(param_1 + 0xb4) = fVar7 * 0.87266463f + 0.87266463f;
    xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    if ((xo_RAX_00 & 1) != 0) {
      *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) * -1.0f;
    }
    fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(lVar4 + 0xb4) + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar7;
    xo_AL_05 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    sVar6 = (short)((xo_AL_05 & 3) + 2);
  }
  else {
    if (cVar1 == '\x01') goto LAB_1801ddc79;
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') {
        return;
      }
      goto LAB_1801ddc79;
    }
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x40 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x128 + (s64)puVar3) + (s64)puVar3), 4, (float)(2.0f), (float)(0.0f), 0);
    if (*(char *)(param_1 + 0xe37) == '\0') {
      fVar7 = (float)(((float(*)())ext::FUN_1801bd580)());
      *(float *)(param_1 + 0xb4) = fVar7 * 0.87266463f + 0.87266463f;
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      if ((xo_RAX & 1) != 0) {
        *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) * -1.0f;
      }
      fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(lVar4 + 0xb4) + *(float *)(param_1 + 0xb4))));
      *(float *)(param_1 + 0xb4) = fVar7;
    }
    xo_AL_03 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    sVar6 = (short)((xo_AL_03 & 3) + 1);
  }
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  *(short *)(param_1 + 0xe3c) = sVar6;
LAB_1801ddc79:
  uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar5 != '\0') {
    if (*(short *)(param_1 + 0xe3c) == 0) {
      xo_AL_04 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL_04 & 1;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
    else {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    }
  }
  if (*(int *)(param_1 + 0xe88) == 0x504) {
    ((u64(*)(s64 *))ext::FUN_180203890)((s64 *)((s64 *)param_1));
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168f50(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ddd90
extern "C" void FUN_1801ddd90(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  int iVar3;
  u32 uVar4;
  u64 uVar5;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xb0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 400 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar4 = (u32)(puVar2[*puVar2]);
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar4 + 0xb8 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar4 + 0x198 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)((float)(xo_AL & 7)), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      return;
    }
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    iVar3 = (int)(((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 0x10, 0));
    if (iVar3 != 0) {
      return;
    }
    if ((*(int *)(param_1 + 0xe88) == 0x504) && (uVar4 = ((u32(*)())ext::FUN_1801bd6d0)(), (uVar4 & 3) == 0)) {
      xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL_00 & 3;
      *(u8 *)(param_1 + 0xe37) = 0;
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x201;
    return;
  }
  uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar5 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_1801bd480(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ddf20
extern "C" void FUN_1801ddf20(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u32 uVar2;
  u64 uVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xb0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 400 + (s64)puVar1) + (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x70, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(u32 *)(param_1 + 0xd20) = 0x3e4ccccd;
    *(u32 *)(param_1 + 0xd24) = 0x3e4ccccd;
    *(u32 *)(param_1 + 0xd28) = 0x3e4ccccd;
    goto LAB_1801de0b8;
  case 1:
  case 5:
    goto switchD_1801ddf66_caseD_1;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xf0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1d0 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar1[*puVar1]);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xf8 + (s64)puVar1) + (s64)puVar1), (u64)(*(s64 *)((u64)uVar2 + 0x1d8 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
LAB_1801de0b8:
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
switchD_1801ddf66_caseD_1:
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 6:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar1[*puVar1]);
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xa8 + (s64)puVar1) + (s64)puVar1), (u64)(*(s64 *)((u64)uVar2 + 0x188 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)((float)(xo_AL_00 & 3)), 0);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x70, (u64)(param_1), 0, 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 7:
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 == '\0') {
      fVar4 = (float)(*(float *)(param_1 + 0xd20) + 0.01f);
      *(float *)(param_1 + 0xd20) = fVar4;
      if (1.0f < fVar4) {
        *(u32 *)(param_1 + 0xd20) = 0x3f800000;
      }
      fVar4 = (float)(*(float *)(param_1 + 0xd24) + 0.01f);
      *(float *)(param_1 + 0xd24) = fVar4;
      if (1.0f < fVar4) {
        *(u32 *)(param_1 + 0xd24) = 0x3f800000;
      }
      fVar4 = (float)(*(float *)(param_1 + 0xd28) + 0.01f);
      *(float *)(param_1 + 0xd28) = fVar4;
      if (1.0f < fVar4) {
        *(u32 *)(param_1 + 0xd28) = 0x3f800000;
      }
    }
    else {
      *(u32 *)(param_1 + 0xd20) = 0x3f800000;
      *(u32 *)(param_1 + 0xd24) = 0x3f800000;
      *(u32 *)(param_1 + 0xd28) = 0x3f800000;
      xo_AL_01 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL_01 & 1;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
    uVar2 = (u32)((int)*(float *)(param_1 + 0xf48) - 4);
    if ((uVar2 < 0x21) && ((uVar2 & 7) == 0)) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x71, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    }
  }
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1801bd590(); void FUN_180203890(); void FUN_1802ddf90(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801de280
extern "C" void FUN_1801de280(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u64 uVar3;
  u64 xo_RAX;
  u64 uVar4;
  float fVar5;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    xo_AL_01 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u16 *)(param_1 + 0xe3c) = (u16)(xo_AL_01 & 3);
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar4 = (u64)((u64)puVar2[*puVar2]);
    if ((xo_RAX & 1) == 0) {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)(uVar4 + 0xb0 + (s64)puVar2)), (u64)(*(s64 *)(uVar4 + 400 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 1;
    }
    else {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)(uVar4 + 0x40 + (s64)puVar2)), (u64)(*(s64 *)(uVar4 + 0x128 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 4;
    }
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      fVar5 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xb8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x198 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(fVar5 * 0.3f + 1.0f), 0);
      fVar5 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x11a0), (float)(6.2831855f)));
      fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar5 + *(float *)(param_1 + 0xb4))));
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(float *)(param_1 + 0xb4) = -fVar5;
    }
    else if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return;
      }
      uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      if ((char)uVar3 != '\0') {
        if (*(short *)(param_1 + 0xe3c) == 0) {
          xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
          *(u16 *)(param_1 + 0xe34) = 1;
          *(u8 *)(param_1 + 0xe36) = xo_AL & 1;
          *(u8 *)(param_1 + 0xe37) = 0;
        }
        else {
          *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
        }
      }
      if (*(int *)(param_1 + 0xe88) != 0x504) {
        return;
      }
      ((u64(*)(s64 *))ext::FUN_180203890)((s64 *)((s64 *)param_1));
      return;
    }
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 == '\0') {
      return;
    }
    if (*(short *)(param_1 + 0xe3c) == 0) {
      xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL_00 & 1;
      *(u8 *)(param_1 + 0xe37) = 0;
      return;
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801df120
extern "C" void FUN_1801df120(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0xd8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1b8 + (s64)puVar1) +
                  (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x20001;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1801df470
extern "C" void FUN_1801df470(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u8 xo_AL;
  float fVar3;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    fVar3 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)uVar1 + 0x78 + (s64)puVar2) + (s64)puVar2), (s64)(*(s64 *)((u64)uVar1 + 0x150 + (s64)puVar2) + (s64)puVar2), 0, (float)(fVar3 * 0.3f + 1.0f), (float)(CONCAT44(in_stack_ffffffffffffffd4,(float)(xo_AL & 0xf))), 0);
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801df520
extern "C" void FUN_1801df520(s64 param_1)
{
  short *psVar1;
  u32 *puVar2;
  u8 xo_AL;
  u32 uVar3;
  u64 uVar4;
  float fVar5;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xb0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 400 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 2:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar3 = (u32)(puVar2[*puVar2]);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar3 + 0xf0 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar3 + 0x1d0 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 10.0f + 10.0f);
  case 3:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 4:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1d8 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      if ((*(int *)(param_1 + 0xe88) == 0x504) && (uVar3 = ((u32(*)())ext::FUN_1801bd6d0)(), (uVar3 & 3) == 0))
      {
        *(u32 *)(param_1 + 0xe34) = 0x801;
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1801dfb10
extern "C" void FUN_1801dfb10(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  u64 xo_RAX;
  s64 lVar3;
  s64 lVar4;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xffffffdf;
    lVar4 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x108 + (s64)puVar2) + (s64)puVar2);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2));
  }
  else if (cVar1 == '\x01') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    lVar4 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x198 + (s64)puVar2) + (s64)puVar2);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xb8 + (s64)puVar2));
  }
  else {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
      xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x68 + (s64)puVar2)), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x148 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), 0.0f, 0));
      if (xo_AL == '\0') {
        return;
      }
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      if ((xo_RAX & 1) != 0) {
        *(u32 *)(param_1 + 0xe34) = 0x20001;
        return;
      }
      goto LAB_1801dfc5a;
    }
    if (cVar1 != '\x03') {
      return;
    }
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    lVar4 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x118 + (s64)puVar2) + (s64)puVar2);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2));
  }
  xo_AL_00 = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar3), (s64)(lVar4), 4, (float)(1.0f), 0.0f, 0));
  if (xo_AL_00 == '\0') {
    return;
  }
LAB_1801dfc5a:
  *(u32 *)(param_1 + 0xe34) = 0x101;
  return;
}

namespace ext { void FUN_1801bd6d0(); void FUN_180203fe0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801dfdc0
extern "C" void FUN_1801dfdc0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u32 uVar3;
  u64 uVar4;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0xc0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1a0 + (s64)puVar2) +
                  (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                            *(s64 *)((u64)puVar2[*puVar2] + 0xd0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1b0 + (s64)puVar2) +
                    (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') goto LAB_1801dfee5;
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      if ((*(int *)(param_1 + 0xe88) == 0x504) && (uVar3 = ((u32(*)())ext::FUN_1801bd6d0)(), (uVar3 & 3) == 0))
      {
        *(u32 *)(param_1 + 0xe34) = 0x801;
      }
      else {
        *(u32 *)(param_1 + 0xe34) = 0x201;
      }
    }
    goto LAB_1801dfee5;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
LAB_1801dfee5:
  ((u64(*)(s64, float))ext::FUN_180203fe0)((s64)(param_1), (float)(30.0f));
  return;
}
