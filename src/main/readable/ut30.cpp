#include "auto/d2auto.h"
#include "game/layout/ut30.h"
// Readable source of ut30: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b9e68[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18057ce60
extern "C" u64 * FUN_18057ce60(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b9e68);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180167110(); void FUN_180167240(); void FUN_18020e320(); }
// FUNCTION: MAIN 0x18057cf70
extern "C" void FUN_18057cf70(layout::ut30 *self)
{
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_e34 = 1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((u8 *)self) + 0x1070)), 5, 0x200000, 0, 8, 0, (u64)(((u8 *)self) + 0x50), (u64)(((u8 *)self)));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)((s64)(((u8 *)self) + 0x1070)), 0, 0, 0, 0);
  self->m_10b0 = self->m_10b0 | 1;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x10d8)), (u64)(((u8 *)self)), '\x02', '\x0f', '\x0f', 1, 0, 0, 0, '\x1e');
  self->m_d40 = self->m_d40 | 0x100;
  return;
}
