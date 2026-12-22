#include "auto/d2auto.h"
#include "game/layout/ut47.h"
// Readable source of ut47: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b82f8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180552410
extern "C" u64 * FUN_180552410(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806b82f8);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x25f, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x216));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1120);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180166f40(); void FUN_180167110(); void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x180552480
extern "C" u64 FUN_180552480(layout::ut47 *self)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(((s64)self))));
  if ((char)uVar1 == '\0') {
    return (u64)(uVar1);
  }
  *(u64 *)(((s64)self) + 0x1084) = 0;
  self->m_107c = 0;
  self->m_1071 = 0;
  self->m_1078 = 0;
  self->m_e35 = 2;
  self->m_1074 = 2;
  self->m_107a = 0xffff;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1090)), (u64)(self->m_a8));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x10b0)), 0x14, 0x100000, 0, 0, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_10f0 = 0x4007;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x10b0), 1);
  uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x25f, (u64)(uVar1));
  self->m_107a = 0x12;
  self->m_1080 = 0;
  self->m_f80 = 0x41300000;
  self->m_f88 = 0xc0400000;
  self->m_f84 = 0x40400000;
  return (u64)(1);
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_1805527d0(); }
// FUNCTION: MAIN 0x1805525b0
extern "C" void FUN_1805525b0(layout::ut47 *self)
{
  s64 lVar1;
  float fVar2;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) {
    lVar1 = (s64)((*(s64 *)&self->m_a8));
    fVar2 = (float)(sinf(self->m_1084));
    *(float *)(lVar1 + 4) = *(float *)(lVar1 + 4) - fVar2 * 0.3f;
    fVar2 = (float)(self->m_1084 + 0.05f);
    self->m_1084 = fVar2;
    if (3.14f < fVar2) {
      self->m_1084 = fVar2 - 6.28f;
    }
  }
  ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)((s64 *)self)), (short)((short)self->m_d70), 0x3c, 0x14);
  if (self->m_e34 < 2) {
    ((u64(*)(s64))ext::FUN_1805527d0)((s64)((s64)((s64 *)self)));
  }
  else if (self->m_e34 == 4) {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805526a0
extern "C" void FUN_1805526a0(layout::ut47 *self)
{
  D2Buf<136> d2fr_88_b;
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
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x10a0)), (u64)(self->m_a8));
  self->m_108c = (self->m_c0 - 1.0f) / 7.5f + 1.0f;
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
  local_48 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_48 + 4)),(*(u32 *)&self->m_c0)));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_40 = (u32)(0x10);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x25f, 2, (s64)(((s64)self)), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,10)), 0xffffffffffffffff);
  self->m_1070 = 1;
  return;
}
