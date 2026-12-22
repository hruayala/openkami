#include "auto/d2auto.h"

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1805b0de0(s64 param_1);

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1805b0f20(s64 param_1);

// NONMATCHING: compiler duplicates the motion-step tail across the active state branches.
// FUNCTION: MAIN 0x1805b0de0
extern "C" void FUN_1805b0de0(s64 param_1)
{
  u32 *puVar1;
  if (*(char *)(param_1 + 0xe37) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(0.0f), (float)(0.0f), 4);
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

// NONMATCHING: compiler duplicates the motion-step tail across the active state branches.
// FUNCTION: MAIN 0x1805b0f20
extern "C" void FUN_1805b0f20(s64 param_1)
{
  u32 *puVar1;
  if (*(char *)(param_1 + 0xe37) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 | 1;
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}
