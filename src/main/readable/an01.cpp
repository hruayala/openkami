#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/an01.h"
// Readable source of an01: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6a9b0[]; void FUN_180167110(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180204180(); void FUN_180205a60(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_18020e870(); void FUN_18020f9f0(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1801d86c0
extern "C" void FUN_1801d86c0(u8 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u8 xo_AL;
  u32 uVar1;
  s64 xo_RAX;
  u64 uVar2;
  ((u64(*)(s64 *))ext::FUN_180204180)((s64 *)((s64 *)param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  *(u32 *)(param_1 + 0xf80) = 0x41200000;
  *(u64 *)(param_1 + 0xf84) = 0x41a00000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), '\0', '\x06', '\x06', 1, 0, -5, 0, '\0');
  ((u64(*)(s64))ext::FUN_18020f9f0)((s64)((s64)param_1));
  ((u64(*)(s64, u8, char, char, float))ext::FUN_180205a60)((s64)((s64)param_1), 4, '\x0f', '\x19', (float)(0.2f));
  ((u64(*)(u64, u32 *, float, float))ext::FUN_18020e870)((u64)(param_1), (u32 *)(param_1 + 0x1134), (float)(8.0f), (float)(18.0f));
  *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x4000;
  *(u32 *)(param_1 + 0x1158) = 0xc0a00000;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1088)), 10, 0x4000, 0, 0, 0xfffe, (u64)(xo_RAX + 0x50), (u64)(param_1));
  *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x41fff0;
  *(u32 *)(param_1 + 0x1104) = *(u32 *)(param_1 + 0x1104) & 0xfffbffff;
  *(u16 *)(param_1 + 0x10f0) = 0x113;
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x601;
    return;
  }
  uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  if ((uVar1 & 1) == 0) {
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 1;
    param_1[0xe36] = (u8)(xo_AL & 3);
    param_1[0xe37] = (u8)0x0;
  }
  else if ((uVar1 & 1) == 1) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_1801989f0(); void FUN_1801bd580(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801d8b20
extern "C" float FUN_1801d8b20(s64 param_1)
{
  short *psVar1;
  u32 *puVar2;
  d2cVec *pcVar3;
  float *pfVar4;
  u64 uVar5;
  float xin_XMM0_Da;
  float fVar6;
  float xo_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  u32 in_stack_ffffffffffffffcc;
  d2cVec local_18;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  in_stack_ffffffffffffffcc = (u32)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x68 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x160 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_18), (u64)((d2cVec *)(param_1 + 0x11a0))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar3));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0x40800000;
    *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * 3.0f;
    *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * 3.0f;
  case 1:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    pfVar4 = (float *)(*(float **)(param_1 + 0xa8));
    if (pfVar4[1] + *(float *)(param_1 + 0xe54) <= *(float *)(param_1 + 0xe50)) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    goto LAB_1801d8c4c;
  case 2:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x70 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x168 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0x16, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0x40400000;
  case 3:
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    pfVar4 = (float *)(*(float **)(param_1 + 0xa8));
LAB_1801d8c4c:
    *pfVar4 = F6RK(*(float *)(param_1 + 0xe10)) + *pfVar4;   // F6: speed and damping per 30 Hz frame
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + F6RK(*(float *)(param_1 + 0xe18));
    fVar6 = (float)(*(float *)(param_1 + 0xe18) * F6RPow(0.97f));
    *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * F6RPow(0.97f);
    *(float *)(param_1 + 0xe18) = fVar6;
    return (float)(fVar6);
  case 4:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x78 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x170 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
    fVar6 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar6 * 30.0f + 30.0f);
  case 5:
    xo_XMM0_Da = (float)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    xin_XMM0_Da = (float)(xo_XMM0_Da);
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return (float)(xo_XMM0_Da);
    }
    break;
  case 6:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x80 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x178 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 7:
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da_00);
    if ((char)uVar5 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x301;
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801d9450
extern "C" void FUN_1801d9450(layout::an01 *self)
{
  u32 uVar1;
  u32 *puVar2;
  u32 xo_EAX;
  u64 uVar3;
  u64 xo_RAX;
  float fVar4;
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar2 = (u32 *)(self->m_e80);
    uVar1 = (u32)(puVar2[*puVar2]);
    xo_EAX = (u32)(((u64(*)())ext::FUN_1801bd480)());
    fVar4 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(((s64)self))));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(*(s64 *)((u64)uVar1 + 0x98 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar1 + 400 + (s64)puVar2) + (s64)puVar2), 10, (float)(fVar4 * 0.3f + 1.0f), (float)((float)((xo_EAX & 3) << 2)), 0);
    *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self))));
  if ((char)uVar3 != '\0') {
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 1) != 0) {
      self->m_e34 = 0x40001;
      return;
    }
    self->m_e34 = 0x101;
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168f50(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801d9b80
extern "C" void FUN_1801d9b80(layout::an01 *self)
{
  u32 *puVar1;
  u8 xo_AL;
  u8 xo_AL_00;
  u32 xo_EAX;
  u32 xo_EAX_00;
  int iVar2;
  u64 xo_RAX;
  u64 uVar3;
  s64 lVar4;
  u64 uVar5;
  s64 lVar6;
  int iVar7;
  float fVar8;
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    puVar1 = (u32 *)(self->m_e80);
    uVar5 = (u64)((u64)puVar1[*puVar1]);
    if ((xo_RAX & 1) == 0) {
      xo_EAX_00 = (u32)(((u64(*)())ext::FUN_1801bd480)());
      iVar2 = (int)((xo_EAX_00 & 7) * 6);
      fVar8 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      iVar7 = (int)(6);
      lVar6 = (s64)(*(s64 *)(uVar5 + 0x1c0 + (s64)puVar1));
      lVar4 = (s64)(*(s64 *)(uVar5 + 200 + (s64)puVar1));
      fVar8 = (float)(fVar8 * 0.5f);
    }
    else {
      xo_EAX = (u32)(((u64(*)())ext::FUN_1801bd480)());
      iVar2 = (int)((xo_EAX & 3) << 2);
      fVar8 = (float)((float)((float(*)())ext::FUN_1801bd590)());
      iVar7 = (int)(10);
      lVar6 = (s64)(*(s64 *)(uVar5 + 400 + (s64)puVar1));
      lVar4 = (s64)(*(s64 *)(uVar5 + 0x98 + (s64)puVar1));
      fVar8 = (float)(fVar8 * 0.3f);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(lVar4 + (s64)puVar1), (u64)(lVar6 + (s64)puVar1), (int)(iVar7), (float)(fVar8 + 1.0f), (float)((float)iVar2), 0);
    *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') {
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self))));
  if ((char)uVar3 != '\0') {
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    (*(u16 *)&self->m_e34) = 1;
    *(u8 *)(((s64)self) + 0xe36) = xo_AL & 1;
    *(u8 *)(((s64)self) + 0xe37) = 0;
  }
  iVar2 = (int)(((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 0x10, 0));
  if (iVar2 == 0) {
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    (*(u16 *)&self->m_e34) = 1;
    *(u8 *)(((s64)self) + 0xe36) = xo_AL_00 & 3;
    *(u8 *)(((s64)self) + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801da050
extern "C" void FUN_1801da050(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u8 xo_AL_00;
  u64 uVar4;
  float fVar5;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 200 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x1c0 + (s64)puVar3) + (s64)puVar3), 8, (float)(1.0f), (float)(0.0f), 0);
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = (u16)(xo_AL_00 & 3);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar2 = (u32)(puVar3[*puVar3]);
      fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x50 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x148 + (s64)puVar3) + (s64)puVar3), 2, (float)(1.0f), (float)(fVar5 * 0.3f + 1.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 == '\0') {
      return;
    }
    if (*(short *)(param_1 + 0xe3c) == 0) {
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL & 1;
      *(u8 *)(param_1 + 0xe37) = 0;
      return;
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    return;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801dae20
extern "C" void FUN_1801dae20(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0xe8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1e0 + (s64)puVar1) +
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

namespace ext { extern u8 DAT_1806708a8[]; extern u8 DAT_180670db8[]; void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_1802030b0(); void FUN_180203890(); void FUN_18020e210(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801db240
extern "C" void FUN_1801db240(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  u32 uVar2;
  u64 uVar3;
  u64 xo_RAX;
  float fVar4;
  d2cVec local_18;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x50 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x148 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1170) = 0;
    fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3e) = (short)(int)(fVar4 * 30.0f + 60.0f);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64, float, int))ext::FUN_1802030b0)((s64)(param_1), (float)(50.0f), 10);
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 == '\0') {
    fVar4 = (float)(0.13962634f);
  }
  else {
    fVar4 = (float)(0.2617994f);
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0x1160)), (float)(F6RK(fVar4)));   // F6: turn limit per 30 Hz frame
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806708a8))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_18), (u64)((d2cVec *)(param_1 + 0x1160)));
  if (0 < *(short *)(param_1 + 0xe3e)) {
    *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) - F6RN30();   // F6: 30 Hz frame timer
  }
  fVar4 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_18)));
  if ((fVar4 < 20.0f) && (*(short *)(param_1 + 0xe3e) < 1)) {
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 1) == 0) {
      xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
      if ((xo_RAX & 1) != 0) {
        xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
        *(u16 *)(param_1 + 0xe34) = 1;
        *(u8 *)(param_1 + 0xe36) = xo_AL & 3;
        *(u8 *)(param_1 + 0xe37) = 0;
        ((u64(*)(s64 *))ext::FUN_180203890)((s64 *)((s64 *)param_1));
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 0x50001;
    }
  }
  ((u64(*)(s64 *))ext::FUN_180203890)((s64 *)((s64 *)param_1));
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801db460
extern "C" void FUN_1801db460(s64 param_1)
{
  short *psVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u8 xo_AL_00;
  u64 uVar4;
  u64 xo_RAX;
  float fVar5;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xc0 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1b8 + (s64)puVar3) + (s64)puVar3), 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 2:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x100 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1f8 + (s64)puVar3) + (s64)puVar3), 0, (float)(fVar5 + 0.9f), (float)((float)(xo_AL_00 & 3)), 0);
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 10.0f + 10.0f);
  case 3:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 4:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x108 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x200 + (s64)puVar3) + (s64)puVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      if ((xo_RAX & 1) == 0) {
        *(u32 *)(param_1 + 0xe34) = 0x10001;
      }
      else {
        *(u32 *)(param_1 + 0xe34) = 0x301;
      }
    }
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801db670
extern "C" void FUN_1801db670(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  char xo_AL_02;
  u8 xo_AL_03;
  u32 uVar2;
  u64 xo_RAX;
  u64 xo_RAX_00;
  s64 lVar3;
  u64 uVar4;
  s64 lVar5;
  float fVar6;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xffffffdf;
    if (*(char *)(param_1 + 0xe37) == '\0') {
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar4 = (u64)((u64)puVar1[*puVar1]);
      if ((xo_RAX & 1) == 0) {
        fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
        lVar3 = (s64)(*(s64 *)(uVar4 + 0x118 + (s64)puVar1));
        lVar5 = (s64)(*(s64 *)(uVar4 + 0x20 + (s64)puVar1));
      }
      else {
        fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
        lVar3 = (s64)(*(s64 *)(uVar4 + 0x110 + (s64)puVar1));
        lVar5 = (s64)(*(s64 *)(uVar4 + 0x18 + (s64)puVar1));
      }
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar5 + (s64)puVar1), (u64)(lVar3 + (s64)puVar1), 10, (float)(fVar6 * 0.3f + 1.0f), (float)(0.0f), 0);
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
      *(u16 *)(param_1 + 0xe3c) = ((xo_AL & 7) + 9) * 10;
    }
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();   // F6: 30 Hz frame timer
    if (0 < *(short *)(param_1 + 0xe3c)) {
      return;
    }
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 3) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x40001;
      return;
    }
    break;
  case 1:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    xo_AL_00 = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 200 + (s64)puVar1)), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1c0 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), 0.0f, 0));
    if (xo_AL_00 == '\0') {
      return;
    }
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 3) == 0) {
      xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      if ((xo_RAX_00 & 1) != 0) {
        *(u32 *)(param_1 + 0xe34) = 0x50001;
        return;
      }
      goto LAB_1801db973;
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    lVar5 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x180 + (s64)puVar1) + (s64)puVar1);
    lVar3 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x88 + (s64)puVar1));
    goto LAB_1801db854;
  case 3:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    lVar5 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x120 + (s64)puVar1) + (s64)puVar1);
    lVar3 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1));
