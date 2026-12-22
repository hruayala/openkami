#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1806bcf58[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_18035a780(); }
extern "C" u64 * FUN_1805f64d0(u64 *param_1, u32 param_2);

// FUNCTION: MAIN 0x1805f64d0
extern "C" u64 * FUN_1805f64d0(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_1806bcf58);
  if ((s64 *)param_1[0x20e] != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1[0x20e]));
  }
  param_1[0x20e] = 0;
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(void *, u64))ext::FUN_1801be100)((void *)(param_1), 0x1080);
  }
  return (u64 *)(param_1);
}
