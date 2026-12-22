#include "auto/d2auto.h"
// Readable source of hm19: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18031e800(); }
// FUNCTION: MAIN 0x18031e880
extern "C" u8 FUN_18031e880(s64 param_1)
{
  u8 uVar1;
  if (*(char *)(param_1 + 0x1225) == '\a') {
    uVar1 = (u8)(((u64(*)(u64))ext::FUN_18031e800)((u64)(param_1)));
    return (u8)(uVar1);
  }
  return (u8)(0);
}
