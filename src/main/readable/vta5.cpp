#include "auto/d2auto.h"
#include "game/layout/vta5.h"
// Readable source of vta5: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020d4e0(); void FUN_18020e320(); }
// FUNCTION: MAIN 0x180375450
extern "C" void FUN_180375450(layout::vta5 *self)
{
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x11b0)), (u64)(((u8 *)self)), 0xff, '\n', '\n', 1, 0, 0, 0, '\x14');
  self->m_d40 = self->m_d40 | 0x100;
  ((u64(*)(u64, u64))ext::FUN_18020d4e0)((u64)(((u8 *)self)), 1);
  return;
}
