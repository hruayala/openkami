#include "auto/d2auto.h"
#include "game/layout/cGear.h"
// Readable source of cGear: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180495240(); }
// FUNCTION: MAIN 0x1804952d0
extern "C" u64 FUN_1804952d0(layout::cGear *self, u64 param_2)
{
  ((u64(*)(layout::cGear *))ext::FUN_180495240)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1100);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_180495310(); void FUN_180495470(); void FUN_180495950(); }
// FUNCTION: MAIN 0x180495830
extern "C" void FUN_180495830(layout::cGear *self)
{
  int iVar1;
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && ((self->m_d40 & 0x80000) == 0)) {
    iVar1 = (int)((**(code **)(self->m_00 + 0x60))(((s64 *)self)));
    if (iVar1 != 0x868) {
      ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)((s64 *)self)), (short)((short)self->m_d70), 0x3c, 0x1e);
    }
    if (self->m_e34 < 2) {
      ((u64(*)(s64 *))ext::FUN_180495950)((s64 *)(((s64 *)self)));
    }
    ((u64(*)(s64 *))ext::FUN_180495470)((s64 *)(((s64 *)self)));
    ((u64(*)(s64 *))ext::FUN_180495310)((s64 *)(((s64 *)self)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(((s64 *)self) + 0x1a4)), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    return;
  }
  return;
}

namespace ext { void FUN_180212140(); }
// FUNCTION: MAIN 0x1804958e0
extern "C" float FUN_1804958e0(layout::cGear *self)
{
  float fVar1;
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  self->m_d40 = self->m_d40 | 0x800000;
  fVar1 = (float)((float)self->m_e7a / 2000.0f);
  self->m_1078 = fVar1;
  if (self->m_e38 == 0) {
    self->m_1074 = 0x3f800000;
    return (float)(fVar1);
  }
  self->m_1074 = 0xbf800000;
  return (float)(fVar1);
}
