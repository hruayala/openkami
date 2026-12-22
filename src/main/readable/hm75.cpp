#include "auto/d2auto.h"
#include "game/layout/hm75.h"
// Readable source of hm75: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1803595b0(); }
// FUNCTION: MAIN 0x18034d910
extern "C" u64 FUN_18034d910(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1803595b0)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1590);
  }
  return (u64)(param_1);
}
