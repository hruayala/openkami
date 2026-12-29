#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/an0c.h"
// Readable source of an0c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806708a8[]; extern u8 DAT_180670db8[]; void FUN_1801eeec0(); void FUN_1801eef50(); void FUN_1801ef120(); void FUN_1801ef300(); void FUN_1801ef4d0(); void FUN_1801ef560(); void FUN_180204510(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1801ecd20
extern "C" void FUN_1801ecd20(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_18;
  ((u64(*)(s64 *))ext::FUN_180204510)((s64 *)(param_1));
  if ((*(u8 *)(param_1 + 0x1234) & 1) != 0) {
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806708a8))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
    fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_18)));
    if (fVar2 < 80.0f) {
      if ((*(char *)(lVar1 + 0xe34) == '\x01') && (*(char *)(lVar1 + 0xe35) == '\x1d')) {
        *(u32 *)(param_1 + 0xe34) = 0x201;
      }
      fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_18)));
      if (((fVar2 < 40.0f) && (*(char *)(lVar1 + 0xe34) == '\x01')) &&
         (((*(char *)(lVar1 + 0xe35) == '\x02' && ('\x02' < *(char *)(lVar1 + 0x1171))) ||
          (*(char *)(lVar1 + 0xe35) == 'A')))) {
        *(u32 *)(param_1 + 0xe34) = 0x401;
      }
      fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_18)));
      if (((fVar2 < 30.0f) && (*(char *)(lVar1 + 0xe34) == '\x01')) &&
         (*(char *)(lVar1 + 0xe35) == '\x03')) {
        *(u32 *)(param_1 + 0xe34) = 0x401;
      }
    }
  }
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) | 1;
    ((u64(*)(s64))ext::FUN_1801ef4d0)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 1:
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) | 1;
    ((u64(*)(s64))ext::FUN_1801ef560)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 2:
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) & 0xfffffffe;
    ((u64(*)(s64))ext::FUN_1801ef120)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 3:
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) & 0xfffffffe;
    ((u64(*)(s64))ext::FUN_1801eef50)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 4:
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) | 1;
    ((u64(*)(s64))ext::FUN_1801ef300)((s64)(param_1));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
    return;
  case 5:
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) | 1;
    ((u64(*)(s64))ext::FUN_1801eeec0)((s64)(param_1));
  }
  *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffeffff;
  return;
}

namespace ext { void FUN_180203dc0(); }
// FUNCTION: MAIN 0x1801ecf20
extern "C" void FUN_1801ecf20(layout::an0c *self)
{
  char cVar1;
  cVar1 = (char)(self->m_10f7);
  if (((cVar1 != '\0') && (cVar1 != '\x01')) && (cVar1 != '\x02')) {
    return;
  }
  ((u64(*)(s64, float))ext::FUN_180203dc0)((s64)(((s64)self)), (float)(1.0f));
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1801bd590(); void FUN_180203c70(); void FUN_18020e920(); void FUN_1804b9c80(); void FUN_1804ba050(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ed300
extern "C" void FUN_1801ed300(s64 param_1)
{
  short *psVar1;
  char cVar2;
  u32 *puVar3;
  float fVar4;
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                          *(s64 *)((u64)puVar3[*puVar3] + 0x98 + (s64)puVar3)), 0, 2, (float)(1.0f), (float)(0.0f), 0);
    fVar4 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x10000;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xd20) = 0x3ecccccd;
    *(u32 *)(param_1 + 0xd24) = 0x3ecccccd;
    *(u32 *)(param_1 + 0xd28) = 0x3ecccccd;
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar4 * 20.0f + 30.0f);
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      fVar4 = (float)((float)((float(*)())ext::FUN_1801bd590)());
      ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3) +
                            (s64)puVar3), 10, (float)(fVar4 * 0.3f + 1.0f), 0);
      fVar4 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(short *)(param_1 + 0xe3c) = (short)(int)(fVar4 * 10.0f + 60.0f);
    }
    else if (cVar2 != '\x03') goto LAB_1801ed4a8;
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x301;
    }
    goto LAB_1801ed4a8;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() != 0 && *psVar1 == 0) {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  ((u64(*)(s64, float))ext::FUN_18020e920)((s64)(param_1), (float)(0.3f));
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= *(float *)(param_1 + 0xe50)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) | 1;
    *(u32 *)(param_1 + 0xe54) = 0;
  }
