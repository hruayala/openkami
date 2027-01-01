#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180560000_180570000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b13c[]; extern u8 DAT_180b6b2a0[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_18020f270(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180560bd0
extern "C" float FUN_180560bd0(s64 param_1)
{
  D2Buf<128> d2fr_a8_b;
  short *psVar1;
  short sVar2;
  u32 *puVar3;
  float *pfVar4;
  s64 lVar5;
  int iVar6;
  s64 lVar7;
  u64 uVar8;
  float xo_XMM0_Da;
  float fVar9;
  u32 in_stack_ffffffffffffff3c;
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_a8_b.w);
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 16);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 32);
  u64 &local_78 = *(u64 *)((u8 *)d2fr_a8_b.w + 48);
  u64 &uStack_70 = *(u64 *)((u8 *)d2fr_a8_b.w + 56);
  u64 &local_68 = *(u64 *)((u8 *)d2fr_a8_b.w + 64);
  u32 &local_60 = *(u32 *)((u8 *)d2fr_a8_b.w + 72);
  u32 &local_5c = *(u32 *)((u8 *)d2fr_a8_b.w + 76);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_a8_b.w + 80);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 96);
  u32 &local_38 = *(u32 *)((u8 *)d2fr_a8_b.w + 112);
  u8 &local_34 = *(u8 *)((u8 *)d2fr_a8_b.w + 116);
  u16 &local_32 = *(u16 *)((u8 *)d2fr_a8_b.w + 118);
  u64 &local_30 = *(u64 *)((u8 *)d2fr_a8_b.w + 120);
  in_stack_ffffffffffffff3c = (u32)(0);
  lVar7 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    xo_XMM0_Da = (float)(((float(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x38 + (s64)puVar3)), 0, 0, (float)(1.0f), (float)(0.0f), 0));
    *(u64 *)(param_1 + 0xe10) = 0;
    *(u32 *)(param_1 + 0xe18) = 0;
    *(u32 *)(param_1 + 0x1118) = 0;
    *(u32 *)(param_1 + 0xe20) = 0;
    *(u32 *)(param_1 + 0xe3c) = 0x101c2;
    *(u8 *)(param_1 + 0xd77) = 0xf6;
    *(u8 *)(param_1 + 0x1081) = 6;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xo_XMM0_Da);
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3e));
  *(short *)(param_1 + 0xe3e) = sVar2 + F6RN30();
  if (F6RTick30() && ((int)sVar2 == ((int)sVar2 / 0x78) * 0x78) && (iVar6 = ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(lVar7 + 0xa8)), (float)(10.0f), 0, 10, 0x80, 10, 0), iVar6 != 0))
  {
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(&local_a8));
    local_60 = (u32)(0x11);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(700, 1, (s64)(param_1), (s64)(&local_a8), (u64)(CONCAT44(in_stack_ffffffffffffff3c,0x80)), 0xffffffffffffffff);
  }
  uVar8 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(1.0f)));
  if (((char)uVar8 != '\0') || (uVar8 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(40.0f)), (char)uVar8 != '\0')) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_98));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
    local_78 = (u64)(0x3f8000003f800000);
    uStack_70 = (u64)(0x3f8000003f800000);
    local_68 = (u64)(0x3f800000);
    local_60 = (u32)(0);
    local_5c = (u32)(0xff0000ff);
    local_58 = (u64)(0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
    local_38 = (u32)(0);
    local_34 = (u8)(0);
    local_32 = (u16)(0);
    local_30 = (u64)(0);
    local_60 = (u32)(0x11);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(700, 1, (s64)(param_1), (s64)(&local_a8), (u64)(CONCAT44(in_stack_ffffffffffffff3c,0x80)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xdf, (u64)(param_1), 0, 0, 0);
  }
  fVar9 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(((u8 *)ext::DAT_180b66380)), (float)(F6RK(0.05235988f))));
  fVar9 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar9 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar9;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  pfVar4 = (float *)(*(float **)(param_1 + 0xa8));
  *pfVar4 = (**(float **)(lVar7 + 0xa8) - *pfVar4) * F6RAppr(*(float *)(param_1 + 0xe20)) + *pfVar4;
  lVar5 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar5 + 4) =
       ((*(float *)(*(s64 *)(lVar7 + 0xa8) + 4) + 20.0f) - *(float *)(lVar5 + 4)) *
       F6RAppr(*(float *)(param_1 + 0xe20)) + *(float *)(lVar5 + 4);
  lVar5 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar5 + 8) =
       (*(float *)(*(s64 *)(lVar7 + 0xa8) + 8) - *(float *)(lVar5 + 8)) *
       F6RAppr(*(float *)(param_1 + 0xe20)) + *(float *)(lVar5 + 8);
  fVar9 = (float)(*(float *)(param_1 + 0xe20) + F6RK(0.02f));
  *(float *)(param_1 + 0xe20) = fVar9;
  if (1.0f <= fVar9) {
    *(u32 *)(param_1 + 0xe20) = 0x3f800000;
  }
  fVar9 = (float)(*(float *)(param_1 + 0xd2c));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    *(float *)(param_1 + 0xd2c) = (0.6f - fVar9) * F6RAppr(0.2f) + fVar9;
  }
  else {
    *(float *)(param_1 + 0xd2c) = (1.0f - fVar9) * F6RAppr(0.1f) + fVar9;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    sVar2 = (short)(*(short *)(param_1 + 0xe3c));
    *(short *)(param_1 + 0xe3c) = sVar2 - F6RN30();
    if (sVar2 == 0) goto LAB_180560fb2;
    if ((((*(u64*)ext::DAT_180b6b0d8) != 0) || ((*(u64*)ext::DAT_180b6b0d0) != 0)) || ((*(u32*)ext::DAT_180b6b13c) != 0)) {
      *(short *)(param_1 + 0xe3c) = sVar2 - 10 - F6RN30();
      psVar1 = (short *)((short *)(lVar7 + 0x11e6));
      *psVar1 = *psVar1 + -10;
      if (*psVar1 < 0) {
        *(u16 *)(lVar7 + 0x11e6) = 0;
      }
      if (*(short *)(param_1 + 0xe3c) < 0) {
        *(u16 *)(param_1 + 0xe3c) = 0;
        goto LAB_180560fb2;
      }
    }
  }
  if (*(short *)(lVar7 + 0x11e6) != 0) {
    return (float)(fVar9);
  }
