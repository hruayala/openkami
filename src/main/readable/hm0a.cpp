#include "auto/d2auto.h"
// Readable source of hm0a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180306ad0(); void FUN_18031c110(); }
// FUNCTION: MAIN 0x18031c090
extern "C" void FUN_18031c090(s64 *param_1)
{
  if ((char)param_1[0x268] != '\0') {
    ((u64(*)(s64 *))ext::FUN_18031c110)((s64 *)(param_1));
    return;
  }
  ((u64(*)(s64 *, int))ext::FUN_180306ad0)((s64 *)(param_1), 0x94);
  (**(code **)(*param_1 + 0x98))(param_1,8);
  return;
}

namespace ext { void FUN_180306ad0(); void FUN_18031c110(); }
// FUNCTION: MAIN 0x18031c0d0
extern "C" void FUN_18031c0d0(s64 *param_1)
{
  if ((char)param_1[0x268] != '\0') {
    ((u64(*)(s64 *))ext::FUN_18031c110)((s64 *)(param_1));
    return;
  }
  ((u64(*)(s64 *, int))ext::FUN_180306ad0)((s64 *)(param_1), 0x93);
  (**(code **)(*param_1 + 0x98))(param_1,8);
  return;
}
