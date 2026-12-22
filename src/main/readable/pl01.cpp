#include "auto/d2auto.h"
#include "game/layout/pl01.h"
// Readable source of pl01: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180359800(); }
// FUNCTION: MAIN 0x180349ec0
extern "C" u64 FUN_180349ec0(layout::pl01 *self, u64 param_2)
{
  ((u64(*)(layout::pl01 *))ext::FUN_180359800)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x15d0);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_18020d770(); }
// FUNCTION: MAIN 0x1803a2900
extern "C" u64 FUN_1803a2900(layout::pl01 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                                (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    self->m_e30 = self->m_e30 | 0x80;
    self->m_e38 = 0;
    return (u64)(1);
  }
  return (u64)(0);
}
