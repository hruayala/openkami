#include "auto/d2auto.h"
#include "game/layout/esp26.h"
// Readable source of esp26: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671370[]; void FUN_180140560(); void FUN_18018c980(); void FUN_1804638b0(); }
// FUNCTION: MAIN 0x1801a8ed0
extern "C" u8 FUN_1801a8ed0(layout::esp26 *self)
{
  D2Buf<40> d2fr_28_b;
  u64 uVar1;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  float &local_24 = *(float *)((u8 *)d2fr_28_b.w + 4);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  (**(code **)(self->m_00 + 0x50))(((s64 *)self));
  ((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64 *)self)), (u32 *)(local_18));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(local_18));
  uVar1 = (u64)(((u64(*)(float *, float *, u32, u32, u32 *, u32 *))ext::FUN_1804638b0)((float *)(local_28), 0, 0, 0, 0, 0));
  if ((int)uVar1 == 1) {
    local_24 = (float)(local_24 + *(float *)(self->m_138 + 0x13c));
  }
  ((u64(*)(s64, u64))ext::FUN_180140560)((s64)((s64)((s64 *)self)), (u64)(local_28));
  return (u8)((1));
}
