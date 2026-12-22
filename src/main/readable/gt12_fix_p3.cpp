#include "auto/d2auto.h"
#include "game/layout/gt12_p3.h"
// Readable source of gt12: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_180212140(); void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802fa040
extern "C" void FUN_1802fa040(layout::gt12 *self)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 lVar2;
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  puVar1 = (u32 *)(self->m_e80);
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) + (s64)puVar1), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x2000) == 0) {
    lVar2 = (s64)(((s64 *(*)(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x913, (u64)(self->m_a8), (s64)(((s64)self) + 0xb0), 0, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0));
    *(s64 *)(lVar2 + 0x1090) = ((s64)self);
  }
  else {
    self->m_e34 = 2;
  }
  self->m_d40 = self->m_d40 | 0x800000;
  return;
}
