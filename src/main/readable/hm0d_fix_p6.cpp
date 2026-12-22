#include "auto/d2auto.h"
#include "game/layout/hm0d_p6.h"
// Readable source of hm0d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180317ae0(); void FUN_180317b00(); }
// NONMATCHING: lock or of bit 31 as or instead of bts
// FUNCTION: MAIN 0x18031cb40
extern "C" void FUN_18031cb40(layout::hm0d *self)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_OR(self->m_11ec, 0x80000000);
  D2_LOCKCAS2_OR(self->m_11f4, 0x2000000);
  ((u64(*)(s64, u8, u8, u8, u8))ext::FUN_180317ae0)((s64)(((s64)self) + 0x12b8), 0, 0, 0, 0xf);
  ((u64(*)(s64, u8, u8, u8, u8))ext::FUN_180317b00)((s64)(((s64)self) + 0x12b8), 0, 0, 0, 0xf);
  return;
}
