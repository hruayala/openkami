#include "auto/d2auto.h"
#include "game/layout/uta5.h"
// Readable source of uta5: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180562080(); }
extern "C" u64 FUN_1805620f0(layout::uta5 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_180167110(); void FUN_18020e320(); }
// FUNCTION: MAIN 0x180562280
extern "C" void FUN_180562280(layout::uta5 *self)
{
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_e34 = 1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((u8 *)self) + 0x1070)), 10, 0x200000, 0, 8, 0, (u64)(((u8 *)self) + 0x50), (u64)(((u8 *)self)));
  self->m_10b0 = self->m_10b0 | 1;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x10d8)), (u64)(((u8 *)self)), 0xff, '\x14', '\x14', 1, 0, 0, 0, '\n');
  self->m_d40 = self->m_d40 | 0x100;
  self->m_d8c = 0;
  self->m_d84 = 2;
  self->m_d70 = 0x7d00001;
  return;
}
