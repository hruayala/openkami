#include "auto/d2auto.h"
// Readable source of hm44: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18032a020(); }
// FUNCTION: MAIN 0x18032a2b0
extern "C" void FUN_18032a2b0(s64 param_1)
{
  if (*(char *)(param_1 + 0x1227) == '\x19') {
    ((u64(*)(s64))ext::FUN_18032a020)(param_1);
    return;
  }
  return;
}
