#include "auto/d2auto.h"
#include "game/layout/em64.h"
// Readable source of em64: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180682df8[]; void FUN_1801be100(); void FUN_180238680(); }
extern "C" u64 * FUN_1802bee90(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1809c8724[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_180238fd0(); void FUN_180239010(); void FUN_18023a1a0(); }
// FUNCTION: MAIN 0x1802bef00
extern "C" void FUN_1802bef00(layout::em64 *self)
{
  u8 bVar1;
  (**(code **)(self->m_00 + 0x108))(((s64 *)self));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    return;
  }
  ((u8(*)(s64))ext::FUN_18023a1a0)((s64)(((s64 *)self)));
  self->m_1088 = 0;
  if ((*(u32*)ext::DAT_1809c8724) == 0) {
    ((u64(*)(s64))ext::FUN_180238fd0)((s64)((s64)((s64 *)self)));
    bVar1 = (u8)(self->m_e34);
    if (bVar1 < 2) {
      (**(code **)(self->m_00 + 0x80))(((s64 *)self));
    }
    else if (bVar1 == 2) {
      (**(code **)(self->m_00 + 0x88))(((s64 *)self));
    }
    else if (bVar1 == 3) {
      (**(code **)(self->m_00 + 0xc0))(((s64 *)self));
    }
    else if (bVar1 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(self->m_1080), (char)(self->m_1137), 0, '\0');
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
      return;
    }
  }
  else {
    ((u64(*)(s64))ext::FUN_180239010)((s64)((s64)((s64 *)self)));
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { void FUN_180239590(); void FUN_180239e70(); }
// FUNCTION: MAIN 0x1802beff0
extern "C" void FUN_1802beff0(layout::em64 *self)
{
  int iVar1;
  ((u64(*)(s64))ext::FUN_180239590)((s64)(((s64)self)));
  self->m_e38 = self->m_e38 & 0xff;
  iVar1 = (int)(0);
  do {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), (int)(iVar1), '\0');
    iVar1 = (int)(iVar1 + 1);
  } while (iVar1 < 9);
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), (int)((*(int *)&self->m_e38)), '\x01');
  self->m_d40 = self->m_d40 | 0x340;
  self->m_d72 = 2000;
  self->m_f80 = 0x41a00000;
  self->m_f88 = 0x40000000;
  self->m_f84 = 0x42480000;
  *(u32 *)(((s64)self) + 0xe34) = 1;
  return;
}
