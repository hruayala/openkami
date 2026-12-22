#include "auto/d2auto.h"
#include "game/layout/utb4.h"
// Readable source of utb4: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180167110(); void FUN_180167240(); void FUN_18020cfd0(); }
// NONMATCHING: register allocation / store scheduling around the two FUN_180167110 calls differs
// FUNCTION: MAIN 0x18056d6d0
extern "C" void FUN_18056d6d0(layout::utb4 *self)
{
  u32 uVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  self->m_e34 = 1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 1));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1080)), 1, 0x200000, 0, 0x32, 0, (u64)(xo_RAX + 0x50), (u64)(((s64)self)));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)(((s64)self) + 0x1080), 0, 0, 0, 0);
  self->m_10c0 = self->m_10c0 | 0x4001;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 1));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x10e8)), 4, 0x200000, 0, 0x37, 0, (u64)(xo_RAX_00 + 0x50), (u64)(((s64)self)))
  ;
  self->m_1128 = self->m_1128 | 0x4001;
  self->m_1070 = 0;
  uVar1 = (u32)(*(u32 *)(self->m_a8 + 4));
  self->m_d40 = self->m_d40 & 0xffffefff;
  self->m_d70 = 1;
  self->m_d8c = 0;
  self->m_e50 = uVar1;
  self->m_d84 = 2;
  return;
}
