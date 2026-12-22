#include "auto/d2auto.h"
#include "game/layout/em68.h"
// Readable source of em68: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802ca7b0(); }
// FUNCTION: MAIN 0x1802ca840
extern "C" u64 FUN_1802ca840(layout::em68 *self, u64 param_2)
{
  ((u64(*)(layout::em68 *))ext::FUN_1802ca7b0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x12c0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b6b2ac[]; void FUN_18013f2e0(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_180238f40(); void FUN_1802ccd20(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802cb000
extern "C" float FUN_1802cb000(s64 param_1)
{
  s64 lVar1;
  d2cVec *pcVar2;
  float xin_XMM0_Da;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  d2cVec local_58;
  d2cVec local_48 [4];
  xin_XMM0_Da = (float)(0);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
    fVar3 = (float)(*(float *)(param_1 + 0x1250) - *(float *)(param_1 + 0x1080));
    *(float *)(param_1 + 0x1250) = fVar3;
    if (fVar3 <= 0.0f) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
      lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(local_48), (u64)(*(d2cVec **)(param_1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar2));
      fVar3 = (float)(sqrtf(local_58.z * local_58.z + local_58.x * local_58.x));
      fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar5 = (float)(((float(*)(s64, float))ext::FUN_180238f40)((s64)(param_1), (float)(6.2831855f)));
      fVar6 = (float)(((float(*)())ext::FUN_1801bd590)());
      fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 * 0.05235988f + (fVar5 - 0.3926991f))));
      ((u64(*)(s64, float, float))ext::FUN_1802ccd20)((s64)(param_1), (float)((fVar3 - fVar4 * 80.0f) - 20.0f), (float)(fVar5));
      fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
      *(float *)(param_1 + 0x1250) = fVar3 * 30.0f + 60.0f;
    }
    xin_XMM0_Da = (float)(*(float *)(param_1 + 0x1254) - *(float *)(param_1 + 0x1080));
    *(float *)(param_1 + 0x1254) = xin_XMM0_Da;
    if (xin_XMM0_Da <= 0.0f) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
      lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(local_48), (u64)(*(d2cVec **)(param_1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar2));
      fVar3 = (float)(sqrtf(local_58.z * local_58.z + local_58.x * local_58.x));
      fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar5 = (float)(((float(*)(s64, float))ext::FUN_180238f40)((s64)(param_1), (float)(6.2831855f)));
      fVar6 = (float)(((float(*)())ext::FUN_1801bd590)());
      fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 * 0.05235988f + fVar5 + 0.3926991f)));
      ((u64(*)(s64, float, float))ext::FUN_1802ccd20)((s64)(param_1), (float)((fVar3 - fVar4 * 80.0f) - 40.0f), (float)(fVar5));
      fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
      xin_XMM0_Da = (float)(fVar3 * 30.0f + 60.0f);
      *(float *)(param_1 + 0x1254) = xin_XMM0_Da;
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x1802cb220
extern "C" void FUN_1802cb220(layout::em68 *self)
{
  u64 uVar1;
  self->m_1230 = 0;
  self->m_1130 = 0;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x11b8)));
  self->m_1230 = self->m_1230 | uVar1;
  if ((self->m_10c0 != '\0') && ((*(s64 *)&self->m_1230) != 0)) {
    (*(u8 *)&self->m_10c0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c0[]; void FUN_18013f2e0(); void FUN_180167110(); void FUN_1801bcfa0(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_180239590(); void FUN_18023b790(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1802cb5c0
extern "C" void FUN_1802cb5c0(u8 *param_1)
{
  D2Buf<184> d2fr_b8_b;
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 xo_RAX;
  s64 lVar5;
  u32 uVar6;
  u32 uVar7;
  u8 *pcVar8;
  d2cVec &local_b8 = *(d2cVec *)((u8 *)d2fr_b8_b.w);
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_b8_b.w + 16);
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_b8_b.w + 32);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_b8_b.w + 48);
  ((u64(*)(s64))ext::FUN_180239590)((s64)((s64)param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x340;
  *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) | 0x2000;
  uVar7 = (u32)(0);
  *(u16 *)(param_1 + 0xd72) = 2000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x11a0)), (u64)(param_1), '\x01', '\0', '#', 1, 0, -0x2d, 0, '\0');
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x11b8)), 0x1f, 0x80000, 0, 0xffda, 0, (u64)(xo_RAX + 0x50), (u64)(param_1));
  *(u64 *)(param_1 + 0x11f8) = *(u64 *)(param_1 + 0x11f8) | 0x101bff0;
  if (*(int *)(param_1 + 0xe88) == 0x26b) {
    if ((*(u32 *)(param_1 + 0xe38) & 0xf000000) == 0x1000000) {
      *(u32 *)(param_1 + 0x10d4) = 0x41000000;
      *(u32 *)(param_1 + 0x10d8) = 0x41000000;
      *(u32 *)(param_1 + 0x10dc) = 0x41000000;
      *(u32 *)(param_1 + 0x10e0) = 0x40e00000;
      *(u32 *)(param_1 + 0x10e4) = 0x41200000;
      *(u32 *)(param_1 + 0x10e8) = 0x41000000;
      *(u32 *)(param_1 + 0x10ec) = 0x41000000;
      *(u32 *)(param_1 + 0x10f0) = 0x41000000;
      *(u32 *)(param_1 + 0x10f4) = 0x41000000;
      *(u32 *)(param_1 + 0x10f8) = 0x41000000;
      *(u32 *)(param_1 + 0x10fc) = 0x41000000;
      *(u32 *)(param_1 + 0x1100) = 0x41000000;
      *(u32 *)(param_1 + 0x1104) = 0x41000000;
      *(u32 *)(param_1 + 0x1108) = 0x41000000;
      *(u32 *)(param_1 + 0x110c) = 0x41000000;
    }
    else {
      *(u32 *)(param_1 + 0x10d4) = 0x40400000;
      *(u32 *)(param_1 + 0x10d8) = 0x40800000;
      *(u32 *)(param_1 + 0x10dc) = 0x40800000;
      *(u32 *)(param_1 + 0x10e0) = 0x40800000;
      *(u32 *)(param_1 + 0x10e4) = 0x40a00000;
      *(u32 *)(param_1 + 0x10e8) = 0x40800000;
      *(u32 *)(param_1 + 0x10ec) = 0x40800000;
      *(u32 *)(param_1 + 0x10f0) = 0x40800000;
      *(u32 *)(param_1 + 0x10f4) = 0x40800000;
      *(u32 *)(param_1 + 0x10f8) = 0x40800000;
      *(u32 *)(param_1 + 0x10fc) = 0x40800000;
      *(u32 *)(param_1 + 0x1100) = 0x40800000;
      *(u32 *)(param_1 + 0x1104) = 0x40800000;
      *(u32 *)(param_1 + 0x1108) = 0x40800000;
      *(u32 *)(param_1 + 0x110c) = 0x40800000;
      *(u32 *)(param_1 + 0x1110) = 0x3f4ccccd;
      *(u32 *)(param_1 + 0x1114) = 0x3f4ccccd;
      *(u32 *)(param_1 + 0x1118) = 0x3f4ccccd;
    }
  }
  else {
    *(u32 *)(param_1 + 0x10d4) = 0x3f800000;
    *(u32 *)(param_1 + 0x10d8) = 0x3f800000;
    *(u32 *)(param_1 + 0x10dc) = 0x3f800000;
    *(u32 *)(param_1 + 0x10e0) = 0x3f800000;
    *(u32 *)(param_1 + 0x10e4) = 0x40400000;
    *(u32 *)(param_1 + 0x10e8) = 0x3f800000;
    *(u64 *)(param_1 + 0x10ec) = 0x3f800000;
    *(u32 *)(param_1 + 0x10f4) = 0x3f800000;
    *(u32 *)(param_1 + 0x10f8) = 0x3f800000;
    *(u32 *)(param_1 + 0x10fc) = 0x3f800000;
    *(u32 *)(param_1 + 0x1100) = 0x3f800000;
    *(u32 *)(param_1 + 0x1104) = 0x3f800000;
    *(u32 *)(param_1 + 0x1108) = 0x3f800000;
    *(u32 *)(param_1 + 0x110c) = 0x3f800000;
  }
  *(u32 *)(param_1 + 0xd84) = 3;
  *(u16 *)(param_1 + 0xd70) = 5;
  *(u32 *)(param_1 + 0xd8c) = 1;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xffbfffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xffdfffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xffefffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfff7ffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffbffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffeffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfdffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xff7fffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xffffbfff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffff7ff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffffbff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffffeff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xffffff7f);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xffffffbf);
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x35c), 0x40);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xfffffeff);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x35c), 0xffffff7f);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xffffffdf);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x35c), 0xffffffef);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x364), 0xfffffeff);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x364), 0xfffffdff);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_a8), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_b8), (u64)((d2cVec *)(param_1 + 0xb0)));
  uVar6 = (u32)(0x26a);
  if (*(int *)(param_1 + 0xe88) != 0x268) {
    uVar6 = (u32)(0x26d);
  }
  lVar5 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)((u32)(uVar6), (u64)(&local_a8), (s64)(&local_b8), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  *(s64 *)(param_1 + 0x1270) = lVar5;
  if (lVar5 != 0) {
    *(u8 **)(lVar5 + 0x1090) = param_1;
  }
  uVar6 = (u32)(0x238);
  if (*(int *)(param_1 + 0xe88) != 0x268) {
    uVar6 = (u32)(0x239);
  }
  lVar5 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)((u32)(uVar6), (u64)(&local_a8), (s64)(&local_b8), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  *(s64 *)(param_1 + 0x1268) = lVar5;
  if (lVar5 != 0) {
    *(u8 **)(lVar5 + 0x1090) = param_1;
  }
  pcVar8 = (u8 *)(param_1 + 0x1278);
  do {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(0.0f), (float)(0.0f), (float)(158.4f), (float)(1.0f));
    local_b8.y = ((float(*)(float))ext::FUN_18013f2e0)((float)((float)(int)uVar7 * 0.7853982f));
    ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_88), (u64)(&local_b8), 0);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_98), (u64)(local_88), (u64)(&local_98));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(&local_98), (u64)(&local_a8));
    uVar6 = (u32)(0x269);
    if (*(int *)(param_1 + 0xe88) != 0x268) {
      uVar6 = (u32)(0x26c);
    }
    lVar5 = (s64)(((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)((int)(uVar6), (u64)(&local_98), (s64)(&local_b8), (u32)(*(u32 *)(param_1 + 0xe38) & 0xf000000 | uVar7), 0, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000));
    if (lVar5 != 0) {
      *(u8 **)(lVar5 + 0x1090) = param_1;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(lVar5 + 0x1250)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    }
    *(s64 *)pcVar8 = lVar5;
    uVar7 = (u32)(uVar7 + 1);
    pcVar8 = (u8 *)(pcVar8 + 8);
  } while ((int)uVar7 < 8);
  *(u32 *)(param_1 + 0x1244) = 0x43160000;
  param_1[0x124a] = (u8)0x3;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(int *)(param_1 + 0xe88) != 0x268) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x35c), 0x20);
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x364), 0x8000000);
    lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x364), 0x1000);
  }
  *(u32 *)(param_1 + 0xe34) = 0x101;
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_180166f40(); void FUN_18019c730(); void FUN_180239420(); void FUN_1802397c0(); void FUN_18044a160(); }
// FUNCTION: MAIN 0x1802cbf20
extern "C" float FUN_1802cbf20(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  s64 *plVar6;
  float xin_XMM0_Da;
  float fVar7;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  float xo_XMM0_Da_02;
  xin_XMM0_Da = (float)(0);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (((*(u16*)ext::DAT_180b6b240) == 0x111) || ((*(u16*)ext::DAT_180b6b240) == 0x306)) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x35c), 0xfffffeff);
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xffffff7f);
    lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x35c), 0x10);
  }
  else {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffdfff;
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11b8), 0);
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x15, 0, (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
      ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x201, 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (*(char *)(param_1 + 0xe36) != '\x01') {
      return (float)(xin_XMM0_Da);
    }
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    fVar7 = (float)(*(float *)(param_1 + 0x115c) - 0.01f);
    *(float *)(param_1 + 0x115c) = fVar7;
    if (*(s64 *)(param_1 + 0x1270) != 0) {
      *(float *)(*(s64 *)(param_1 + 0x1270) + 0x115c) = fVar7;
    }
    if (*(s64 *)(param_1 + 0x1268) != 0) {
      *(u32 *)(*(s64 *)(param_1 + 0x1268) + 0x115c) = *(u32 *)(param_1 + 0x115c);
    }
    plVar6 = (s64 *)((s64 *)(param_1 + 0x1278));
    if (*plVar6 != 0) {
      *(u32 *)(*plVar6 + 0x115c) = *(u32 *)(param_1 + 0x115c);
    }
    if (*(s64 *)(param_1 + 0x1280) != 0) {
      *(u32 *)(*(s64 *)(param_1 + 0x1280) + 0x115c) = *(u32 *)(param_1 + 0x115c);
    }
    if (*(s64 *)(param_1 + 0x1288) != 0) {
      *(u32 *)(*(s64 *)(param_1 + 0x1288) + 0x115c) = *(u32 *)(param_1 + 0x115c);
    }
    if (*(s64 *)(param_1 + 0x1290) != 0) {
      *(u32 *)(*(s64 *)(param_1 + 0x1290) + 0x115c) = *(u32 *)(param_1 + 0x115c);
    }
    if (*(s64 *)(param_1 + 0x1298) != 0) {
      *(u32 *)(*(s64 *)(param_1 + 0x1298) + 0x115c) = *(u32 *)(param_1 + 0x115c);
    }
    if (*(s64 *)(param_1 + 0x12a0) != 0) {
      *(u32 *)(*(s64 *)(param_1 + 0x12a0) + 0x115c) = *(u32 *)(param_1 + 0x115c);
    }
    if (*(s64 *)(param_1 + 0x12a8) != 0) {
      *(u32 *)(*(s64 *)(param_1 + 0x12a8) + 0x115c) = *(u32 *)(param_1 + 0x115c);
    }
    if (*(s64 *)(param_1 + 0x12b0) != 0) {
      *(u32 *)(*(s64 *)(param_1 + 0x12b0) + 0x115c) = *(u32 *)(param_1 + 0x115c);
    }
    xin_XMM0_Da = (float)(0.02f);
    if (*(float *)(param_1 + 0x115c) <= 0.02f) {
      xo_XMM0_Da = (float)(((float(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1)));
      fVar7 = (float)(xo_XMM0_Da);
      if (*(s64 *)(param_1 + 0x1270) != 0) {
        xo_XMM0_Da_00 = (float)(((float(*)(s64 *))ext::FUN_1802397c0)((s64 *)(*(s64 *)(param_1 + 0x1270))));
        fVar7 = (float)(xo_XMM0_Da_00);
      }
      if (*(s64 *)(param_1 + 0x1268) != 0) {
        xo_XMM0_Da_01 = (float)(((float(*)(s64 *))ext::FUN_1802397c0)((s64 *)(*(s64 *)(param_1 + 0x1268))));
        fVar7 = (float)(xo_XMM0_Da_01);
      }
      lVar5 = (s64)(8);
      do {
        if (*plVar6 != 0) {
          xo_XMM0_Da_02 = (float)(((float(*)(s64 *))ext::FUN_1802397c0)((s64 *)(*plVar6)));
          fVar7 = (float)(xo_XMM0_Da_02);
        }
        lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
        plVar6 = (s64 *)(plVar6 + 1);
        lVar5 = (s64)(lVar5 + -1);
      } while (lVar5 != 0);
      D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xfffffeff);
      lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
      D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x35c), 0xffffff7f);
      lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
      D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x35c), 0x10);
      return (float)(fVar7);
    }
  }
  return (float)(xin_XMM0_Da);
}
