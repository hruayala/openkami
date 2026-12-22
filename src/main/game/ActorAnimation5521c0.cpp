#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_18020c9d0(); void FUN_18020e750(); void FUN_1804b9b70(); }
extern "C" u8 FUN_1805521c0(s64 param_1);

// FUNCTION: MAIN 0x1805521c0
extern "C" u8 FUN_1805521c0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(param_1)));
  if ((char)uVar1 == '\0') {
    return (u8)(uVar1);
  }
  lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  ((u64(*)(s64, s64, s64, u32, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar2), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  return (u8)((1));
}
