#include "auto/d2auto.h"
#include "game/layout/cOptionParent.h"
// Readable source of cOptionParent: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180149e20(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x180149ef0
extern "C" u64 FUN_180149ef0(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180149e20)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0xa98);
  }
  return (u64)(param_1);
}
