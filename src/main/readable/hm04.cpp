#include "auto/d2auto.h"
#include "game/layout/hm04.h"
// Readable source of hm04: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1803189c0(); }
// FUNCTION: MAIN 0x180318a20
extern "C" void FUN_180318a20(layout::hm04 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hm04 *))ext::FUN_1803189c0)(self);
    return;
  }
  return;
}
