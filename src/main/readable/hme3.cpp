#include "auto/d2auto.h"
#include "game/layout/hme3.h"
// Readable source of hme3: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); void FUN_18020cf90(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ea10(); }
// FUNCTION: MAIN 0x180339dc0
extern "C" void FUN_180339dc0(layout::hme3 *self)
{
  D2Buf<136> d2fr_88_b;
  s64 xo_RAX;
  u32 in_stack_ffffffffffffff6c;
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
  u8 * &local_10 = *(u8 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(u64))ext::FUN_180300080)((u64)(((u8 *)self)));
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)((u8 *)self)), 0x452);
  ((u64(*)(s64, float, char))ext::FUN_18030ea10)((s64)((s64)((u8 *)self)), (float)(0.5f), '\0');
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u8 *)self)), 2));
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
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
  local_10 = (u8 *)(((u8 *)self) + 0x11c0);
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  self->m_11d0 = ((u8 *)self);
  *(u32 *)local_10 = 0xcdcdcdcd;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x452, 1, (s64)(((u8 *)self)), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0x12)), 0xffffffffffffffff);
  return;
}
