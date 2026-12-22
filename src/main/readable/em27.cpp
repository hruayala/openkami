#include "auto/d2auto.h"
#include "game/layout/em27.h"
// Readable source of em27: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18026e270(); }
// FUNCTION: MAIN 0x18026e2f0
extern "C" u64 FUN_18026e2f0(layout::em27 *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::em27 *, u64, u64, u64))ext::FUN_18026e270)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1440);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_18023a660(); void FUN_1803fc240(); }
// FUNCTION: MAIN 0x18026e3b0
extern "C" u64 FUN_18026e3b0(layout::em27 *self, int param_2, int param_3)
{
  char cVar1;
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18), (s64 *)(((s64)self)), 0);
  if ((self->m_1434 != '\0') && (cVar1 = ((bool(*)(s64))ext::FUN_18023a660)((s64)(((s64)self))), cVar1 == '\0')) {
    return (u64)(1);
  }
  self->m_e44 = self->m_e44 - param_2;
  if ((self->m_e68 & 0x400) == 0) {
    self->m_1418 = self->m_1418 + -100;
  }
  else {
    self->m_1418 = self->m_1418 + -0x19;
  }
  self->m_1148 = self->m_1148 + param_3;
  return (u64)(1);
}

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x18026eea0
extern "C" void FUN_18026eea0(layout::em27 *self)
{
  u64 uVar1;
  self->m_13d0 = 0;
  self->m_1130 = 0;
  self->m_1428 = 0;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x1220)));
  self->m_13d0 = self->m_13d0 | uVar1;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x1288)));
  self->m_13d0 = self->m_13d0 | uVar1;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x12f0)));
  self->m_13d0 = self->m_13d0 | uVar1;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x1358)));
  self->m_1428 = self->m_1428 | uVar1;
  if ((self->m_10c0 != '\0') && ((*(s64 *)&self->m_13d0) != 0)) {
    (*(u8 *)&self->m_10c0) = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18026ef40
extern "C" void FUN_18026ef40(layout::em27 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x7f, 0x1b, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18026ef70
extern "C" void FUN_18026ef70(layout::em27 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x7f, 0x1a, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801989f0(); void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_180238800(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238fd0(); void FUN_180239010(); void FUN_1802397c0(); void FUN_18023a1a0(); void FUN_1802729b0(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x18026f030
extern "C" void FUN_18026f030(s64 *param_1)
{
  u8 bVar1;
  char cVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  (**(code **)(*param_1 + 0x108))(param_1);
  if ((param_1[0x213] != 0) && ((*(u32 *)(param_1[0x213] + 0x24) & 0x420000) != 0)) {
    ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1));
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(param_1 + 0x278)), (u64)((u8 *)(param_1 + 10)), (float *)((float *)0x0), (s64)((s64)(param_1 + 0x1fc)), d2_fbits(*(float *)(param_1 + 0x1ca) + 0.5f), (int)((int)(short)param_1[0x1ae]), (float)(1.0f));
    return;
  }
  cVar2 = (char)(((u8(*)(s64))ext::FUN_18023a1a0)((s64)(param_1)));
  if ((cVar2 == '\0') || (*(char *)((s64)param_1 + 0x1135) != '\0')) {
    *(u8 *)((s64)param_1 + 0x1136) = 100;
  }
  else if (((*(u32*)ext::DAT_180b6b2bc) >> 0x15 & 1) != 0) {
    if (*(u8 *)((s64)param_1 + 0x1136) < 2) {
      *(u8 *)((s64)param_1 + 0x1136) = *(u8 *)((s64)param_1 + 0x1136) + 1;
    }
    else {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 0x23, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
      *(u8 *)((s64)param_1 + 0x1136) = 0;
    }
  }
  *(u32 *)(param_1 + 0x211) = 0;
  (**(code **)(*param_1 + 0xd0))(param_1);
  if ((char)param_1[0x218] == '\0') {
    (**(code **)(*param_1 + 200))(param_1);
    ((u64(*)(s64))ext::FUN_180238fd0)((s64)((s64)param_1));
    bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
    if (bVar1 < 2) {
      (**(code **)(*param_1 + 0x80))(param_1);
    }
    else if (bVar1 == 2) {
      (**(code **)(*param_1 + 0x88))(param_1);
    }
    else if (bVar1 == 3) {
      (**(code **)(*param_1 + 0xc0))(param_1);
    }
    else if (bVar1 == 4) {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    ((u64(*)(s64 *))ext::FUN_180238d80)((s64 *)(param_1));
    ((u64(*)(s64))ext::FUN_180238800)((s64)((s64)param_1));
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)param_1), (float)(0.6f), (float)(*(float *)(param_1 + 0x210)), (char)(*(char *)((s64)param_1 + 0x1137)), 0, '\0');
    }
    ((u64(*)(s64))ext::FUN_1802729b0)((s64)((s64)param_1));
    (**(code **)(*param_1 + 0x148))(param_1);
  }
  else {
    ((u64(*)(s64))ext::FUN_180239010)((s64)((s64)param_1));
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  if ((*(u8 *)(param_1 + 0x1a8) & 2) == 0) {
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(param_1 + 0x278)), (u64)((u8 *)(param_1 + 10)), (float *)((float *)0x0), (s64)((s64)(param_1 + 0x1fc)), d2_fbits(*(float *)(param_1 + 0x1ca) + 0.5f), (int)((int)(short)param_1[0x1ae]), (float)(1.0f));
  }
  ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x18026f280
