#include "auto/d2auto.h"
#include "game/layout/esp25.h"
// Readable source of esp25: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801a81f0(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x18018d7d0
extern "C" u64 FUN_18018d7d0(layout::esp25 *self, u64 param_2)
{
  ((u64(*)(layout::esp25 *))ext::FUN_1801a81f0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x300);
  }
  return (u64)(((u64)self));
}
