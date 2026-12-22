#include "auto/d2auto.h"
#include "game/layout/vt53.h"
// Readable source of vt53: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1803694d0(); }
extern "C" u64 FUN_1803513a0(layout::vt53 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180671370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; void FUN_18020cf90(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802de0a0(); }
// FUNCTION: MAIN 0x1803696a0
extern "C" void FUN_1803696a0(layout::vt53 *self)
{
  D2Buf<40> d2fr_28_b;
  s64 xo_RAX;
  s64 lVar1;
  float fVar2;
  float local_res8 [2];
  float local_res10 [2];
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 2));
  ((u64(*)(u64, float, float, u64, float, float, float *, float *))ext::FUN_1802de0a0)((u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380)), (float)((*(float*)ext::DAT_180b66390)), (float)((*(float*)ext::DAT_180b66394)), (u64)(self->m_a8), (float)(3.1415927f), (float)(3.1415927f), (float *)(local_res10), (float *)(local_res8));
  *(float *)(xo_RAX + 100) = local_res8[0] / -3.1415927f;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18), (u64)(self->m_a8));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_18)));
  if (((fVar2 < 6400.0f) && ((self->m_e72 & 0x10) == 0)) &&
     ((self->m_10ec & 0x10) == 0)) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)(self->m_a8));
    local_28.y = local_28.y + 10.0f;
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)(0, (u64)(&local_28), (float)(self->m_c4 * 25.0f), 0x80000, 0x96, 0x80, 0x23, 0);
  }
  return;
}
