#include "auto/d2auto.h"
#include "game/layout/hm03.h"
// Readable source of hm03: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1803187f0(); }
// FUNCTION: MAIN 0x180318880
extern "C" void FUN_180318880(layout::hm03 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hm03 *))ext::FUN_1803187f0)(self);
    return;
  }
  return;
}
