#include "auto/d2auto.h"
#include "game/layout/uta7.h"
// Readable source of uta7: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180563790(); }
// FUNCTION: MAIN 0x180563860
extern "C" u64 FUN_180563860(layout::uta7 *self, u64 param_2)
{
  ((u64(*)(layout::uta7 *))ext::FUN_180563790)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1110);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; void FUN_180167110(); void FUN_180167240(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_1804638b0(); }
// FUNCTION: MAIN 0x180563c00
extern "C" void FUN_180563c00(layout::uta7 *self)
{
  D2Buf<152> d2fr_98_b;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  u32 uVar1;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  float &local_94 = *(float *)((u8 *)d2fr_98_b.w + 4);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_98_b.w + 32);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_98_b.w + 64);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_98_b.w + 72);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_98_b.w + 80);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_98_b.w + 88);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_98_b.w + 92);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_98_b.w + 96);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_98_b.w + 112);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_98_b.w + 128);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_98_b.w + 132);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_98_b.w + 134);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_98_b.w + 136);
  self->m_e34 = 1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 0));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1088)), 8, 0x200000, 0, 0xff6a, 0, (u64)(xo_RAX + 0x50), (u64)(((s64)self)));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)(((s64)self) + 0x1088), 0, 0, 0, 0);
  self->m_10c8 = self->m_10c8 | 0x43f1;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_98), (u64)(self->m_a8));
  local_94 = (float)(local_94 + 10.0f);
  uVar1 = (u32)(0);
  ((u64(*)(float *, float *, u32, u32, u32 *, u32 *))ext::FUN_1804638b0)((float *)(local_98), 0, 0, 0, 0, 0);
  self->m_e50 = local_94;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 3));
  self->m_1108 = *(u32 *)(xo_RAX_00 + 0x84);
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 4));
  self->m_110c = *(u32 *)(xo_RAX_01 + 0x84);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_40 = (u32)(0x10);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2bf, 1, (s64)(((s64)self)), (s64)(local_88), (u64)(CONCAT44(uVar1,0x80)), 0xffffffffffffffff);
  self->m_d84 = 2;
  self->m_d70 = 1;
  self->m_d40 = self->m_d40 & 0xffffefff;
  self->m_d8c = 0;
  return;
}
