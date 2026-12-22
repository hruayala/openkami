#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b661e0[]; void FUN_180480a70(); }

// FUNCTION: MAIN 0x1805cb440
extern "C" void FUN_1805cb440(s64 param_1)
{
  ((u64(*)(s64, u64, float, float))ext::FUN_180480a70)((s64)ext::DAT_180b661e0, (u64)param_1, 0.0f, 0.0f);
  *(u32 *)(param_1 + 0x340c) = 2;
  *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
  *(u32 *)(param_1 + 0xe34) = 1;
}

// FUNCTION: MAIN 0x1805cd3e0
extern "C" void FUN_1805cd3e0(s64 param_1)
{
  ((u64(*)(s64, u64, float, float))ext::FUN_180480a70)((s64)ext::DAT_180b661e0, (u64)param_1, 0.0f, 0.0f);
  *(u32 *)(param_1 + 0x340c) = 2;
  *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
  *(u32 *)(param_1 + 0xe34) = 1;
}
