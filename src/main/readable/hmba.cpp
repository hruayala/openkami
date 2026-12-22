#include "auto/d2auto.h"
#include "game/layout/hmba.h"
// Readable source of hmba: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180334ec0(); }
// FUNCTION: MAIN 0x180334f20
extern "C" void FUN_180334f20(layout::hmba *self)
{
  if (self->m_1258 == 0x102) {
    ((u64(*)(layout::hmba *))ext::FUN_180334ec0)(self);
    return;
  }
  return;
}