extern "C" void FUN_18026f280(u64 param_1, int param_2)
{
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
  if (param_2 != 0) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
  }
  else {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, (char)(param_2 != 0));
  return;
}

namespace ext { void FUN_180199500(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x18026fcb0
extern "C" void FUN_18026fcb0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(int *)(param_1 + 0x11a0) == 1) {
    *(u32 *)(param_1 + 0xe54) = 0;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)(param_1), 8, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x188 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0x10, 2, 0xf);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(float *)(param_1 + 0x11b4) = *(float *)(param_1 + 0x11b4) + 20.0f;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.017453292f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (((xo_AL != '\0') && (*(u32 *)(param_1 + 0xe34) = 0x201, *(short *)(param_1 + 0x1418) < 1)) && (*(int *)(param_1 + 0x11a0) == 1)) {
    *(u16 *)(param_1 + 0x1418) = 0;
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x18026feb0
extern "C" void FUN_18026feb0(s64 *param_1)
{
  float fVar1;
  char cVar2;
  u32 *puVar3;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar2 == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 0x16, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0x10)), 0xffffffffffffffff);
    *(u32 *)((s64)param_1 + 0x11b4) = 0;
    *(u32 *)(param_1 + 0x237) = 0x43160000;
LAB_18026ff1e:
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), 10, (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x198 + (s64)puVar3) +
                  (s64)puVar3), 10, 1.0f, 0.0f, 0);
    *(u8 *)((s64)param_1 + 0xe36) = 1;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 != '\x02') goto LAB_18026ffe9;
    goto LAB_18026ff1e;
  }
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  fVar1 = (float)(*(float *)(param_1 + 0x237));
  *(float *)(param_1 + 0x237) = fVar1 - *(float *)(param_1 + 0x210);
  if (fVar1 - *(float *)(param_1 + 0x210) <= 0.0f) {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 0xf);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
    if (((short)param_1[0x283] < 1) && ((int)param_1[0x234] == 1)) {
      *(u16 *)(param_1 + 0x283) = 0;
      *(u32 *)((s64)param_1 + 0xe34) = 0x301;
    }
  }
