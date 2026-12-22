#include "auto/d2auto.h"
namespace ext { void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }

extern "C" void FUN_18025c110(s64 param_1);

// NONMATCHING: state branch layout and motion-call argument setup differ.
// FUNCTION: MAIN 0x18025c110
extern "C" void FUN_18025c110(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x108 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}
