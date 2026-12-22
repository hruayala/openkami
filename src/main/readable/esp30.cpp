#include "auto/d2auto.h"
#include "game/layout/esp30.h"
// Readable source of esp30: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801a9b80(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x18018d8e0
extern "C" u64 FUN_18018d8e0(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801a9b80)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x2d0);
  }
  return (u64)(param_1);
}