LAB_1801db854:
    xo_AL_01 = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar3), (s64)(lVar5), 8, (float)(1.0f), 0.0f, 0));
    if (xo_AL_01 == '\0') {
      return;
    }
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 3) != 0) {
      return;
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    lVar5 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x130 + (s64)puVar1) + (s64)puVar1);
    lVar3 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1));
    goto LAB_1801db934;
  case 5:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    lVar5 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x138 + (s64)puVar1) + (s64)puVar1);
    lVar3 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1));
    goto LAB_1801db934;
  case 6:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    lVar5 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x128 + (s64)puVar1) + (s64)puVar1);
    lVar3 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1));
LAB_1801db934:
    xo_AL_02 = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar3), (s64)(lVar5), 8, (float)(1.0f), 0.0f, 0));
    if (xo_AL_02 == '\0') {
      return;
    }
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 3) == 0) {
LAB_1801db973:
      xo_AL_03 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u8 *)(param_1 + 0xe37) = 0;
      *(u8 *)(param_1 + 0xe36) = xo_AL_03 & 3;
      *(u16 *)(param_1 + 0xe34) = 1;
      return;
    }
    break;
  default:
    goto switchD_1801db69f_default;
  }
  *(u32 *)(param_1 + 0xe34) = 0x101;
