#include "auto/d2auto.h"
#include "game/layout/em12.h"
// Readable source of em12: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18025a970(); }
// FUNCTION: MAIN 0x18025aa20
extern "C" u64 FUN_18025aa20(layout::em12 *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::em12 *, u64, u64, u64))ext::FUN_18025a970)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x13a0);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_18019c620(); }
// FUNCTION: MAIN 0x18025aa60
extern "C" void FUN_18025aa60(layout::em12 *self, int param_2)
{
  if (self->m_11b2 != '\x03') {
    if (self->m_11b0 < 1) {
      self->m_e34 = 0x102;
      (*(u16 *)&self->m_11b0) = 4000;
      self->m_10c0 = 4;
      return;
    }
    if (param_2 == 0) {
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(7, 0x88, (u64)(((s64)self)), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_18023a660(); void FUN_1803fc240(); }
// FUNCTION: MAIN 0x18025ab20
extern "C" u64 FUN_18025ab20(layout::em12 *self, int param_2, int param_3)
{
  char cVar1;
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18), (s64 *)(((s64)self)), 0);
  if (self->m_11b2 == '\x03') {
    self->m_e44 = self->m_e44 - param_2;
    self->m_1148 = self->m_1148 + param_3;
  }
  else {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_18023a660)((s64)(((s64)self))));
    if (cVar1 == '\0') {
      self->m_11b0 = self->m_11b0 - (short)param_2;
    }
    else {
      (*(u16 *)&self->m_11b0) = 0;
    }
  }
  return (u64)(1);
}

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x18025b390
extern "C" void FUN_18025b390(layout::em12 *self)
{
  u64 uVar1;
  self->m_11a0 = 0;
  self->m_1130 = 0;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x1200)));
  self->m_11a0 = self->m_11a0 | uVar1;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x1268)));
  self->m_11a0 = self->m_11a0 | uVar1;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x12d0)));
  self->m_11a0 = self->m_11a0 | uVar1;
  if (((*(char *)&self->m_10c0) != '\0') && ((*(s64 *)&self->m_11a0) != 0)) {
    self->m_10c0 = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18025b410
extern "C" void FUN_18025b410(layout::em12 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x6a, 0x1b, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18025b440
extern "C" void FUN_18025b440(layout::em12 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x6a, 0x1a, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; void FUN_180169370(); }
// FUNCTION: MAIN 0x18025b5d0
extern "C" u8 FUN_18025b5d0(u64 param_1, s64 param_2, float param_3)
{
  D2Buf<56> d2fr_38_b;
  d2cVec *pcVar1;
  d2cVec *pcVar2;
  u32 uVar3;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  uVar3 = (u32)(0);
  do {
    pcVar1 = (d2cVec *)((d2cVec *)((s64(*)(s64, int))ext::FUN_180169370)((s64)(((u8 *)ext::DAT_1808909c0)), (int)(uVar3)));
    pcVar2 = (d2cVec *)(pcVar1);
    if ((pcVar1 != (d2cVec *)0x0) && ((*(u8 *)(*(s64 *)(pcVar1 + 0x107) + 100) & 1) != 0)) {
      pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_2), (u64)(local_28), (u64)(*(d2cVec **)&pcVar1[10].z)));
      pcVar2 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_38), (u64)(pcVar2)));
      if ((local_38.z * local_38.z + local_38.x * local_38.x <= param_3 * param_3) &&
         (pcVar2 = *(d2cVec **)&pcVar1[10].z,
         pcVar2->y <= *(float *)(param_2 + 4) && *(float *)(param_2 + 4) != pcVar2->y)) {
        return (u8)((1));
      }
    }
    uVar3 = (u32)(uVar3 + 1);
    if (2 < uVar3) {
      return (u8)((u64)pcVar2 & 0xffffffffffffff00);
    }
  } while( true );
}

namespace ext { void FUN_18019c620(); }
// FUNCTION: MAIN 0x18025b6e0
extern "C" void FUN_18025b6e0(layout::em12 *self, u64 param_2)
{
  self->m_e34 = 2;
  (**(code **)(self->m_00 + 0xe8))(((s64 *)self),param_2,0);
  if (self->m_11b2 != '\x03') {
    if ((short)((s64 *)self)[0x236] < 1) {
      self->m_e34 = 0x102;
      (*(u16 *)&self->m_11b0) = 4000;
      self->m_10c0 = 4;
      (**(code **)(self->m_00 + 0xf8))(((s64 *)self));
      return;
    }
    ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(7, 0x88, (u64)(((s64 *)self)), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
  }
  (**(code **)(self->m_00 + 0xf8))(((s64 *)self));
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x18025bb90
extern "C" void FUN_18025bb90(s64 param_1, int param_2)
{
  char cVar1;
  *(char *)(param_1 + 0x11b2) = (char)param_2;
  if (param_2 == 0) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
    cVar1 = (char)('\x01');
  }
  else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
        cVar1 = (char)('\x01');
      }
      else {
        if (param_2 != 3) {
          return;
        }
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
        cVar1 = (char)('\0');
      }
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, (char)(cVar1));
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
      return;
    }
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
    cVar1 = (char)('\0');
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, (char)(cVar1));
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
  return;
}

namespace ext { void FUN_18025d260(); void FUN_18025d3d0(); void FUN_18025d4e0(); void FUN_18025d5c0(); void FUN_18025dcc0(); void FUN_18025df10(); void FUN_18025e4c0(); }
// FUNCTION: MAIN 0x18025c080
extern "C" void FUN_18025c080(s64 param_1)
{
  char cVar1;
  if (*(char *)(param_1 + 0xe35) == '\x01') {
    ((u64(*)(s64))ext::FUN_18025d4e0)((s64)(param_1));
  }
  ((u64(*)(s64))ext::FUN_18025e4c0)((s64)(param_1));
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  switch ((u8)cVar1) {
  case '\0':
    ((u64(*)(s64))ext::FUN_18025d260)((s64)(param_1));
    return;
    break;
  case '\x01':
    ((u64(*)(s64))ext::FUN_18025d3d0)((s64)(param_1));
    return;
    break;
  case '\x02':
    break;
  case '\x03':
    ((u64(*)(s64))ext::FUN_18025dcc0)((s64)(param_1));
    return;
    break;
  case '\x04':
    ((u64(*)(s64))ext::FUN_18025df10)((s64)(param_1));
    return;
    break;
  default:
  return;
    break;
  }
  ((u64(*)(s64))ext::FUN_18025d5c0)((s64)(param_1));
  return;
}
