#include "auto/d2auto.h"
#include "game/layout/ut8d.h"
// Readable source of ut8d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18055b7d0(); }
extern "C" u64 FUN_18055b850(layout::ut8d *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_180167110(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18055b960
extern "C" void FUN_18055b960(layout::ut8d *self)
{
  D2Buf<136> d2fr_88_b;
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
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff5c = (u32)(0);
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_e34 = 1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1078)), 0xc, 0x200000, 0, 4, 3, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_10b8 = self->m_10b8 | 0x10043f1;
  self->m_d84 = 2;
  self->m_d70 = 1;
  self->m_d8c = 0;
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
  local_10 = (u32 *)((u32 *)(((s64)self) + 0x1100));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  self->m_1110 = ((s64)self);
  *local_10 = 0xcdcdcdcd;
  local_40 = (u32)(0x10);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2a5, 1, (s64)(((s64)self)), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0x80)), 0xffffffffffffffff);
  self->m_d40 = self->m_d40 & 0xffffefff;
  return;
}
