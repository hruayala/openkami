#include "auto/d2auto.h"
#include "game/layout/hmad.h"
// Readable source of hmad: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180359780(); }
// FUNCTION: MAIN 0x180347660
extern "C" u64 FUN_180347660(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180359780)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x16d0);
  }
  return (u64)(param_1);
}
