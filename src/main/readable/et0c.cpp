#include "auto/d2auto.h"
#include "game/layout/et0c.h"
// Readable source of et0c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180167110(); void FUN_18020e320(); }
// FUNCTION: MAIN 0x180529550
extern "C" void FUN_180529550(layout::et0c *self)
{
  self->m_d40 = self->m_d40 | 0x800000;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((u8 *)self) + 0x1070)), 10, 0x2000000, 0, 10, 0, (u64)(((u8 *)self) + 0x50), (u64)(((u8 *)self)));
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x10d8)), (u64)(((u8 *)self)), 0xff, '\x0f', '\x0f', 1, 0, 5, 0, '\x05');
  self->m_d40 = self->m_d40 | 0x100;
  self->m_e34 = 1;
  return;
}
