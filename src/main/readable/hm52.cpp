#include "auto/d2auto.h"
#include "game/layout/hm52.h"
// Readable source of hm52: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1803594c0(); }
// FUNCTION: MAIN 0x18034d3a0
extern "C" u64 FUN_18034d3a0(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1803594c0)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x16e0);
  }
  return (u64)(param_1);
}
