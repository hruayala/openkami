#include "auto/d2auto.h"
namespace ext { extern u8 DAT_180682a88[]; void FUN_18065be30(); void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_1801be100(); }

extern "C" u64 * FUN_1802bd670(u64 *param_1, u32 param_2);

// FUNCTION: MAIN 0x1802bd670
extern "C" u64 * FUN_1802bd670(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_180682a88);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x237), 0x68, 8, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x234)));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((void(*)(void*, u64))ext::FUN_1801be100)((void*)param_1, 0x1520);
  }
  return (u64 *)(param_1);
}
