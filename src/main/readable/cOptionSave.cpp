#include "auto/d2auto.h"
// Readable source of cOptionSave: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180672e10[]; void FUN_1801440b0(); void FUN_1801451d0(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x18014aa80
extern "C" u64 * FUN_18014aa80(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  u64 *puVar1;
  *param_1 = ((u64)ext::DAT_180672e10);
  if (param_1[1] != 0) {
    ((u64(*)(s64))ext::FUN_1801451d0)((s64)(param_1[1]));
    ((u64(*)(s64 *))ext::FUN_1801440b0)((s64 *)(param_1[1]));
    puVar1 = (u64 *)((u64 *)param_1[1]);
    if (puVar1 != (u64 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
      param_1[1] = 0;
    }
  }
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x40);
  }
  return (u64 *)(param_1);
}
