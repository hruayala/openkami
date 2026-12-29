#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/an0b.h"
// Readable source of an0b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6a9b0[]; void FUN_180167110(); void FUN_180204180(); void FUN_180205a60(); void FUN_18020cf90(); void FUN_18020e320(); void FUN_18020e870(); void FUN_18020f9f0(); void FUN_1803ddf80(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1801e9480
extern "C" void FUN_1801e9480(layout::an0b *self, u64 param_2, u64 param_3, u64 param_4)
{
  u32 *puVar1;
  s64 lVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  u64 uVar3;
  ((u64(*)(s64 *))ext::FUN_180204180)((s64 *)((s64 *)((u8 *)self)));
  self->m_f80 = 0x41200000;
  self->m_f84 = 0x41a00000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x1070)), (u64)(((u8 *)self)), 0xff, '\x03', '\x03', 1, 0, 5, 0, '\x05');
  ((u64(*)(s64, u8, char, char, float))ext::FUN_180205a60)((s64)((s64)((u8 *)self)), 3, '\x0f', '\x19', (float)(0.3f));
  self->m_1019 = (u8)0x3;
  ((u64(*)(s64))ext::FUN_18020f9f0)((s64)((s64)((u8 *)self)));
  ((u64(*)(u64, u32 *, float, float))ext::FUN_18020e870)((u64)(((u8 *)self)), (u32 *)(((u8 *)self) + 0x1134), (float)(6.0f), (float)(8.0f));
  self->m_10fc = self->m_10fc | 0x2000;
  puVar1 = (u32 *)(self->m_e80);
  self->m_11b8 =
       *(s64 *)((u64)puVar1[*puVar1] + 0xa0 + (s64)puVar1) + (s64)puVar1;
  self->m_11c0 =
       *(s64 *)((u64)puVar1[*puVar1] + 0x90 + (s64)puVar1) + (s64)puVar1;
  lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x118 + (s64)puVar1));
  self->m_11d0 = 0;
  self->m_11c8 = lVar2 + (s64)puVar1;
  self->m_11d8 =
       *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(self->m_e80);
  self->m_11e0 =
       *(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(self->m_e80);
  self->m_11e8 =
       *(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(self->m_e80);
  self->m_11f0 =
       *(s64 *)((u64)puVar1[*puVar1] + 0x78 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(self->m_e80);
  self->m_1200 =
       *(s64 *)((u64)puVar1[*puVar1] + 0x100 + (s64)puVar1) + (s64)puVar1;
  lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x108 + (s64)puVar1));
  self->m_1218 = 0x603;
  self->m_1210 = lVar2 + (s64)puVar1;
  self->m_10f0 = (u8)0x1;
  self->m_10f2 = (u8)0x1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((u8 *)self) + 0x1088)), 5, 0x4000, 0, 5, 0, (u64)(((u8 *)self) + 0x50), (u64)(((u8 *)self)));
  self->m_10c8 = self->m_10c8 | 0x41fff0;
  if (((u8)(*(u8 *)&self->m_e38) & 1) == 0) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u8 *)self)), 2));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  }
  if (1 < self->m_e38) {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u8 *)self)), 0));
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_00), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) + (s64)puVar1)));
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u8 *)self)), 1));
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_01), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) + (s64)puVar1)));
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u8 *)self)), 2));
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_02), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) + (s64)puVar1)));
  }
  uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
  if ((char)uVar3 == '\0') {
    self->m_e34 = 1;
  }
  else {
    self->m_e34 = 0x701;
  }
  return;
}

