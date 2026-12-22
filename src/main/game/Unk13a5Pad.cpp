#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807e5e44[]; void FUN_180138380(); void FUN_1803f3110(); }
extern "C" void FUN_18013a5f0(u64 param_1, u16 *param_2);

// NONMATCHING: signed threshold comparison uses reversed operands; temporary return register stays wider.
// FUNCTION: MAIN 0x18013a5f0
extern "C" void FUN_18013a5f0(u64 param_1, u16 *param_2)
{
  short xo_AX;
  u8 auStack_48 [32];
  char local_28 [16];
  u64 local_18;
  xo_AX = (short)(((u64(*)(u64, char, u8, u8))ext::FUN_180138380)((u64)(((u8 *)ext::DAT_1807e5e44)), (char)(*(char *)((s64)param_2 + 5)), (u8)(*(u8 *)((s64)param_2 + 3)), (u8)(*(u8 *)(param_2 + 2))));
  if (xo_AX <= (short)param_2[3]) {
    ((u64(*)(u64, char *, u64))ext::FUN_1803f3110)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (char *)(local_28), (u64)((u64)(u16)*param_2));
    param_2[3] = xo_AX + -1;
  }
  return;
}
