#include "auto/d2auto.h"
#include "game/layout/et01.h"
// Readable source of et01: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180683ab0[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_1802e1670(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6a9b0[]; void FUN_18020cae0(); void FUN_1802e1750(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1802e16d0
extern "C" void FUN_1802e16d0(layout::et01 *self)
{
  u64 uVar1;
  switch (self->m_e34) {
  case '\x01':
    ((u64(*)(s64))ext::FUN_1802e1750)((s64)((s64)((s64 *)self)));
    break;
  case '\x04':
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    break;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64 *)self) + 0x206)), (u64)((u8 *)self->m_a8));
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
  if ((char)uVar1 != '\0') {
    self->m_d40 = self->m_d40 & 0xfffffffd;
    ((u64(*)(s64))ext::FUN_18020cae0)((s64)(((s64 *)self)));
    return;
  }
  self->m_d40 = self->m_d40 | 2;
  ((u64(*)(s64))ext::FUN_18020cae0)((s64)(((s64 *)self)));
  return;
}
