#include "auto/d2auto.h"
namespace ext { extern u8 DAT_180686000[]; extern u8 DAT_180799b50[]; extern u8 DAT_180b4dff0[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); void FUN_18044ef80(); }

extern "C" u64 * FUN_1802f72b0(u64 *param_1, u32 param_2, u64 param_3, u64 param_4);

// FUNCTION: MAIN 0x1802f72b0
extern "C" u64 * FUN_1802f72b0(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180686000);
  if (*(int *)((s64)param_1 + 0x1094) != 0) {
    ((u64(*)(s64, int, int))ext::FUN_18044ef80)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(int *)((s64)param_1 + 0x1094)), 10);
    *(u32 *)((s64)param_1 + 0x1094) = 0;
  }
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x414);
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((void(*)(void*, u64))ext::FUN_1801be100)((void*)param_1, 0x10a0);
  }
  return (u64 *)(param_1);
}
