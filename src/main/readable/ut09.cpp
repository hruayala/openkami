#include "auto/d2auto.h"
#include "game/layout/ut09.h"
// Readable source of ut09: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1804e3460(); }
// FUNCTION: MAIN 0x1804e34d0
extern "C" u64 FUN_1804e34d0(layout::ut09 *self, u64 param_2)
{
  ((u64(*)(layout::ut09 *))ext::FUN_1804e3460)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x10d0);
  }
  return (u64)(((u64)self));
}
