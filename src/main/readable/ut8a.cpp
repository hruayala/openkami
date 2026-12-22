#include "auto/d2auto.h"
#include "game/layout/ut8a.h"
// Readable source of ut8a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18055b0d0(); }
// FUNCTION: MAIN 0x18055b140
extern "C" u64 FUN_18055b140(layout::ut8a *self, u64 param_2)
{
  ((u64(*)(layout::ut8a *))ext::FUN_18055b0d0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1190);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180670700[]; extern u8 DAT_180670d88[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1803e7e70(); void FUN_1803ed200(); void FUN_18055b520(); }
// FUNCTION: MAIN 0x18055b1a0
extern "C" void FUN_18055b1a0(layout::ut8a *self)
{
  D2Buf<120> d2fr_78_b;
  char cVar1;
  s64 lVar2;
  d2cVec *pcVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  float fVar4;
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_78_b.w);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_78_b.w + 16);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_78_b.w + 32);
  u32 &local_54 = *(u32 *)((u8 *)d2fr_78_b.w + 36);
  u32 &local_44 = *(u32 *)((u8 *)d2fr_78_b.w + 52);
  u32 &local_34 = *(u32 *)((u8 *)d2fr_78_b.w + 68);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    self->m_d40 = self->m_d40 & 0xfffffffd;
    cVar1 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar2 + 0xa8)), 0x12));
    if (cVar1 == '\0') {
      pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(self->m_a8), (u64)(&local_68), (u64)(*(d2cVec **)(lVar2 + 0xa8))));
      fVar4 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670700))((u64)(pcVar3)));
      if (900.0f < fVar4) {
        self->m_d40 = self->m_d40 | 2;
        return;
      }
    }
    if (self->m_e34 == '\x01') {
      ((u64(*)(s64))ext::FUN_18055b520)((s64)(((s64)self)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    if (self->m_e36 < 2) {
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_68), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 3));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_58), (u64)((u8 *)(xo_RAX + 0x50)));
      local_34 = (u32)(0);
      local_54 = (u32)(0);
      local_44 = (u32)(0);
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 3));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_78), (u64)(*(d2cVec **)(xo_RAX_00 + 0xa8)));
      local_78.y = 171.0f;
      ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)(((s64)self) + 0x1160), (u64)(local_58), (float *)(&local_68.x), 0, 0x432b8000, (int)((int)self->m_d70), (float)(1.0f));
    }
  }
  return;
}
