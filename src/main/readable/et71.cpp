#include "auto/d2auto.h"
#include "game/layout/et71.h"
// Readable source of et71: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180685bb0[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802f4400
extern "C" u64 * FUN_1802f4400(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180685bb0);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1120);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802f4450
extern "C" u8 FUN_1802f4450(layout::et71 *self)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(((s64)self))));
  if ((char)uVar1 == '\0') {
    return (u8)(uVar1);
  }
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  self->m_d40 = self->m_d40 | 0x802;
  self->m_10e0 = 0x3f800000;
  self->m_10e5 = 0x1ff0401;
  uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x40c, (u64)(uVar1));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_40 = (u32)(0);
  local_38 = (u64)(0);
  local_48 = (u64)(0x3f800000);
  local_3c = (u32)(0xff0000ff);
  uVar1 = (u64)(((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28)));
  return (u8)((1));
}
