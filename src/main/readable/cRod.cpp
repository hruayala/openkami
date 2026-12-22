#include "auto/d2auto.h"
#include "game/layout/cRod.h"
// Readable source of cRod: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166f40(); void FUN_180167110(); void FUN_18020cfd0(); void FUN_18020e750(); }
extern "C" u64 FUN_1803436c0(layout::cRod *self);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671350[]; extern u8 DAT_180687b60[]; extern u8 DAT_180687b64[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_180311800(); }
// FUNCTION: MAIN 0x180343740
extern "C" void FUN_180343740(layout::cRod *self)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  u64 xr64_0;
  u32 &local_58 = *(u32 *)((u8 *)d2fr_58_b.w);
  u32 &local_54 = *(u32 *)((u8 *)d2fr_58_b.w + 4);
  u32 &local_50 = *(u32 *)((u8 *)d2fr_58_b.w + 8);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_58_b.w + 64);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_58_b.w + 68);
  u32 &local_10 = *(u32 *)((u8 *)d2fr_58_b.w + 72);
  lVar1 = (s64)(((u64(*)())ext::FUN_180311800)());
  if (lVar1 != 0) {
    self->m_d2c =
         (float)*(u8 *)(lVar1 + 0xd78) * 0.003921569 * *(float *)(lVar1 + 0xd2c) *
         (float)*(u8 *)(lVar1 + 0xd7a) * 0.003921569 *
         (float)*(u8 *)(lVar1 + 0xd79) * 0.003921569;
  }
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0x16 & 1) == 0) && (lVar1 != 0)) {
    ((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), 7);
    self->m_d40 = self->m_d40 | 0x800;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_58), (float)(*(float *)(((u8 *)ext::DAT_180687b60) + (u64)(u8)(*(u8*)ext::DAT_180b6b240) * 8)), (float)(*(float *)(((u8 *)ext::DAT_180687b64) + (u64)(u8)(*(u8*)ext::DAT_180b6b240) * 8)), (float)(0.0), (float)(1.0));
    xr64_0 = (u64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), 7));
    xo_RAX = (s64)(xr64_0);
    xo_RAX_00 = (s64)(xr64_0);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)((u8 *)&local_58), (u64)((u8 *)(xo_RAX_00 + 0x50)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_48), (u64)((u8 *)(xo_RAX + 0x50)));
    local_18 = (u32)(local_58);
    local_10 = (u32)(local_50);
    local_14 = (u32)(local_54);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(((s64)self) + 0x50)), (u64)(local_48));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  }
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180349b60
extern "C" s64 FUN_180349b60(layout::cRod *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1070));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x10e0);
  }
  return (s64)(((s64)self));
}
