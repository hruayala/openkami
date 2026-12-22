#include "auto/d2auto.h"
namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806861f0[]; void FUN_1801be100(); void FUN_1802f8d40(); void FUN_18045b050(); }

extern "C" u64 * FUN_1802f91e0(u64 *param_1, u64 param_2);

// FUNCTION: MAIN 0x1802f91e0
extern "C" u64 * FUN_1802f91e0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806861f0);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x212]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x212]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x213]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x213]));
  ((u64(*)(u64 *))ext::FUN_1802f8d40)((u64 *)(param_1));
  if (((u32)param_2 & 1) != 0) {
    ((void(*)(void*, u64))ext::FUN_1801be100)((void*)param_1, 0x10a0);
  }
  return (u64 *)(param_1);
}
