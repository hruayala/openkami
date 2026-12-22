#include "auto/d2auto.h"

namespace ext { void FUN_18033f650(); }
// FUNCTION: MAIN 0x18033f810
extern "C" void FUN_18033f810(s64 param_1)
{
  ((u64(*)(s64, u64, float))ext::FUN_18033f650)((s64)(param_1), (u64)(*(u8 **)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)));
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18033f650(); }
// FUNCTION: MAIN 0x18033d000
extern "C" void FUN_18033d000(s64 param_1)
{
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x11a0)), (u64)(*(u8 **)(param_1 + 0xa8)));
  *(float *)(param_1 + 0x11b0) = *(float *)(param_1 + 0xb4);
  ((u64(*)(s64, u64, float))ext::FUN_18033f650)((s64)(param_1), (u64)(*(u8 **)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)));
  return;
}
