#include "auto/d2auto.h"
#include "game/layout/ut55.h"
// Readable source of ut55: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b7410[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_1805238a0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_180523990(); }
// FUNCTION: MAIN 0x1805238f0
extern "C" void FUN_1805238f0(layout::ut55 *self)
{
  char cVar1;
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
    cVar1 = (char)('\x01');
  }
  else {
    cVar1 = (char)('\0');
  }
  ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)((char)(cVar1), (s64)((s64)((s64 *)self)), (short)((short)self->m_d70), 0x5f, 0x32);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    if (self->m_e34 < 2) {
      ((u64(*)(s64))ext::FUN_180523990)((s64)((s64)((s64 *)self)));
    }
    else if (self->m_e34 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
      return;
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  return;
}
