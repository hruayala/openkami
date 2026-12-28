#include "auto/d2auto.h"
#include "game/layout/cTubomi.h"
#include "game/F6Rd.h"
// Readable source of cTubomi: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802e01d0(); }
// FUNCTION: MAIN 0x1802e0240
extern "C" u64 FUN_1802e0240(layout::cTubomi *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::cTubomi *, u64, u64, u64))ext::FUN_1802e01d0)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1190);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180167110(); void FUN_18020cf90(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802e04d0
extern "C" void FUN_1802e04d0(layout::cTubomi *self)
{
  D2Buf<40> d2fr_28_b;
  u32 uVar1;
  int iVar2;
  d2cVec *pcVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 lVar4;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  u16 uVar5;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  self->m_1140 = 0;
  self->m_1148 = 0;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_28), (float)(0.0f), (float)(-500.0f), (float)(0.0f), (float)(1.0f));
  pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_28), (u64)(&local_18), (u64)((u8 *)(((s64 *)self) + 10))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64 *)self) + 0x22a)), (u64)(pcVar3));
  iVar2 = (int)((**(code **)(self->m_00 + 0x60))(((s64 *)self)));
  if (iVar2 == 0x344) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64 *)self)), 1));
    uVar5 = (u16)(5);
    lVar4 = (s64)(xo_RAX);
  }
  else {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64 *)self)), 1));
    uVar5 = (u16)(10);
    lVar4 = (s64)(xo_RAX_00);
  }
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64 *)self) + 0x20f)), 0x1e, 0x41000000, 0, (u16)(uVar5), 0, (u64)(lVar4 + 0x50), (u64)(((s64 *)self)));
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64 *)self)), 2));
  uVar1 = (u32)(*(u32 *)(*(s64 *)(xo_RAX_01 + 0xa0) + 4));
  self->m_e14 = uVar1;
  self->m_e10 = uVar1;
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 0));
  *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) | 1;
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1802e0fe0
extern "C" void FUN_1802e0fe0(layout::cTubomi *self)
{
  s64 lVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  float fVar2;
  d2cVec local_28 [2];
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 1);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 1));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(local_28), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(local_28)));
  if (fVar2 < 1600.0f) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 0);
  }
  if (self->m_e36 == '\0') {
    (*(u8 *)&self->m_e36) = 1;
    self->m_e54 = 0;
  }
  else if (self->m_e36 != '\x01') goto LAB_1802e1087;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self)));
LAB_1802e1087:
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 3));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(xo_RAX_00 + 0xe4) + F6RK(0.55850536f))));   // F6: spin per 30 Hz frame
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 3));
  *(float *)(xo_RAX_01 + 0xe4) = fVar2;
  return;
}
