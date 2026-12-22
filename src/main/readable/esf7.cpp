#include "auto/d2auto.h"
#include "game/layout/esf7.h"
// Readable source of esf7: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180347c00
extern "C" s64 FUN_180347c00(layout::esf7 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x12f0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1240));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x11a0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1100));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1078));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1390);
  }
  return (s64)(((s64)self));
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180b6b2ac[]; void FUN_1801baf70(); void FUN_1804a9bb0(); }
// FUNCTION: MAIN 0x1803621d0
extern "C" float FUN_1803621d0(layout::esf7 *self)
{
  float fVar1;
  ((u64(*)(s64))ext::FUN_1804a9bb0)((s64)(((s64)self)));
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((d2cVec *)(((s64)self) + 0xc0)), (float)(1.5f), (float)(1.5f), (float)(1.5f));
  }
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((s64)self) + 0x12f0)), (u64)(((s64)self)), 0x26, (float)(4.0f));
  self->m_12f0 = self->m_12f0 / 1.5f;
  self->m_1300 = self->m_1300 / 1.5f;
  self->m_1310 = self->m_1310 / 1.5f;
  self->m_1320 = self->m_1320 / 1.5f;
  self->m_12f4 = self->m_12f4 / 1.5f;
  self->m_1304 = self->m_1304 / 1.5f;
  self->m_1314 = self->m_1314 / 1.5f;
  self->m_1324 = self->m_1324 / 1.5f;
  self->m_12f8 = self->m_12f8 / 1.5f;
  self->m_1308 = self->m_1308 / 1.5f;
  self->m_1318 = self->m_1318 / 1.5f;
  self->m_1328 = self->m_1328 / 1.5f;
  self->m_12fc = self->m_12fc / 1.5f;
  self->m_130c = self->m_130c / 1.5f;
  fVar1 = (float)(self->m_131c / 1.5f);
  self->m_131c = fVar1;
  self->m_132c = self->m_132c / 1.5f;
  return (float)(fVar1);
}
