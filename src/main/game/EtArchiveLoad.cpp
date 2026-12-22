#include "auto/d2auto.h"
namespace ext { void FUN_18020d770(); void FUN_180212140(); void FUN_18020c9d0(); }

// FUNCTION: MAIN 0x1802f97d0
extern "C" u8 FUN_1802f97d0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(*(s64 *)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32 *, u8))ext::FUN_18020d770)((s64)(param_1), (s64)((u64)*(u32 *)(lVar1 + 8) + lVar1), (u32 *)((u64)*(u32 *)(lVar1 + 4) + lVar1), 0);
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u16 *)(param_1 + 0xd72) = 4000;
  *(u8 *)(param_1 + 0xd77) = 0;
  return 1;
}
