#include "auto/d2auto.h"
#include "game/layout/em13.h"
// Readable source of em13: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18025e750(); }
// FUNCTION: MAIN 0x18025e800
extern "C" u64 FUN_18025e800(layout::em13 *self, u64 param_2)
{
  ((u64(*)(layout::em13 *))ext::FUN_18025e750)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x12f0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }
// FUNCTION: MAIN 0x18025e970
extern "C" void FUN_18025e970(s64 param_1, int param_2, int param_3)
{
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18), (s64 *)(param_1), 0);
  if (*(char *)(param_1 + 0x11ad) != '\x01') {
    *(short *)(param_1 + 0x11b0) = *(short *)(param_1 + 0x11b0) - (short)param_2;
    return;
  }
  *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) - param_2;
  *(int *)(param_1 + 0x1148) = *(int *)(param_1 + 0x1148) + param_3;
  return;
}

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x18025f180
extern "C" void FUN_18025f180(layout::em13 *self)
{
  u64 uVar1;
  self->m_11a0 = 0;
  self->m_1130 = 0;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x11e0)));
  self->m_11a0 = self->m_11a0 | uVar1;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x1248)));
  self->m_11a0 = self->m_11a0 | uVar1;
  if ((self->m_10c0 != '\0') && ((*(s64 *)&self->m_11a0) != 0)) {
    (*(u8 *)&self->m_10c0) = 0;
  }
  return;
}

namespace ext { void FUN_18019c620(); }
// FUNCTION: MAIN 0x18025f260
extern "C" void FUN_18025f260(layout::em13 *self, u64 param_2)
{
  self->m_e34 = 2;
  (**(code **)(self->m_00 + 0xe8))(((s64 *)self),param_2,0);
  if (self->m_11ad != '\x01') {
    if ((short)self->m_11b0 < 1) {
      self->m_e34 = 0x102;
      (**(code **)(self->m_00 + 0xf8))(((s64 *)self));
      return;
    }
    ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(7, 0x88, (u64)(((s64 *)self)), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
  }
  (**(code **)(self->m_00 + 0xf8))(((s64 *)self));
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801989f0(); void FUN_18019a000(); void FUN_18020c9d0(); void FUN_18020def0(); void FUN_18020ea30(); void FUN_180238800(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238fd0(); void FUN_180239010(); void FUN_180239100(); void FUN_1802397c0(); void FUN_18023a1a0(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x18025f300
extern "C" void FUN_18025f300(s64 *param_1)
{
  u8 bVar1;
  char cVar2;
  u32 uVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  (**(code **)(*param_1 + 0x108))(param_1);
  if (*(char *)((s64)param_1 + 0x11ad) == '\x01') {
    ((u64(*)(s64, int, u16))ext::FUN_180239100)((s64)((s64)param_1), 1, 10);
  }
  if ((param_1[0x213] != 0) && ((*(u32 *)(param_1[0x213] + 0x24) & 0x420000) != 0)) {
    ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1));
    return;
  }
  if ((*(u32 *)(param_1 + 0x202) & 0x4000) == 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    *(u32 *)((s64)param_1 + 0xd8c) = 1;
  }
  else {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)((s64)param_1 + 0xd8c) = 4;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    if (((*(u8 *)(param_1 + 0x1a8) & 2) == 0) && ((*(u32 *)(param_1 + 0x202) & 0x4000) == 0)) {
      ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(param_1 + 0x256)), (u64)((u8 *)(param_1 + 10)), (float *)((float *)0x0), (s64)((s64)(param_1 + 0x1fc)), d2_fbits(*(float *)(param_1 + 0x1ca) + 0.5f), (int)((int)(short)param_1[0x1ae]), (float)(1.0f));
      return;
    }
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
      uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
      uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar3), 0x23, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
      *(u8 *)((s64)param_1 + 0x1136) = 0;
    }
  }
  *(u32 *)(param_1 + 0x211) = 0;
  (**(code **)(*param_1 + 0xd0))(param_1);
  if ((char)param_1[0x218] == '\0') {
    (**(code **)(*param_1 + 200))(param_1);
    ((u64(*)(s64))ext::FUN_180238fd0)((s64)((s64)param_1));
    fVar4 = (float)(*(float *)((s64)param_1 + 0x12c4) - *(float *)(param_1 + 0x210));
    *(float *)((s64)param_1 + 0x12c4) = fVar4;
    if (fVar4 <= 0.0f) {
      *(u32 *)((s64)param_1 + 0x12c4) = 0;
    }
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
  }
  else {
    ((u64(*)(s64))ext::FUN_180239010)((s64)((s64)param_1));
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  if (((*(u8 *)(param_1 + 0x1a8) & 2) == 0) && ((*(u32 *)(param_1 + 0x202) & 0x4000) == 0)) {
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(param_1 + 0x256)), (u64)((u8 *)(param_1 + 10)), (float *)((float *)0x0), (s64)((s64)(param_1 + 0x1fc)), d2_fbits(*(float *)(param_1 + 0x1ca) + 0.5f), (int)((int)(short)param_1[0x1ae]), (float)(1.0f));
  }
  if (*(char *)((s64)param_1 + 0x11ad) == '\x01') {
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xf7ff;
    ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(param_1));
    return;
  }
  *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x800;
  ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x18025f620
extern "C" void FUN_18025f620(layout::em13 *self, int param_2)
{
  char cVar1;
  if (param_2 == 2) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 1, '\0');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 2, '\0');
    return;
  }
  self->m_11ad = (char)param_2;
  if (param_2 == 0) {
    cVar1 = (char)('\x01');
  }
  else {
    if (param_2 != 1) goto LAB_18025f66c;
    cVar1 = (char)('\0');
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 0, (char)(cVar1));
LAB_18025f66c:
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 1, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 2, '\x01');
  return;
}