LAB_1801ed4a8:
  ((u64(*)(s64 *, u32))ext::FUN_180203c70)((s64 *)((s64 *)param_1), 0x16);
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18019a000(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1802033b0(); void FUN_180203c70(); void FUN_180204760(); void FUN_18020e920(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ed8a0
extern "C" float FUN_1801ed8a0(s64 *param_1)
{
  short *psVar1;
  u32 *puVar2;
  u8 xo_AL;
  u32 uVar3;
  u64 uVar4;
  float xin_XMM0_Da;
  float fVar5;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  float xin_XO_XMM0_Da_01;
  u32 in_stack_ffffffffffffffdc;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_01 = (float)(0);
  in_stack_ffffffffffffffdc = (u32)(0);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x98 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0)
    ;
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    ((u64(*)(s64 *))ext::FUN_180204760)((s64 *)(param_1));
    fVar5 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(short *)((s64)param_1 + 0xe3c) = (short)(int)(fVar5 * 20.0f + 90.0f);
  case 1:
    psVar1 = (short *)((short *)((s64)param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    ((u64(*)(s64, float))ext::FUN_18020e920)((s64)((s64)param_1), (float)(0.3f));
    xin_XMM0_Da = (float)(*(float *)(param_1 + 0x1ca));
    if (*(float *)(param_1[0x15] + 4) <= xin_XMM0_Da) {
      *(float *)(param_1[0x15] + 4) = xin_XMM0_Da;
      *(u32 *)((s64)param_1 + 0x1234) = *(u32 *)((s64)param_1 + 0x1234) | 1;
      *(u32 *)((s64)param_1 + 0xe54) = 0;
      return (float)(xin_XMM0_Da);
    }
    break;
  case 2:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0)
    ;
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
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2) + (s64)puVar2), 0, 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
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
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x90 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0)
    ;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 7:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da_01);
    if ((char)uVar4 != '\0') {
      *(u32 *)((s64)param_1 + 0xe34) = 1;
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_1801bd580(); void FUN_18020e920(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801edb60
extern "C" float FUN_1801edb60(s64 param_1)
{
  short *psVar1;
  u32 *puVar2;
  float xin_XMM0_Da;
  float fVar3;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x70 + (s64)puVar2)), 0, 4, (float)(1.0f), (float)(0.0f), 0);
    fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar3 * 30.0f + 30.0f);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  ((u64(*)(s64, float))ext::FUN_18020e920)((s64)(param_1), (float)(0.3f));
  fVar3 = (float)(*(float *)(param_1 + 0xe50));
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar3) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar3;
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) | 1;
    *(u32 *)(param_1 + 0xe54) = 0;
  }
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() != 0 && *psVar1 == 0) {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  return (float)(fVar3);
}

namespace ext { void FUN_1801bd580(); void FUN_1801bd590(); void FUN_180203c70(); void FUN_18020e920(); void FUN_1804b9c80(); void FUN_1804ba050(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ee130
extern "C" void FUN_1801ee130(s64 param_1)
{
  short *psVar1;
  char cVar2;
  u32 *puVar3;
  float fVar4;
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                          *(s64 *)((u64)puVar3[*puVar3] + 0x98 + (s64)puVar3)), 0, 2, (float)(1.0f), (float)(0.0f), 0);
    fVar4 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x10000;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0;
    *(u32 *)(param_1 + 0xd20) = 0x3ecccccd;
    *(u32 *)(param_1 + 0xd24) = 0x3ecccccd;
    *(u32 *)(param_1 + 0xd28) = 0x3ecccccd;
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar4 * 20.0f + 30.0f);
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      fVar4 = (float)((float)((float(*)())ext::FUN_1801bd590)());
      ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3) +
                            (s64)puVar3), 10, (float)(fVar4 * 0.3f + 1.0f), 0);
      fVar4 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(short *)(param_1 + 0xe3c) = (short)(int)(fVar4 * 10.0f + 60.0f);
    }
    else if (cVar2 != '\x03') goto LAB_1801ee2de;
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x301;
    }
    goto LAB_1801ee2de;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() != 0 && *psVar1 == 0) {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  ((u64(*)(s64, float))ext::FUN_18020e920)((s64)(param_1), (float)(0.3f));
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= *(float *)(param_1 + 0xe50)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) | 1;
    *(u32 *)(param_1 + 0xe54) = 0;
  }
