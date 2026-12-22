#include "auto/d2auto.h"
#include "game/layout/gt1b.h"
// Readable source of gt1b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180686948[]; void FUN_1801be100(); void FUN_1802f8d40(); }
extern "C" u64 * FUN_1802fb2b0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fb2f0
extern "C" u64 FUN_1802fb2f0(layout::gt1b *self)
{
  s64 lVar1;
  lVar1 = (s64)(self->m_e80);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)((u64)*(u32 *)(lVar1 + 8) + lVar1), (u64)((u64)*(u32 *)(lVar1 + 4) + lVar1), 0);
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  *(u32 *)(((s64)self) + 0xe34) = 0;
  return (u64)(1);
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_1807a0628[]; extern u8 DAT_1808909c0[]; void FUN_180168140(); void FUN_180169300(); void FUN_180169570(); void FUN_180170b80(); void FUN_180170ba0(); void FUN_180171080(); void FUN_180171130(); void FUN_1802dbac0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802fb350
extern "C" void FUN_1802fb350(layout::gt1b *self)
{
  D2Buf<40> d2fr_28_b;
  char cVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  d2cVec *this_;
  u64 uVar5;
  float fVar6;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_28), (float)(*(float *)(lVar4 + 0x80)), (float)(*(float *)(lVar4 + 0x84)), (float)(*(float *)(lVar4 + 0x88)), (float)(1.0f));
  this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_28), (u64)(&local_18), (u64)(self->m_a8)));
  fVar6 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(this_)));
  if (fVar6 <= 90000.0f) {
    self->m_d40 = self->m_d40 & 0xfffffffd;
    uVar5 = (u64)(((u64(*)(s64, int, s64, s64, float, s64))ext::FUN_180168140)((s64)(((u8 *)ext::DAT_1808909c0)), 0x1b, (s64)(((s64)self)), (s64)(((u8 *)ext::DAT_1807a0628)), 600.0f, 0));
    if ((int)uVar5 != 0) goto LAB_1802fb3fc;
  }
  self->m_d40 = self->m_d40 | 2;
LAB_1802fb3fc:
  if (((*(u8 *)&self->m_d40) & 2) == 0) {
    ((u64(*)(s64, u32))ext::FUN_180170b80)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0);
  }
  cVar1 = (char)(self->m_e34);
  if (cVar1 == '\0') {
    iVar2 = (int)(((u32(*)(s64, int))ext::FUN_180169300)((s64)(((u8 *)ext::DAT_1808909c0)), 0));
    if (iVar2 == 0) {
      uVar3 = (u32)(((u32(*)(u64, int))ext::FUN_180169570)((u64)(((u8 *)ext::DAT_1808909c0)), 0));
      self->m_1088 = uVar3;
      ((u64(*)(s64, u32, u32))ext::FUN_180171080)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x1e, 0x1e);
      ((u64(*)(u64, u64, u64, u64))ext::FUN_180170ba0)((u64)(((u8 *)ext::DAT_1808909c0)), 0x1b, (u64)(((s64)self)), (u64)(((u8 *)ext::DAT_1807a0628)));
      ((u64(*)(u64))ext::FUN_180171130)((u64)(((u8 *)ext::DAT_1808909c0)));
      self->m_e34 = self->m_e34 + '\x01';
      (*(u32 *)&self->m_1080) = 0x1e;
    }
  }
  else if (cVar1 == '\x01') {
    self->m_1080 = self->m_1080 + -1;
    if (self->m_1080 < 1) {
      (*(u8 *)&self->m_e34) = 2;
      return;
    }
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)((s64)self)));
    return;
  }
  return;
}
