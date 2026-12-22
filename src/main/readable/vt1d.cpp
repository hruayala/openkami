#include "auto/d2auto.h"
#include "game/layout/vt1d.h"
// Readable source of vt1d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020e320(); }
// FUNCTION: MAIN 0x180370780
extern "C" void FUN_180370780(layout::vt1d *self)
{
  self->m_d40 = self->m_d40 | 0x100;
  self->m_f80 = 0x3f800000;
  self->m_f88 = 0x3f800000;
  self->m_f84 = 0x41980000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x11b0)), (u64)(((u8 *)self)), 0xff, '\n', '\n', 1, 0, 0xf, 0, '\x0f');
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_e34 = 1;
  return;
}
