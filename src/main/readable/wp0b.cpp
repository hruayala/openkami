#include "auto/d2auto.h"
#include "game/layout/wp0b.h"
// Readable source of wp0b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806944a0[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_180351240(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_180387ca0(); void FUN_180387d10(); }
// FUNCTION: MAIN 0x180387b60
extern "C" void FUN_180387b60(layout::wp0b *self)
{
  u8 bVar1;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    return;
  }
  bVar1 = (u8)(self->m_e34);
  if (bVar1 < 2) {
    ((u64(*)(s64))ext::FUN_180387d10)((s64)((s64)((s64 *)self)));
  }
  else {
    if (bVar1 == 3) {
      ((u64(*)(s64 *))ext::FUN_180387ca0)((s64 *)(((s64 *)self)));
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
      return;
    }
    if (bVar1 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
      return;
    }
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_1801bd480(); void FUN_18045fc40(); }
// FUNCTION: MAIN 0x180387bd0
extern "C" float FUN_180387bd0(layout::wp0b *self)
{
  u8 xo_AL;
  d2cVec local_28;
  d2cVec local_18;
  self->m_d40 = self->m_d40 | 0x200;
  self->m_f80 = 0x41200000;
  self->m_f88 = 0x40400000;
  self->m_f84 = 0x40400000;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64)self) + 0x1080)), (u64)(self->m_a8));
  xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
  self->m_e3e = 0;
  self->m_e3c = (u16)xo_AL + (xo_AL / 0x1e) * -0x1e;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
  ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)(((s64)self)), (u64)(&local_28), (u64)(&local_18), 0, 0);
  self->m_e54 = 0;
  self->m_e50 = local_28.y + 0.5f;
  return (float)(local_28.y + 0.5f);
}
