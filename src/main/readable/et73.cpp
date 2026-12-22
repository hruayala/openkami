#include "auto/d2auto.h"
#include "game/layout/et73.h"
// Readable source of et73: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180167110(); void FUN_18020e750(); }
extern "C" u8 FUN_1802f6000(layout::et73 *self);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1802f6110
extern "C" void FUN_1802f6110(layout::et73 *self)
{
  if ((self->m_e38 & 1) == 0) {
    self->m_e34 = 1;
  }
  else {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 0);
    self->m_d40 = self->m_d40 | 2;
    self->m_e34 = 0x301;
  }
  self->m_c0 = 0x3f4ccccd;
  self->m_c4 = 0x3f4ccccd;
  self->m_c8 = 0x3f4ccccd;
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180348190
extern "C" s64 FUN_180348190(layout::et73 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1078));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x10e0);
  }
  return (s64)(((s64)self));
}
