#include "auto/d2auto.h"
#include "game/layout/utb7.h"
// Readable source of utb7: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b98f0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180570230
extern "C" u64 * FUN_180570230(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b98f0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10e0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_1805705c0(); }
// FUNCTION: MAIN 0x1805702d0
extern "C" void FUN_1805702d0(layout::utb7 *self)
{
  if ((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) != 0) || (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
    if (self->m_e34 == '\x01') {
      ((u64(*)(s64))ext::FUN_1805705c0)((s64)(((s64)self)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671370[]; void FUN_180167110(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_1804638b0(); }
// FUNCTION: MAIN 0x1805704e0
extern "C" void FUN_1805704e0(layout::utb7 *self)
{
  D2Buf<24> d2fr_18_b;
  s64 lVar1;
  u64 in_stack_ffffffffffffffc8;
  u64 in_stack_ffffffffffffffd0;
  u8 *const local_18 = (u8 *)((u8 *)d2fr_18_b.w);
  float &local_14 = *(float *)((u8 *)d2fr_18_b.w + 4);
  in_stack_ffffffffffffffc8 = (u64)(0);
  in_stack_ffffffffffffffd0 = (u64)(0);
  *(u32 *)(((s64)self) + 0xe34) = 0x101;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 0));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((s64)self) + 0x1070), 10, 0x200000, 0, (u16)(in_stack_ffffffffffffffc8 & 0xffffffffffff0000), (u16)(in_stack_ffffffffffffffd0 & 0xffffffffffff0000), (u64)(lVar1 + 0x50), (u64)(((s64)self)));
  self->m_10b0 = self->m_10b0 | 0x1000000;
  self->m_d2c = 0;
  self->m_d72 = 0x5dc;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
  *(u32 *)(lVar1 + 0x5c) = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(self->m_a8));
  local_14 = (float)(local_14 + 10.0f);
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1804638b0)((u64)(local_18), 0, 0, 0, 0, 0);
  self->m_e50 = local_14;
  return;
}
