#include "auto/d2auto.h"
#include "game/layout/gt17.h"
// Readable source of gt17: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fa7f0
extern "C" u64 FUN_1802fa7f0(layout::gt17 *self)
{
  s64 lVar1;
  lVar1 = (s64)(self->m_e80);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)((u64)*(u32 *)(lVar1 + 4) + lVar1), (u64)((u64)*(u32 *)(lVar1 + 8) + lVar1), 0);
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  self->m_e34 = 0;
  return (u64)(1);
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_1807a05e8[]; extern u8 DAT_1808909c0[]; void FUN_180168140(); void FUN_180169300(); void FUN_180169570(); void FUN_180170b80(); void FUN_180170ba0(); void FUN_180171080(); void FUN_180171130(); void FUN_1802dbac0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802fa850
extern "C" void FUN_1802fa850(s64 param_1)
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
  this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_28), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  fVar6 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(this_)));
  if (fVar6 <= 90000.0f) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    uVar5 = (u64)(((u64(*)(s64, int, s64, s64, float, s64))ext::FUN_180168140)((s64)(((u8 *)ext::DAT_1808909c0)), 0x1b, (s64)(param_1), (s64)(((u8 *)ext::DAT_1807a05e8)), 600.0f, 0));
    if ((int)uVar5 != 0) goto LAB_1802fa8fc;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
LAB_1802fa8fc:
  if ((*(u8 *)(param_1 + 0xd40) & 2) == 0) {
    ((u64(*)(s64, u32))ext::FUN_180170b80)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), (u32)(*(u32 *)(param_1 + 0x1088)));
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe34));
  if (cVar1 == '\0') {
    iVar2 = (int)(((u32(*)(s64, int))ext::FUN_180169300)((s64)(((u8 *)ext::DAT_1808909c0)), 0));
    if (iVar2 == *(int *)(param_1 + 0x1088)) {
      uVar3 = (u32)(((u32(*)(u64, int))ext::FUN_180169570)((u64)(((u8 *)ext::DAT_1808909c0)), 0));
      *(u32 *)(param_1 + 0x108c) = uVar3;
      ((u64(*)(s64, u32, u32))ext::FUN_180171080)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x1e, 0x1e);
      ((u64(*)(u64, u64, u64, u64))ext::FUN_180170ba0)((u64)(((u8 *)ext::DAT_1808909c0)), 0x1b, (u64)(param_1), (u64)(((u8 *)ext::DAT_1807a05e8)));
      ((u64(*)(u64))ext::FUN_180171130)((u64)(((u8 *)ext::DAT_1808909c0)));
      *(char *)(param_1 + 0xe34) = *(char *)(param_1 + 0xe34) + '\x01';
      *(u32 *)(param_1 + 0x1080) = 0x1e;
    }
  }
  else if (cVar1 == '\x01') {
    *(int *)(param_1 + 0x1080) = *(int *)(param_1 + 0x1080) + -1;
    if (*(int *)(param_1 + 0x1080) < 1) {
      *(u8 *)(param_1 + 0xe34) = 2;
      return;
    }
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1));
    return;
  }
  return;
}

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fa9e0
extern "C" void FUN_1802fa9e0(layout::gt17 *self)
{
  if (self->m_e38 == 0) {
    self->m_1088 = 1;
  }
  else if (self->m_e38 == 1) {
    self->m_1088 = 2;
  }
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  self->m_d84 = 0;
  self->m_d8c = 3;
  self->m_d70 = 1;
  return;
}
