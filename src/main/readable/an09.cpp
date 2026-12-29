#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/an09.h"
// Readable source of an09: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6a9b0[]; void FUN_180167110(); void FUN_180167240(); void FUN_180204180(); void FUN_180205a60(); void FUN_18020e320(); void FUN_18020e870(); void FUN_18020f9f0(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1801e6790
extern "C" void FUN_1801e6790(layout::an09 *self)
{
  u32 *puVar1;
  s64 lVar2;
  u64 uVar3;
  ((u64(*)(s64 *))ext::FUN_180204180)((s64 *)((s64 *)((u8 *)self)));
  self->m_d40 = self->m_d40 | 0x100;
  self->m_f80 = 0x41200000;
  self->m_f84 = 0x41a00000;
  ((u64(*)(s64, u8, char, char, float))ext::FUN_180205a60)((s64)((s64)((u8 *)self)), 1, '\x0f', '\x1e', (float)(0.35f));
  self->m_1019 = (u8)0x1;
  ((u64(*)(s64))ext::FUN_18020f9f0)((s64)((s64)((u8 *)self)));
  self->m_10fc = self->m_10fc | 0x2000;
  puVar1 = (u32 *)(self->m_e80);
  self->m_11b8 =
       *(s64 *)((u64)puVar1[*puVar1] + 0x98 + (s64)puVar1) + (s64)puVar1;
  lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x88 + (s64)puVar1));
  self->m_11c8 = 0;
  self->m_11c0 = lVar2 + (s64)puVar1;
  self->m_11d0 = 0;
  self->m_11d8 =
       *(s64 *)((u64)puVar1[*puVar1] + 0x58 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(self->m_e80);
  self->m_11e0 =
       *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(self->m_e80);
  self->m_11e8 =
       *(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(self->m_e80);
  self->m_11f0 =
       *(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(self->m_e80);
  self->m_11f8 =
       *(s64 *)((u64)puVar1[*puVar1] + 0xd8 + (s64)puVar1) + (s64)puVar1;
  self->m_1200 =
       *(s64 *)((u64)puVar1[*puVar1] + 0xe0 + (s64)puVar1) + (s64)puVar1;
  lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0xe8 + (s64)puVar1));
  self->m_1218 = 0x603;
  self->m_1210 = lVar2 + (s64)puVar1;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x1070)), (u64)(((u8 *)self)), 0xff, '\x05', '\x05', 1, 0, 5, 0, '\x05');
  ((u64(*)(u64, u32 *, float, float))ext::FUN_18020e870)((u64)(((u8 *)self)), (u32 *)(((u8 *)self) + 0x1134), (float)(5.0f), (float)(12.0f));
  self->m_1158 = 0xc0800000;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((u8 *)self) + 0x1088)), 5, 0x4000, 0, 5, 0, (u64)(((u8 *)self) + 0x50), (u64)(((u8 *)self)));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)((s64)(((u8 *)self) + 0x1088)), 0, 0xfffb, 0, 0);
  self->m_10c8 = self->m_10c8 | 0x41fff0;
  self->m_1104 = self->m_1104 & 0xfffbfffd;
  self->m_10f0 = (u8)0x3;
  uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
  if ((char)uVar3 == '\0') {
    self->m_e34 = 1;
  }
  else {
    self->m_e34 = 0x701;
  }
  return;
}

namespace ext { extern u8 DAT_1806708a8[]; extern u8 DAT_180670db8[]; void FUN_1801bd480(); void FUN_1801e8bf0(); void FUN_1801e8ca0(); void FUN_1801e8d30(); void FUN_1801e8ea0(); void FUN_1801e8fd0(); void FUN_1801e9070(); void FUN_1801e9240(); void FUN_1801e9340(); void FUN_180204510(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1801e6a10
extern "C" void FUN_1801e6a10(s64 param_1)
{
  u8 xo_AL;
  s64 lVar1;
  float fVar2;
  d2cVec local_28 [2];
  ((u64(*)(s64 *))ext::FUN_180204510)((s64 *)(param_1));
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x03')) {
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806708a8))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_28), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
    if ((*(char *)(param_1 + 0xe34) != '\x01') || ((*(char *)(param_1 + 0xe35) != '\x04' && (*(char *)(param_1 + 0xe35) != '\x05')))) {
      fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(local_28)));
      if ((fVar2 < 80.0f) && (((*(char *)(lVar1 + 0xe34) == '\x01' && (*(char *)(lVar1 + 0xe35) == '\x1d')) && ((*(char *)(param_1 + 0xe34) != '\x01' || ((*(char *)(param_1 + 0xe35) != '\0' || (*(char *)(param_1 + 0xe36) != '\x01')))))))) {
        fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(local_28)));
        if (40.0f <= fVar2) {
          *(u32 *)(param_1 + 0xe34) = 0x10001;
        }
        else {
          xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
          if (xo_AL < 0xb1) {
            *(u32 *)(param_1 + 0xe34) = 0x501;
          }
          else {
            *(u32 *)(param_1 + 0xe34) = 0x401;
          }
        }
      }
      fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(local_28)));
      if (((fVar2 < 30.0f) && (*(char *)(lVar1 + 0xe34) == '\x01')) && (*(char *)(lVar1 + 0xe35) == '\x03')) {
        if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
          *(u32 *)(param_1 + 0xe34) = 0x401;
        }
        else {
          *(u32 *)(param_1 + 0xe34) = 0x10001;
        }
      }
    }
    fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(local_28)));
    if (((fVar2 < 40.0f) && (*(char *)(lVar1 + 0xe34) == '\x01')) && ((*(char *)(lVar1 + 0xe35) == '\x02' && ('\x02' < *(char *)(lVar1 + 0x1171))))) {
      *(u32 *)(param_1 + 0xe34) = 0x301;
    }
  }
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1801e9240)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 1:
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xffffffdf;
    ((u64(*)(s64))ext::FUN_1801e9340)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 2:
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    ((u64(*)(s64))ext::FUN_1801e8ea0)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 3:
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    ((u64(*)(s64))ext::FUN_1801e8d30)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 4:
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    ((u64(*)(s64))ext::FUN_1801e8bf0)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 5:
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    ((u64(*)(s64))ext::FUN_1801e9070)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 6:
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    ((u64(*)(s64))ext::FUN_1801e8ca0)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 7:
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    ((u64(*)(s64))ext::FUN_1801e8fd0)((s64)(param_1));
  }
  *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1801bd580(); void FUN_180202c40(); void FUN_180202dc0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e6d20
