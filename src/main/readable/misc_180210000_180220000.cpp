#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180210000_180220000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670970[]; extern u8 DAT_180670978[]; extern u8 DAT_180671358[]; extern u8 DAT_180671388[]; void FUN_180212010(); }
// FUNCTION: MAIN 0x180211f10
extern "C" void FUN_180211f10(u8 *param_1, u32 param_2)
{
  u32 uVar1;
  void *pvVar2;
  ((u64(*)(u64))ext::FUN_180212010)((u64)(param_1));
  uVar1 = (u32)(((u32(*)(u32, u32, u32))(*(void **)ext::DAT_180670970))(0x120, (u32)(param_2), 0x10));
  pvVar2 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)((u64)uVar1), 0x10, (u64)(*(u8 **)(*(u64*)ext::DAT_180671358))));
  ((u64(*)(u64, u64, u32, u32, u32))(*(void **)ext::DAT_180670978))((u64)(param_1), (u64)(pvVar2), 0x120, (u32)(param_2), 0x10);
  *(u32 *)(param_1 + 0x40) = uVar1;
  *(u32 *)(param_1 + 0x38) = param_2;
  *(u32 *)(param_1 + 0x3c) = param_2;
  *(u32 *)(param_1 + 0x44) = param_2;
  return;
}

namespace ext { extern u8 DAT_180670988[]; void FUN_180211bc0(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x180211fa0
extern "C" void FUN_180211fa0(u8 *param_1)
{
  void *_Dst;
  _Dst = (void *)(((u64(*)(u64))(*(void **)ext::DAT_180670988))((u64)(param_1)));
  if (_Dst != (void *)0x0) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    if (*(u32 *)(param_1 + 0x3c) < *(u32 *)(param_1 + 0x44)) {
      *(u32 *)(param_1 + 0x44) = *(u32 *)(param_1 + 0x3c);
    }
    ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(_Dst), 0, 0x120);
    ((u64 *(*)(u64 *))ext::FUN_180211bc0)((u64 *)(_Dst));
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_1801674c0(); void FUN_1801989f0(); void FUN_1804b9b70(); void FUN_1804b9c70(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180213120
extern "C" float FUN_180213120(s64 param_1)
{
  D2Buf<128> d2fr_a8_b;
  u32 *puVar1;
  char cVar2;
  s64 lVar3;
  float fVar4;
  u32 in_stack_ffffffffffffff3c;
  u64 in_stack_ffffffffffffff40;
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
  in_stack_ffffffffffffff40 = (u64)(0);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  fVar4 = ((float(*)(s64))ext::FUN_1804b9c70)((s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) +
                        (s64)puVar1));
  if ((fVar4 <= *(float *)(param_1 + 0x1090)) && (*(char *)(param_1 + 0x1094) == '\x01')) {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    in_stack_ffffffffffffff40 = (u64)(in_stack_ffffffffffffff40 & 0xffffffff00000000);
    if (*(char *)(param_1 + 0x1070) == '\0') {
      lVar3 = (s64)(0);
    }
    else {
      lVar3 = *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1) + (s64)puVar1
      ;
    }
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), (s64)(lVar3), 5, (float)(1.0f), (float)(in_stack_ffffffffffffff40), 0);
    *(u8 *)(param_1 + 0x1094) = 0;
  }
  if ((*(u32 *)(param_1 + 0xe58) >> 0x19 & 1) != 0) {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
    in_stack_ffffffffffffff40 = (u64)(in_stack_ffffffffffffff40 & 0xffffffff00000000);
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(in_stack_ffffffffffffff40), 0);
    *(u32 *)(param_1 + 0x1090) = 0;
    *(u8 *)(param_1 + 0x1094) = 1;
  }
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1098)));
  if (cVar2 != '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(in_stack_ffffffffffffff40 & 0xffffffff00000000), 0);
    *(u32 *)(param_1 + 0x1090) = 0;
    *(u8 *)(param_1 + 0x1094) = 1;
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
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    local_88.y = local_88.y + 10.0f;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x1e, 0, (s64)(&local_a8), (u64)(CONCAT44(in_stack_ffffffffffffff3c,0xffffffff)), 0xffffffffffffffff);
  }
  fVar4 = (float)(*(float *)(param_1 + 0x1090) + 1.0f);
  *(float *)(param_1 + 0x1090) = fVar4;
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671370[]; extern u8 DAT_180af8798[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180218d30
extern "C" u64 FUN_180218d30(s64 param_1, float param_2)
{
  u64 xin_RAX;
  s64 lVar1;
  float fVar2;
  d2cVec local_28 [2];
  xin_RAX = (D2_TYPEOF(xin_RAX))((u64)(0));
  if ((*(u64*)ext::DAT_180af8798) != 0) {
    xin_RAX = (D2_TYPEOF(xin_RAX))((u64)((**(code **)(*(*(u64 **)ext::DAT_180af8798) + 0x60))((*(u64*)ext::DAT_180af8798))));
    if ((int)xin_RAX == 0x394) {
      lVar1 = (D2_TYPEOF(lVar1))((s64)(((u64(*)())ext::FUN_1802dbac0)()));
      xin_RAX = (D2_TYPEOF(xin_RAX))((u64)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(*(d2cVec **)(lVar1 + 0xa8)))));
      fVar2 = (D2_TYPEOF(fVar2))((float)((*(d2cVec **)(param_1 + 0xa8))->y));
      if ((local_28[0].y - fVar2 <= 100.0f) && (fVar2 - local_28[0].y <= 100.0f)) {
        local_28[0].y = fVar2;
        fVar2 = (D2_TYPEOF(fVar2))((float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_28))));
        return (u64)((u64)(fVar2 <= param_2));
      }
    }
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_18020cfd0(); void FUN_18020f270(); void FUN_18023b750(); void FUN_1802dacb0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18021b760
extern "C" float FUN_18021b760(s64 param_1)
{
  float *pfVar1;
  float fVar2;
  u32 *puVar3;
  char cVar4;
  u8 uVar5;
  s64 lVar6;
  u64 uVar7;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  s64 xo_RAX_05;
  s64 xo_RAX_06;
  float xin_XO_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  float fVar8;
  xin_XO_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  fVar8 = (float)((float)*(u8 *)(param_1 + 0xe7a) * 0.015625f);
  lVar6 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3)), 0, 0, (float)(fVar8), (float)(0.0f), 0);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_18021b80b;
  cVar4 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar4 != '\0') {
    fVar8 = (float)(fVar8 * 0.2f);
  }
  *(float *)(param_1 + 0xf54) = fVar8;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
