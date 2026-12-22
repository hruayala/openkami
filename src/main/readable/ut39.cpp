#include "auto/d2auto.h"
#include "game/layout/ut39.h"
// Readable source of ut39: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b7ba0[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_180539940(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180679ee8[]; extern u8 DAT_180b205c0[]; void FUN_1801b1770(); void FUN_18020c9d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805399f0
extern "C" void FUN_1805399f0(layout::ut39 *self)
{
  u64 uVar1;
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_e34 = 0x101;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x8000000) != 0) {
    uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(uVar1), 0, 5, 1.0f, 0.0f, 0);
    self->m_e34 = 1;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  return;
}
