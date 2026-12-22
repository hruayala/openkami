#include "auto/d2auto.h"
namespace ext { void FUN_1804b9b70(); }

// FUNCTION: MAIN 0x1802f5dd0
extern "C" void FUN_1802f5dd0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1) + (s64)puVar1), 0, 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u8 *)(param_1 + 0x1100) = 0;
    *(u8 *)(param_1 + 0x1102) = 0;
  }
  return;
}
