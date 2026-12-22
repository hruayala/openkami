#include "auto/d2auto.h"
#include "game/layout/cOptionControllerError.h"
// Readable source of cOptionControllerError: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801b5360(); void FUN_18040b1e0(); void FUN_18040b380(); }
// FUNCTION: MAIN 0x180153560
extern "C" void FUN_180153560(layout::cOptionControllerError *self)
{
  self->m_50 = 0;
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)(((s64 *)self) + 3));
  ((u64(*)(s64, u64, char))ext::FUN_18040b1e0)((s64)((s64)((s64 *)self)), (u64)(*(u64 *)(self->m_10 + 0xa70)), '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)((s64 *)self)), 0x29, '\x01');
  (**(code **)(self->m_00 + 0x28))(((s64 *)self));
  return;
}
