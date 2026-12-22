#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/uta2.h"
// Readable source of uta2: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18055d4e0(); }
// FUNCTION: MAIN 0x18055d560
extern "C" u64 FUN_18055d560(layout::uta2 *self, u64 param_2)
{
  ((u64(*)(layout::uta2 *))ext::FUN_18055d4e0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1160);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18020d6f0(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x18055d5a0
extern "C" u64 FUN_18055d5a0(layout::uta2 *self)
{
  int iVar1;
  u64 uVar2;
  iVar1 = (int)(((u64(*)(u64, u64, u8, char))ext::FUN_18020d6f0)((u64)(((s64)self)), (u64)(self->m_e80), 0, 0));
  if (iVar1 != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(((s64)self) + 0x1100)), (u64)((u8 *)(((s64)self) + 0x50)));
    uVar2 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_18067a448)), 0));
    uVar2 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar2), (u64)(((s64)self) + 0x1100), 0x18, (s64 *)(((s64)self)), (u64)(self->m_d90)));
    self->m_1078 = uVar2;
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802df660(); void FUN_18045fc40(); void FUN_18055d940(); void FUN_18055e070(); void FUN_18055e520(); }
// FUNCTION: MAIN 0x18055d630
extern "C" void FUN_18055d630(layout::uta2 *self)
{
  D2Buf<40> d2fr_28_b;
  float fVar1;
  u32 uVar2;
  s64 lVar3;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  float &local_24 = *(float *)((u8 *)d2fr_28_b.w + 4);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && ((self->m_d40 & 2) == 0)) {
    if (self->m_e34 == '\x01') {
      uVar2 = (u32)(self->m_e38 & 0xf);
      if (uVar2 == 0) {
        ((u64(*)(s64))ext::FUN_18055d940)((s64)(((s64)self)));
      }
      else if (uVar2 == 1) {
        ((u64(*)(s64))ext::FUN_18055e070)((s64)(((s64)self)));
      }
      else if (uVar2 == 2) {
        ((u64(*)(s64))ext::FUN_18055e520)((s64)(((s64)self)));
      }
    }
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
    ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)(((s64)self)), (u64)(local_28), (u64)(local_18), 0, 0);
    lVar3 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
    fVar1 = (float)(*(float *)(*(s64 *)(lVar3 + 0xa8) + 4));
    self->m_1074 = fVar1;
    if (fVar1 < local_24) {
      self->m_e50 = local_24 + 30.0f;
      if (local_24 + 30.0f < 30.0f) {
        (*(u32 *)&self->m_e50) = 0x41f00000;
      }
    }
    else {
      self->m_e50 = fVar1;
      if (fVar1 < 0.0f) {
        (*(u32 *)&self->m_e50) = 0;
      }
    }
    *(float *)(self->m_a8 + 4) =
         *(float *)(self->m_a8 + 4) + self->m_e54 * F6RStep();
    self->m_e54 = self->m_e54 - F6RK(0.2f);
    fVar1 = (float)(*(float *)((*(u8 * *)&self->m_a8) + 4));
    if ((fVar1 <= self->m_e50) || (fVar1 <= self->m_1074)) {
      (*(u32 *)&self->m_e54) = 0;
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)((*(u8 * *)&self->m_a8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
  }
  return;
}
