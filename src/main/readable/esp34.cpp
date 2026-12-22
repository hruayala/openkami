#include "auto/d2auto.h"
#include "game/layout/esp34.h"
// Readable source of esp34: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; void FUN_180168f50(); void FUN_1801690c0(); void FUN_18018c980(); void FUN_180192830(); void FUN_1801bde90(); }
// FUNCTION: MAIN 0x1801aae10
extern "C" void FUN_1801aae10(layout::esp34 *self)
{
  D2Buf<152> d2fr_98_b;
  int iVar1;
  u32 &local_98 = *(u32 *)((u8 *)d2fr_98_b.w);
  u32 &local_94 = *(u32 *)((u8 *)d2fr_98_b.w + 4);
  u32 &local_90 = *(u32 *)((u8 *)d2fr_98_b.w + 8);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_98_b.w + 32);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_98_b.w + 64);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_98_b.w + 80);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_98_b.w + 96);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_98_b.w + 112);
  float &local_24 = *(float *)((u8 *)d2fr_98_b.w + 116);
  ((u64(*)(s64 *))ext::FUN_180192830)((s64 *)(((s64 *)self)));
  iVar1 = (int)(((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 6, 0));
  if (iVar1 == 0) {
    self->m_2c4 = 0;
  }
  else {
    self->m_2c4 = 1;
  }
  if ((*(char *)&self->m_2c4) == '\x01') {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_58));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    ((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64 *)self)), (u32 *)(local_78));
    ((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_68), 6, (s64)(local_78));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(0.0f), (float)(0.0f), (float)(self->m_2c0), (float)(1.0f));
    ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(local_88), (u64)(local_88), (float)(local_24));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_98), (float)(self->m_160), (float)(self->m_164), (float)(self->m_168), (float)(1.0f));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((u8 *)&local_98), (u64)(local_88));
    (*(u32 *)&self->m_160) = local_98;
    (*(u32 *)&self->m_168) = local_90;
    (*(u32 *)&self->m_164) = local_94;
  }
  return;
}