LAB_18021b80b:
  uVar7 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(30.0f)));
  if (((char)uVar7 != '\0') || (uVar7 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(60.0f)), (char)uVar7 != '\0')) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x158, (u64)(param_1), 0, 0, 0);
  }
  if (((*(u8 *)(param_1 + 0xe58) & 4) != 0) && (uVar5 = ((bool(*)(float *, float, float *, float))ext::FUN_1802dacb0)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar6 + 0xa8)), (float)(2.0943952f)),(int)(uVar5) != 0)) {
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)(0, (u64)(*(u64 *)(lVar6 + 0xa8)), (float)(20.0f), 2, 0x96, 0x80, 10, 0);
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffb;
  }
  lVar6 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar8 = (float)(*(float *)(*(s64 *)(lVar6 + 0xa8) + 4));
  fVar2 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  lVar6 = (s64)(*(s64 *)(xo_RAX + 0xa0));
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  *(float *)(lVar6 + 4) =
       (((fVar8 - fVar2) + 120.0f) - *(float *)(*(s64 *)(xo_RAX_00 + 0xa0) + 4)) * 0.2f + *(float *)(lVar6 + 4);
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  if (-50.0f < *(float *)(*(s64 *)(xo_RAX_01 + 0xa0) + 4)) {
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
    *(u32 *)(*(s64 *)(xo_RAX_02 + 0xa0) + 4) = 0xc2480000;
  }
  xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  fVar8 = (float)(-300.0f);
  pfVar1 = (float *)((float *)(*(s64 *)(xo_RAX_03 + 0xa0) + 4));
  if (*pfVar1 <= -300.0f && *pfVar1 != -300.0f) {
    xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
    *(u32 *)(*(s64 *)(xo_RAX_04 + 0xa0) + 4) = 0xc3960000;
    fVar8 = (float)(xin_XO_XMM0_Da);
  }
  if ((*(u16*)ext::DAT_180b6b240) == 0x20e) {
    xo_RAX_05 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
    fVar8 = (float)(-100.0f);
    pfVar1 = (float *)((float *)(*(s64 *)(xo_RAX_05 + 0xa0) + 4));
    if (*pfVar1 <= -100.0f && *pfVar1 != -100.0f) {
      xo_RAX_06 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
      *(u32 *)(*(s64 *)(xo_RAX_06 + 0xa0) + 4) = 0xc2c80000;
      fVar8 = (float)(xin_XO_XMM0_Da_00);
    }
  }
  return (float)(fVar8);
}