LAB_180560fb2:
  *(u32 *)(param_1 + 0xe34) = 0x201;
  *(u16 *)(param_1 + 0x1110) = 900;
  *(u8 *)(param_1 + 0x1081) = 10;
  return (float)(fVar9);
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180b205c0[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_180198670(); void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180560ff0
extern "C" void FUN_180560ff0(s64 param_1)
{
  D2Buf<184> d2fr_b8_b;
  float *pfVar1;
  u32 *puVar2;
  s64 lVar3;
  u64 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  u32 in_stack_ffffffffffffff2c;
  d2cVec &local_b8 = *(d2cVec *)((u8 *)d2fr_b8_b.w);
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_b8_b.w + 16);
  u32 &local_60 = *(u32 *)((u8 *)d2fr_b8_b.w + 88);
  in_stack_ffffffffffffff2c = (u32)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar3 + 0xa8)), (u64)(&local_b8), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  local_b8.y = 0.0f;
  fVar7 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_b8)));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 0);
    lVar3 = (s64)(param_1 + 0x1498);
    iVar6 = (int)(4);
    do {
      iVar5 = (int)(iVar6);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(lVar3), 0);
      lVar3 = (s64)(lVar3 + -0x68);
      iVar6 = (int)(iVar5 + -1);
    } while (iVar6 != 0);
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0x80, (int)(iVar5 + 1));
    uVar4 = (u64)(0);
    switch(*(u32 *)(param_1 + 0xe38)) {
    case 0:
      uVar4 = (u64)(0x240023);
      break;
    case 1:
      uVar4 = (u64)(0x240024);
      break;
    case 2:
      uVar4 = (u64)(0x240025);
      break;
    case 3:
      uVar4 = (u64)(0x240026);
      break;
    case 4:
      uVar4 = (u64)(0x240027);
      break;
    case 5:
      uVar4 = (u64)(0x240028);
      break;
    case 6:
    case 7:
      uVar4 = (u64)(0x240029);
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + (((uVar4 & 0xffff) >> 5) + (uVar4 >> 0x10) * 8) * 4) &
        0x80000000U >> ((u8)(uVar4 & 0xffff) & 0x1f)) != 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      *(u8 *)(param_1 + 0xe36) = 0;
      *(u32 *)(param_1 + 0xd2c) = 0;
      return;
    }
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (*(short *)(param_1 + 0x1110) != 0) {
    *(short *)(param_1 + 0x1110) = *(short *)(param_1 + 0x1110) + -1;
  }
  fVar8 = (float)((0.0f - *(float *)(param_1 + 0xd2c)) * 0.05f + *(float *)(param_1 + 0xd2c));
  *(float *)(param_1 + 0xd2c) = fVar8;
  if (fVar8 < 0.003921569f) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
    *(u32 *)(param_1 + 0xd2c) = 0;
    *pfVar1 = (*(float *)(param_1 + 0x1100) - *pfVar1) * 0.1f + *pfVar1;
    lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
    *(float *)(lVar3 + 4) =
         (*(float *)(param_1 + 0x1104) - *(float *)(lVar3 + 4)) * 0.1f + *(float *)(lVar3 + 4);
    lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
    *(float *)(lVar3 + 8) =
         (*(float *)(param_1 + 0x1108) - *(float *)(lVar3 + 8)) * 0.1f + *(float *)(lVar3 + 8);
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
  *pfVar1 = (*(float *)(param_1 + 0x1100) - *pfVar1) * 0.01f + *pfVar1;
  lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar3 + 4) =
       (*(float *)(param_1 + 0x1104) - *(float *)(lVar3 + 4)) * 0.01f + *(float *)(lVar3 + 4);
  lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar3 + 8) =
       (*(float *)(param_1 + 0x1108) - *(float *)(lVar3 + 8)) * 0.01f + *(float *)(lVar3 + 8);
  if ((*(short *)(param_1 + 0x1110) == 0) && (fVar7 < 62500.0f)) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u32 *)(param_1 + 0xe34) = 1;
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_a8));
    local_60 = (u32)(0x11);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(700, 2, (s64)(param_1), (s64)(local_a8), (u64)(CONCAT44(in_stack_ffffffffffffff2c,0x80)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_1806b8ca0[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180562030
extern "C" u8 * FUN_180562030(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806b8ca0));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x10d8)));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806b8ca0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180562080
extern "C" void FUN_180562080(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b8ca0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2bd, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; void FUN_1802dbac0(); void FUN_180562410(); }
// FUNCTION: MAIN 0x180562350
extern "C" float FUN_180562350(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_18;
  lVar1 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar1 + 4) =
       ((*(float *)(param_1 + 0xe50) - 30.0f) - *(float *)(lVar1 + 4)) * 0.05f + *(float *)(lVar1 + 4)
  ;
  if (*(float *)(param_1 + 0xe50) <= 0.0f && *(float *)(param_1 + 0xe50) != 0.0f) {
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = 0x41c80000;
  }
  if (*(char *)(param_1 + 0xe35) != '\0') {
    if (*(char *)(param_1 + 0xe35) == '\x01') {
      lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_18)));
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff | 2;
      return (float)(fVar2);
    }
    return (float)(0.0f);
  }
  fVar2 = (float)(((float(*)(s64))ext::FUN_180562410)((s64)(param_1)));
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1805626f0
extern "C" void FUN_1805626f0(s64 param_1)
{
  s64 lVar1;
  d2cVec local_18;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  ((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_18));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff | 2;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b8d78[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180562740 { B_180562740() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180562740(); }; struct D_180562740 : B_180562740 { D_180562740(); }; }
// FUNCTION: MAIN 0x180562740
d2eh::D_180562740::D_180562740()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b8d78);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x21c));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x229)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x22e)));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b8d78[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805627b0 { ~B_1805627b0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805627b0 : B_1805627b0 { ~D_1805627b0(); }; }
// FUNCTION: MAIN 0x1805627b0
d2eh::D_1805627b0::~D_1805627b0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b8d78);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20f)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x21c)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x229)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x21c));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20f));
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_180562d30(); }
// FUNCTION: MAIN 0x180562c50
extern "C" float FUN_180562c50(s64 param_1)
{
  s64 xo_RAX;
  float xin_XO_XMM0_Da;
  float fVar1;
  float xo_XMM0_Da_00;
  float fVar2;
  xin_XO_XMM0_Da = (float)(0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
  if (*(char *)(param_1 + 0xe37) == '\0') {
    fVar2 = (float)(*(float *)(xo_RAX + 0x50) + 0.1f);
    fVar1 = (float)(*(float *)(xo_RAX + 0x54) + 0.1f);
    *(float *)(xo_RAX + 0x50) = fVar2;
    *(float *)(xo_RAX + 0x54) = fVar1;
    *(float *)(xo_RAX + 0x58) = *(float *)(xo_RAX + 0x58) + 0.1f;
    if (1.8f < fVar2) {
      *(u8 *)(param_1 + 0xe37) = 1;
    }
  }
  else {
    fVar1 = (float)(xin_XO_XMM0_Da);
    if (*(char *)(param_1 + 0xe37) == '\x01') {
      fVar2 = (float)(*(float *)(xo_RAX + 0x50) - 0.1f);
      *(float *)(xo_RAX + 0x54) = *(float *)(xo_RAX + 0x54) - 0.1f;
      fVar1 = (float)(0.0f);
      *(float *)(xo_RAX + 0x50) = fVar2;
      *(float *)(xo_RAX + 0x58) = *(float *)(xo_RAX + 0x58) - 0.1f;
      if (fVar2 < 0.0f) {
        *(u32 *)(xo_RAX + 0x50) = 0x3f000000;
        *(u32 *)(xo_RAX + 0x54) = 0x3f000000;
        *(u32 *)(xo_RAX + 0x58) = 0x3f000000;
        *(u8 *)(param_1 + 0xe37) = 0;
      }
    }
  }
  if (*(char *)(param_1 + 0xe35) == '\0') {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_180562d30)((s64)(param_1)));
    return (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_1806b8e60[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180563730 { B_180563730() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180563730(); }; struct D_180563730 : B_180563730 { D_180563730(); }; }
// FUNCTION: MAIN 0x180563730
d2eh::D_180563730::D_180563730()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b8e60);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21e)));
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
  param_1[0x210] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b8e60[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180563790 { ~B_180563790() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180563790 : B_180563790 { ~D_180563790(); }; }
// FUNCTION: MAIN 0x180563790
d2eh::D_180563790::~D_180563790()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b8e60);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x210]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x210]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x211)));
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x2bf);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x211)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21e)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x211));
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_180563eb0(); }
// FUNCTION: MAIN 0x180563de0
extern "C" float FUN_180563de0(s64 param_1)
{
  s64 xo_RAX;
  float xin_XO_XMM0_Da;
  float fVar1;
  float xo_XMM0_Da_00;
  float fVar2;
  xin_XO_XMM0_Da = (float)(0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  // F6: 0.2 per 30 Hz frame
  if (*(char *)(param_1 + 0xe37) == '\0') {
    fVar2 = (float)(*(float *)(xo_RAX + 0x50) + F6RK(0.2f));
    fVar1 = (float)(*(float *)(xo_RAX + 0x54) + F6RK(0.2f));
    *(float *)(xo_RAX + 0x50) = fVar2;
    *(float *)(xo_RAX + 0x54) = fVar1;
    *(float *)(xo_RAX + 0x58) = *(float *)(xo_RAX + 0x58) + F6RK(0.2f);
    if (4.0f < fVar2) {
      *(u8 *)(param_1 + 0xe37) = 1;
    }
  }
  else {
    fVar1 = (float)(xin_XO_XMM0_Da);
    if (*(char *)(param_1 + 0xe37) == '\x01') {
      fVar2 = (float)(*(float *)(xo_RAX + 0x50) - F6RK(0.2f));
      *(float *)(xo_RAX + 0x54) = *(float *)(xo_RAX + 0x54) - F6RK(0.2f);
      fVar1 = (float)(0.0f);
      *(float *)(xo_RAX + 0x50) = fVar2;
      *(float *)(xo_RAX + 0x58) = *(float *)(xo_RAX + 0x58) - F6RK(0.2f);
      if (fVar2 < 0.0f) {
        *(u64 *)(xo_RAX + 0x50) = 0;
        *(u32 *)(xo_RAX + 0x58) = 0;
        *(u8 *)(param_1 + 0xe37) = 0;
      }
    }
  }
  if (*(char *)(param_1 + 0xe35) == '\0') {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_180563eb0)((s64)(param_1)));
    return (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b8f50[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_1805645d0 { B_1805645d0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1805645d0(); }; struct D_1805645d0 : B_1805645d0 { D_1805645d0(); }; }
// FUNCTION: MAIN 0x1805645d0
d2eh::D_1805645d0::D_1805645d0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b8f50);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x220)));
}

