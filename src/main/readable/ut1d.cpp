#include "auto/d2auto.h"
#include "game/layout/ut1d.h"
// Readable source of ut1d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x180532910
extern "C" u8 FUN_180532910(layout::ut1d *self)
{
  u32 *puVar1;
  u64 uVar2;
  u64 uVar3;
  puVar1 = (u32 *)(self->m_e80);
  uVar2 = (u64)(((u64(*)(s64, s64, u32 *, u8))ext::FUN_18020d770)((s64)(((s64)self)), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u32 *)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if ((int)uVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    puVar1 = (u32 *)(self->m_e80);
    self->m_e34 = 0;
    self->m_1070 = 0;
    uVar3 = (u64)(((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                          (s64)puVar1), (u64)(((s64)self) + 0x50), 2, (s64 *)(((s64)self)), (u64)(self->m_d90)));
    (*(u64 *)&self->m_1078) = uVar3;
    self->m_c0 = 0x3f800000;
    self->m_c4 = 0x3f800000;
    self->m_c8 = 0x3f800000;
    return (u8)((1));
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2a0[]; void FUN_180134f50(); void FUN_1801683c0(); void FUN_180169630(); void FUN_180170d60(); void FUN_1801989f0(); void FUN_180532bc0(); }
// FUNCTION: MAIN 0x1805329e0
extern "C" void FUN_1805329e0(layout::ut1d *self)
{
  D2Buf<152> d2fr_98_b;
  u32 *puVar1;
  int iVar2;
  u64 uVar3;
  u32 in_stack_ffffffffffffff5c;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  in_stack_ffffffffffffff5c = (u32)(0);
  if ((*(int *)&self->m_1080) == 0) {
    iVar2 = (int)(((u32(*)(s64))ext::FUN_180169630)((s64)(((u8 *)ext::DAT_1808909c0))));
    if (iVar2 != 0) {
      uVar3 = (u64)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_98), (u64)(self->m_a8)));
      uVar3 = (u64)(((u64(*)(u64, u64, int))ext::FUN_1801683c0)((u64)(((u8 *)ext::DAT_1808909c0)), (u64)(uVar3), 0x19));
      if ((int)uVar3 != 0) {
        self->m_1080 = 1;
        ((u64(*)(s64, int))ext::FUN_180170d60)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), (int)((u32)self->m_e7a));
        ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(self->m_a8));
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 10, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0xffffffff)), 0xffffffffffffffff);
      }
    }
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    if ((*(int *)&self->m_1080) == 1) {
      self->m_d40 = self->m_d40 & 0xfffffffd;
      if (self->m_1078 != 0) {
        puVar1 = (u32 *)((u32 *)(self->m_1078 + 100));
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      self->m_1080 = 2;
    }
    if ((*(u8 *)&self->m_e34) < 2) {
      ((u64(*)(s64))ext::FUN_180532bc0)((s64)(((s64)self)));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8be4[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af757c[]; void FUN_180169640(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020df90(); }
// FUNCTION: MAIN 0x180532af0
extern "C" void FUN_180532af0(layout::ut1d *self)
{
  u8 bVar1;
  int iVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  int iVar3;
  self->m_d40 = self->m_d40 | 2;
  iVar2 = (int)(((u32(*)(s64, int))ext::FUN_180169640)((s64)(((u8 *)ext::DAT_1808909c0)), (int)((u32)self->m_e7a)));
  iVar3 = (int)(0);
  self->m_1080 = (u32)(iVar2 != 0);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  ((u64(*)(s64, u64))ext::FUN_18020df90)((s64)(((s64)self)), (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c))));
  bVar1 = (u8)(self->m_d75);
  iVar2 = (int)(1);
  if (1 < bVar1) {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), (int)(iVar2)));
      iVar2 = (int)(iVar2 + 1);
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 2;
    } while (iVar2 < (int)(u32)bVar1);
  }
  bVar1 = (u8)(self->m_d75);
  if (bVar1 != 0) {
    do {
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), (int)(iVar3)));
      iVar3 = (int)(iVar3 + 1);
      *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 0x20000000;
    } while (iVar3 < (int)(u32)bVar1);
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807bf760[]; extern u8 DAT_1807bf768[]; extern u8 DAT_1807bf76c[]; extern u8 DAT_1807bf770[]; extern u8 DAT_1807bf778[]; extern u8 DAT_1807bf77c[]; extern u8 DAT_1807bf780[]; extern u8 DAT_1807bf784[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_1801bd6d0(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180532bc0
extern "C" float FUN_180532bc0(layout::ut1d *self)
{
  short sVar1;
  u32 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  float fVar3;
  u32 in_stack_ffffffffffffff4c;
  D2Buf<0x80> local_a8_b; u8 *const local_a8 = (u8 *)local_a8_b.w;   // the FUN_180134f50 block (0x80 bytes)
  d2cVec *const local_88 = (d2cVec *)(local_a8 + 0x20);
  in_stack_ffffffffffffff4c = (u32)(0);
  if (((*(u8 *)&self->m_d40) & 2) == 0) {
    if ((*(short *)&self->m_e40) == 0) {
      uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      if (((*(u32*)ext::DAT_1807bf760) & uVar2) == 0) {
        ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_a8));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_88), (u64)((*(d2cVec * *)&self->m_a8)));
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0xd, 0, (s64)(local_a8), (u64)(CONCAT44(in_stack_ffffffffffffff4c,0xffffffff)), 0xffffffffffffffff);
        self->m_e40 = 0x3c;
      }
    }
    else {
      (*(short *)&self->m_e40) = (*(short *)&self->m_e40) + -1;
    }
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
  fVar3 = (float)((*(float*)ext::DAT_1807bf76c) + *(float *)(xo_RAX + 0x60));
  *(float *)(xo_RAX + 0x60) = fVar3;
  if (fVar3 < -1.0f) {
    *(float *)(xo_RAX + 0x60) = fVar3 + 1.0f;
  }
  if (1.0f < *(float *)(xo_RAX + 0x60)) {
    *(float *)(xo_RAX + 0x60) = *(float *)(xo_RAX + 0x60) - 1.0f;
  }
  fVar3 = (float)((*(float*)ext::DAT_1807bf77c) + *(float *)(xo_RAX + 100));
  *(float *)(xo_RAX + 100) = fVar3;
  if (fVar3 < -1.0f) {
    *(float *)(xo_RAX + 100) = fVar3 + 1.0f;
  }
  if (1.0f < *(float *)(xo_RAX + 100)) {
    *(float *)(xo_RAX + 100) = *(float *)(xo_RAX + 100) - 1.0f;
  }
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
  fVar3 = (float)((*(float*)ext::DAT_1807bf768) + *(float *)(xo_RAX_00 + 0x60));
  *(float *)(xo_RAX_00 + 0x60) = fVar3;
  if (fVar3 < -1.0f) {
    *(float *)(xo_RAX_00 + 0x60) = fVar3 + 1.0f;
  }
  if (1.0f < *(float *)(xo_RAX_00 + 0x60)) {
    *(float *)(xo_RAX_00 + 0x60) = *(float *)(xo_RAX_00 + 0x60) - 1.0f;
  }
  fVar3 = (float)((*(float*)ext::DAT_1807bf778) + *(float *)(xo_RAX_00 + 100));
  *(float *)(xo_RAX_00 + 100) = fVar3;
  if (fVar3 < -1.0f) {
    *(float *)(xo_RAX_00 + 100) = fVar3 + 1.0f;
  }
  if (1.0f < *(float *)(xo_RAX_00 + 100)) {
    *(float *)(xo_RAX_00 + 100) = *(float *)(xo_RAX_00 + 100) - 1.0f;
  }
  if ((*(short *)&self->m_e3e) == 0) {
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if (((*(u32*)ext::DAT_1807bf784) & uVar2) == 0) {
      self->m_e3e = 0x1e;
    }
  }
  else {
    sVar1 = (short)((*(short *)&self->m_e3e) + -1);
    (*(short *)&self->m_e3e) = sVar1;
    fVar3 = (float)(sinf(((float)(int)sVar1 * 6.2831855f) / 60.0f));
    *(float *)(xo_RAX_00 + 0x5c) = fVar3;
    if (1.0f < fVar3) {
      *(u32 *)(xo_RAX_00 + 0x5c) = 0x3f800000;
    }
  }
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 2));
  fVar3 = (float)((*(float*)ext::DAT_1807bf770) + *(float *)(xo_RAX_01 + 0x60));
  *(float *)(xo_RAX_01 + 0x60) = fVar3;
  if (fVar3 < -1.0f) {
    *(float *)(xo_RAX_01 + 0x60) = fVar3 + 1.0f;
  }
  if (1.0f < *(float *)(xo_RAX_01 + 0x60)) {
    *(float *)(xo_RAX_01 + 0x60) = *(float *)(xo_RAX_01 + 0x60) - 1.0f;
  }
  fVar3 = (float)((*(float*)ext::DAT_1807bf780) + *(float *)(xo_RAX_01 + 100));
  *(float *)(xo_RAX_01 + 100) = fVar3;
  if (fVar3 < -1.0f) {
    *(float *)(xo_RAX_01 + 100) = fVar3 + 1.0f;
  }
  fVar3 = (float)(*(float *)(xo_RAX_01 + 100));
  if (1.0f < fVar3) {
    fVar3 = (float)(fVar3 - 1.0f);
    *(float *)(xo_RAX_01 + 100) = fVar3;
  }
  return (float)(fVar3);
}

namespace ext { extern u8 DAT_180b6b2a8[]; }
// FUNCTION: MAIN 0x180532e70
extern "C" u8 FUN_180532e70(layout::ut1d *self)
{
  if ((*(s32*)ext::DAT_180b6b2a8) < 0) {
    return (u8)(1);
  }
  return (u8)((*(u8 *)&self->m_d40) >> 1 & 1);
}
