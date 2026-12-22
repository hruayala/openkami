#include "auto/d2auto.h"
#include "game/layout/utc9.h"
// Readable source of utc9: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805a43b0(); }
// FUNCTION: MAIN 0x1805a4420
extern "C" u64 FUN_1805a4420(layout::utc9 *self, u64 param_2)
{
  ((u64(*)(layout::utc9 *))ext::FUN_1805a43b0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x10f0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1802df660(); void FUN_18033c700(); void FUN_1805a4650(); }
// FUNCTION: MAIN 0x1805a44d0
extern "C" void FUN_1805a44d0(layout::utc9 *self)
{
  u32 uVar1;
  u8 *pcVar2;
  s64 *plVar3;
  s64 lVar4;
  float fVar5;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)((s64 *)self)), (short)((short)self->m_d70), 0x5a, 0x1e);
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
      plVar3 = (s64 *)((s64 *)((u64(*)(int, char, int))ext::FUN_1802df660)(0x398, 1, 0));
      if (plVar3 != (s64 *)0x0) {
        ((u64(*)(s64 *))ext::FUN_18033c700)((s64 *)(plVar3));
      }
    }
    uVar1 = (u32)(self->m_d40);
    if ((uVar1 >> 0x13 & 1) == 0) {
      if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
        self->m_d40 = uVar1 | 2;
        return;
      }
      pcVar2 = (u8 *)((u8 *)self->m_a8);
      self->m_d40 = uVar1 & 0xfffffffd;
      lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar5 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar4 + 0xa8)), (u64)(pcVar2)));
      if (fVar5 < 1200.0f) {
        self->m_d40 = self->m_d40 & 0xfffffffd;
      }
      else {
        self->m_d40 = self->m_d40 | 2;
      }
      if (self->m_e34 < 2) {
        ((u64(*)(s64))ext::FUN_1805a4650)((s64)((s64)((s64 *)self)));
      }
      else if (self->m_e34 == 4) {
        (**(code **)(self->m_00 + 0x50))(((s64 *)self));
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
        return;
      }
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x1805a45f0
extern "C" void FUN_1805a45f0(layout::utc9 *self)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_18067a448)), 0));
  uVar1 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar1), (u64)(((s64)self) + 0x50), 0x18, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1070 = uVar1;
  return;
}
