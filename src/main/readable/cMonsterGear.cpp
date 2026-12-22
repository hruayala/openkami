#include "auto/d2auto.h"
#include "game/layout/cMonsterGear.h"
// Readable source of cMonsterGear: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1804a1100(); }
// FUNCTION: MAIN 0x1804a1200
extern "C" u64 FUN_1804a1200(layout::cMonsterGear *self, u64 param_2)
{
  ((u64(*)(layout::cMonsterGear *))ext::FUN_1804a1100)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x12a0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_1804a1a80(); }
// FUNCTION: MAIN 0x1804a14f0
extern "C" void FUN_1804a14f0(layout::cMonsterGear *self)
{
  u32 uVar1;
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) &&
     (uVar1 = self->m_d40, (uVar1 >> 0x13 & 1) == 0)) {
    if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
      self->m_d40 = uVar1 | 2;
      return;
    }
    self->m_d40 = uVar1 & 0xfffffffd;
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(((s64)self)), (short)(self->m_d70), 0x3c, 0x1e);
    if (self->m_e34 < 2) {
      ((u64(*)(s64 *))ext::FUN_1804a1a80)((s64 *)((s64 *)((s64)self)));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
  }
  return;
}
