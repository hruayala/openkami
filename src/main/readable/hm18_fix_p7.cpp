#include "auto/d2auto.h"
#include "game/layout/hm18_p7.h"
// Readable source of hm18: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180306070(s64 *); void FUN_180306ad0(s64 *, int); }
// NONMATCHING: lock or bit 31 as or instead of bts; else-tail block layout
// FUNCTION: MAIN 0x18031e180
extern "C" void FUN_18031e180(layout::hm18 *self)
{
  u32 uVar1;
  u32 uVar2;
  if ((int)self->m_1258 == 0x100) {
    ext::FUN_180306ad0(((s64 *)self), 3);
    D2_LOCKCAS2_OR(self->m_11ec, 0x80000000);
    return;
  }
  ext::FUN_180306070(((s64 *)self));
  return;
}