namespace ext { extern u8 DAT_1806b8f50[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180198670(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180564630
extern "C" void FUN_180564630(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b8f50);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180198670)((u64)(param_1), 0x80, 2, (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2c0);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_1801674c0(); void FUN_18019c730(); void FUN_1805646f0(); void FUN_180564ca0(); void FUN_180564e60(); void FUN_180565190(); void FUN_180565410(); void FUN_180565750(); void FUN_1805658c0(); }
// FUNCTION: MAIN 0x180564b70
extern "C" void FUN_180564b70(s64 param_1)
{
  char cVar1;
  if (*(char *)(param_1 + 0xe35) == '\x04') {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1070)));
    if (cVar1 != '\0') {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    }
    if ((*(u8 *)(param_1 + 0x1084) & 0x40) != 0) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
      *(u32 *)(param_1 + 0x1084) = *(u32 *)(param_1 + 0x1084) & 0xffffffbf;
    }
  }
  else {
    ((u64(*)(s64))ext::FUN_1805646f0)((s64)(param_1));
  }
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_180564ca0)((s64)(param_1));
    return;
  case 1:
    ((u64(*)(s64))ext::FUN_180564e60)((s64)(param_1));
    return;
  case 2:
    ((u64(*)(s64))ext::FUN_180565190)((s64)(param_1));
    return;
  case 3:
    ((u64(*)(s64))ext::FUN_180565410)((s64)(param_1));
    return;
  case 4:
    ((u64(*)(s64))ext::FUN_180565750)((s64)(param_1));
    return;
  case 5:
    ((u64(*)(s64))ext::FUN_1805658c0)((s64)(param_1));
    return;
  default:
    return;
  }
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801674c0(); void FUN_18019db60(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180564ca0
extern "C" void FUN_180564ca0(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  char cVar3;
  u64 uVar4;
  cVar3 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar3 == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  }
  else if (cVar3 != '\x01') {
    if (cVar3 == '\x02') {
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u8 *)(param_1 + 0xe36) = 3;
      uVar4 = (u64)(0);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                            *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(u64, u32, u64))ext::FUN_18019db60)((u64)(*(u64 *)(param_1 + 0xa8)), 500, (u64)(CONCAT71((s64)((u64)uVar4 >> 8),1)));
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x19, (u64)(param_1), 0, 0, 0);
    }
    else if (cVar3 != '\x03') {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 == '\0') {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x401;
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  uVar2 = (u64)(*(u64 *)(param_1 + 0x10c0));
  if (((uVar2 & 0x300) != 0) && ((uVar2 & 0x1000000000000000) == 0)) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if ((uVar2 & 0xf0) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if ((uVar2 >> 0xe & 1) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  cVar3 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1070)));
  if (cVar3 != '\0') {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if ((*(u32 *)(param_1 + 0xe58) >> 0x19 & 1) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
  }
  if ((*(u8 *)(param_1 + 0x1084) & 0x40) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
    *(u32 *)(param_1 + 0x1084) = *(u32 *)(param_1 + 0x1084) & 0xffffffbf;
  }
  return;
}

