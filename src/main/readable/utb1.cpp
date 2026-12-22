#include "auto/d2auto.h"
#include "game/layout/utb1.h"
// Readable source of utb1: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18056c8a0(); }
extern "C" u64 FUN_18056c910(layout::utb1 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671360[]; void FUN_180167110(); void FUN_18020cfd0(); void FUN_18020e320(); }
// FUNCTION: MAIN 0x18056ca10
extern "C" void FUN_18056ca10(layout::utb1 *self)
{
  s64 lVar1;
  u8 uVar2;
  float fVar3;
  fVar3 = (float)(self->m_c4 + self->m_c4);
  self->m_d40 = self->m_d40 | 0x100;
  self->m_e34 = 1;
  uVar2 = (u8)((u8)(s64)(self->m_c0 * 5.0f));
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x10d8)), (u64)(((u8 *)self)), 0xff, (u8)(uVar2), (u8)(uVar2), 1, 0, (short)((short)(int)fVar3), 0, (u8)((u8)(s64)fVar3));
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((u8 *)self)), 1));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((u8 *)self) + 0x1070), 8, 0x200000, 0, 0, 0, (u64)(lVar1 + 0x50), (u64)(((u8 *)self)));
  self->m_10b0 = self->m_10b0 | 0x10040f1;
  self->m_d72 = 1000;
  self->m_e50 = *(u32 *)(self->m_a8 + 4);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((u8 *)self) + 0x10f0)), (u64)(self->m_a8));
  self->m_d40 = self->m_d40 & 0xffffefff;
  self->m_d70 = 1;
  self->m_d8c = 0;
  self->m_d84 = 2;
  return;
}
