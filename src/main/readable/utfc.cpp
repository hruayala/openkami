#include "auto/d2auto.h"
#include "game/layout/utfc.h"
// Readable source of utfc: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x180584320
extern "C" void FUN_180584320(layout::utfc *self)
{
  u32 uVar1;
  u8 uVar2;
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_e34 = 1;
  uVar1 = (u32)(*(u32 *)(self->m_a8 + 4));
  self->m_d40 = self->m_d40 & 0xffffefff;
  self->m_e50 = uVar1;
  uVar2 = (u8)(*(u8 *)(((s64)self) + 0xe36));
  if (*(int *)((*(u64*)ext::DAT_180b205c0) + 0x840) < 0) {
    uVar2 = (u8)(6);
  }
  *(u8 *)(((s64)self) + 0xe36) = uVar2;
  return;
}
