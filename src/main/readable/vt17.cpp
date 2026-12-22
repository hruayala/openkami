#include "auto/d2auto.h"
#include "game/layout/vt17.h"
// Readable source of vt17: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; void FUN_180167110(); void FUN_180167240(); void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_18020cf90(); void FUN_1803de3a0(); }
// FUNCTION: MAIN 0x18036fd70
extern "C" void FUN_18036fd70(layout::vt17 *self)
{
  u16 *puVar1;
  u32 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  float fVar3;
  if ((self->m_e38 & 1) != 0) {
    self->m_d20 = 0;
    self->m_d28 = 0;
  }
  puVar1 = (u16 *)((u16 *)(((s64)self) + 0x11b8));
  self->m_11b0 = puVar1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(puVar1), 0x14, 0x100000, 0, 0x28a, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)((s64)puVar1), 0, 100, 0, 0);
  self->m_11f8 = self->m_11f8 | 1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  self->m_10ec = self->m_10ec | 0x80;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64)self) + 0x10f0)), (u64)((d2cVec *)(((s64)self) + 0xc0)));
  fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
  self->m_10fc = fVar3 * 0.01f + 0.01f;
  uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  self->m_1111 = 8;
  self->m_1110 = ((u8)uVar2 & 7) + 1;
  uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  self->m_1112 = (short)uVar2;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(xo_RAX_00), 0, 1);
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(xo_RAX_00), 3, 1);
  return;
}
