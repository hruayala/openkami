#include "auto/d2auto.h"
namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_1802415d0(); void FUN_1802da3d0(); void FUN_1804ba080(); }

extern "C" void FUN_18024c6e0(s64 param_1);

// NONMATCHING: state branch layout and tail-call order differ.
// FUNCTION: MAIN 0x18024c6e0
extern "C" void FUN_18024c6e0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  *(u32 *)(param_1 + 0xe54) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x338 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3e0 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x12a8) = 0x42b40000;
    *(u8 *)(param_1 + 0x14c4) = 0;
    *(u8 *)(param_1 + 0x14b5) = 1;
    ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(0x59, 4, (s64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    ((u64(*)(s64, int))ext::FUN_1802415d0)((s64)(param_1), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u8 *)(param_1 + 0x14b5) = 1;
    *(u32 *)(param_1 + 0xe34) = 0x1701;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}
