#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/esp07.h"
// Readable source of esp07: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; void FUN_18018ce90(); }
// FUNCTION: MAIN 0x18019e670
extern "C" void FUN_18019e670(layout::esp07 *self)
{
  D2Buf<24> d2fr_18_b;
  u8 *pcVar1;
  s64 lVar2;
  float fVar3;
  float &local_18 = *(float *)((u8 *)d2fr_18_b.w);
  float &local_14 = *(float *)((u8 *)d2fr_18_b.w + 4);
  lVar2 = (s64)(self->m_138);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_18), (float)(*(float *)(lVar2 + 0x148) * F6RStep()), (float)(*(float *)(lVar2 + 0x14c) * F6RStep()), (float)(*(float *)(lVar2 + 0x150) * F6RStep()), (float)(1.0f));   // F6: pulse phase += speed * s
  pcVar1 = (u8 *)((u8 *)(((s64)self) + 0x2d0));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(pcVar1), (u64)(pcVar1), (u64)((u8 *)&local_18));
  if (3.1415927f <= *(float *)pcVar1) {
    *(u32 *)pcVar1 = 0;
  }
  if (3.1415927f <= self->m_2d4) {
    (*(u32 *)&self->m_2d4) = 0;
  }
  lVar2 = (s64)(self->m_138);
  local_18 = (float)(sinf(*(float *)pcVar1));
  local_18 = (float)(local_18 * *(float *)(lVar2 + 0x13c));
  if ((self->m_153 & 1) == 0) {
    local_18 = (float)(local_18 * self->m_2c0);
    fVar3 = (float)(sinf(self->m_2d4));
    local_14 = (float)(fVar3 * *(float *)(lVar2 + 0x140) * self->m_2c4);
  }
  else {
    local_14 = (float)(sinf(self->m_2d4));
    local_14 = (float)(local_14 * *(float *)(lVar2 + 0x140));
  }
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)((u8 *)&local_18), (u64)((u8 *)&local_18), (u64)((u8 *)(((s64)self) + 0x2c0)));
  ((u64(*)(s64, float *))ext::FUN_18018ce90)((s64)(((s64)self)), (float *)(&local_18));
  return;
}
