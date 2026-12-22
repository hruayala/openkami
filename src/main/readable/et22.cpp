#include "auto/d2auto.h"
#include "game/layout/et22.h"
// Readable source of et22: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806841b8[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_1802e7c50(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020d770(); }
// FUNCTION: MAIN 0x1802e7c90
extern "C" u64 FUN_1802e7c90(layout::et22 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    self->m_e34 = 0;
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180670d98[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_180212140(); void FUN_18045b640(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802e7d40
extern "C" void FUN_1802e7d40(layout::et22 *self, float param_2)
{
  D2Buf<56> d2fr_38_b;
  u32 *puVar1;
  d2cVec *pcVar2;
  float fVar3;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  if (self->m_e38 == 1) {
    fVar3 = (float)(4.0f);
  }
  else {
    if (self->m_e38 != 2) goto LAB_1802e7dad;
    fVar3 = (float)(8.0f);
  }
  pcVar2 = (d2cVec *)((d2cVec *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_38), (float)(fVar3), (float)(2.0f), (float)(fVar3), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64)self) + 0xc0)), (u64)(pcVar2));
LAB_1802e7dad:
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  puVar1 = (u32 *)(self->m_e80);
  (*(u8 *)&self->m_e34) = 1;
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64)self) + 0x1080)), (u64)(self->m_a8));
  self->m_1084 = self->m_1084 - 5000.0f;
  ((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(((s64)self) + 0x1080), (u64)((*(u64 *)&self->m_a8)), (u64)(((s64)self) + 0x1080), 0, 0, 0);
  pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(((s64)self) + 0x1080)), (u64)(&local_38), (u64)(self->m_a8)));
  pcVar2 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670d98))((u64)(pcVar2), (u64)(local_28), (float)(10.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64)self) + 0x1090)), (u64)(pcVar2));
  return;
}
