#include "auto/d2auto.h"
// Readable source of em8f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1802d79f0(s64, u8); }
// NONMATCHING: Loop counter decrement uses sub instead of adding a saved minus one
// FUNCTION: MAIN 0x1802d7970
extern "C" void FUN_1802d7970(s64 param_1)
{
  short sVar1;
  sVar1 = (short)(4);
  do {
    ext::FUN_1802d79f0(param_1, (u8)(sVar1 - 1));
    sVar1 = (short)(sVar1 + -1);
  } while (sVar1 != 0);
  return;
}
