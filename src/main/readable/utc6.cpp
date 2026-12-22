#include "auto/d2auto.h"
#include "game/layout/utc6.h"
// Readable source of utc6: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805a3000(); }
// FUNCTION: MAIN 0x1805a3070
extern "C" u64 FUN_1805a3070(layout::utc6 *self, u64 param_2)
{
  ((u64(*)(layout::utc6 *))ext::FUN_1805a3000)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x10a0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18020cfd0(); void FUN_18020e750(); void FUN_18045ae60(); }
extern "C" u8 FUN_1805a30b0(layout::utc6 *self);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1805a32c0(); }
// FUNCTION: MAIN 0x1805a31b0
extern "C" void FUN_1805a31b0(layout::utc6 *self)
{
  u32 uVar1;
  u8 *pcVar2;
  s64 lVar3;
  float fVar4;
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) ||
     (uVar1 = self->m_d40, (uVar1 >> 0x13 & 1) != 0)) {
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
    self->m_d40 = uVar1 | 2;
    return;
  }
  pcVar2 = (u8 *)((u8 *)self->m_a8);
  self->m_d40 = uVar1 & 0xfffffffd;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar3 + 0xa8)), (u64)(pcVar2)));
  if (1200.0f <= fVar4) {
    self->m_d40 = self->m_d40 | 2;
    return;
  }
  self->m_d40 = self->m_d40 & 0xfffffffd;
  if (self->m_e34 < 2) {
    ((u64(*)(s64))ext::FUN_1805a32c0)((s64)((s64)((s64 *)self)));
  }
  else if (self->m_e34 == 4) {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}
