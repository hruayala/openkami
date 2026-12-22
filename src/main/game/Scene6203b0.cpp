#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d1d8c[]; extern u8 DAT_1807d1d90[]; extern u8 DAT_1807d1d94[]; extern u8 DAT_1807d1d98[]; extern u8 DAT_1807d1da0[]; void FUN_1803f3bc0(); }
// FUNCTION: MAIN 0x1806203b0
extern "C" void FUN_1806203b0()
{
  s64 *plVar1;
  plVar1 = (s64 *)((*(u64*)ext::DAT_1807d1da0));
  *(u32 *)((*(u64*)ext::DAT_1807d1da0) + 0xd40) = *(u32 *)((*(u64*)ext::DAT_1807d1da0) + 0xd40) & 0xfffffffd;
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)((*(float*)ext::DAT_1807d1d8c)), (float)((*(float*)ext::DAT_1807d1d90)), (float)((*(float*)ext::DAT_1807d1d94)), (float)((*(float*)ext::DAT_1807d1d98)));
  return;
}