namespace ext { extern u8 DAT_180670de0[]; extern u8 DAT_180671350[]; extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_1801bd480(); void FUN_18020cfd0(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180565190
extern "C" void FUN_180565190(s64 param_1)
{
  u16 uVar1;
  u32 *puVar2;
  s64 lVar3;
  s64 lVar4;
  u64 xo_RAX;
  u64 xo_RAX_00;
  s64 xo_RAX_01;
  u64 uVar5;
  float fVar6;
  u32 in_stack_ffffffffffffff9c;
  d2cVec local_48 [4];
  in_stack_ffffffffffffff9c = (u32)(0);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if ((xo_RAX & 1) == 0) {
      lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x68 + (s64)puVar2));
    }
    else {
      lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + lVar3), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    if ((xo_RAX_00 & 3) != 0) {
      *(u32 *)(param_1 + 0xf54) = 0x3e99999a;
    }
    fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar4 + 0xa8)), (float)(0.55850536f)));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar6;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xfd, (u64)(param_1), 0, 0, 0);
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (*(float *)(param_1 + 0xf48) <= 4.0f) {
    fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar4 + 0xa8)), (float)(0.13962634f)));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar6;
  }
  if ((4.0f <= *(float *)(param_1 + 0xf48)) && (*(float *)(param_1 + 0xf48) <= 11.0f)) {
    *(u32 *)(param_1 + 0xf54) = 0x3f800000;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 6));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(local_48), (u64)((u8 *)(xo_RAX_01 + 0x50)));
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(local_48), (float)(16.0f), 0, 100, 0x80, 10, 0);
  }
  uVar1 = (u16)(*(u16 *)(param_1 + 0xe3c));
  *(u16 *)(param_1 + 0xe3c) = uVar1 + 1;
  if ((uVar1 & 1) != 0) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2c0, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
  }
  uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar5 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x501;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_180198670(); void FUN_1801989f0(); void FUN_18019db60(); void FUN_1801bd480(); void FUN_1802dc7b0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180565410
extern "C" void FUN_180565410(s64 param_1)
{
  char cVar1;
  int iVar2;
  u32 *puVar3;
  u64 uVar4;
  u64 xo_RAX;
  float fVar5;
  u32 in_stack_ffffffffffffff4c;
  D2Buf<144> local_98_b; u8 *const local_98 = (u8 *)local_98_b.w;   // frame fix: one aggregate (tools/bufcheck.py)
  d2cVec *const local_78 = (d2cVec *)(local_98 + 0x20);
  in_stack_ffffffffffffff4c = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    uVar4 = (u64)(0);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x30 + (s64)puVar3)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    uVar4 = (u64)(CONCAT71((s64)((u64)uVar4 >> 8),1));
    *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) + -1;
    ((u64(*)(u64, u32, u64))ext::FUN_18019db60)((u64)(*(u64 *)(param_1 + 0xa8)), 0x96, (u64)(uVar4));
    iVar2 = (int)(*(int *)(param_1 + 0xe44));
    if (iVar2 == 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
      *(u8 *)(param_1 + 0xe36) = 2;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 0);
      ((u64(*)(u64, u32, u64))ext::FUN_18019db60)((u64)(*(u64 *)(param_1 + 0xa8)), 0x546, (u64)(CONCAT71((s64)((u64)uVar4 >> 8),1)))
      ;
      iVar2 = (int)(*(int *)(param_1 + 0xe44));
      *(u32 *)(param_1 + 0xf54) = 0x3f59999a;
    }
    if (iVar2 < 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
      *(u8 *)(param_1 + 0xe36) = 2;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 0);
      *(u32 *)(param_1 + 0xf54) = 0x3f59999a;
    }
    *(float *)(param_1 + 0xd20) = *(float *)(param_1 + 0xd20) + 0.3f;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xd1, (u64)(param_1), 0, 0, 0);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      if ((*(u16 *)(param_1 + 0xe3c) & 1) == 0) {
        *(u32 *)(param_1 + 0xd20) = 0x3f800000;
        *(u32 *)(param_1 + 0xd24) = 0x3f800000;
        *(u32 *)(param_1 + 0xd28) = 0x3f800000;
      }
      else {
        *(u32 *)(param_1 + 0xd20) = 0x40400000;
        *(u32 *)(param_1 + 0xd24) = 0x3ecccccd;
        *(u32 *)(param_1 + 0xd28) = 0x3ecccccd;
      }
      *(u16 *)(param_1 + 0xe3c) = *(u16 *)(param_1 + 0xe3c) + 1;
      uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      if ((char)uVar4 == '\0') {
        return;
      }
      *(u8 *)(param_1 + 0xe36) = 3;
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_98));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_78), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 5, (s64)(param_1), (s64)(local_98), (u64)(CONCAT44(in_stack_ffffffffffffff4c,0xffffffff)), 0xffffffffffffffff);
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xa8)), (float)(40.0f), 0x2000, 500, 0x80, 10, 0);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x131, (u64)(param_1), 0, 0, 0);
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0x80, 2);
      return;
    }
    if (cVar1 != '\x03') {
      return;
    }
    fVar5 = (float)(*(float *)(param_1 + 0xd2c) - 0.5f);
    *(float *)(param_1 + 0xd2c) = fVar5;
    if (0.0f <= fVar5) {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 4;
    *(u32 *)(param_1 + 0xd2c) = 0;
    return;
  }
  if (*(float *)(param_1 + 0xd2c) < 1.0f) {
    *(float *)(param_1 + 0xd2c) = *(float *)(param_1 + 0xd2c) + 0.05f;
  }
  if (1.0f <= *(float *)(param_1 + 0xd2c)) {
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    *(u8 *)(param_1 + 0xe35) = *(u8 *)(param_1 + 0x10f0);
    *(u8 *)(param_1 + 0xe34) = 1;
    *(u16 *)(param_1 + 0xe36) = 0;
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    if ((xo_RAX & 3) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1804b9c70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180565750
extern "C" float FUN_180565750(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  float fVar3;
  float xo_XMM0_Da;
  float fVar4;
  d2cVec local_38 [3];
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_38), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
  local_38[0].y = 0.0f;
  fVar3 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(local_38)));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    fVar4 = (float)(((float(*)(s64))ext::FUN_1804b9c70)((s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1) + (s64)puVar1)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1) + (s64)puVar1), 0, 0, (float)(1.0f), (float)(fVar4), 0);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(fVar3);
  }
  if (*(float *)(param_1 + 0xd2c) < 1.0f) {
    *(float *)(param_1 + 0xd2c) = *(float *)(param_1 + 0xd2c) + 0.05f;
  }
  if (1.0f <= *(float *)(param_1 + 0xd2c)) {
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
  }
  xo_XMM0_Da = (float)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  fVar4 = (float)(xo_XMM0_Da);
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 0x20000000) == 0) && (fVar4 = *(float *)(param_1 + 0xd2c), fVar4 == 1.0f)) && (fVar4 = 10000.0f, fVar3 < 10000.0f)) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b9050[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180565c00 { B_180565c00() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180565c00(); }; struct D_180565c00 : B_180565c00 { D_180565c00(); }; }
// FUNCTION: MAIN 0x180565c00
d2eh::D_180565c00::D_180565c00()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9050);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x220)));
}

