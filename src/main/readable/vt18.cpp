#include "auto/d2auto.h"
#include "game/layout/vt18.h"
// Readable source of vt18: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_18020cf90(); void FUN_18020e320(); void FUN_1803de3a0(); }
// FUNCTION: MAIN 0x180370180
extern "C" void FUN_180370180(layout::vt18 *self)
{
  u8 bVar1;
  u16 uVar2;
  u64 uVar3;
  float fVar4;
  if (((u8)self->m_e38 & 1) != 0) {
    self->m_d20 = 0;
    self->m_d28 = 0;
  }
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x1220)), (u64)(((u8 *)self)), 0xff, '\n', '\n', 1, 0, 0xf, 0, '\x1e');
  self->m_d40 = self->m_d40 | 0x800100;
  self->m_10ec = self->m_10ec | 0x80;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((u8 *)self) + 0x10f0)), (u64)((u8 *)(((u8 *)self) + 0xc0)));
  fVar4 = (float)((float)((float(*)())ext::FUN_1801bd580)());
  self->m_10fc = fVar4 * 0.01f + 0.01f;
  bVar1 = (u8)(((u32(*)())ext::FUN_1801bd6d0)());
  self->m_1111 = (u8)0x8;
  self->m_1110 = (u8)((bVar1 & 7) + 1);
  uVar2 = (u16)(((u32(*)())ext::FUN_1801bd6d0)());
  self->m_1112 = uVar2;
  uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u8 *)self)), 0));
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(uVar3), 0, 1);
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(uVar3), 3, 1);
  return;
}
