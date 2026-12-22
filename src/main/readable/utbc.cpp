#include "auto/d2auto.h"
#include "game/layout/utbc.h"
// Readable source of utbc: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034bf20
extern "C" s64 FUN_18034bf20(layout::utbc *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1088));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1070)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1120);
  }
  return (s64)(((s64)self));
}
