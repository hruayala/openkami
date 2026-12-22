#include "auto/d2auto.h"
#include "game/layout/hm1f.h"
// Readable source of hm1f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// NONMATCHING: lock or bit 31 as or instead of bts
// FUNCTION: MAIN 0x180320250
extern "C" void FUN_180320250(layout::hm1f *self)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_OR(self->m_11ec, 0x80000000);
  D2_LOCKCAS2_OR(self->m_11f4, 0x2000000);
  return;
}