LAB_18026ffe9:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180270000
extern "C" void FUN_180270000(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if ((int)param_1[0x234] == 1) {
    *(u32 *)((s64)param_1 + 0xe54) = 0;
  }
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), 0xb, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1a0 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x40, 2, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0x40)), 0xffffffffffffffff);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 0xf);
    *(u16 *)(param_1 + 0x283) = *(u16 *)((s64)param_1 + 0x141a);
    *(u64 *)((s64)param_1 + 0x11b4) = 0;
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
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
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180270130
extern "C" void FUN_180270130(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if ((int)param_1[0x234] == 1) {
    *(u32 *)((s64)param_1 + 0xe54) = 0;
  }
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), 0xb, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1a0 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 0x20, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 0xf);
    *(u16 *)(param_1 + 0x283) = *(u16 *)((s64)param_1 + 0x141a);
    *(u64 *)((s64)param_1 + 0x11b4) = 0;
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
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
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180270240
extern "C" void FUN_180270240(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if ((int)param_1[0x234] == 1) {
    *(u32 *)((s64)param_1 + 0xe54) = 0;
  }
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), 0x11, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1d0 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 0x21, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 0xf);
    *(u16 *)(param_1 + 0x283) = *(u16 *)((s64)param_1 + 0x141a);
    *(u64 *)((s64)param_1 + 0x11b4) = 0;
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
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
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180270350
extern "C" void FUN_180270350(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if ((int)param_1[0x234] == 1) {
    *(u32 *)((s64)param_1 + 0xe54) = 0;
  }
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), 0xc, (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1a8 + (s64)puVar2) + (s64)puVar2), 0, 1.0f, 0.0f, 0);
    ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 0x22, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 0xf);
    *(u16 *)(param_1 + 0x283) = *(u16 *)((s64)param_1 + 0x141a);
    *(u64 *)((s64)param_1 + 0x11b4) = 0;
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0x3c;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
      if (xo_AL != '\0') {
        *(u32 *)((s64)param_1 + 0xe34) = 0x201;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
        return;
      }
    }
    goto LAB_180270482;
  }
  *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
  if (*(short *)((s64)param_1 + 0xe3c) < 1) {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
LAB_180270482:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180199500(); void FUN_180239420(); void FUN_180239930(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802705a0
extern "C" void FUN_1802705a0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 5);
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), 0xd, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1b0 + (s64)puVar1) +
                  (s64)puVar1), 6, 1.0f, 0.0f, 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x26b), 0);
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1[0x15] + 4) + 1.0f;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    *(u32 *)((s64)param_1 + 0xe34) = 0x20103;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c620(); void FUN_180239420(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_180239e70(); void FUN_180272c70(); void FUN_1802da3d0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180270690
extern "C" void FUN_180270690(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u64 uVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffac;
  in_stack_ffffffffffffffac = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 1);
    ((u64(*)(s64, int, int, u32))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 5);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x244), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x251), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x25e), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x26b), 0);
    if ((char)param_1[0x235] == '\x01') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, int, u64, int, float, float, u32))ext::FUN_180272c70)((s64)((s64)param_1), 0xb, (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1a0 + (s64)puVar2) + (s64)puVar2), 6, 1.0f, 0.0f, 0);
      cVar1 = (char)(*(char *)((s64)param_1 + 0x11ac));
