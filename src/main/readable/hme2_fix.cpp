#include "auto/d2auto.h"
// Readable source of hme2: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18030b1d0(); void FUN_180339c40(); }
// FUNCTION: MAIN 0x180339c20
extern "C" void FUN_180339c20(s64 param_1)
{
  if (*(u8*)(param_1 + 0x1227) == 0x19)
    ((void(*)(s64))ext::FUN_180339c40)(param_1);
  else
    ((void(*)(s64))ext::FUN_18030b1d0)(param_1);
}