extern "C" void FUN_1801e6d20(s64 param_1)
{
  short *psVar1;
  u32 *puVar2;
  u8 uVar3;
  u64 uVar4;
  float fVar5;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0xd8 + (s64)puVar2) +
                  (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, float, float, float, u32, char))ext::FUN_180202c40)((s64)(param_1), (float)(4.0f), (float)(2.0f), (float)(-1.0f), 0x40600000, '\x01');
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    uVar3 = (u8)(((bool(*)(s64))ext::FUN_180202dc0)((s64)(param_1)));
    if ((int)(uVar3) != 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 2:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0xe0 + (s64)puVar2) +
                  (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0x16, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0x40200000;
  case 3:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    **(float **)(param_1 + 0xa8) = F6RK(*(float *)(param_1 + 0xe10)) + **(float **)(param_1 + 0xa8);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
         F6RK(*(float *)(param_1 + 0xe18)) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
    *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * F6RPow(0.97f);   // F6: damping per 30 Hz frame
    *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * F6RPow(0.97f);   // F6: damping per 30 Hz frame
    return;
  case 4:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x68 + (s64)puVar2)), 0, 4, (float)(1.0f), (float)(0.0f), 0);
    fVar5 = (float)(((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 30.0f + 30.0f);
  case 5:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 6:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x70 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0xe8 + (s64)puVar2) +
                  (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 7:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 1;
    }
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18019a000(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1802033b0(); void FUN_180203c70(); void FUN_180204760(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e7520
extern "C" float FUN_1801e7520(s64 *param_1)
{
  short *psVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u32 uVar3;
  u64 uVar4;
  float xin_XMM0_Da;
  float fVar5;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  float xin_XO_XMM0_Da_01;
  float xin_XO_XMM0_Da_02;
  u32 in_stack_ffffffffffffffdc;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_01 = (float)(0);
  xin_XO_XMM0_Da_02 = (float)(0);
  in_stack_ffffffffffffffdc = (u32)(0);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xb8 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0)
    ;
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    ((u64(*)(s64 *))ext::FUN_180204760)((s64 *)(param_1));
    fVar5 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    xin_XMM0_Da = (float)(fVar5 * 20.0f + 90.0f);
    *(short *)((s64)param_1 + 0xe3c) = (short)(int)xin_XMM0_Da;
  case 1:
    psVar1 = (short *)((short *)((s64)param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      return (float)(xin_XMM0_Da);
    }
    break;
  case 2:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x80 + (s64)puVar2) + (s64)puVar2), 0, 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
    ((u64(*)(s64 *))ext::FUN_1802033b0)((s64 *)(param_1));
    uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar3), 0x34, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 3:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da);
    if ((char)uVar4 != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      return (float)(xin_XO_XMM0_Da);
    }
    break;
  case 4:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0xa8 + (s64)puVar2) + (s64)puVar2), 0, 0, (float)(1.0f), (float)((float)(xo_AL_00 & 3)), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    xo_XMM0_Da_00 = (float)(((float(*)(s64 *, u32))ext::FUN_180203c70)((s64 *)(param_1), 0x34));
    return (float)(xo_XMM0_Da_00);
  case 6:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xb0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 7:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da_01);
    if ((char)uVar4 != '\0') {
      xo_AL_01 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)((s64)param_1 + 0xe34) = 1;
      *(u8 *)((s64)param_1 + 0xe36) = xo_AL_01 & 3;
      *(u8 *)((s64)param_1 + 0xe37) = 0;
      xin_XMM0_Da = (float)(xin_XO_XMM0_Da_02);
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1802ddf90(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e7e50
extern "C" void FUN_1801e7e50(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 bVar3;
  u8 xo_AL_00;
  u64 uVar4;
  u64 xo_RAX;
  u64 uVar5;
  float fVar6;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar5 = (u64)((u64)puVar2[*puVar2]);
    if ((xo_RAX & 1) == 0) {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)(uVar5 + 0x28 + (s64)puVar2)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
      xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      bVar3 = (u8)(xo_AL_00 & 1);
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)(uVar5 + 0x48 + (s64)puVar2)), (u64)(*(s64 *)(uVar5 + 0xd0 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      bVar3 = (u8)(xo_AL & 3);
      *(u8 *)(param_1 + 0xe36) = 1;
    }
    *(u16 *)(param_1 + 0xe3c) = (u16)bVar3;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), 0, 1, (float)(1.0f), (float)(0.0f), 0);
      fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x11a0), (float)(6.2831855f)));
      fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(float *)(param_1 + 0xb4) = -fVar6;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 == '\0') {
      return;
    }
    if (*(short *)(param_1 + 0xe3c) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x301;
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