namespace ext { extern u8 DAT_1806b9050[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_180565c60 { ~B_180565c60() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180565c60 : B_180565c60 { ~D_180565c60(); }; }
// FUNCTION: MAIN 0x180565c60
d2eh::D_180565c60::~D_180565c60()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9050);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20e)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20e));
  return;
}

namespace ext { extern u8 DAT_1806b9128[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180566880 { B_180566880() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180566880(); }; struct D_180566880 : B_180566880 { D_180566880(); }; }
// FUNCTION: MAIN 0x180566880
d2eh::D_180566880::D_180566880()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9128);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21d)));
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9128[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1805668e0
extern "C" void FUN_1805668e0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b9128);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x210));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2c2, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21d)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803ed200(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805675a0
extern "C" void FUN_1805675a0(s64 param_1)
{
  float *pfVar1;
  s64 lVar2;
  u32 *puVar3;
  char cVar4;
  s64 lVar5;
  s64 lVar6;
  int iVar7;
  float fVar8;
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c8));
  lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
  fVar8 = (float)(*(float *)(*(s64 *)(lVar6 + 0xa8) + 4));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                          *(s64 *)((u64)puVar3[*puVar3] + 0x50 + (s64)puVar3)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = 0xc3960000;
    *(u32 *)(lVar2 + 0xd2c) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 0x20000000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7e0) & 0x20000000) == 0)) {
    cVar4 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar5 + 0xa8)), 9));
    if (cVar4 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
    cVar4 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar5 + 0xa8)), 10));
    if (cVar4 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x301;
    }
    cVar4 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar5 + 0xa8)), 0xb));
    if ((cVar4 != '\0') &&
       (iVar7 = *(int *)(param_1 + 0x1104) + 0x2d, iVar7 == (iVar7 / 0x5a) * 0x5a)) {
      *(u32 *)(param_1 + 0xe34) = 0x401;
    }
    cVar4 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar5 + 0xa8)), 0xc));
    if (cVar4 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x501;
    }
    if (((*(char *)(lVar5 + 0xe76) == '\0') &&
        (cVar4 = ((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar5 + 0xa8)), 0xf), cVar4 != '\0')) &&
       (fVar8 = fVar8 + 10.0f, pfVar1 = (float *)(*(s64 *)(lVar5 + 0xa8) + 4),
       *pfVar1 <= fVar8 && fVar8 != *pfVar1)) {
      *(u32 *)(param_1 + 0xe34) = 0x601;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1806b9218[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180569650 { B_180569650() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180569650(); }; struct D_180569650 : B_180569650 { D_180569650(); }; }
// FUNCTION: MAIN 0x180569650
d2eh::D_180569650::D_180569650()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9218);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21d)));
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9218[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805696b0 { ~B_1805696b0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805696b0 : B_1805696b0 { ~D_1805696b0(); }; }
// FUNCTION: MAIN 0x1805696b0
d2eh::D_1805696b0::~D_1805696b0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9218);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x2c3);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21d)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; void FUN_1802dbac0(); void FUN_1803ed200(); void FUN_18056a110(); void FUN_18056a240(); void FUN_18056a640(); void FUN_18056ac20(); void FUN_18056b280(); }
// FUNCTION: MAIN 0x18056a060
extern "C" void FUN_18056a060(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar2 + 0xa8)), 0xb));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0x1104) = 0x5a;
  }
  else {
    *(int *)(param_1 + 0x1104) = *(int *)(param_1 + 0x1104) + 1;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  switch ((u8)cVar1) {
  case '\0':
    ((u64(*)(s64))ext::FUN_18056a110)((s64)(param_1));
    return;
    break;
  case '\x01':
    ((u64(*)(s64))ext::FUN_18056a240)((s64)(param_1));
    return;
    break;
  case '\x02':
    break;
  case '\x03':
    ((u64(*)(s64))ext::FUN_18056ac20)((s64)(param_1));
    return;
    break;
  case '\x04':
    ((u64(*)(s64))ext::FUN_18056b280)((s64)(param_1));
    return;
    break;
  default:
  return;
    break;
  }
  ((u64(*)(s64))ext::FUN_18056a640)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1803ed200(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18056a110
extern "C" void FUN_18056a110(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  s64 lVar3;
  int iVar4;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x50 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = 0xc3960000;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 0x20000000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7e0) & 0x20000000) == 0)) {
    cVar2 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar3 + 0xa8)), 0xb));
    if ((cVar2 != '\0') && (iVar4 = *(int *)(param_1 + 0x1104) + -1, iVar4 == (iVar4 / 0x5a) * 0x5a)
       ) {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
    cVar2 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar3 + 0xa8)), 0xd));
    if (cVar2 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x301;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b9328[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18056b970 { B_18056b970() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056b970(); }; struct D_18056b970 : B_18056b970 { D_18056b970(); }; }
// FUNCTION: MAIN 0x18056b970
d2eh::D_18056b970::D_18056b970()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9328);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x220)));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9328[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18056b9e0 { ~B_18056b9e0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18056b9e0 : B_18056b9e0 { ~D_18056b9e0(); }; }
// FUNCTION: MAIN 0x18056b9e0
d2eh::D_18056b9e0::~D_18056b9e0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9328);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21c)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20f));
  return;
}

// FUNCTION: MAIN 0x18056c280
extern "C" u8 FUN_18056c280(s64 param_1)
{
  u8 bVar1;
  int iVar2;
  s64 lVar3;
  int iVar4;
  u32 uVar5;
  int iVar6;
  u64 uVar7;
  bVar1 = (u8)(*(u8 *)(param_1 + 0xd76));
  uVar7 = (u64)((u64)bVar1);
  iVar4 = (int)(0);
  iVar6 = (int)(0);
  uVar5 = (u32)(0);
  lVar3 = (s64)(0);
  if (1 < uVar7) {
    do {
      iVar4 = (int)(iVar4 + (u32)*(u8 *)(param_1 + 0x1110 + lVar3));
      iVar6 = (int)(iVar6 + (u32)*(u8 *)(param_1 + 0x1111 + lVar3));
      lVar3 = (s64)(lVar3 + 2);
    } while (lVar3 < (s64)(uVar7 - 1));
  }
  if (lVar3 < (s64)uVar7) {
    uVar5 = (u32)((u32)*(u8 *)(lVar3 + 0x1110 + param_1));
  }
  iVar2 = (int)((u32)bVar1 + (u32)bVar1 * 4);
  return (u8)((iVar6 + iVar4 + uVar5 == iVar2));
}

