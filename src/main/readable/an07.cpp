#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/an07.h"
// Readable source of an07: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6a9b0[]; void FUN_180167110(); void FUN_180204180(); void FUN_180205a60(); void FUN_180206320(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_18020e870(); void FUN_18020f9f0(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1801e3120
extern "C" void FUN_1801e3120(u8 *param_1)
{
  s64 xo_RAX;
  u64 uVar1;
  ((u64(*)(s64 *))ext::FUN_180204180)((s64 *)((s64 *)param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  ((u64(*)(s64, u8, char, char, float))ext::FUN_180205a60)((s64)((s64)param_1), 3, '\x0f', '\x19', (float)(0.3f));
  param_1[0x1019] = (u8)0x3;
  ((u64(*)(s64))ext::FUN_18020f9f0)((s64)((s64)param_1));
  *(u32 *)(param_1 + 0xf80) = 0x41900000;
  *(u64 *)(param_1 + 0xf84) = 0x41a00000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), '\x05', '\x12', '\x12', 1, 0, -7, 0, '\x05');
  ((u64(*)(u64, u32 *, float, float))ext::FUN_18020e870)((u64)(param_1), (u32 *)(param_1 + 0x1134), (float)(25.0f), (float)(50.0f));
  *(u32 *)(param_1 + 0x1158) = 0xc1000000;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 5));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1088)), 0x14, 0x4000, 0, 0xfff6, 0xfffb, (u64)(xo_RAX + 0x50), (u64)(param_1));
  *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x41fff0;
  *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x4000;
  *(u16 *)(param_1 + 0x10f0) = 0x211;
  ((u64(*)(s64))ext::FUN_180206320)((s64)((s64)param_1));
  *(u32 *)(param_1 + 0x1104) = *(u32 *)(param_1 + 0x1104) & 0xfffbfffd;
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
  if ((char)uVar1 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x701;
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_180203c70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e3700
extern "C" void FUN_1801e3700(s64 param_1)
{
  short *psVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u32 xo_EAX;
  u32 xo_EAX_00;
  u32 xo_EAX_01;
  u64 uVar4;
  float fVar5;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x88 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x170 + (s64)puVar3) + (s64)puVar3), 2, (float)(1.0f), (float)(0.0f), 0);
    fVar5 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x10000;
    *(u32 *)(param_1 + 0xd20) = 0x3ecccccd;
    *(u32 *)(param_1 + 0xd24) = 0x3ecccccd;
    *(u32 *)(param_1 + 0xd28) = 0x3ecccccd;
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 20.0f + 30.0f);
    *(u16 *)(param_1 + 0xe3e) = 100;
    goto LAB_1801e38d4;
  case 1:
  case 5:
    goto switchD_1801e3739_caseD_1;
  case 2:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_EAX = (u32)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xd8 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1c0 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)((float)((xo_EAX & 3) << 2)), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 4:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_EAX_00 = (u32)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xe0 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1c8 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)((float)((xo_EAX_00 & 3) << 2)), 0);
    fVar5 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 10.0f + 80.0f);
