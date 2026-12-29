#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/an06.h"
// Readable source of an06: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_1801989f0(); void FUN_1801bd580(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e0750
extern "C" float FUN_1801e0750(s64 param_1)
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
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x68 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x168 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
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
    goto LAB_1801e087c;
  case 2:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x70 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x170 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0x16, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0x40400000;
  case 3:
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    pfVar4 = (float *)(*(float **)(param_1 + 0xa8));
LAB_1801e087c:
    *pfVar4 = F6RK(*(float *)(param_1 + 0xe10)) + *pfVar4;   // F6: speed and damping per 30 Hz frame
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + F6RK(*(float *)(param_1 + 0xe18));
    fVar6 = (float)(*(float *)(param_1 + 0xe18) * F6RPow(0.97f));
    *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * F6RPow(0.97f);
    *(float *)(param_1 + 0xe18) = fVar6;
    return (float)(fVar6);
  case 4:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x78 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x178 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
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
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x80 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x180 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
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

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1802033b0(); void FUN_180203c70(); void FUN_180204760(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e1050
extern "C" float FUN_1801e1050(s64 param_1)
{
  short *psVar1;
  char cVar2;
  u32 *puVar3;
  u8 xo_AL;
  u64 uVar4;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar5;
  xin_XMM0_Da = (float)(0);
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0xb8 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x1b8 + (s64)puVar3) + (s64)puVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    ((u64(*)(s64 *))ext::FUN_180204760)((s64 *)((s64 *)param_1));
    fVar5 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    xin_XMM0_Da = (float)(fVar5 * 20.0f + 90.0f);
    *(short *)(param_1 + 0xe3c) = (short)(int)xin_XMM0_Da;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0xc0 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x1c0 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(s64 *))ext::FUN_1802033b0)((s64 *)((s64 *)param_1));
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar2 != '\x03') {
      return (float)(xin_XMM0_Da);
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL & 3;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
    xo_XMM0_Da = (float)(((float(*)(s64 *, u32))ext::FUN_180203c70)((s64 *)((s64 *)param_1), 0x34));
    return (float)(xo_XMM0_Da);
  }
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() != 0 && *psVar1 == 0) {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e11b0
extern "C" void FUN_1801e11b0(s64 param_1)
{
  char cVar1;
  short sVar2;
  u32 uVar3;
  u32 *puVar4;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u8 xo_AL_02;
  u8 xo_AL_03;
  u8 xo_AL_04;
  u8 xo_AL_05;
  s64 lVar5;
  u64 uVar6;
  u64 xo_RAX;
  u64 xo_RAX_00;
  u64 xo_RAX_01;
  u64 xo_RAX_02;
  s64 lVar7;
  s64 lVar8;
  float fVar9;
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar9 = (float)(((float(*)())ext::FUN_1801bd590)());
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  fVar9 = (float)(fVar9 * 0.3f + 1.0f);
  if (*(char *)(param_1 + 0xe37) != '\0') {
    if (cVar1 == '\0') {
      puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar3 = (u32)(puVar4[*puVar4]);
      xo_AL_02 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar3 + 200 + (s64)puVar4) + (s64)puVar4), (u64)(*(s64 *)((u64)uVar3 + 0x1c8 + (s64)puVar4) + (s64)puVar4), 8, (float)(fVar9), (float)((float)(xo_AL_02 & 3)), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        uVar3 = (u32)(puVar4[*puVar4]);
        xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar3 + 0xd0 + (s64)puVar4) + (s64)puVar4), (u64)(*(s64 *)((u64)uVar3 + 0x1d0 + (s64)puVar4) + (s64)puVar4), 4, (float)(fVar9), (float)((float)(xo_AL & 3)), 0);
        fVar9 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x11a0), (float)(6.2831855f)));
        fVar9 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar9 + *(float *)(param_1 + 0xb4))));
        *(float *)(param_1 + 0xb4) = -fVar9;
        xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
        *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
        *(u16 *)(param_1 + 0xe3c) = (u16)(xo_AL_00 & 3);
      }
      else if (cVar1 != '\x03') {
        return;
      }
      uVar6 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      if ((char)uVar6 == '\0') {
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
    uVar6 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar6 == '\0') {
      return;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    return;
  }
  if (cVar1 == '\0') {
    xo_RAX_01 = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    if (((xo_RAX_01 & 1) == 0) || (*(int *)(param_1 + 0xe88) != 0x506)) {
      puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      lVar8 = (s64)(*(s64 *)((u64)puVar4[*puVar4] + 0x138 + (s64)puVar4) + (s64)puVar4);
      lVar7 = (s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0x38 + (s64)puVar4)
      ;
    }
    else {
      puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      lVar8 = (s64)(*(s64 *)((u64)puVar4[*puVar4] + 0x160 + (s64)puVar4) + (s64)puVar4);
      lVar7 = (s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0x60 + (s64)puVar4)
      ;
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar7), (u64)(lVar8), 4, (float)(2.0f), (float)(0.0f), 0);
    fVar9 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(float *)(param_1 + 0xb4) = fVar9 * 0.87266463f + 0.87266463f;
    xo_RAX_02 = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    if ((xo_RAX_02 & 1) != 0) {
      *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) * -1.0f;
    }
    fVar9 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(lVar5 + 0xb4) + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar9;
    xo_AL_05 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = (xo_AL_05 & 3) + 2;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      if (((xo_RAX & 1) == 0) || (*(int *)(param_1 + 0xe88) != 0x506)) {
        puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        lVar8 = (s64)(*(s64 *)((u64)puVar4[*puVar4] + 0x138 + (s64)puVar4) + (s64)puVar4);
        lVar7 = (s64)((s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0x38 + (s64)puVar4));
      }
      else {
        puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        lVar8 = (s64)(*(s64 *)((u64)puVar4[*puVar4] + 0x160 + (s64)puVar4) + (s64)puVar4);
        lVar7 = (s64)((s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0x60 + (s64)puVar4));
      }
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar7), (u64)(lVar8), 4, (float)(2.0f), (float)(0.0f), 0);
      if (*(char *)(param_1 + 0xe37) == '\0') {
        fVar9 = (float)(((float(*)())ext::FUN_1801bd580)());
        *(float *)(param_1 + 0xb4) = fVar9 * 0.87266463f + 0.87266463f;
        xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
        if ((xo_RAX_00 & 1) != 0) {
          *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) * -1.0f;
        }
        fVar9 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(lVar5 + 0xb4) + *(float *)(param_1 + 0xb4))));
        *(float *)(param_1 + 0xb4) = fVar9;
      }
      xo_AL_03 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u16 *)(param_1 + 0xe3c) = (xo_AL_03 & 3) + 1;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar6 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar6 == '\0') {
      return;
    }
    sVar2 = (short)(*(short *)(param_1 + 0xe3c));
    goto joined_r0x0001801e1607;
  }
  uVar6 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar6 == '\0') {
    return;
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3c));
joined_r0x0001801e1607:
  if (sVar2 == 0) {
    xo_AL_04 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u16 *)(param_1 + 0xe34) = 1;
    *(u8 *)(param_1 + 0xe36) = xo_AL_04 & 1;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  else {
    *(short *)(param_1 + 0xe3c) = sVar2 + -1;
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168f50(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e1620
extern "C" void FUN_1801e1620(layout::an06 *self)
{
  u32 uVar1;
  u32 *puVar2;
  u32 xo_EAX;
  int iVar3;
  float fVar4;
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar2 = (u32 *)(self->m_e80);
    uVar1 = (u32)(puVar2[*puVar2]);
    xo_EAX = (u32)(((u64(*)())ext::FUN_1801bd480)());
    fVar4 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(*(s64 *)((u64)uVar1 + 0xd0 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar1 + 0x1d0 + (s64)puVar2) + (s64)puVar2), 6, (float)(fVar4 * 0.8f + 1.0f), (float)((float)((xo_EAX & 7) * 7)), 0);
    *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self)));
  iVar3 = (int)(((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 0x10, 0));
  if (iVar3 == 0) {
    self->m_e34 = 0x201;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e19a0
extern "C" void FUN_1801e19a0(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u8 xo_AL_00;
  u64 uVar4;
  u64 xo_RAX;
  float fVar5;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u16 *)(param_1 + 0xe3c) = (u16)(xo_AL_00 & 3);
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    if (((xo_RAX & 1) == 0) || (*(int *)(param_1 + 0xe88) != 0x506)) {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0xd0 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x1d0 + (s64)puVar3) + (s64)puVar3), 8, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 1;
    }
    else {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x60 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x160 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 3;
    }
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar2 = (u32)(puVar3[*puVar3]);
      fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x38 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x138 + (s64)puVar3) + (s64)puVar3), 2, (float)(1.0f), (float)(fVar5 * 0.3f + 1.0f), 0);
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

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169620(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_180203c70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e1e50
extern "C" void FUN_1801e1e50(s64 param_1)
{
  short *psVar1;
  u32 *puVar2;
  u8 xo_AL;
  int iVar3;
  u64 uVar4;
  float fVar5;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xd0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1d0 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe3c) = 0x1e;
    break;
  case 1:
  case 3:
    goto switchD_1801e1e7a_caseD_1;
  case 2:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xb8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1b8 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
    fVar5 = (float)(((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 30.0f + 45.0f);
    iVar3 = (int)(((u32(*)(s64))ext::FUN_180169620)((s64)(((u8 *)ext::DAT_1808909c0))));
    if (iVar3 != 0) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 0x2d;
    }
    break;
  case 4:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xc0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1c0 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL & 3;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
    ((u64(*)(s64 *, u32))ext::FUN_180203c70)((s64 *)((s64 *)param_1), 0x20);
    return;
  default:
    return;
  }
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
switchD_1801e1e7a_caseD_1:
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() == 0 || *psVar1 != 0) {
    return;
  }
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  return;
}
