#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180500000_180510000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// NONMATCHING: Range guard uses one unsigned comparison instead of two signed comparisons
// FUNCTION: MAIN 0x18050bad0
extern "C" u64 FUN_18050bad0(s64 param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  iVar1 = (int)((u32)*(u8 *)(param_1 + 0x104) *
               ((u32)param_3 + (u32)param_5) + (u32)param_2 + (u32)param_4);
  if ((-1 < iVar1) && (iVar1 < 0x400)) {
    return (u64)(*(u64 *)(param_1 + 0x1b50 + (s64)iVar1 * 8));
  }
  return (u64)(0);
}