namespace ext { void FUN_1801bd590(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18056c2f0
extern "C" float FUN_18056c2f0(s64 param_1, float param_2)
{
  s64 xo_RAX;
  u32 uVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  uVar1 = (u32)(0);
  if (*(char *)(param_1 + 0xd76) != '\0') {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(uVar1 & 0xff)));
      *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x18;
      fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
      *(float *)(xo_RAX + 0xc0) =
           (*(float *)(xo_RAX + 0x80) - **(float **)(param_1 + 0xa8)) * (fVar2 * 0.15f + 0.3f) *
           param_2;
      fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
      *(float *)(xo_RAX + 200) =
           (*(float *)(xo_RAX + 0x88) - *(float *)(*(s64 *)(param_1 + 0xa8) + 8)) *
           (fVar2 * 0.15f + 0.3f) * param_2;
      fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
      *(float *)(xo_RAX + 0xc4) = fVar2 * 2.0f * param_2 + 5.0f;
      *(u8 *)((s64)(int)uVar1 + 0x1110 + param_1) = 1;
      xin_XMM0_Da = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 10.0f);
      if (*(float *)(xo_RAX + 0x84) <= xin_XMM0_Da && xin_XMM0_Da != *(float *)(xo_RAX + 0x84)) {
        *(float *)(xo_RAX + 0x84) = xin_XMM0_Da;
      }
      uVar1 = (u32)(uVar1 + 1);
    } while ((int)uVar1 < (int)(u32)*(u8 *)(param_1 + 0xd76));
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_1806708c8[]; extern u8 DAT_1806708d0[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18056c470
extern "C" float FUN_18056c470(s64 param_1)
{
  char *pcVar1;
  char cVar2;
  s64 xo_RAX;
  s64 lVar3;
  u32 uVar4;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  float fVar5;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  uVar4 = (u32)(0);
  if (*(char *)(param_1 + 0xd76) != '\0') {
    do {
      lVar3 = (s64)((s64)(int)uVar4);
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(uVar4 & 0xff)));
      cVar2 = (char)(*(char *)(lVar3 + 0x1110 + param_1));
      if (cVar2 == '\x01') {
        *(u8 *)(lVar3 + 0x1110 + param_1) = 2;
        *(u8 *)(lVar3 + 0x1118 + param_1) = 0x3c;
LAB_18056c57e:
        fVar5 = (float)(*(float *)(xo_RAX + 200));
        *(float *)(xo_RAX + 0x80) =
             *(float *)(xo_RAX + 0xc0) + *(float *)(xo_RAX + 0x80);
        *(float *)(xo_RAX + 0xc0) = *(float *)(xo_RAX + 0xc0) * 0.98f;
        *(float *)(xo_RAX + 0x84) =
             *(float *)(xo_RAX + 0xc4) + *(float *)(xo_RAX + 0x84);
        *(float *)(xo_RAX + 0xc4) = *(float *)(xo_RAX + 0xc4) - 0.4f;
        *(float *)(xo_RAX + 200) = fVar5 * 0.98f;
        *(float *)(xo_RAX + 0x88) = fVar5 + *(float *)(xo_RAX + 0x88);
        ((u64(*)(u64, u64, float))(*(void **)ext::DAT_1806708c8))((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (float)(0.10471976f));
        ((u64(*)(u64, u64, float))(*(void **)ext::DAT_1806708d0))((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (float)(0.17453292f));
        xin_XMM0_Da = (float)(xin_XO_XMM0_Da_00);
        if (*(float *)(xo_RAX + 0x84) <= -100.0f && *(float *)(xo_RAX + 0x84) != -100.0f)
        {
          fVar5 = (float)(*(float *)(xo_RAX + 0xc4) * -0.3f);
          xin_XMM0_Da = (float)(*(float *)(xo_RAX + 0xc0) * 0.5f);
          *(float *)(xo_RAX + 0xc4) = fVar5;
          *(float *)(xo_RAX + 0xc0) = xin_XMM0_Da;
          *(float *)(xo_RAX + 200) = *(float *)(xo_RAX + 200) * 0.5f;
          if (fVar5 < 1.0f) {
            *(u8 *)(lVar3 + 0x1110 + param_1) = 3;
          }
        }
        pcVar1 = (char *)((char *)(lVar3 + 0x1118 + param_1));
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *(u8 *)(lVar3 + 0x1110 + param_1) = 3;
        }
      }
      else {
        if (cVar2 == '\x02') goto LAB_18056c57e;
        xin_XMM0_Da = (float)(xin_XO_XMM0_Da);
        if (cVar2 == '\x03') {
          *(u8 *)(lVar3 + 0x1110 + param_1) = 4;
          *(u8 *)(lVar3 + 0x1118 + param_1) = 0x5a;
LAB_18056c553:
          pcVar1 = (char *)((char *)(lVar3 + 0x1118 + param_1));
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *(u8 *)(lVar3 + 0x1110 + param_1) = 5;
          }
        }
        else if (cVar2 == '\x04') goto LAB_18056c553;
      }
      uVar4 = (u32)(uVar4 + 1);
    } while ((int)uVar4 < (int)(u32)*(u8 *)(param_1 + 0xd76));
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b9490[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18056c840 { B_18056c840() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056c840(); }; struct D_18056c840 : B_18056c840 { D_18056c840(); }; }
// FUNCTION: MAIN 0x18056c840
d2eh::D_18056c840::D_18056c840()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9490);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21e)));
}

