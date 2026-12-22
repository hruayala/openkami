#include "auto/d2auto.h"
// Readable source of em06: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020c9d0(); void FUN_1802397c0(); void FUN_18023a1a0(); }
// FUNCTION: MAIN 0x1802596d0
extern "C" void FUN_1802596d0(s64 *param_1)
{
  u8 bVar1;
  if ((param_1[0x213] != 0) && ((*(u32 *)(param_1[0x213] + 0x24) & 0x420000) != 0)) {
    ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1));
    return;
  }
  ((u8(*)(s64))ext::FUN_18023a1a0)((s64)(param_1));
  *(u32 *)(param_1 + 0x211) = 0;
  (**(code **)(*param_1 + 200))(param_1);
  bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
  if (bVar1 <= 1) {
    (**(code **)(*param_1 + 0x80))(param_1);
  }
  else {
    if (bVar1 == 2) {
      (**(code **)(*param_1 + 0x88))(param_1);
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
      return;
    }
    if (bVar1 == 3) {
      (**(code **)(*param_1 + 0xc0))(param_1);
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
      return;
    }
    if (bVar1 == 4) {
      (**(code **)(*param_1 + 0x50))(param_1);
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
      return;
    }
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}
