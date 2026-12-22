#include "auto/d2auto.h"

namespace ext { void FUN_1804e84b0(); void FUN_1804e84a0(); }
// FUNCTION: MAIN 0x1804e7fd0
extern "C" void FUN_1804e7fd0(int param_1, float param_2)
{
    ((void(*)(int, float))ext::FUN_1804e84b0)(param_1, param_2);
    ((void(*)(int, int, float))ext::FUN_1804e84a0)(0, param_1, param_2);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d8[]; void FUN_1803f48d0(); void FUN_180481050(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1804e8420
extern "C" void FUN_1804e8420()
{
  u32 xin_R9D;
  xin_R9D = (u32)(0);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, u64, float, float))ext::FUN_180481050)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)((*(u64*)ext::DAT_180b6b2d8)), (float)(100.0f), 0.0f);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}
