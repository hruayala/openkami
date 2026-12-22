#include "auto/d2auto.h"
#include "game/layout/et0b.h"
// Readable source of et0b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802e3b80(); }
// FUNCTION: MAIN 0x1802e3bf0
extern "C" u64 FUN_1802e3bf0(layout::et0b *self, u64 param_2)
{
  ((u64(*)(layout::et0b *))ext::FUN_1802e3b80)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x10f0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_18020d770(); }
// FUNCTION: MAIN 0x1802e3c40
extern "C" u8 FUN_1802e3c40(layout::et0b *self)
{
  u32 *puVar1;
  u64 uVar2;
  u8 *pcVar3;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  puVar1 = (u32 *)(self->m_e80);
  uVar2 = ((u64(*)(s64, s64, u32 *, u8))ext::FUN_18020d770)((s64)(((s64)self)), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u32 *)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0);
  if ((int)uVar2 != 0) {
    self->m_d40 = self->m_d40 & 0xffffeffd | 1;
    self->m_d70 = 10;
    self->m_d84 = 7;
    self->m_d8c = 2;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(1.5707964f), (float)(0.0f), (float)(1.5707964f), (float)(1.0f));
    pcVar3 = (u8 *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0xb0)), (u64)(local_18)));
    return (u8)((1));
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_180167490(); void FUN_18020c9d0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1802e3cf0
extern "C" void FUN_1802e3cf0(layout::et0b *self)
{
  char cVar1;
  u64 uVar2;
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64 *)self)));
  if (((((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0) && ((self->m_d40 & 0x200000) == 0)) &&
     (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0)) {
    cVar1 = (char)(self->m_e34);
    if (cVar1 == '\0') {
      (**(code **)(self->m_00 + 0x30))(((s64 *)self));
    }
    else if (((cVar1 != '\x01') && (cVar1 != '\x02')) && ((cVar1 != '\x03' && (cVar1 == '\x04')))) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    uVar2 = (u64)(((u64(*)(s64))ext::FUN_180167490)((s64)(((s64 *)self) + 0x210)));
    if ((char)uVar2 != '\0') {
      self->m_d20 = 0x3f800000;
      self->m_d24 = 0x3f800000;
      self->m_d28 = 0x3f800000;
    }
  }
  return;
}
