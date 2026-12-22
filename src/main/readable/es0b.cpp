#include "auto/d2auto.h"
#include "game/layout/es0b.h"
// Readable source of es0b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b47f0[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1804c6180
extern "C" u64 * FUN_1804c6180(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b47f0);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10e0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180167110(); }
// FUNCTION: MAIN 0x1804c61d0
extern "C" u64 FUN_1804c61d0(layout::es0b *self)
{
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((s64)self) + 0x1070), 0x46, 0x40000100, 0, 0, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_d40 = self->m_d40 | 2;
  self->m_10b0 = 8;
  return (u64)(1);
}
