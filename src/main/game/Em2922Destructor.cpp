#include "auto/d2auto.h"
namespace ext { void FUN_18065be30(); void FUN_1802921c0(); void FUN_18020e310(); void FUN_180166ed0(); void FUN_180238680(); void FUN_1801be100(); }

extern "C" u64 * FUN_180292220(u64 *param_1, u32 param_2);

// FUNCTION: MAIN 0x180292220
extern "C" u64 * FUN_180292220(u64 *param_1, u32 param_2)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x25e), 0x130, 0x10, (u64)(((u64)ext::FUN_1802921c0)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x247)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x238));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((void(*)(void*, u64))ext::FUN_1801be100)((void*)param_1, 0x2600);
  }
  return (u64 *)(param_1);
}
