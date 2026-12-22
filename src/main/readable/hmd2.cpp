#include "auto/d2auto.h"
#include "game/layout/hmd2.h"
// Readable source of hmd2: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180338a10(); }
// FUNCTION: MAIN 0x180338e90
extern "C" void FUN_180338e90(layout::hmd2 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hmd2 *))ext::FUN_180338a10)(self);
    return;
  }
  return;
}
