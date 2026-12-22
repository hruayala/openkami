#include "auto/d2auto.h"
#include "game/layout/ut40.h"
// Readable source of ut40: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18057e720(); }
extern "C" u64 FUN_18057e790(layout::ut40 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_180167110(); void FUN_18020e320(); }
// FUNCTION: MAIN 0x18057e8c0
extern "C" void FUN_18057e8c0(layout::ut40 *self)
{
  self->m_e34 = 1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((u8 *)self) + 0x1080)), 0xf, 0x200000, 0, 10, 0, (u64)(((u8 *)self) + 0x50), (u64)(((u8 *)self)));
  self->m_10c0 = self->m_10c0 | 0x1000001;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x10e8)), (u64)(((u8 *)self)), 0xff, '\n', '\n', 1, 0, 3, 0, '\0');
  self->m_d40 = self->m_d40 | 0x100;
  return;
}
