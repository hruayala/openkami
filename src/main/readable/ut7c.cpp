#include "auto/d2auto.h"
#include "game/layout/ut7c.h"
// Readable source of ut7c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180212630(); }
// FUNCTION: MAIN 0x180351790
extern "C" u64 FUN_180351790(layout::ut7c *self, u64 param_2)
{
  ((u64(*)(layout::ut7c *))ext::FUN_180212630)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1080);
  }
  return (u64)(((u64)self));
}
