#include "auto/d2auto.h"
namespace ext { void FUN_1804b9b70(); }

// FUNCTION: MAIN 0x1802fcd10
extern "C" void FUN_1802fcd10(s64 param_1)
{
  u32 *puVar1;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                        (s64)puVar1), 0, 0, (float)(1.0f), 0.0f, 0);
  return;
}

// FUNCTION: MAIN 0x1802fcb30
extern "C" void FUN_1802fcb30(s64 param_1)
{
  u32 *puVar1;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) +
                        (s64)puVar1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1) +
                (s64)puVar1), 0, (float)(1.0f), 0.0f, 0);
  return;
}
