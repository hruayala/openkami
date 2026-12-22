#include "auto/d2auto.h"
#include "game/layout/ut75.h"
// Readable source of ut75: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180212630(); }
// FUNCTION: MAIN 0x1803509a0
extern "C" u64 FUN_1803509a0(layout::ut75 *self, u64 param_2)
{
  ((u64(*)(layout::ut75 *))ext::FUN_180212630)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1070);
  }
  return (u64)(((u64)self));
}
