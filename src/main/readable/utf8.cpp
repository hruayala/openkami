#include "auto/d2auto.h"
#include "game/layout/utf8.h"
// Readable source of utf8: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bbc80[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805aa6f0
extern "C" u64 * FUN_1805aa6f0(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bbc80);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x310, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1100);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_18045fc40(); void FUN_1805aa940(); void FUN_1805aac50(); }
// FUNCTION: MAIN 0x1805aa7b0
extern "C" void FUN_1805aa7b0(layout::utf8 *self)
{
  D2Buf<40> d2fr_28_b;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  float &local_24 = *(float *)((u8 *)d2fr_28_b.w + 4);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)((s64 *)self)), (short)((short)self->m_d70), 0x5f, 0x32);
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    if (self->m_e34 < 2) {
      ((u64(*)(s64 *))ext::FUN_1805aa940)((s64 *)(((s64 *)self)));
    }
    else if (self->m_e34 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    if (self->m_e35 != '\x02') {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
      ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)((s64)((s64 *)self)), (u64)(local_28), (u64)(local_18), 0, 0x20000);
      if (*(float *)(self->m_a8 + 4) - 10.0f <= local_24) {
        ((u64(*)(s64))ext::FUN_1805aac50)((s64)((s64)((s64 *)self)));
      }
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  return;
}

namespace ext { void FUN_180167110(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805aa890
extern "C" void FUN_1805aa890(layout::utf8 *self)
{
  u32 in_stack_ffffffffffffffd8;
  u64 in_stack_ffffffffffffffe0;
  in_stack_ffffffffffffffd8 = (u32)(0);
  in_stack_ffffffffffffffe0 = (u64)(0);
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((s64)self) + 0x1070), 0x14, 0x100000, 0, (u16)(in_stack_ffffffffffffffd8 & 0xffff0000), (u16)(in_stack_ffffffffffffffe0 & 0xffffffffffff0000), (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_d40 = self->m_d40 | 2;
  self->m_10b0 = 7;
  self->m_10f8 = 0;
  *(u32 *)(((s64)self) + 0xe34) = 1;
  self->m_f88 = 0x40800000;
  self->m_f84 = 0x40800000;
  self->m_10d8 = 0x96;
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x310, 1, (u64)(((s64)self)), 0, 10, 0xffffffffffffffff);
  return;
}
