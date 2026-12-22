#include "auto/d2auto.h"
#include "game/layout/em46.h"
// Readable source of em46: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180355bc0
extern "C" s64 FUN_180355bc0(layout::em46 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1070));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1120);
  }
  return (s64)(((s64)self));
}
