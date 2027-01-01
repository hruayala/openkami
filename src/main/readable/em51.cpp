#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/em51.h"
// Readable source of em51: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180681ac8[]; void FUN_1801be100(); void FUN_180238680(); }
extern "C" u64 * FUN_180291360(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801bce70(); void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_180238bc0(); void FUN_18023a1a0(); void FUN_18035a780(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x1802913b0
extern "C" void FUN_1802913b0(layout::em51 *self)
{
  D2Buf<88> d2fr_58_b;
  u8 bVar1;
  s64 lVar2;
  char cVar3;
  u32 *const local_58 = (u32 *)((u8 *)d2fr_58_b.w);
  u32 &local_50 = *(u32 *)((u8 *)d2fr_58_b.w + 8);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    if ((self->m_d40 & 2) != 0) {
      return;
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)((u8 *)local_58), (u64)((u8 *)(((s64 *)self) + 0x16)));
    local_58[0] = 0;
    local_50 = (u32)(0);
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(local_48), (u32 *)((u32 *)self->m_a8), (u64)(local_58), (u64)((u8 *)(((s64 *)self) + 0x18)), 4);
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x235)), (u64)(local_48), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
    return;
  }
  cVar3 = (char)(((u8(*)(s64))ext::FUN_18023a1a0)((s64)(((s64 *)self))));
  if ((cVar3 == '\0') || (self->m_1135 != '\0')) {
    self->m_1136 = 100;
  }
  else if (((*(u32*)ext::DAT_180b6b2bc) >> 0x15 & 1) != 0) {
    if (self->m_1136 < 2) {
      self->m_1136 = self->m_1136 + 1;
    }
    else {
      self->m_1136 = 0;
    }
  }
  bVar1 = (u8)(self->m_e34);
  if (bVar1 < 2) {
    (**(code **)(self->m_00 + 0x80))(((s64 *)self));
  }
  else if (bVar1 == 2) {
    (**(code **)(self->m_00 + 0x88))(((s64 *)self));
  }
  else if (bVar1 == 3) {
    (**(code **)(self->m_00 + 0xc0))(((s64 *)self));
  }
  else if (bVar1 == 4) {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
  }
  lVar2 = (s64)(self->m_11a0);
  if (lVar2 != 0) {
    if (((*(u32 *)(lVar2 + 0xd40) & 0xe0000000) != 0) || (*(int *)(lVar2 + 0xe44) < 1)) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
    }
    if (*(char *)(self->m_11a0 + 0xe34) != '\x03') goto LAB_180291540;
  }
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
LAB_180291540:
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    if (self->m_e54 <= -4.0f &&
        self->m_e54 != -4.0f) {
      (*(u32 *)&self->m_e54) = 0xc0800000;
    }
    ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(self->m_1080), '\x01', 0, '\0');
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  if ((self->m_d40 & 2) == 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)((u8 *)local_58), (u64)((u8 *)(((s64 *)self) + 0x16)));
    local_58[0] = 0;
    local_50 = (u32)(0);
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(local_48), (u32 *)((u32 *)self->m_a8), (u64)(local_58), (u64)((u8 *)(((s64 *)self) + 0x18)), 4);
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x235)), (u64)(local_48), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
  }
  ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(((s64 *)self)));
  return;
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_180291940(); void FUN_180291b80(); void FUN_180291cb0(); }
// FUNCTION: MAIN 0x180291850
extern "C" float FUN_180291850(layout::em51 *self)
{
  char cVar1;
  float fVar2;
  float xo_XMM0_Da;
  d2cVec local_18;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(F6RK(0.03f)), (float)(F6RK(0.03f)), (float)(F6RK(0.03f)), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(((s64)self) + 0xc0)), (u64)(&local_18));
  if (1.1f < self->m_c0) {
    (*(u32 *)&self->m_c0) = 0x3f8ccccd;
  }
  if (1.1f < self->m_c4) {
    (*(u32 *)&self->m_c4) = 0x3f8ccccd;
  }
  fVar2 = (float)(self->m_c8);
  if (1.1f < fVar2) {
    (*(u32 *)&self->m_c8) = 0x3f8ccccd;
  }
  cVar1 = (char)(self->m_e35);
  if (cVar1 == '\0') {
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180291940)((s64)(((s64)self))));
    fVar2 = (float)(xo_XMM0_Da);
  }
  else {
    if (cVar1 == '\x01') {
      fVar2 = (float)(((float(*)(s64))ext::FUN_180291b80)((s64)(((s64)self))));
      return (float)(fVar2);
    }
    if (cVar1 == '\x02') {
      fVar2 = (float)(((float(*)(s64))ext::FUN_180291cb0)((s64)(((s64)self))));
      return (float)(fVar2);
    }
  }
  return (float)(fVar2);
}
