#include "auto/d2auto.h"
#include "game/layout/utf1.h"
// Readable source of utf1: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805a9930(); }
extern "C" u64 FUN_1805a99a0(layout::utf1 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_1805a9bc0(); void FUN_1805a9e20(); }
// FUNCTION: MAIN 0x1805a9a30
extern "C" void FUN_1805a9a30(layout::utf1 *self)
{
  if (((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && ((self->m_d40 & 0x80000) == 0)) &&
     (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) {
    ((u64(*)(s64))ext::FUN_1805a9e20)((s64)((s64)((s64 *)self)));
    if (self->m_e34 < 2) {
      ((u64(*)(s64))ext::FUN_1805a9bc0)((s64)((s64)((s64 *)self)));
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

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_18067a448[]; void FUN_180167110(); void FUN_1801b1760(); void FUN_18020cf90(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x1805a9ab0
extern "C" void FUN_1805a9ab0(layout::utf1 *self)
{
  u64 uVar1;
  s64 xo_RAX;
  u8 bVar2;
  u32 uVar3;
  uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_18067a448)), 0));
  uVar1 = (u64)(((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar1), (u64)(((s64)self) + 0x50), 0x818, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1070 = uVar1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1078)), 0x28, 0x20000, 0, 0xfff1, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_10b8 = 0x4000;
  uVar3 = (u32)(2);
  do {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), (int)(uVar3)));
    bVar2 = (u8)((char)uVar3 + 1);
    uVar3 = (u32)((u32)bVar2);
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  } while (bVar2 < 8);
  self->m_10e3 = 0x2785a00;
  self->m_d84 = 3;
  self->m_d70 = 4;
  self->m_d8c = 1;
  self->m_e36 = 0;
  self->m_10e0 = 0;
  self->m_10e2 = 0;
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(((s64)self) + 0xd20)), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  return;
}
