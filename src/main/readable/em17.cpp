#include "auto/d2auto.h"
#include "game/layout/em17.h"
// Readable source of em17: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18026c3c0(); }
// FUNCTION: MAIN 0x18026c430
extern "C" u64 FUN_18026c430(layout::em17 *self, u64 param_2)
{
  ((u64(*)(layout::em17 *))ext::FUN_18026c3c0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x12e0);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_1801674c0(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18026c470
extern "C" void FUN_18026c470(layout::em17 *self)
{
  char cVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if ((self->m_e72 & 0x10) == 0) {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(((s64)self) + 0x11c8)));
    if (cVar1 != '\0') {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, 4, (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    }
    if ((self->m_1218 >> 0x19 & 1) != 0) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, 4, (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    }
    if ((self->m_e76 != '\0') && ((self->m_e72 & 0x80) == 0)) {
      self->m_e76 = self->m_e76 + -1;
    }
  }
  return;
}