LAB_1802707ce:
      if (cVar1 == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
      }
    }
    else {
      if (*(char *)((s64)param_1 + 0x11a9) == '\x01') {
        puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
        ((u64(*)(s64, int, u64, int, float, float, u32))ext::FUN_180272c70)((s64)((s64)param_1), 0xc, (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1a8 + (s64)puVar2) + (s64)puVar2), 6, 1.0f, 0.0f, 0);
        cVar1 = (char)(*(char *)((s64)param_1 + 0x11ad));
        goto LAB_1802707ce;
      }
      if (*(char *)((s64)param_1 + 0x11aa) == '\x01') {
        puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
        ((u64(*)(s64, int, u64, int, float, float, u32))ext::FUN_180272c70)((s64)((s64)param_1), 0xe, (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1b8 + (s64)puVar2) + (s64)puVar2), 6, 1.0f, 0.0f, 0);
        ((u64(*)(u64, int, int))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
        ((u64(*)(u64, int, int))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
        ((u64(*)(u64, int, int))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
        ((u64(*)(u64, int, int))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
        *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
      }
      else {
        if (*(char *)((s64)param_1 + 0x11ab) == '\x01') {
          ((u64(*)(s64, int, u32, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
          if (*(char *)((s64)param_1 + 0x11ae) == '\0') {
            ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
            uVar4 = (u32)(0x2a);
          }
          else {
            uVar4 = (u32)(0x2b);
          }
          ((u64(*)(u32, u32, u64, u32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
          *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
          *(u8 *)(param_1 + 0x225) = 1;
          goto LAB_180270901;
        }
        puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
        ((u64(*)(s64, int, u64, int, float, float, u32))ext::FUN_180272c70)((s64)((s64)param_1), 0xf, (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1c0 + (s64)puVar2) + (s64)puVar2), 6, 1.0f, 0.0f, 0);
      }
    }
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1[0x15] + 4) + 1.0f;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') {
        return;
      }
      goto LAB_18027096b;
    }
LAB_180270901:
    ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x244), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x251), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x25e), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x26b), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 0x15, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)((s64)param_1 + 0xe36) = 3;
