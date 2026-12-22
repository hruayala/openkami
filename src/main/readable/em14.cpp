#include "auto/d2auto.h"
#include "game/layout/em14.h"
// Readable source of em14: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x180263de0
extern "C" void FUN_180263de0(layout::em14 *self, int param_2)
{
  char cVar1;
  if (param_2 == 2) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 2, '\0');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 3, '\0');
    return;
  }
  self->m_11ad = (char)param_2;
  if (param_2 == 0) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 0, '\0');
    cVar1 = (char)('\x01');
  }
  else {
    if (param_2 != 1) goto LAB_180263e43;
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 0, '\x01');
    cVar1 = (char)('\0');
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 1, (char)(cVar1));
LAB_180263e43:
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 2, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 3, '\x01');
  return;
}

namespace ext { void FUN_1801be100(); void FUN_18025e750(); }
// FUNCTION: MAIN 0x18034e540
extern "C" u64 FUN_18034e540(layout::em14 *self, u64 param_2)
{
  ((u64(*)(layout::em14 *))ext::FUN_18025e750)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x12f0);
  }
  return (u64)(((u64)self));
}
