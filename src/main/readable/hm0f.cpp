#include "auto/d2auto.h"
#include "game/layout/hm0f.h"
// Readable source of hm0f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a13c0[]; extern u8 DAT_1807a13c4[]; extern u8 DAT_1807a13c8[]; extern u8 DAT_180b205c0[]; void FUN_18020cf90(); void FUN_1803de700(); }
// FUNCTION: MAIN 0x18031d0d0
extern "C" void FUN_18031d0d0(s64 param_1, u32 param_2)
{
  s64 lVar1;
  u32 uVar2;
  s64 xo_RAX;
  lVar1 = (s64)((s64)(int)param_2 * 0xc);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(*(int *)(((u8 *)ext::DAT_1807a13c0) + lVar1))));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x488) & 0x20000000) != 0) {
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  }
  uVar2 = (u32)(*(u32 *)(((u8 *)ext::DAT_1807a13c4) + lVar1));
  if (((uVar2 != 0xffffffff) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + ((u64)((uVar2 & 0xffff) >> 5) + (u64)(uVar2 >> 0x10) * 8) * 4) & 0x80000000U >> ((u8)(uVar2 & 0xffff) & 0x1f)) != 0)) && ((*(u8 *)(param_1 + 0x14e2) & (u8)(1 << ((u8)param_2 & 0x1f))) == 0)) {
    ((u64(*)(s64, u32))ext::FUN_1803de700)((s64)(xo_RAX), (u32)(*(u32 *)(((u8 *)ext::DAT_1807a13c8) + lVar1)));
    *(u8 *)(param_1 + 0x14e2) = *(u8 *)(param_1 + 0x14e2) | (u8)(1 << (param_2 & 0x1f));
  }
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180346c30
extern "C" s64 FUN_180346c30(layout::hm0f *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x13b0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x14f0);
  }
  return (s64)(((s64)self));
}
