#include "auto/d2auto.h"
#include "game/layout/esp22.h"
// Readable source of esp22: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; void FUN_180140560(); void FUN_18018c850(); void FUN_180192830(); void FUN_180197fe0(); }
// FUNCTION: MAIN 0x1801a7a60
extern "C" float FUN_1801a7a60(layout::esp22 *self, float param_2)
{
  float fVar1;
  d2cVec *this_;
  float fVar2;
  float xo_XMM0_Da;
  d2cVec local_48;
  d2cVec local_38;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64(*)(s64 *))ext::FUN_180192830)((s64 *)(((s64 *)self)));
  fVar1 = (float)(self->m_2d0);
  fVar2 = (float)(0.0f);
  if (fVar1 != 0.0f) {
    this_ = (d2cVec *)((d2cVec *)((u64(*)(u64))ext::FUN_180197fe0)((u64)(local_28)));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(this_), (u64)(&local_38), (float)(fVar1));
    ((u64(*)(s64, u64))ext::FUN_18018c850)((s64)(((s64 *)self)), (u64)(&local_48));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(&local_48), (u64)(&local_38));
    xo_XMM0_Da = (float)(((float(*)(s64, u64))ext::FUN_180140560)((s64)((s64)((s64 *)self)), (u64)(&local_48)));
    fVar2 = (float)(xo_XMM0_Da);
  }
  return (float)(fVar2);
}
