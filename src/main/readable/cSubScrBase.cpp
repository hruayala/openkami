#include "auto/d2auto.h"
#include "game/layout/cSubScrBase.h"
// Readable source of cSubScrBase: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x180417d50
extern "C" s64 FUN_180417d50(layout::cSubScrBase *self)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_AND(self->m_4c, 0xbfffffff);
  return (s64)((u64)(uVar1 >> 8) << 8);
}
