#include "auto/d2auto.h"
#include "game/layout/hm11.h"
// Readable source of hm11: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18031d6c0(); }
// FUNCTION: MAIN 0x18031d750
extern "C" void FUN_18031d750(layout::hm11 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hm11 *))ext::FUN_18031d6c0)(self);
    return;
  }
  return;
}
