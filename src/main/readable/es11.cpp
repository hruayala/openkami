#include "auto/d2auto.h"
#include "game/layout/es11.h"
// Readable source of es11: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802bfa10(); }
// FUNCTION: MAIN 0x1802bfad0
extern "C" u64 FUN_1802bfad0(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1802bfa10)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x14f0);
  }
  return (u64)(param_1);
}