switchD_1801db69f_default:
  return;
}

namespace ext { extern u8 DAT_1806708a8[]; extern u8 DAT_180670db8[]; void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_1802030b0(); void FUN_18020e210(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801db9c0
extern "C" void FUN_1801db9c0(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  u32 uVar2;
  float fVar3;
  d2cVec local_18;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar1[*puVar1]);
    fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x48 + (s64)puVar1) + (s64)puVar1), (u64)(*(s64 *)((u64)uVar2 + 0x140 + (s64)puVar1) + (s64)puVar1), 10, (float)(fVar3 * 0.3f + 1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1170) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64, float, int))ext::FUN_1802030b0)((s64)(param_1), (float)(50.0f), 10);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0x1160)), (float)(F6RK(0.06981317f)));   // F6: turn limit per 30 Hz frame
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806708a8))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_18), (u64)((d2cVec *)(param_1 + 0x1160)));
  fVar3 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_18)));
  if (fVar3 < 20.0f) {
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 1) == 0) {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL & 3;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
  }
  return;
}

namespace ext { void FUN_180203fe0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801dbb00
extern "C" void FUN_1801dbb00(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0xd0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1c8 + (s64)puVar2) +
                  (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                            *(s64 *)((u64)puVar2[*puVar2] + 0xe0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1d8 + (s64)puVar2) +
                    (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') goto LAB_1801dbc00;
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
    goto LAB_1801dbc00;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
LAB_1801dbc00:
  ((u64(*)(s64, float))ext::FUN_180203fe0)((s64)(param_1), (float)(12.0f));
  return;
}
