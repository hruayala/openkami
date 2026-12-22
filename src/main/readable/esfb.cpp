#include "auto/d2auto.h"
#include "game/layout/esfb.h"
// Readable source of esfb: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180349760
extern "C" s64 FUN_180349760(layout::esfb *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1390));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x12f0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1240));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x11a0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1100));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1078));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1430);
  }
  return (s64)(((s64)self));
}
