#include "auto/d2auto.h"
#include "game/layout/hm3e.h"
// Readable source of hm3e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1803593d0(); }
// FUNCTION: MAIN 0x180352200
extern "C" u64 FUN_180352200(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1803593d0)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1630);
  }
  return (u64)(param_1);
}
