#include "auto/d2auto.h"
#include "game/layout/hmdc.h"
// Readable source of hmdc: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180339b70(); }
// FUNCTION: MAIN 0x180339c00
extern "C" void FUN_180339c00(layout::hmdc *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hmdc *))ext::FUN_180339b70)(self);
    return;
  }
  return;
}
