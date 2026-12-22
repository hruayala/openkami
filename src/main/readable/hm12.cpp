#include "auto/d2auto.h"
#include "game/layout/hm12.h"
// Readable source of hm12: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18031d770(); }
// FUNCTION: MAIN 0x18031d800
extern "C" void FUN_18031d800(layout::hm12 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hm12 *))ext::FUN_18031d770)(self);
    return;
  }
  return;
}
