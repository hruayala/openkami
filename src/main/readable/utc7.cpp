#include "auto/d2auto.h"
#include "game/layout/utc7.h"
// Readable source of utc7: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805a3df0(); }
// FUNCTION: MAIN 0x1805a3e60
extern "C" u64 FUN_1805a3e60(layout::utc7 *self, u64 param_2)
{
  ((u64(*)(layout::utc7 *))ext::FUN_1805a3df0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x10a0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1805a40a0(); }
// FUNCTION: MAIN 0x1805a3ec0
extern "C" void FUN_1805a3ec0(layout::utc7 *self)
{
  u32 uVar1;
  u8 *pcVar2;
  s64 lVar3;
  float fVar4;
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) &&
     (uVar1 = self->m_d40, (uVar1 >> 0x13 & 1) == 0)) {
    if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
      self->m_d40 = uVar1 | 2;
      return;
    }
    pcVar2 = (u8 *)((u8 *)self->m_a8);
    self->m_d40 = uVar1 & 0xfffffffd;
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar3 + 0xa8)), (u64)(pcVar2)));
    if (fVar4 < 1200.0f) {
      self->m_d40 = self->m_d40 & 0xfffffffd;
    }
    else {
      self->m_d40 = self->m_d40 | 2;
    }
    if (self->m_e34 < 2) {
      ((u64(*)(s64))ext::FUN_1805a40a0)((s64)((s64)((s64 *)self)));
    }
    else if (self->m_e34 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
      return;
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18020cfd0(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x1805a3f90
extern "C" void FUN_1805a3f90(layout::utc7 *self)
{
  s64 lVar1;
  u64 uVar2;
  u8 bVar3;
  u8 *puVar4;
  u64 *puVar5;
  self->m_d40 = self->m_d40 | 0x800000;
  bVar3 = (u8)(0);
  puVar5 = (u64 *)((u64 *)(((s64)self) + 0x1078));
  puVar4 = (u8 *)((u8 *)(((s64)self) + 0x1090));
  do {
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), (int)(bVar3)));
    uVar2 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_18067a448)), 0));
    uVar2 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar2), (u64)(lVar1 + 0x50), 0x18, (s64 *)(((s64)self)), (u64)(self->m_d90)));
    *puVar5 = uVar2;
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), (int)(bVar3)));
    bVar3 = (u8)(bVar3 + 1);
    puVar5 = (u64 *)(puVar5 + 1);
    *(u32 *)(lVar1 + 0xb8) = 0x3fc8f5c3;
    *puVar4 = 1;
    puVar4 = (u8 *)(puVar4 + 1);
  } while (bVar3 < 3);
  self->m_d70 = 4;
  self->m_1074 = 0;
  self->m_1070 = 0x100;
  self->m_d84 = 3;
  self->m_d8c = 1;
  return;
}
