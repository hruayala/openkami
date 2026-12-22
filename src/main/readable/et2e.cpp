#include "auto/d2auto.h"
// Readable source of et2e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806849e0[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1802ea000
extern "C" u64 * FUN_1802ea000(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806849e0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x412, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x242]));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x22f)));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x214));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1230);
  }
  return (u64 *)(param_1);
}