LAB_1801e38d4:
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
switchD_1801e3739_caseD_1:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 6:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_EAX_01 = (u32)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xe8 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1d0 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)((float)((xo_EAX_01 & 3) << 2)), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 7:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL & 3;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
  }
  ((u64(*)(s64 *, u32))ext::FUN_180203c70)((s64 *)((s64 *)param_1), 0x16);
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1802033b0(); void FUN_180203c70(); void FUN_180204760(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e3ca0
extern "C" float FUN_1801e3ca0(s64 param_1)
{
  short *psVar1;
  char cVar2;
  u32 uVar3;
  u32 *puVar4;
  u8 xo_AL;
  u8 xo_AL_00;
  u64 uVar5;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar6;
  xin_XMM0_Da = (float)(0);
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0x88 + (s64)puVar4)), (u64)(*(s64 *)((u64)puVar4[*puVar4] + 0x170 + (s64)puVar4) + (s64)puVar4), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    ((u64(*)(s64 *))ext::FUN_180204760)((s64 *)((s64 *)param_1));
    fVar6 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    xin_XMM0_Da = (float)(fVar6 * 20.0f + 90.0f);
    *(short *)(param_1 + 0xe3c) = (short)(int)xin_XMM0_Da;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar3 = (u32)(puVar4[*puVar4]);
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar3 + 0x90 + (s64)puVar4) + (s64)puVar4), (u64)(*(s64 *)((u64)uVar3 + 0x178 + (s64)puVar4) + (s64)puVar4), 8, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
      ((u64(*)(s64 *))ext::FUN_1802033b0)((s64 *)((s64 *)param_1));
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar2 != '\x03') {
      return (float)(xin_XMM0_Da);
    }
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 != '\0') {
      xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL_00 & 3;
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

namespace ext { extern u8 DAT_180b66394[]; void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1802ddf90(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e3e40
extern "C" void FUN_1801e3e40(layout::an07 *self)
{
  char cVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u8 xo_AL_00;
  u64 uVar4;
  u64 uVar5;
  float fVar6;
  fVar6 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(((s64)self))));
  cVar1 = (char)(*(char *)(((s64)self) + 0xe36));
  if (*(char *)(((s64)self) + 0xe37) == '\0') {
    if (cVar1 == '\0') {
      xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      puVar3 = (u32 *)(self->m_e80);
      self->m_e3c = (u16)(xo_AL_00 & 1);
      uVar5 = (u64)((u64)puVar3[*puVar3]);
      if ((xo_AL_00 & 1) == 0) {
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar3 + *(s64 *)(uVar5 + 200 + (s64)puVar3)), (u64)(*(s64 *)(uVar5 + 0x1b0 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)(0.0f), 0);
      }
      else {
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar3 + *(s64 *)(uVar5 + 0x80 + (s64)puVar3)), (u64)(*(s64 *)(uVar5 + 0x168 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)(0.0f), 0);
        self->m_b4 = (*(float*)ext::DAT_180b66394);
      }
      *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x01') {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self))));
    if ((char)uVar4 != '\0') {
      self->m_e34 = 1;
    }
  }
  else {
    if (cVar1 == '\0') {
      puVar3 = (u32 *)(self->m_e80);
      uVar2 = (u32)(puVar3[*puVar3]);
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(*(s64 *)((u64)uVar2 + 0xb8 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1a0 + (s64)puVar3) + (s64)puVar3), 8, (float)(fVar6 * 0.3f + 1.0f), (float)((float)(xo_AL & 3)), 0);
      *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
      self->m_e54 = 0;
    }
    else if (cVar1 != '\x01') {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self))));
    if ((char)uVar4 != '\0') {
      self->m_e34 = 1;
    }
    fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(self->m_a8), (float)(self->m_b4), (float *)(((s64)self) + 0x11a0), (float)(F6RK(0.10471976f))));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + self->m_b4)));
    self->m_b4 = fVar6;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_180203c70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e47e0
extern "C" void FUN_1801e47e0(s64 param_1)
{
  short *psVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u32 xo_EAX;
  u32 xo_EAX_00;
  u32 xo_EAX_01;
  u64 uVar4;
  float fVar5;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x88 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x170 + (s64)puVar3) + (s64)puVar3), 2, (float)(1.0f), (float)(0.0f), 0);
    fVar5 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x10000;
    *(u32 *)(param_1 + 0xd20) = 0x3ecccccd;
    *(u32 *)(param_1 + 0xd24) = 0x3ecccccd;
    *(u32 *)(param_1 + 0xd28) = 0x3ecccccd;
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 20.0f + 30.0f);
    *(u16 *)(param_1 + 0xe3e) = 100;
    goto LAB_1801e49b4;
  case 1:
  case 5:
    goto switchD_1801e4819_caseD_1;
  case 2:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_EAX = (u32)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xd8 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1c0 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)((float)((xo_EAX & 3) << 2)), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 4:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_EAX_00 = (u32)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xe0 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1c8 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)((float)((xo_EAX_00 & 3) << 2)), 0);
    fVar5 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 10.0f + 80.0f);
LAB_1801e49b4:
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
switchD_1801e4819_caseD_1:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 6:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_EAX_01 = (u32)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xe8 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1d0 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)((float)((xo_EAX_01 & 3) << 2)), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 7:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL & 3;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
  }
  ((u64(*)(s64 *, u32))ext::FUN_180203c70)((s64 *)((s64 *)param_1), 0x2a);
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e51c0
extern "C" void FUN_1801e51c0(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0xf8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1e0 + (s64)puVar1) +
                  (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 1;
    *(u8 *)(param_1 + 0xe36) = xo_AL & 3;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e5270
extern "C" void FUN_1801e5270(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 200 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1b0 + (s64)puVar1) +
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

namespace ext { extern u8 DAT_1806708a8[]; extern u8 DAT_180670db8[]; void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_1802030b0(); void FUN_180203890(); void FUN_18020e210(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e5480
extern "C" void FUN_1801e5480(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  u32 uVar2;
  u64 uVar3;
  float fVar4;
  d2cVec local_18;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x130 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1170) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64 *))ext::FUN_180203890)((s64 *)((s64 *)param_1));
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
  fVar4 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_18)));
  if (fVar4 < 20.0f) {
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 1) == 0) {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL & 3;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
  }
  ((u64(*)(s64 *))ext::FUN_180203890)((s64 *)((s64 *)param_1));
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e5620
extern "C" void FUN_1801e5620(s64 param_1)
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
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x50 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x138 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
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
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar3 + 0x58 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar3 + 0x140 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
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
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x148 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      if ((uVar3 & 3) == 0) {
        *(u32 *)(param_1 + 0xe34) = 0x801;
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
  }
  return;
}
