#include "auto/d2auto.h"
#include "game/layout/uta4.h"
// Readable source of uta4: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18055ef10(); }
// FUNCTION: MAIN 0x18055f010
extern "C" u64 FUN_18055f010(layout::uta4 *self, u64 param_2)
{
  ((u64(*)(layout::uta4 *))ext::FUN_18055ef10)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1500);
  }
  return (u64)(((u64)self));
}
