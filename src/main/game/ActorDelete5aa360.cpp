#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bbb80[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }
extern "C" u64 * FUN_1805aa360(u64 *param_1, u32 param_2);

// FUNCTION: MAIN 0x1805aa360
extern "C" u64 * FUN_1805aa360(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_1806bbb80);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(void *, u64))ext::FUN_1801be100)((void *)(param_1), 0x1080);
  }
  return (u64 *)(param_1);
}
