#include "auto/d2auto.h"
#include "game/layout/cOptionPairing.h"
// Readable source of cOptionPairing: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801b5360(); void FUN_18040b1e0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x1801496f0
extern "C" void FUN_1801496f0(layout::cOptionPairing *self)
{
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)((u64 *)(((s64)self) + 0x18)));
  self->m_88 = (D2_TYPEOF(self->m_88))(0);
  self->m_8c = (D2_TYPEOF(self->m_8c))(0);
  self->m_90 = (D2_TYPEOF(self->m_90))(*(int *)(self->m_10 + 0xa50) - 5U <= 1);
  ((u64(*)(s64, u64, char))ext::FUN_18040b1e0)((s64)(((s64)self)), (u64)(*(u64 *)(self->m_10 + 0xa70)), '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(((s64)self)), 0x29, '\x01');
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(((s64)self)), 5, 0x2b1);
  return;
}
