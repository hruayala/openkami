#include "auto/d2auto.h"
#include "game/layout/esp27.h"
// Readable source of esp27: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_18018c850(); void FUN_1801bd590(); }
// FUNCTION: MAIN 0x1801a8f60
extern "C" u8 FUN_1801a8f60(layout::esp27 *self, s64 param_2)
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  float fVar2;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64)self) + 0x2c0)), (u64)((d2cVec *)(param_2 + 0x60)));
  lVar1 = (s64)(self->m_138);
  self->m_2d4 = *(float *)(lVar1 + 0x13c) * 0.01f;
  fVar2 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(((s64)self))));
  self->m_2d8 =
       (fVar2 * *(float *)(lVar1 + 0x144) + *(float *)(lVar1 + 0x140)) * 0.01f;
  ((u64(*)(s64, u64))ext::FUN_18018c850)((s64)(((s64)self)), (u64)(&local_28));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(((s64)self) + 0x2c0)), (u64)(&local_18), (u64)(&local_28));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_18)));
  self->m_2dc = fVar2;
  return (u8)((1));
}
