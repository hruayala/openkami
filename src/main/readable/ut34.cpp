#include "auto/d2auto.h"
#include "game/layout/ut34.h"
// Readable source of ut34: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18057e510(); }
// FUNCTION: MAIN 0x18057e580
extern "C" u64 FUN_18057e580(layout::ut34 *self, u64 param_2)
{
  ((u64(*)(layout::ut34 *))ext::FUN_18057e510)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x10e0);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_180167110(); void FUN_180167240(); }
// FUNCTION: MAIN 0x18057e620
extern "C" void FUN_18057e620(layout::ut34 *self)
{
  self->m_e34 = 1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1078)), 0x32, 0x200000, 0, 3000, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)(((s64)self) + 0x1078), 0, 0, 0, 0);
  self->m_10b8 = self->m_10b8 | 1;
  return;
}
