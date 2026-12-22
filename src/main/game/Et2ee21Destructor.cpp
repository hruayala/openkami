#include "auto/d2auto.h"
namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180685188[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }

extern "C" u64 * FUN_1802ee210(u64 *param_1, u64 param_2);

// FUNCTION: MAIN 0x1802ee210
extern "C" u64 * FUN_1802ee210(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180685188);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x213));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x210)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if (((u32)param_2 & 1) != 0) {
    ((void(*)(void*, u64))ext::FUN_1801be100)((void*)param_1, 0x1110);
  }
  return (u64 *)(param_1);
}