LAB_18027096b:
    uVar3 = (u64)(((u64(*)(s64, float, int))ext::FUN_180239aa0)((s64)(param_1), 1.0f, 0));
    if ((int)uVar3 == 0) {
      return;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL == '\0') goto LAB_180270b85;
  if ((int)param_1[0x1d1] == 0x227) {
    if (*(char *)((s64)param_1 + 0x11a9) == '\x01') {
      ((u64(*)(s64, int, u32, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      if (*(char *)((s64)param_1 + 0x11ad) == '\0') {
        uVar4 = (u32)(0x2a);
      }
      else {
LAB_180270ad6:
        uVar4 = (u32)(0x2b);
      }
LAB_180270adb:
      ((u64(*)(u32, u32, u64, u32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
    }
  }
  else if ((char)param_1[0x235] == '\x01') {
    ((u64(*)(s64, int, u32, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    uVar4 = (u32)(0x2a);
    if (*(char *)((s64)param_1 + 0x11ac) != '\0') goto LAB_180270ad6;
    goto LAB_180270adb;
  }
  if (*(char *)((s64)param_1 + 0x11aa) == '\x01') {
    ((u64(*)(s64, int, u32, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    ((u64(*)(u32, u32, u64, u32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2b, (u64)(param_1), 3, 0, 0, 0, 0x3f800000, 0xffffffff);
    ((u64(*)(u32, u32, u64, u32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2b, (u64)(param_1), 0x15, 0, 0, 0, 0x3f800000, 0xffffffff);
  }
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
LAB_180270b85:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_180239420(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180270bb0
extern "C" void FUN_180270bb0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)(param_1), 0x19, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x128 + (s64)puVar1) + (s64)puVar1), 0, 1.0f, 0.0f, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 8, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1220), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1288), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x12f0), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1358), (int)((u32)(*(int *)(param_1 + 0xe88) != 0x227)));
    *(u8 *)(param_1 + 0xe76) = 0;
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfffd;
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_180239420(); void FUN_18023a2e0(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180270cd0
extern "C" void FUN_180270cd0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  char xo_AL;
  int iVar3;
  if (*(int *)(param_1 + 0x11a0) == 1) {
    *(u32 *)(param_1 + 0xe54) = 0;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if (*(int *)(param_1 + 0x11a0) == 1) {
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x120 + (s64)puVar1));
      iVar3 = (int)(0);
    }
    else {
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1f0 + (s64)puVar1));
      iVar3 = (int)(0x15);
    }
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)(param_1), (int)(iVar3), (u64)(lVar2 + (s64)puVar1), 10, 1.0f, 0.0f, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.10471976f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809c2180[]; void FUN_1801bd590(); }
// FUNCTION: MAIN 0x180270ff0
extern "C" float FUN_180270ff0(s64 *param_1)
{
  float xin_XMM0_Da;
  float fVar1;
  xin_XMM0_Da = (float)(0);
  if ((int)param_1[0x234] == 1) {
    fVar1 = (float)((float)(**(code **)(*param_1 + 0x150))(param_1));
    return (float)(fVar1);
  }
  if (*(char *)((s64)param_1 + 0x11b3) < '\x01') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x501;
    return (float)(xin_XMM0_Da);
  }
  if (0.0f < *(float *)(param_1 + 0x27d)) {
    *(float *)(param_1 + 0x27d) = *(float *)(param_1 + 0x27d) - *(float *)(param_1 + 0x210);
  }
  if (((*(float *)(param_1 + 0x27d) <= 0.0f) && ((*(u8*)ext::DAT_1809c2180) == '\0')) ||
     (fVar1 = 35.0f, *(float *)((s64)param_1 + 0x10a4) <= 35.0f)) {
    *(u32 *)(param_1 + 0x27d) = 0x42700000;
    fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
    *(u32 *)((s64)param_1 + 0xe34) = 0xa01;
    fVar1 = (float)(fVar1 * 30.0f + *(float *)(param_1 + 0x27d));
    *(float *)(param_1 + 0x27d) = fVar1;
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_18023b760(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802710b0
extern "C" void FUN_1802710b0(s64 *param_1)
{
  char *pcVar1;
  u32 *puVar2;
  s64 lVar3;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  char xo_AL_02;
  int iVar4;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)((s64)param_1));
  if ((int)param_1[0x234] == 1) {
    *(u32 *)((s64)param_1 + 0xe54) = 0;
  }
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), 1, (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x138 + (s64)puVar2) + (s64)puVar2), 8, 1.0f, 0.0f, 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 0xf);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 8;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0x286) = 0;
    *(u8 *)((s64)param_1 + 0x1434) = 1;
    *(u8 *)((s64)param_1 + 0xe37) = 5;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    break;
  case 2:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), 2, (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x140 + (s64)puVar2) + (s64)puVar2), 2, 1.0f, 0.0f, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 0x13, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 0x13, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
      pcVar1 = (char *)((char *)((s64)param_1 + 0xe37));
      *pcVar1 = *pcVar1 + -1;
      if (*pcVar1 == '\0') {
        *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      }
      if (999 < (short)param_1[0x286]) {
        *(u8 *)((s64)param_1 + 0xe36) = 6;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
        return;
      }
    }
    break;
  case 4:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), 3, (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x148 + (s64)puVar2) + (s64)puVar2), 2, 1.0f, 0.0f, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
