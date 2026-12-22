#include "auto/d2auto.h"
#include "game/layout/hm38.h"
// Readable source of hm38: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x1803264b0
extern "C" void FUN_1803264b0(layout::hm38 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(((s64)self)), 0x80, 0x81);
    return;
  }
  return;
}
