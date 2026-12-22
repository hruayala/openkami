#include "auto/d2auto.h"
// Readable source of hm18: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180306ad0(); }
// NONMATCHING: lock or of bit 31 compiled as or ecx,80000000 instead of bts
// FUNCTION: MAIN 0x18031e260
extern "C" void FUN_18031e260(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64 *, int))ext::FUN_180306ad0)((s64 *)(param_1), 3);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x80000000);
  return;
}