namespace ext { extern u8 DAT_1806b9490[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18056c8a0
extern "C" void FUN_18056c8a0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b9490);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2c9, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180b6b2bc[]; void FUN_1802dbac0(); void FUN_18056cbe0(); void FUN_18056cd90(); }
// FUNCTION: MAIN 0x18056cb40
extern "C" void FUN_18056cb40(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_18;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_18)));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  if ((160000.0f < fVar2) || (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0)) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    return;
  }
  if (*(char *)(param_1 + 0xe35) == '\0') {
    ((u64(*)(s64))ext::FUN_18056cbe0)((s64)(param_1));
    return;
  }
  if (*(char *)(param_1 + 0xe35) == '\x01') {
    ((u64(*)(s64))ext::FUN_18056cd90)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_1801674c0(); void FUN_1801989f0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18056cd90
extern "C" void FUN_18056cd90(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  char cVar3;
  u64 uVar4;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(float *)(param_1 + 0xe50) <= *(float *)(param_1 + 0x10f4)) {
    *(u32 *)(param_1 + 0xe34) = 1;
    return;
  }
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
  cVar3 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar3 == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  }
  else if (cVar3 != '\x01') {
    if (cVar3 == '\x02') {
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u8 *)(param_1 + 0xe36) = 3;
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                            *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2c9, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
    else if (cVar3 != '\x03') {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 == '\0') {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 0;
    *(u32 *)(param_1 + 0x1084) = *(u32 *)(param_1 + 0x1084) & 0xffffffbf;
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  uVar2 = (u64)(*(u64 *)(param_1 + 0x10c0));
  if ((uVar2 & 0xf0) != 0) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2c9, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  }
  if ((*(u8 *)(param_1 + 0x1084) & 0x40) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  cVar3 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1070)));
  if (cVar3 != '\0') {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if ((uVar2 >> 0xe & 1) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}

namespace ext { extern u8 DAT_1806b9568[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18056cf40 { B_18056cf40() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056cf40(); }; struct D_18056cf40 : B_18056cf40 { D_18056cf40(); }; }
// FUNCTION: MAIN 0x18056cf40
d2eh::D_18056cf40::D_18056cf40()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9568);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21d)));
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9568[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18056cfa0 { ~B_18056cfa0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18056cfa0 : B_18056cfa0 { ~D_18056cfa0(); }; }
// FUNCTION: MAIN 0x18056cfa0
d2eh::D_18056cfa0::~D_18056cfa0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9568);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21d)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_1806706f0[]; extern u8 DAT_180671180[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_180166fb0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18056d250
extern "C" float FUN_18056d250(s64 param_1)
{
  u32 *puVar1;
  short sVar2;
  s64 lVar3;
  s64 lVar4;
  d2cVec *pcVar5;
  float fVar6;
  d2cVec local_78;
  d2cVec local_68;
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706f0))((u64)(local_58), (u64)((u8 *)(param_1 + 0x50)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(&local_68), (u64)(local_58)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_78), (u64)(pcVar5));
  fVar6 = (float)(0.1f);
  if (((*(s64 *)(lVar4 + 0x1000) == *(s64 *)(param_1 + 0x1078)) &&
      (*(s64 *)(lVar4 + 0xff0) != 0)) &&
     (*(float *)(*(s64 *)(lVar4 + 0xa8) + 4) == *(float *)(lVar4 + 0xff8))) {
    fVar6 = (float)(0.3f);
  }
  if ((*(u32 *)(param_1 + 0x10d0) & 0x7001) != 0) {
    fVar6 = (float)(fVar6 + 1.8f);
    ((u64(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x1080));
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  if (*(u8 *)(param_1 + 0xe36) < 4) {
    if (0.0f <= *(float *)(param_1 + 0xe50)) {
      lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
      fVar6 = (float)(*(float *)(param_1 + 0x1070) - fVar6);
      *(float *)(param_1 + 0x1070) = fVar6;
      fVar6 = (float)(((*(float *)(param_1 + 0xe50) - (*(float *)(lVar3 + 4) - 4.0f)) * 0.1f + fVar6) * 0.96f);
      *(float *)(param_1 + 0x1070) = fVar6;
      *(float *)(lVar3 + 4) = fVar6 + *(float *)(lVar3 + 4);
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1078) + 100));
      *puVar1 = *puVar1 | 1;
    }
    else {
      *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = *(u32 *)(param_1 + 0x1074);
      *(u32 *)(param_1 + 0x1070) = 0;
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1078) + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    }
  }
  fVar6 = (float)(*(float *)(param_1 + 0xe50));
  if (0.0f <= fVar6) {
    switch(*(u8 *)(param_1 + 0xe36)) {
    case 0:
      *(u8 *)(param_1 + 0xe36) = 1;
      break;
    case 2:
      *(u8 *)(param_1 + 0xe36) = 3;
    case 3:
      if (((*(s64 *)(lVar4 + 0x1000) != *(s64 *)(param_1 + 0x1078)) ||
          (*(s64 *)(lVar4 + 0xff0) == 0)) ||
         (fVar6 = *(float *)(*(s64 *)(lVar4 + 0xa8) + 4), fVar6 != *(float *)(lVar4 + 0xff8)))
      {
        *(u8 *)(param_1 + 0xe36) = 0;
      }
      sVar2 = (short)(*(short *)(param_1 + 0xe3c));
      *(short *)(param_1 + 0xe3c) = sVar2 + -1;
      if (sVar2 == 0) {
        *(u8 *)(param_1 + 0xe36) = 4;
      }
      break;
    case 4:
      *(u8 *)(param_1 + 0xe36) = 5;
      *(u16 *)(param_1 + 0xe3c) = 0x5a;
    case 5:
      fVar6 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 0.08f);
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar6;
      sVar2 = (short)(*(short *)(param_1 + 0xe3c));
      *(short *)(param_1 + 0xe3c) = sVar2 + -1;
      if (sVar2 == 0) {
        *(u8 *)(param_1 + 0xe36) = 6;
      }
      break;
    case 6:
      *(u8 *)(param_1 + 0xe36) = 7;
      *(u16 *)(param_1 + 0xe3c) = 0x50;
    case 7:
      fVar6 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 0.1f);
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar6;
      sVar2 = (short)(*(short *)(param_1 + 0xe3c));
      *(short *)(param_1 + 0xe3c) = sVar2 + -1;
      if (sVar2 == 0) {
        *(u8 *)(param_1 + 0xe36) = 0;
      }
    }
  }
  return (float)(fVar6);
}

