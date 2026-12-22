#include "auto/d2auto.h"
#include "game/layout/utb4.h"
// Readable source of utb4: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18056d5a0(); }
// FUNCTION: MAIN 0x18056d620
extern "C" u64 FUN_18056d620(layout::utb4 *self, u64 param_2)
{
  ((u64(*)(layout::utb4 *))ext::FUN_18056d5a0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1170);
  }
  return (u64)(((u64)self));
}
