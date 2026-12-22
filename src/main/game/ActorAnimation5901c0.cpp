#include "auto/d2auto.h"

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1805901c0(s64 param_1);

// NONMATCHING: compiler duplicates the motion-step tail across the two active state branches.
// FUNCTION: MAIN 0x1805901c0
extern "C" void FUN_1805901c0(s64 param_1)
{
  u32 *puVar1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(0.0f), (float)(0.0f), 4);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}
