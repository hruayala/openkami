#include "auto/d2auto.h"
namespace ext { void FUN_180166f40(); void FUN_18020cf90(); void FUN_1804b9b70(); }

// FUNCTION: MAIN 0x1802fcbd0
extern "C" void FUN_1802fcbd0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  s64 xo_RAX;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1) + (s64)puVar1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1090), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f8), 1);
    *(u32 *)(param_1 + 0xe34) = 1;
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  }
  return;
}

// FUNCTION: MAIN 0x1802fcc70
extern "C" void FUN_1802fcc70(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  s64 xo_RAX;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1) + (s64)puVar1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1090), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f8), 1);
    *(u32 *)(param_1 + 0xe34) = 1;
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  }
  return;
}