namespace ext { extern u8 DAT_1806b9640[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18056d540 { B_18056d540() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056d540(); }; struct D_18056d540 : B_18056d540 { D_18056d540(); }; }
// FUNCTION: MAIN 0x18056d540
d2eh::D_18056d540::D_18056d540()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9640);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x21d));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x22a)));
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_1806b9640[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_18056d5a0 { ~B_18056d5a0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18056d5a0 : B_18056d5a0 { ~D_18056d5a0(); }; }
// FUNCTION: MAIN 0x18056d5a0
d2eh::D_18056d5a0::~D_18056d5a0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9640);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x21d)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x22a)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x21d));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180b6b2bc[]; void FUN_180166f40(); void FUN_1802dbac0(); void FUN_18056d8c0(); void FUN_18056dc60(); }
// FUNCTION: MAIN 0x18056d7f0
extern "C" void FUN_18056d7f0(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_18;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_18)));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  if (160000.0f < fVar2) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  }
  if (D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    return;
  }
  if (((*(u32 *)(param_1 + 0x1138) | *(u32 *)(param_1 + 0x10d0)) & 0x4001) != 0) {
    *(u16 *)(param_1 + 0xe35) = 1;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1080), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10e8), 0);
  }
  if (*(char *)(param_1 + 0xe35) != '\0') {
    if (*(char *)(param_1 + 0xe35) == '\x01') {
      ((u64(*)(s64))ext::FUN_18056dc60)((s64)(param_1));
      return;
    }
    return;
  }
  ((u64(*)(s64))ext::FUN_18056d8c0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18056dc60
extern "C" float FUN_18056dc60(s64 param_1)
{
  char cVar1;
  float xin_XMM0_Da;
  float fVar2;
  u32 in_stack_ffffffffffffff5c;
  D2Buf<0x80> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;   // the FUN_180134f50 block (0x80 bytes)
  d2cVec *const local_68 = (d2cVec *)(local_88 + 0x20);
  u32 &local_48 = *(u32 *)(local_88 + 0x40);
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffff5c = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    local_48 = (u32)(0x3f333333);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 5, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x131, (u64)(param_1), 0, 0, 0);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    return (float)(xin_XMM0_Da);
  }
  fVar2 = (float)(*(float *)(param_1 + 0xd2c) - 0.5f);
  *(float *)(param_1 + 0xd2c) = fVar2;
  if (fVar2 < 0.0f) {
    *(u32 *)(param_1 + 0xd2c) = 0;
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return (float)(0.0f);
}

namespace ext { extern u8 DAT_1806b9718[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18056dd70 { B_18056dd70() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056dd70(); }; struct D_18056dd70 : B_18056dd70 { D_18056dd70(); }; }
// FUNCTION: MAIN 0x18056dd70
d2eh::D_18056dd70::D_18056dd70()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9718);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21d)));
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9718[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18056ddd0 { ~B_18056ddd0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18056ddd0 : B_18056ddd0 { ~D_18056ddd0(); }; }
// FUNCTION: MAIN 0x18056ddd0
d2eh::D_18056ddd0::~D_18056ddd0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9718);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21d)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

// FUNCTION: MAIN 0x18056e840
extern "C" u8 FUN_18056e840(s64 param_1)
{
  u8 bVar1;
  int iVar2;
  s64 lVar3;
  int iVar4;
  u32 uVar5;
  int iVar6;
  u64 uVar7;
  bVar1 = (u8)(*(u8 *)(param_1 + 0xd76));
  uVar7 = (u64)((u64)bVar1);
  iVar4 = (int)(0);
  iVar6 = (int)(0);
  uVar5 = (u32)(0);
  lVar3 = (s64)(0);
  if (1 < uVar7) {
    do {
      iVar4 = (int)(iVar4 + (u32)*(u8 *)(param_1 + 0x1100 + lVar3));
      iVar6 = (int)(iVar6 + (u32)*(u8 *)(param_1 + 0x1101 + lVar3));
      lVar3 = (s64)(lVar3 + 2);
    } while (lVar3 < (s64)(uVar7 - 1));
  }
  if (lVar3 < (s64)uVar7) {
    uVar5 = (u32)((u32)*(u8 *)(lVar3 + 0x1100 + param_1));
  }
  iVar2 = (int)((u32)bVar1 + (u32)bVar1 * 4);
  return (u8)((iVar6 + iVar4 + uVar5 == iVar2));
}

namespace ext { void FUN_1801bd590(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18056e8b0
extern "C" float FUN_18056e8b0(s64 param_1, float param_2)
{
  s64 xo_RAX;
  u32 uVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  uVar1 = (u32)(0);
  if (*(char *)(param_1 + 0xd76) != '\0') {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(uVar1 & 0xff)));
      *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x18;
      fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
      *(float *)(xo_RAX + 0xc0) =
           (*(float *)(xo_RAX + 0x80) - **(float **)(param_1 + 0xa8)) * (fVar2 * 0.15f + 0.3f) *
           param_2;
      fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
      *(float *)(xo_RAX + 200) =
           (*(float *)(xo_RAX + 0x88) - *(float *)(*(s64 *)(param_1 + 0xa8) + 8)) *
           (fVar2 * 0.15f + 0.3f) * param_2;
      fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
      *(float *)(xo_RAX + 0xc4) = fVar2 * 2.0f * param_2 + 5.0f;
      *(u8 *)((s64)(int)uVar1 + 0x1100 + param_1) = 1;
      xin_XMM0_Da = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 10.0f);
      if (*(float *)(xo_RAX + 0x84) <= xin_XMM0_Da && xin_XMM0_Da != *(float *)(xo_RAX + 0x84)) {
        *(float *)(xo_RAX + 0x84) = xin_XMM0_Da;
      }
      uVar1 = (u32)(uVar1 + 1);
    } while ((int)uVar1 < (int)(u32)*(u8 *)(param_1 + 0xd76));
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_1806b97f0[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_1801ba340(); void FUN_18020e2f0(); void FUN_18020e490(); void FUN_18065bdb8(); }
namespace d2eh { struct B_18056ecc0 { B_18056ecc0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056ecc0(); }; struct D_18056ecc0 : B_18056ecc0 { D_18056ecc0(); }; }
// FUNCTION: MAIN 0x18056ecc0
d2eh::D_18056ecc0::D_18056ecc0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b97f0);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21c)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x220), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba330)), (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x25c), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba330)), (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x298), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba330)), (u64)(((u64)ext::FUN_1801ba340)));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_1806b97f0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18065be30(); }
namespace d2eh { struct B_18056ed90 { ~B_18056ed90() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18056ed90 : B_18056ed90 { ~D_18056ed90(); }; }
// FUNCTION: MAIN 0x18056ed90
d2eh::D_18056ed90::~D_18056ed90()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b97f0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20f)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x298), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x25c), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x220), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21c)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20f));
  return;
}

namespace ext { void FUN_18019c730(); void FUN_18056f330(); void FUN_18056f760(); }
// FUNCTION: MAIN 0x18056f2b0
extern "C" void FUN_18056f2b0(s64 param_1)
{
  if ((*(u8 *)(param_1 + 0x108c) & 0x40) != 0) {
    *(u32 *)(param_1 + 0x108c) = *(u32 *)(param_1 + 0x108c) & 0xffffffbf;
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
  }
  if (*(char *)(param_1 + 0xe35) != '\0') {
    if (*(char *)(param_1 + 0xe35) == '\x01') {
      ((u64(*)(s64))ext::FUN_18056f760)((s64)(param_1));
      return;
    }
    return;
  }
  ((u64(*)(s64))ext::FUN_18056f330)((s64)(param_1));
  return;
}