LAB_1801ee2de:
  ((u64(*)(s64 *, u32))ext::FUN_180203c70)((s64 *)((s64 *)param_1), 0x2a);
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801eeec0
extern "C" void FUN_1801eeec0(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x80 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 200 + (s64)puVar1) +
                  (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; extern u8 DAT_18079c0d0[]; extern u8 DAT_180b4dff0[]; void FUN_1801bd590(); void FUN_1801bde90(); void FUN_1801ec860(); void FUN_180203230(); void FUN_18020e030(); void FUN_18020e210(); void FUN_18044e620(); void FUN_1804b9c80(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x1801eef50
extern "C" float FUN_1801eef50(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  float fVar3;
  d2cVec local_28 [2];
  *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 4;
  *(u32 *)(param_1 + 0xe54) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 10, (float)(fVar2 * 0.3f + 1.0f), 0);
    ((u32(*)(s64, u16, s64, u32, u32))ext::FUN_18044e620)((s64)(((u8 *)ext::DAT_180b4dff0)), 2, (s64)(param_1), 0, 0);
    ((u64(*)(s64, float, float))ext::FUN_180203230)((s64)(param_1), (float)(50.0f), (float)(90.0f));
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  fVar2 = (float)((*(float*)ext::DAT_18079c0d0) * -0.05f);
  fVar3 = ((*(float*)ext::DAT_18079c0d0) * 0.05f * 10.0f * *(float *)(param_1 + 0xf54) - *(float *)(param_1 + 0xe48))
          * F6RAppr(0.2f) + *(float *)(param_1 + 0xe48);   // F6: approach per 30 Hz frame
  *(float *)(param_1 + 0xe48) = fVar3;
  fVar2 = (fVar2 * 10.0f * *(float *)(param_1 + 0xf54) - *(float *)(param_1 + 0xe4c)) * F6RAppr(0.2f) +
          *(float *)(param_1 + 0xe4c);
  *(float *)(param_1 + 0xe4c) = fVar2;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(F6RK(fVar2)), (float)(F6RK(fVar3)), (float)(1.0f));   // F6: speed per 30 Hz frame
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(local_28), (u64)(local_28), (float)(*(float *)(param_1 + 0xb4)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_28));
  fVar2 = (float)(((float(*)(s64))ext::FUN_1801ec860)((s64)(param_1)));
  if (fVar2 < 10.0f) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e030)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0x1160)), (float)(F6RK(0.05235988f)));   // F6: turn limit per 30 Hz frame
  }
  else {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0x1160)), (float)(F6RK(0.05235988f)));   // F6: turn limit per 30 Hz frame
  }
  fVar2 = (float)(*(float *)(param_1 + 0xe50));
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar2) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar2;
    *(u32 *)(param_1 + 0xe54) = 0;
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; extern u8 DAT_18079c0cc[]; extern u8 DAT_18079c0d0[]; extern u8 DAT_1809c1cb0[]; extern u8 DAT_1809c1cb8[]; extern u8 DAT_180b4dff0[]; void FUN_1801bd590(); void FUN_1801bde90(); void FUN_1801ec860(); void FUN_1801ec980(); void FUN_18020e030(); void FUN_18020e210(); void FUN_18044e620(); void FUN_1804b9c80(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x1801ef120
extern "C" float FUN_1801ef120(layout::an0c *self)
{
  u32 *puVar1;
  float fVar2;
  float fVar3;
  d2cVec local_28 [2];
  self->m_10fc = self->m_10fc | 4;
  self->m_e54 = 0;
  if ((*(u8*)ext::DAT_1809c1cb0) == '\0') {
    (*(u8*)ext::DAT_1809c1cb0) = '\x01';
    (*(u64*)ext::DAT_1809c1cb8) = ((s64)self);
    self->m_1230 = 1;
  }
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(((s64)self)), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 10, (float)(fVar2 * 0.3f + 1.0f), 0);
    ((u32(*)(s64, u16, s64, u32, u32))ext::FUN_18044e620)((s64)(((u8 *)ext::DAT_180b4dff0)), 2, (s64)(((s64)self)), 0, 0);
    *(u8 *)(((s64)self) + 0xe36) = 1;
  }
  ((u64(*)(s64))ext::FUN_1801ec980)((s64)(((s64)self)));
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self)));
  fVar2 = (float)((*(float*)ext::DAT_18079c0d0) * 0.08f);
  fVar3 = ((*(float*)ext::DAT_18079c0d0) * 0.1f * 10.0f * self->m_f54 - self->m_e48) *
          F6RAppr(0.1f) + self->m_e48;   // F6: approach per 30 Hz frame
  self->m_e48 = fVar3;
  fVar2 = (fVar2 * 10.0f * self->m_f54 - self->m_e4c) * F6RAppr(0.1f) +
          self->m_e4c;
  self->m_e4c = fVar2;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(F6RK(fVar2)), (float)(F6RK(fVar3)), (float)(1.0f));   // F6: speed per 30 Hz frame
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(local_28), (u64)(local_28), (float)(self->m_b4));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(self->m_a8), (u64)(local_28));
  fVar2 = (float)(((float(*)(s64))ext::FUN_1801ec860)((s64)(((s64)self))));
  if (fVar2 < 10.0f) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e030)((s64)(((s64)self)), (u64)((d2cVec *)(((s64)self) + 0x1160)), (float)(F6RK(0.05235988f)));   // F6: turn limit per 30 Hz frame
  }
  else {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(((s64)self)), (u64)((d2cVec *)(((s64)self) + 0x1160)), (float)(F6RK(0.05235988f)));   // F6: turn limit per 30 Hz frame
  }
  fVar2 = (float)(*(float *)((*(s64 *)&self->m_a8) + 4));
  if ((*(float*)ext::DAT_18079c0cc) + self->m_e50 < fVar2) {
    self->m_e34 = 0x301;
  }
  return (float)(fVar2);
}
