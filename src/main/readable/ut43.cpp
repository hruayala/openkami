#include "auto/d2auto.h"
#include "game/layout/ut43.h"
// Readable source of ut43: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b81f8[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_180552180(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_1805522e0(); }
// FUNCTION: MAIN 0x180552240
extern "C" void FUN_180552240(layout::ut43 *self)
{
  ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)((s64 *)self)), (short)((short)self->m_d70), 0x5a, 0x1e);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  if (self->m_e34 < 2) {
    ((u64(*)(s64 *))ext::FUN_1805522e0)((s64 *)(((s64 *)self)));
  }
  else if (self->m_e34 == 4) {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}
