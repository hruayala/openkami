#include "auto/d2auto.h"
#include "game/layout/em2d.h"
// Readable source of em2d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18027a170(); }
// FUNCTION: MAIN 0x18027a2c0
extern "C" u64 FUN_18027a2c0(layout::em2d *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::em2d *, u64, u64, u64))ext::FUN_18027a170)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x2540);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18027aad0
extern "C" void FUN_18027aad0(layout::em2d *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x85, 0x25, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18027ab00
extern "C" void FUN_18027ab00(layout::em2d *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x85, 0x24, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_18027cb40(); void FUN_18027d0f0(); void FUN_18027d2c0(); void FUN_18027d480(); void FUN_1802da3d0(); void FUN_1803fc240(); }
// FUNCTION: MAIN 0x18027c760
extern "C" void FUN_18027c760(layout::em2d *self)
{
  char cVar1;
  float xin_XMM1_Da;
  u32 uStack_c;
  xin_XMM1_Da = (float)(0);
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)((s64 *)((s64)self)), '\0');
  cVar1 = (char)(*(char *)(((s64)self) + 0xe35));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_18027d2c0)((s64)(((s64)self)));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_18027d480)((s64)(((s64)self)));
  }
  else if (cVar1 == '\x03') {
    ((u64(*)(s64 *, float))ext::FUN_18027cb40)((s64 *)((s64 *)((s64)self)), (float)(xin_XMM1_Da));
  }
  else if (cVar1 == '\x04') {
    ((u64(*)(s64))ext::FUN_18027d0f0)((s64)(((s64)self)));
  }
  else {
    self->m_1242 = self->m_1242 & 0xfff7;
    self->m_e34 = 1;
    if (self->m_11a8 != (code *)0x0) {
      (*self->m_11a8)(self->m_11b0 + ((s64)self));
      (*(u64 *)&self->m_11a8) = 0;
      *(u64 *)(((s64)self) + 0x11b0) = (u64)uStack_c << 0x20;
    }
    self->m_1242 = self->m_1242 & 0xfff7;
    *(u16 *)(((s64)self) + 0xe35) = 0;
    *(u8 *)(((s64)self) + 0xe37) = 0;
  }
  if (self->m_24d0 == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
    return;
  }
  return;
}

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180281430
extern "C" u64 FUN_180281430(s64 param_1)
{
  u64 uVar1;
  if (*(s64 *)(param_1 + 0x1250) == 0) {
    uVar1 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u64 *)(param_1 + 0x1250) = uVar1;
    return (u64)(uVar1);
  }
  return (u64)(*(u64 *)(param_1 + 0x1250));
}

// FUNCTION: MAIN 0x1802819e0
extern "C" u64 FUN_1802819e0(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x01') &&
     (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
      (*(char *)(param_1 + 0xe35) == '\x02')))) {
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1802836f0
extern "C" void FUN_1802836f0(s64 param_1, u8 *param_2, float param_3, float param_4)
{
  float fVar1;
  float fVar2;
  d2cVec local_38 [3];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(local_38), (u64)(local_38));
  fVar1 = (float)(asinf(local_38[0].y));
  fVar1 = (float)(fVar1 + *(float *)(param_1 + 0xb0));
  fVar2 = (float)(-param_3);
  if ((-param_3 <= fVar1) && (fVar2 = param_3, fVar1 <= param_3)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(*(float *)(param_1 + 0xb0) - fVar2);
  *(float *)(param_1 + 0xb0) = fVar2;
  fVar1 = (float)(-1.0471976f);
  if ((-1.0471976f <= fVar2) && (fVar1 = 1.0471976f, fVar2 <= 1.0471976f)) {
    fVar1 = (float)(fVar2);
  }
  *(float *)(param_1 + 0xb0) = fVar1;
  fVar2 = (float)(atan2f(local_38[0].x,local_38[0].z));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 - *(float *)(param_1 + 0xb4))));
  fVar2 = (float)(-param_4);
  if ((-param_4 <= fVar1) && (fVar2 = param_4, fVar1 <= param_4)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  return;
}

namespace ext { extern u8 DAT_180670de8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671398[]; extern u8 DAT_1809c4768[]; extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; void FUN_1801bd580(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180283820
extern "C" void FUN_180283820(s64 param_1)
{
  D2Buf<72> d2fr_48_b;
  d2cVec *pcVar1;
  s64 lVar2;
  u64 uVar3;
  float fVar4;
  float fVar5;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_48_b.w + 16);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_48_b.w + 32);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)&(*(u64*)ext::DAT_180b66370)), (u64)(&local_38), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_48), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380)));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_38), (u64)(local_28)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_38), (u64)(pcVar1));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_48), (u64)(local_28)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_48), (u64)(pcVar1));
  fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180671398))((u64)(&local_38), (u64)(&local_48)));
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\a')) {
    lVar2 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (param_1 == (*(u64*)ext::DAT_1809c4770)) {
      lVar2 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
    if (lVar2 != 0) {
      lVar2 = (s64)((*(u64*)ext::DAT_1809c4770));
      if (param_1 == (*(u64*)ext::DAT_1809c4770)) {
        lVar2 = (s64)((*(u64*)ext::DAT_1809c4778));
      }
      if (*(char *)(lVar2 + 0xe34) == '\x01') {
        lVar2 = (s64)((*(u64*)ext::DAT_1809c4770));
        if (param_1 == (*(u64*)ext::DAT_1809c4770)) {
          lVar2 = (s64)((*(u64*)ext::DAT_1809c4778));
        }
        if (*(char *)(lVar2 + 0xe35) == '\a') goto LAB_18028397b;
      }
    }
    if (fVar4 < 0.95f) {
      fVar5 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      if (fVar5 < 0.1f) goto LAB_180283962;
    }
    if (fVar4 < 0.9f) {
      fVar5 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      if (fVar5 < 0.2f) goto LAB_180283962;
    }
    if (fVar4 < 0.8f) {
      fVar4 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      if (fVar4 < 0.45f) {
LAB_180283962:
        *(u64 *)(param_1 + 0x1250) = (*(u64*)ext::DAT_1809c4768);
        return;
      }
    }
  }
LAB_18028397b:
  uVar3 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u64 *)(param_1 + 0x1250) = uVar3;
  return;
}
