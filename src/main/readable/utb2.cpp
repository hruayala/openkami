#include "auto/d2auto.h"
#include "game/layout/utb2.h"
// Readable source of utb2: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18056cfa0(); }
// FUNCTION: MAIN 0x18056d020
extern "C" u64 FUN_18056d020(layout::utb2 *self, u64 param_2)
{
  ((u64(*)(layout::utb2 *))ext::FUN_18056cfa0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1100);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802df660(); void FUN_18056d250(); }
// FUNCTION: MAIN 0x18056d0b0
extern "C" void FUN_18056d0b0(layout::utb2 *self)
{
  s64 lVar1;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    if ((((self->m_e72 & 0x10) == 0) && (self->m_e76 != '\0')) &&
       (-1 < (char)self->m_e72)) {
      self->m_e76 = self->m_e76 + -1;
    }
    if ((*(char *)&self->m_e34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18056d250)((s64)(((s64)self)));
    }
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
    (*(u32 *)&self->m_e50) = *(u32 *)(*(s64 *)(lVar1 + 0xa8) + 4);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)((*(u8 * *)&self->m_a8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180167110(); void FUN_1802df660(); }
// FUNCTION: MAIN 0x18056d140
extern "C" float FUN_18056d140(layout::utb2 *self)
{
  s64 lVar1;
  float fVar2;
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_e34 = 1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1080)), 6, 0x200000, 0, 0, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_10c0 = self->m_10c0 | 0x7001;
  self->m_1070 = 0;
  fVar2 = (float)(*(float *)(self->m_a8 + 4));
  self->m_e50 = fVar2;
  self->m_1074 = fVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 0x20000000) != 0) {
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
    fVar2 = (float)(*(float *)(*(s64 *)(lVar1 + 0xa8) + 4));
    self->m_e50 = fVar2;
    fVar2 = (float)(fVar2 - 4.0f);
    *(float *)(self->m_a8 + 4) = fVar2;
  }
  self->m_d40 = self->m_d40 & 0xffffefff;
  self->m_d8c = 0;
  self->m_d70 = 1;
  self->m_d84 = 2;
  return (float)(fVar2);
}
