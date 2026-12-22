#include "auto/d2auto.h"
#include "game/layout/gtfb.h"
// Readable source of gtfb: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1802fcb30(); void FUN_1802fcb80(); void FUN_1802fcbd0(); void FUN_1802fcc70(); void FUN_1802fcd10(); }
// FUNCTION: MAIN 0x1802fc990
extern "C" void FUN_1802fc990(s64 param_1)
{
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1802fcd10)((s64)(param_1));
    return;
  case 1:
    ((u64(*)(s64))ext::FUN_1802fcb30)((s64)(param_1));
    return;
  case 2:
    ((u64(*)(s64))ext::FUN_1802fcb80)((s64)(param_1));
    return;
  case 3:
    ((u64(*)(s64))ext::FUN_1802fcc70)((s64)(param_1));
    return;
  case 4:
    ((u64(*)(s64))ext::FUN_1802fcbd0)((s64)(param_1));
    return;
  default:
    return;
  }
}

namespace ext { void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180355dd0
extern "C" s64 FUN_180355dd0(layout::gtfb *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x10f8));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1090));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1078)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1160);
  }
  return (s64)(((s64)self));
}
