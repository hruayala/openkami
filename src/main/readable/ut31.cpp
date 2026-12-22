#include "auto/d2auto.h"
#include "game/layout/ut31.h"
// Readable source of ut31: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b9f68[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18057d250
extern "C" u64 * FUN_18057d250(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b9f68);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20f));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10e0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180167110(); void FUN_180167240(); }
// FUNCTION: MAIN 0x18057d340
extern "C" void FUN_18057d340(layout::ut31 *self)
{
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_e34 = 1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1078)), 10, 0x200000, 0, 0x1e, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)(((s64)self) + 0x1078), 0, 0, 0, 0);
  self->m_10b8 = self->m_10b8 | 1;
  return;
}
