#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b7380[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); void FUN_180495da0(); void FUN_18065be30(); }
extern "C" u64 * FUN_180523270(u64 *param_1, u32 param_2);

// FUNCTION: MAIN 0x180523270
extern "C" u64 * FUN_180523270(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b7380);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x210), 0xc0, 2, (u64)(((u64)ext::FUN_180495da0)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(void *, u64))ext::FUN_1801be100)((void *)(param_1), 0x1210);
  }
  return (u64 *)(param_1);
}
