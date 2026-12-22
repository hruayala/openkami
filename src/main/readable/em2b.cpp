#include "auto/d2auto.h"
#include "game/layout/em2b.h"
// Readable source of em2b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802738e0(); }
// FUNCTION: MAIN 0x180273a50
extern "C" u64 FUN_180273a50(layout::em2b *self, u64 param_2)
{
  ((u64(*)(layout::em2b *))ext::FUN_1802738e0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x19c0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180670d80[]; extern u8 DAT_180670df0[]; void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x180273ab0
extern "C" void FUN_180273ab0(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  u32 uVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  u8 auStackY_78 [32];
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_38_b.w + 16);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_38_b.w + 32);
  local_38.x = 0.0f;
  local_38.y = 0.0f;
  local_38.z = -80.0f;
  local_38.w = 0.0f;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0xe));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX + 0x50)), (u64)(&local_38));
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0xe));
  local_28.x = *(float *)(xo_RAX_00 + 0x80);
  local_28.y = *(float *)(xo_RAX_00 + 0x84);
  local_28.z = *(float *)(xo_RAX_00 + 0x88);
  local_28.w = *(float *)(xo_RAX_00 + 0x8c);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
  uVar1 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_28), (float)(90.0f), 2, 300, 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
  uVar1 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_01 + 0x80), (float)(60.0f), 2, 300, 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  *(u8 *)(param_1 + 0x1393) = 1;
  return;
}
