#include "auto/d2auto.h"
#include "game/layout/hmcf.h"
// Readable source of hmcf: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180337220(); void FUN_180337280(); }
// FUNCTION: MAIN 0x1803375d0
extern "C" void FUN_1803375d0(layout::hmcf *self)
{
  switch ((int)self->m_1258) {
  case 0x100:
    ((u64(*)(s64 *))ext::FUN_180337280)((s64 *)(((s64 *)self)));
    return;
    break;
  case 0x101:
    ((u64(*)(s64 *))ext::FUN_180337220)((s64 *)(((s64 *)self)));
    return;
    break;
  }
  return;
}