namespace ext { void FUN_180203dc0(); void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x1801e9a10
extern "C" void FUN_1801e9a10(layout::an0b *self)
{
  char cVar1;
  u32 *puVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  float fVar3;
  cVar1 = (char)(self->m_10f7);
  if (cVar1 == '\0') {
    fVar3 = (float)(0.7f);
  }
  else {
    if ((cVar1 != '\x01') && (cVar1 != '\x02')) goto LAB_1801e9a48;
    fVar3 = (float)(1.0f);
  }
  ((u64(*)(s64, float))ext::FUN_180203dc0)((s64)(((s64)self)), (float)(fVar3));
LAB_1801e9a48:
  if (((*(u8 *)&self->m_e38) & 1) == 0) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 2));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  }
  if (1 < self->m_e38) {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
    puVar2 = (u32 *)(self->m_e80);
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_00), (u64)((u8 *)
                  (*(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2) + (s64)puVar2)));
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
    puVar2 = (u32 *)(self->m_e80);
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_01), (u64)((u8 *)
                  (*(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2) + (s64)puVar2)));
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 2));
    puVar2 = (u32 *)(self->m_e80);
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_02), (u64)((u8 *)
                  (*(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2) + (s64)puVar2)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180b4dff0[]; void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_18020e210(); void FUN_18044e620(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ea100
extern "C" void FUN_1801ea100(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  int iVar3;
  u32 *puVar4;
  u8 xo_AL;
  int xo_EAX;
  int xo_EAX_00;
  u64 uVar5;
  float fVar6;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    fVar6 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0x50 + (s64)puVar4)), (u64)(*(s64 *)((u64)puVar4[*puVar4] + 0xf8 + (s64)puVar4) + (s64)puVar4), 4, (float)(fVar6 + 1.0f), (float)(0.0f), 0);
    fVar6 = (float)((float)((float(*)())ext::FUN_1801bd590)());
    *(float *)(param_1 + 0x1160) = fVar6 * 20.0f + *(float *)(param_1 + 0x11a0);
    fVar6 = (float)((float)((float(*)())ext::FUN_1801bd590)());
    *(float *)(param_1 + 0x1164) = fVar6 * 20.0f + *(float *)(param_1 + 0x11a4);
    fVar6 = (float)((float)((float(*)())ext::FUN_1801bd590)());
    *(float *)(param_1 + 0x1168) = fVar6 * 20.0f + *(float *)(param_1 + 0x11a8);
    xo_EAX = (int)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u32 *)(param_1 + 0x1170) = xo_EAX - 0xeU & 0x1f;
    ((u32(*)(s64, u16, s64, u32, u32))ext::FUN_18044e620)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, (s64)(param_1), 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar2 = (u32)(puVar4[*puVar4]);
      fVar6 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x28 + (s64)puVar4) + (s64)puVar4), (u64)(*(s64 *)((u64)uVar2 + 0xd8 + (s64)puVar4) + (s64)puVar4), 4, (float)(fVar6 + 1.0f), (float)(0.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u8 *)(param_1 + 0xe37) = xo_AL & 3;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 == '\0') {
      return;
    }
    cVar1 = (char)(*(char *)(param_1 + 0xe37));
    *(char *)(param_1 + 0xe37) = cVar1 + -1;
    if (cVar1 == '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      return;
    }
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar4[*puVar4]);
    fVar6 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x28 + (s64)puVar4) + (s64)puVar4), (u64)(*(s64 *)((u64)uVar2 + 0xd8 + (s64)puVar4) + (s64)puVar4), 4, (float)(fVar6 + 1.0f), (float)(0.0f), 0);
    return;
  }
  fVar6 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x1160))));
  if (fVar6 < 25.0f) {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  iVar3 = (int)(*(int *)(param_1 + 0x1170));
  *(int *)(param_1 + 0x1170) = iVar3 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() != 0 && iVar3 == 0) {
    xo_EAX_00 = (int)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u32 *)(param_1 + 0x1170) = xo_EAX_00 - 2U & 0x1f;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((u8 *)(param_1 + 0x1160)), (float)(F6RK(0.20943952f)));   // F6: turn limit per 30 Hz frame
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ea390
extern "C" void FUN_1801ea390(s64 param_1)
{
  short *psVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 *puVar5;
  u8 xo_AL;
  u64 uVar6;
  u64 uVar7;
  int iVar8;
  float fVar9;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar5 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar7 = (u64)((u64)puVar5[*puVar5]);
    if ((*(u8 *)(param_1 + 0xe38) & 1) == 0) {
      lVar3 = (s64)(*(s64 *)(uVar7 + 0x110 + (s64)puVar5));
      lVar4 = (s64)(*(s64 *)(uVar7 + 0x88 + (s64)puVar5));
      iVar8 = (int)(0);
    }
    else {
      lVar3 = (s64)(*(s64 *)(uVar7 + 0x138 + (s64)puVar5));
      iVar8 = (int)(10);
      lVar4 = (s64)(*(s64 *)(uVar7 + 0xc0 + (s64)puVar5));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar5 + lVar4), (u64)(lVar3 + (s64)puVar5), (int)(iVar8), (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    uVar6 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar6 != '\0') {
      if ((*(u8 *)(param_1 + 0xe38) & 1) == 0) {
        *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
        return;
      }
LAB_1801ea56f:
      *(u32 *)(param_1 + 0xe34) = 0x101;
    }
    break;
  case 2:
    puVar5 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar5[*puVar5]);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xb0 + (s64)puVar5) + (s64)puVar5), (u64)(*(s64 *)((u64)uVar2 + 0x128 + (s64)puVar5) + (s64)puVar5), 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
    fVar9 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar9 * 10.0f + 10.0f);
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
    puVar5 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar5 + *(s64 *)((u64)puVar5[*puVar5] + 0xb8 + (s64)puVar5)), (u64)(*(s64 *)((u64)puVar5[*puVar5] + 0x130 + (s64)puVar5) + (s64)puVar5), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar6 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar6 == '\0') {
      return;
    }
    goto LAB_1801ea56f;
  default:
    break;
  }
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1802ddf90(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801eafa0
extern "C" void FUN_1801eafa0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 xo_RAX;
  u64 uVar3;
  float fVar4;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    if ((xo_RAX & 1) == 0) {
      fVar4 = (float)(((float(*)())ext::FUN_1801bd590)());
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x98 + (s64)puVar2)), 0, 8, (float)(1.0f), (float)(fVar4 * 0.3f + 1.0f), 0);
      fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else {
      fVar4 = (float)(((float(*)())ext::FUN_1801bd590)());
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x50 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(fVar4 * 0.3f + 1.0f), 0);
      fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
      *(u8 *)(param_1 + 0xe36) = 1;
    }
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar4 * 30.0f + 30.0f);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      fVar4 = (float)(((float(*)())ext::FUN_1801bd590)());
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x98 + (s64)puVar2)), 0, 1, (float)(1.0f), (float)(fVar4 * 0.3f + 1.0f), 0);
      fVar4 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x11a0), (float)(6.2831855f)));
      fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar4 + *(float *)(param_1 + 0xb4))));
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(float *)(param_1 + 0xb4) = -fVar4;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    if (*(short *)(param_1 + 0xe3c) < 1) {
      *(u32 *)(param_1 + 0xe34) = 0x401;
      return;
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();   // F6: 30 Hz frame timer
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}
