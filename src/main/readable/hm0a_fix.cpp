#include "auto/d2auto.h"
// Readable source of hm0a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180314e70(); void FUN_18031bee0(); }
// NONMATCHING: difftest VERIFIED; comparer reports the inverted branch layout as different call targets
// FUNCTION: MAIN 0x18031bf80
extern "C" u64 FUN_18031bf80(s64 *param_1)
{
  if (*(char *)((s64)param_1 + 0x1225) == '\b') {
    return ((u64(*)(s64 *))ext::FUN_18031bee0)(param_1);
  }
  return ((u64(*)(s64 *))ext::FUN_180314e70)(param_1);
}
