#include "auto/d2auto.h"
#include "game/layout/vt2b.h"
// Readable source of vt2b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18036d3f0(); }
extern "C" u64 FUN_1803552c0(layout::vt2b *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b321c0[]; void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_18020cfd0(); void FUN_18020d4e0(); void FUN_18036db30(); void FUN_180437870(); }
// FUNCTION: MAIN 0x18036d840
extern "C" void FUN_18036d840(layout::vt2b *self)
{
  u32 uVar1;
  char cVar2;
  u8 bVar3;
  u16 uVar4;
  s64 lVar5;
  float fVar6;
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_10e4 = self->m_10e4 | 0x28;
  self->m_e34 = 1;
  cVar2 = (char)(((u64(*)(s64 *, u32))ext::FUN_180437870)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u32)(self->m_e7a & 0x1f)));
  if (cVar2 != '\0') {
    self->m_10e4 = self->m_10e4 & 0xfffffff7;
    self->m_e38 = 2;
    self->m_10b8 = self->m_10b8 & 0xfffffffffffffff7;
    self->m_1158 = self->m_1158 & 0xffffffef;
  }
  if ((*(int *)&self->m_e38) == 2) {
    self->m_10e4 = self->m_10e4 & 0xfffffff7;
    self->m_10b8 = self->m_10b8 & 0xfffffffffffffff7;
    self->m_1158 = self->m_1158 & 0xffffffef;
  }
  ((u64(*)(s64))ext::FUN_18036db30)((s64)(((s64)self)));
  lVar5 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x11c0)), (u64)(*(u8 **)(lVar5 + 0xa0)));
  uVar1 = (u32)(*(u32 *)(self->m_a8 + 4));
  self->m_10ec = self->m_10ec | 0x40080;
  self->m_e50 = uVar1;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x10f0)), (u64)((u8 *)(((s64)self) + 0xc0)));
  fVar6 = (float)((float)((float(*)())ext::FUN_1801bd580)());
  self->m_10fc = fVar6 * 0.01f + 0.01f;
  bVar3 = (u8)(((u64(*)())ext::FUN_1801bd6d0)());
  self->m_1111 = 0xb;
  self->m_1110 = (bVar3 & 7) + 1;
  uVar4 = (u16)(((u64(*)())ext::FUN_1801bd6d0)());
  self->m_1112 = uVar4;
  ((u64(*)(u64, u64))ext::FUN_18020d4e0)((u64)(((s64)self)), 1);
  return;
}
