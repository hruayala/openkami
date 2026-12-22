#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180310000_180320000_fix_p5: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// NONMATCHING: Compiler combines the two flag tests into one masked comparison.
// FUNCTION: MAIN 0x1803156d0
extern "C" bool FUN_1803156d0(s64 obj)
{
  const u32 flags = *(u32 *)(obj + 0x1010);
  if ((flags & 0x4000) == 0 && (flags & 4) != 0 && *(float *)(obj + 0xe54) == 0.0f) {
    *(u32 *)(obj + 0xe34) = 5;
    *(u32 *)(obj + 0x1320) = 1;
    return true;
  }
  return false;
}
