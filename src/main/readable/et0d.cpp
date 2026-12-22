#include "auto/d2auto.h"
// Readable source of et0d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180683f48[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1802e3f20
extern "C" u64 * FUN_1802e3f20(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180683f48);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x409, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x215]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x215]));
  *(u32 *)(param_1 + 0x210) = 0xefefefef;
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10b0);
  }
  return (u64 *)(param_1);
}
