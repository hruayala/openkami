#include "auto/d2auto.h"
#include "game/layout/utce.h"
// Readable source of utce: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bb630[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805a53a0
extern "C" u64 * FUN_1805a53a0(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bb630);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2e6, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_1807cae0c[]; extern u8 DAT_180b205c0[]; void FUN_180167110(); void FUN_1801989f0(); void FUN_18020c9d0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1805a5770
extern "C" void FUN_1805a5770(layout::utce *self)
{
  D2Buf<136> d2fr_88_b;
  s64 xo_RAX;
  u32 in_stack_ffffffffffffff5c;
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
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff5c = (u32)(0);
  self->m_1074 = 0x3f800000;
  self->m_1070 = 0;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 3));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1080)), 0x32, 0x100000, 0xff59, 0x28, 0, (u64)(xo_RAX + 0x50), (u64)(((s64)self)));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x984) & 0x40000000) == 0) {
    self->m_10c0 = 0x3000;
    self->m_107a = 1;
  }
  else {
    self->m_10c0 = 7;
    self->m_107a = 0;
  }
  self->m_e36 = 0;
  self->m_1072 = 0;
  self->m_1078 = 0;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + ((u64)(((*(u32*)ext::DAT_1807cae0c) & 0xffff) >> 5) + (u64)((*(u32*)ext::DAT_1807cae0c) >> 0x10) * 8
                ) * 4) & 0x80000000U >> ((u8)((*(u32*)ext::DAT_1807cae0c) & 0xffff) & 0x1f)) == 0) {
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
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2e6, 3, (s64)(((s64)self)), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,10)), 0xffffffffffffffff);
  }
  else {
    self->m_e36 = 3;
  }
  self->m_1071 = 2;
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  return;
}
