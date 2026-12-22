#include "auto/d2auto.h"
#include "game/layout/wp3a.h"
// Readable source of wp3a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180397650(); }
// FUNCTION: MAIN 0x18034c650
extern "C" u64 FUN_18034c650(u64 param_1, u64 param_2)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_180397650)((u64)(param_1), (u64)(param_2), 0, 0);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1c70);
  }
  return (u64)(param_1);
}

namespace ext { void FUN_180397960(); }
// FUNCTION: MAIN 0x18039a1a0
extern "C" void FUN_18039a1a0(layout::wp3a *self)
{
  u8 uVar1;
  self->m_1c63 = 6;
  self->m_1111 = 5;
  uVar1 = (u8)(self->m_1c63);
  if (0x63b < self->m_e88) {
    uVar1 = (u8)(0xc);
  }
  self->m_1c63 = uVar1;
  ((u64(*)(s64))ext::FUN_180397960)((s64)(((s64)self)));
  self->m_d40 = self->m_d40 | 0x800;
  self->m_1c60 = 0;
  return;
}