LAB_1802712de:
      *(u32 *)((s64)param_1 + 0xe34) = 0x401;
    }
    break;
  case 6:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    if ((int)param_1[0x234] == 1) {
      lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x210 + (s64)puVar2));
      iVar4 = (int)(0x17);
    }
    else {
      lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x208 + (s64)puVar2));
      iVar4 = (int)(0x16);
    }
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), (int)(iVar4), (u64)(lVar3 + (s64)puVar2), 4, 1.0f, 0.0f, 0);
    *(u8 *)((s64)param_1 + 0x1434) = 0;
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xfff7;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0x283) = *(u16 *)((s64)param_1 + 0x141a);
  case 7:
    xo_AL_02 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_02 == '\0') break;
    if ((int)param_1[0x234] == 1) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x201;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    goto LAB_1802712de;
  default:
    break;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180199500(); void FUN_1801bd590(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802713e0
extern "C" void FUN_1802713e0(layout::em27 *self)
{
  u32 *puVar1;
  char xo_AL;
  float fVar2;
  if ((*(int *)&self->m_11a0) == 1) {
    self->m_e54 = 0;
  }
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    if ((*(int *)&self->m_11a0) == 1) {
      ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)(((s64)self)), 0x13, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1e0 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
      self->m_11a0 = 0;
    }
    else {
      ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)(((s64)self)), 0x14, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1e8 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
      self->m_11a0 = 1;
    }
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(((s64)self)), 0x10, 2, 0xf);
    (*(u16 *)&self->m_1418) = self->m_141a;
    (*(u32 *)&self->m_13e8) = 0x42b40000;
    fVar2 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(((s64)self))));
    *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
    self->m_13e8 = fVar2 * 30.0f + self->m_13e8;
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
    return;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(((s64)self)), (float)(0.034906585f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self))));
  if (xo_AL != '\0') {
    if ((*(int *)&self->m_11a0) == 1) {
      self->m_e34 = 0x101;
      self->m_e72 = self->m_e72 & 0xfff7;
      (*(u8 *)&self->m_1434) = 0;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
      return;
    }
    self->m_e34 = 0x201;
    self->m_11b3 = (self->m_e88 == 0x227) + '\x01';
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_18023b760(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180271570
extern "C" void FUN_180271570(s64 *param_1)
{
  u32 *puVar1;
  s64 lVar2;
  char xo_AL;
  int iVar3;
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)((s64)param_1));
  if ((int)param_1[0x234] == 1) {
    *(u32 *)((s64)param_1 + 0xe54) = 0;
  }
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    if ((int)param_1[0x234] == 1) {
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x210 + (s64)puVar1));
      iVar3 = (int)(0x17);
    }
    else {
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x208 + (s64)puVar1));
      iVar3 = (int)(0x16);
    }
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), (int)(iVar3), (u64)(lVar2 + (s64)puVar1), 4, 1.0f, 0.0f, 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 0xf);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0x283) = *(u16 *)((s64)param_1 + 0x141a);
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    if ((int)param_1[0x234] == 1) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x201;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    *(u32 *)((s64)param_1 + 0xe34) = 0x401;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801bd590(); void FUN_18026e330(); void FUN_180272860(); }
// FUNCTION: MAIN 0x1802726b0
extern "C" float FUN_1802726b0(s64 param_1)
{
  u64 uVar1;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  float xin_XO_XMM0_Da_02;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_02 = (float)(0);
  switch(*(u8 *)(param_1 + 0x11b1)) {
  case 0:
  case 1:
    uVar1 = (u64)(((u64(*)(s64))ext::FUN_18026e330)((s64)(param_1)));
    if ((int)uVar1 != 0) {
      *(char *)(param_1 + 0x11b1) = *(char *)(param_1 + 0x11b1) + '\x01';
      *(u32 *)(param_1 + 0xe34) = 0x601;
      *(u32 *)(param_1 + 0x13e8) = 0x42b40000;
      fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
      *(float *)(param_1 + 0x13e8) = fVar2 * 30.0f + *(float *)(param_1 + 0x13e8);
    }
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180272860)((s64)(param_1)));
    return (float)(xo_XMM0_Da);
  case 2:
  case 3:
  case 4:
    uVar1 = (u64)(((u64(*)(s64))ext::FUN_18026e330)((s64)(param_1)));
    if (((int)uVar1 != 0) || (*(float *)(param_1 + 0x10a4) <= 70.0f)) {
      *(char *)(param_1 + 0x11b1) = *(char *)(param_1 + 0x11b1) + '\x01';
      if (*(char *)(param_1 + 0x11b1) == '\x05') {
        *(u32 *)(param_1 + 0x13e8) = 0x42700000;
      }
      else {
        *(u32 *)(param_1 + 0x13e8) = 0x41f00000;
      }
      fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
      *(u32 *)(param_1 + 0xe34) = 0x701;
      *(float *)(param_1 + 0x13e8) = fVar2 * 30.0f + *(float *)(param_1 + 0x13e8);
    }
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_180272860)((s64)(param_1)));
    return (float)(xo_XMM0_Da_00);
  case 5:
    uVar1 = (u64)(((u64(*)(s64))ext::FUN_18026e330)((s64)(param_1)));
    if ((int)uVar1 != 0) {
      *(char *)(param_1 + 0x11b1) = *(char *)(param_1 + 0x11b1) + '\x01';
      *(u32 *)(param_1 + 0x13e8) = 0x42700000;
      fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
      *(u32 *)(param_1 + 0xe34) = 0x901;
      *(float *)(param_1 + 0x13e8) = fVar2 * 30.0f + *(float *)(param_1 + 0x13e8);
    }
    xo_XMM0_Da_01 = (float)(((float(*)(s64))ext::FUN_180272860)((s64)(param_1)));
    return (float)(xo_XMM0_Da_01);
  case 6:
    uVar1 = (u64)(((u64(*)(s64))ext::FUN_18026e330)((s64)(param_1)));
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da_02);
    if ((int)uVar1 != 0) {
      *(u8 *)(param_1 + 0x11b1) = 0;
      *(u32 *)(param_1 + 0xe34) = 0x801;
      *(u32 *)(param_1 + 0x13e8) = 0x42b40000;
      fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
      xin_XMM0_Da = (float)(fVar2 * 30.0f + *(float *)(param_1 + 0x13e8));
      *(float *)(param_1 + 0x13e8) = xin_XMM0_Da;
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_180273450(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180272c70
extern "C" void FUN_180272c70(s64 param_1, int param_2, u64 param_3, int param_4, float param_5, float param_6, u16 param_7)
{
  int iVar1;
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)
                        *(u32 *)(*(s64 *)(param_1 + 0xe80) + (u64)(param_2 + 4) * 4) +
                        *(s64 *)(param_1 + 0xe80)), (u64)(param_3), (int)(param_4), (float)(param_5), (float)(param_6), (u16)(param_7));
  *(short *)(param_1 + 0x11a4) = (short)param_2;
  *(short *)(param_1 + 0x11a6) = (short)param_4;
  if ((*(s64 **)(param_1 + 0x13d8) != (s64 *)0x0) &&
     ((iVar1 = (**(code **)(**(s64 **)(param_1 + 0x13d8) + 0x60))(*(s64 **)(param_1 + 0x13d8)), iVar1 == 0x228 ||
      (iVar1 = (**(code **)(**(s64 **)(param_1 + 0x13d8) + 0x60))(*(s64 **)(param_1 + 0x13d8)), iVar1 == 0x22a)))) {
    ((u64(*)(s64, u32, int, float, float, u16))ext::FUN_180273450)((s64)(*(s64 *)(param_1 + 0x13d8)), (u32)(param_2), (int)(param_4), (float)(param_5), (float)(param_6), (u16)(param_7));
  }
  if (*(s64 **)(param_1 + 0x13e0) != (s64 *)0x0) {
    iVar1 = (int)((**(code **)(**(s64 **)(param_1 + 0x13e0) + 0x60))(*(s64 **)(param_1 + 0x13e0)));
    if ((iVar1 != 0x228) &&
       (iVar1 = (**(code **)(**(s64 **)(param_1 + 0x13e0) + 0x60))(*(s64 **)(param_1 + 0x13e0)), iVar1 != 0x22a)) {
      return;
    }
    ((u64(*)(s64, u32, int, float, float, u16))ext::FUN_180273450)((s64)(*(s64 *)(param_1 + 0x13e0)), (u32)(param_2), (int)(param_4), (float)(param_5), (float)(param_6), (u16)(param_7));
  }
  return;
}
