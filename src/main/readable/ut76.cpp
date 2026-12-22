#include "auto/d2auto.h"
#include "game/layout/ut76.h"
// Readable source of ut76: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180212630(); }
// FUNCTION: MAIN 0x180350ff0
extern "C" u64 FUN_180350ff0(layout::ut76 *self, u64 param_2)
{
  ((u64(*)(layout::ut76 *))ext::FUN_180212630)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1080);
  }
  return (u64)(((u64)self));
}
