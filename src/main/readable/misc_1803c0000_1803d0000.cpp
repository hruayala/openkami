#include "auto/d2auto.h"
#include "game/F6Hand.h"
#include "game/F6Rd.h"
#include "game/F6Bud.h"
#include "openkami/Cheats.h"
// Readable source of main.dll functions without a class, 1803c0000_1803d0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671280[]; extern u8 DAT_1809c7ce9[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0a8[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; void FUN_1803cfd70(); void FUN_18043b500(); }
// FUNCTION: MAIN 0x1803c0260
extern "C" void FUN_1803c0260(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  char cVar1;
  bool bVar2;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  if (*(char *)(param_1 + 0xe36) != '\0') {
    if (((*(u8*)ext::DAT_1809c7ce9) == '\0') || ((*(u8 *)(param_1 + 0x10e0) & 0x10) != 0)) {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
      return;
    }
    cVar1 = (char)(((u8(*)())ext::FUN_18043b500)());
    if (cVar1 == '\0') {
      d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x5f));
      local_18 = (u64)((*(u64*)ext::DAT_180b6b0d0) & local_28);
      local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
      bVar2 = (bool)(d2_lbv_bool((u8 *)&local_18));
      if (bVar2) {
        *(u16 *)(param_1 + 0xe3e) = 1;
      }
    }
    d2_lbe_bit<2>((void *)((u8 *)&local_18), (u64)(0x5f));
    local_28 = (u64)((*(u64*)ext::DAT_180b6b0a0) & local_18);
    local_20 = (u64)((*(u64*)ext::DAT_180b6b0a8) & local_10);
    bVar2 = ((bool(*)(u64))(*(void **)ext::DAT_180671280))((u64)((u8 *)&local_28))
    ;
    if (bVar2) {
      *(u16 *)(param_1 + 0x114a) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671280[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0a8[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; void FUN_18043b4f0(); }
// FUNCTION: MAIN 0x1803c04e0
extern "C" void FUN_1803c04e0(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  char cVar2;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  if (*(char *)(param_1 + 0xe36) != '\0') {
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x5f));
    local_18 = (u64)((*(u64*)ext::DAT_180b6b0a0) & local_28);
    local_10 = (u64)((*(u64*)ext::DAT_180b6b0a8) & local_20);
    bVar1 = ((bool(*)(u64))(*(void **)ext::DAT_180671280))((u64)((u8 *)&local_18))
    ;
    if (bVar1) {
      *(u16 *)(param_1 + 0x114a) = 0;
    }
    cVar2 = (char)(((u8(*)())ext::FUN_18043b4f0)());
    d2_lbe_bit<2>((void *)((u8 *)&local_18), (u64)(100));
    local_28 = (u64)((*(u64*)ext::DAT_180b6b0d0) & local_18);
    local_20 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_10);
    bVar1 = (bool)(d2_lbv_bool((u8 *)&local_28));
    if (((bVar1) && ((*(u8 *)(param_1 + 0x10e0) & 0x10) == 0)) && (cVar2 == '\0')) {
      *(u32 *)(param_1 + 0xe34) = 0x5a01;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; }
// FUNCTION: MAIN 0x1803c0d00
extern "C" float FUN_1803c0d00(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  if ((*(char *)(param_1 + 0xe36) != '\0') && (xin_XMM0_Da = *(float *)(param_1 + 0xf48), 10.0f < xin_XMM0_Da)) {
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x5f));
    local_18 = (u64)((*(u64*)ext::DAT_180b6b0d0) & local_28);
    local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
    bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da);
    if (bVar1) {
      *(u16 *)(param_1 + 0xe3e) = 1;
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; void FUN_1803f4220(); }
// FUNCTION: MAIN 0x1803c1160
extern "C" void FUN_1803c1160(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  if (*(char *)(param_1 + 0xe36) != '\0') {
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x60));
    local_18 = (u64)((*(u64*)ext::DAT_180b6b0d0) & local_28);
    local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
    bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
    if (bVar1) {
      ((u64(*)(u64))ext::FUN_1803f4220)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_18013f2e0(); void FUN_1802ddf90(); void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c11f0
extern "C" void FUN_1803c11f0(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  float fVar3;
  if (*(s64 *)(param_1 + 0x1138) == 0) {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    return;
  }
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1138) + 0xe30));
  *puVar1 = *puVar1 | 0x800000;
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x260 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x8000000);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  fVar3 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(*(s64 *)(param_1 + 0x1138) + 0xa8)), (float)(0.27925268f)));
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar3;
  *(u32 *)(param_1 + 0xe34) = 0x1e01;
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x1e01;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c1310
extern "C" void FUN_1803c1310(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(s64 *)(param_1 + 0x1138) != 0) {
    *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
    if (*(char *)(param_1 + 0xe36) == '\0') {
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                            *(s64 *)((u64)puVar1[*puVar1] + 0x268 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 1;
      D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xf7ffffff);
    }
    else if (*(char *)(param_1 + 0xe36) != '\x01') {
      return;
    }
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar2 == '\0') {
      return;
    }
  }
  ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670de0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_1809c7ce9[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65a70[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_1801bce70(); void FUN_18020f270(); void FUN_1802da3d0(); void FUN_1802daeb0(); void FUN_1802ddf90(); void FUN_1803cfd70(); void FUN_18044e3c0(); void FUN_18045a320(); void FUN_18045a690(); void FUN_18045a7e0(); void FUN_18045a960(); void FUN_18045abb0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c13f0
extern "C" void FUN_1803c13f0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  float fVar6;
  u32 in_stack_ffffffffffffffac;
  d2cVec local_38 [3];
  in_stack_ffffffffffffffac = (u32)(0);
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x228 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(3.0f), (float)(1.0f));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(local_38), (u64)((u8 *)(param_1 + 0x50)));
    lVar5 = (s64)(((s64(*)(s64, u64, float))ext::FUN_1802daeb0)((s64)(param_1), (u64)(local_38), (float)(20.0f)));
    if (lVar5 != 0) {
      fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar5 + 0xa8)), (float)(3.1415927f)));
      fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
      *(float *)(param_1 + 0xb4) = fVar6;
      ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)((u8 *)(param_1 + 0x50)), (u32 *)(*(u32 **)(param_1 + 0xa8)), (u64)(param_1 + 0xb0), (u64)((d2cVec *)(param_1 + 0xc0)), (u8)(*(u8 *)(param_1 + 0xf0)));
    }
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xe40) = 0;
    *(u32 *)(param_1 + 0xf54) = 0x3f800000;
    *(u16 *)(param_1 + 0xe3e) = 0;
    *(u32 *)(param_1 + 0xe10) = 0;
    cVar2 = (char)(((bool(*)(u64))ext::FUN_18045a960)((u64)(((u8 *)ext::DAT_180b65a70))));
    if (cVar2 != '\0') {
      *(u32 *)(param_1 + 0xe10) = 0x3f800000;
    }
    if (*(short *)(param_1 + 0xe3e) < 0) {
LAB_1803c1889:
      *(u8 *)(param_1 + 0xe36) = 4;
      return;
    }
    cVar2 = (char)(((bool(*)(s64))ext::FUN_18045a7e0)((s64)(((u8 *)ext::DAT_180b65a70))));
    if (cVar2 != '\0') goto LAB_1803c1889;
    uVar4 = (u64)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    uVar3 = (u32)(((u32(*)(s64, float *))ext::FUN_18045a320)((s64)(((u8 *)ext::DAT_180b65a70)), (float *)(uVar4)));
    *(short *)(param_1 + 0xe3e) = (short)uVar3;
    if ((short)uVar3 < 0) {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
      return;
    }
    ((u64(*)(s64, char))ext::FUN_18045abb0)((s64)((u64)(((u8 *)ext::DAT_180b65a70))), '\0');
    *(u16 *)(param_1 + 0xe3c) = 0;
LAB_1803c174a:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 == '\0') {
LAB_1803c17dd:
      if (((-1 < *(short *)(param_1 + 0xe3e)) && ((*(u8*)ext::DAT_1809c7ce9) == '\0')) &&
         (10 < *(short *)(param_1 + 0xe3c))) {
        lVar5 = (s64)(((u64(*)(s64, u8))ext::FUN_18045a690)((s64)(((u8 *)ext::DAT_180b65a70)), (u8)(*(u8 *)(param_1 + 0xe3e))));
        fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar5 + 0xa8)), (float)(0.13962634f)));
        fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
        *(float *)(param_1 + 0xb4) = fVar6;
      }
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
      goto LAB_1803c184b;
    }
    if (-1 < *(short *)(param_1 + 0xe3e)) {
      cVar2 = (char)(((bool(*)(s64))ext::FUN_18045a7e0)((s64)(((u8 *)ext::DAT_180b65a70))));
      if (cVar2 == '\0') {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x22, (u64)(param_1), 0, 0, 0);
        if (*(short *)(param_1 + 0xe42) != 0) {
          ((u64(*)(s64, char))ext::FUN_18045abb0)((s64)((u64)(((u8 *)ext::DAT_180b65a70))), '\x01');
          *(u16 *)(param_1 + 0xe42) = 0;
          *(u32 *)(param_1 + 0xf54) = 0x3f800000;
          if (5 < *(short *)(param_1 + 0xe40)) {
            *(u8 *)(param_1 + 0xe36) = 2;
          }
          goto LAB_1803c17dd;
        }
      }
    }
  }
  else {
    if (cVar2 == '\x01') goto LAB_1803c174a;
    if (cVar2 == '\x02') {
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                            *(s64 *)((u64)puVar1[*puVar1] + 0x230 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else if (cVar2 != '\x03') {
      if (cVar2 == '\x04') {
        ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
        if (5.0f < *(float *)(param_1 + 0xf48)) {
          ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 0x2d, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,1)), 0xffffffffffffffff);
          ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xda, (u64)(param_1), 0, 0, 0);
          ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
          return;
        }
      }
      goto LAB_1803c184b;
    }
    uVar4 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(1.0f)));
    if ((char)uVar4 == '\0') {
      uVar4 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(11.0f)));
      if ((char)uVar4 != '\0') goto LAB_1803c1526;
    }
    else {
LAB_1803c1526:
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x22, (u64)(param_1), 0, 0, 0);
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 == '\0') goto LAB_1803c184b;
    ((u64(*)(s64, char))ext::FUN_18045abb0)((s64)((u64)(((u8 *)ext::DAT_180b65a70))), '\x01');
    if (*(short *)(param_1 + 0xe42) != 0) {
      *(u16 *)(param_1 + 0xe42) = 0;
      *(u32 *)(param_1 + 0xf54) = 0x3f800000;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
  }
  ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
LAB_1803c184b:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a81b8[]; extern u8 DAT_1807a8240[]; extern u8 DAT_1807a82c0[]; extern u8 DAT_180b664dc[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_1802da460(); void FUN_1802da510(); void FUN_1802db8c0(); void FUN_1803aed60(); void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c2e80
extern "C" float FUN_1803c2e80(s64 param_1)
{
  D2Buf<16> d2lb_e8_b;
  D2Buf<16> d2lb_d8_b;
  u32 *puVar1;
  bool bVar2;
  u8 *pcVar3;
  u64 uVar4;
  u8 bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float xo_XMM0_Da;
  u32 in_stack_fffffffffffffefc;
  u64 &local_e8 = *(u64 *)((u8 *)d2lb_e8_b.w);
  u64 &local_e0 = *(u64 *)((u8 *)d2lb_e8_b.w + 8);
  u64 &local_d8 = *(u64 *)((u8 *)d2lb_d8_b.w);
  u64 &local_d0 = *(u64 *)((u8 *)d2lb_d8_b.w + 8);
  D2Buf<128> local_c8_b; u8 *const local_c8 = (u8 *)local_c8_b.w;   // frame fix: one aggregate (tools/bufcheck.py)
  u8 &local_7c = *(local_c8 + 0x4c);
  in_stack_fffffffffffffefc = (u32)(0);
  fVar6 = (float)(*(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) | 4;
  *(float *)(param_1 + 0xb8) = fVar6 * *(float *)(param_1 + 0xb8);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10e4) = 0x3f800000;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x108 + (s64)puVar1)), 0, 1, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u8 *)(param_1 + 0xe76) = 5;
  case 1:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    if (*(float *)(param_1 + 0xe54) + *(float *)(param_1 + 0xe4c) <= 0.0f) {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    if (*(short *)(param_1 + 0xe3c) == 0) {
      d2_lbe_bit<2>((void *)((u8 *)&local_e8), (u64)(0x61));
      local_d8 = (u64)(local_e8 & (*(u64*)ext::DAT_180b6b0d0));
      local_d0 = (u64)(local_e0 & (*(u64*)ext::DAT_180b6b0d8));
      bVar2 = (bool)(d2_lbv_bool((u8 *)&local_d8));
      if ((bVar2) && (*(u8 *)(param_1 + 0x1145) < 2)) {
        *(u8 *)(param_1 + 0x1145) = *(u8 *)(param_1 + 0x1145) + 1;
LAB_1803c3242:
        *(u32 *)(param_1 + 0xe34) = 0x301;
      }
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 3;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x110 + (s64)puVar1)), 0, 3, (float)(*(float *)(param_1 + 0x10e4)), (float)(0.0f), 0);
  case 3:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    d2_lbe_bit<2>((void *)((u8 *)&local_d8), (u64)(0x61));
    local_e8 = (u64)(local_d8 & (*(u64*)ext::DAT_180b6b0d0));
    local_e0 = (u64)(local_d0 & (*(u64*)ext::DAT_180b6b0d8));
    bVar2 = (bool)(d2_lbv_bool((u8 *)&local_e8));
    if ((bVar2) && (*(u8 *)(param_1 + 0x1145) < 2)) {
      *(u32 *)(param_1 + 0xe34) = 0x301;
      *(u8 *)(param_1 + 0x1145) = *(u8 *)(param_1 + 0x1145) + 1;
    }
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 0.7f <= *(float *)(param_1 + 0xe50)) {
      *(u8 *)(param_1 + 0xe36) = 4;
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0x1145) = 0;
    *(u8 *)(param_1 + 0xe36) = 5;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xd8 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    bVar5 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar3), 0x1000000, (u32)((2 << (bVar5 & 0x1f)) << 0x10));
    bVar5 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar3), 0x2640000, (u32)((10 << (bVar5 & 0x1f)) << 0x10));
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)(4, (u64)((u64)(*(u32 *)(param_1 + 0x1014) & 0x1f)), (u64)(param_1));
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_c8));
    local_7c = (u8)(0xfe);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 0xd, (s64)(param_1), (s64)(local_c8), (u64)(CONCAT44(in_stack_fffffffffffffefc,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0xe76) = 5;
  case 5:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
      if (((*(u8*)ext::DAT_180b6b129) == '\0') && ((*(u8*)ext::DAT_180b6b128) == '\0')) break;
      ((u64(*)(s64))ext::FUN_1803aed60)((s64)(param_1));
    }
    if (((*(u8*)ext::DAT_180b6b129) == '\0') && ((*(u8*)ext::DAT_180b6b128) == '\0')) break;
    d2_lbe_bit<2>((void *)((u8 *)&local_d8), (u64)(0x61));
    local_e8 = (u64)(local_d8 & (*(u64*)ext::DAT_180b6b0d0));
    local_e0 = (u64)(local_d0 & (*(u64*)ext::DAT_180b6b0d8));
    bVar2 = (bool)(d2_lbv_bool((u8 *)&local_e8));
    if (!bVar2) break;
    *(u8 *)(param_1 + 0x1145) = 1;
    goto LAB_1803c3242;
  default:
    break;
  }
  fVar6 = (float)(sqrtf((float)(u32)((int)(*(u8*)ext::DAT_180b6b128) * (int)(*(u8*)ext::DAT_180b6b128) + (int)(*(u8*)ext::DAT_180b6b129) * (int)(*(u8*)ext::DAT_180b6b129))));
  fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb4))));
  fVar8 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)((*(float*)ext::DAT_180b6b134))));
  fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7 - fVar8)));
  fVar7 = (float)(fVar7 * 1.7f);
  if (fVar7 < 0.0f) {
    fVar7 = (float)(fVar7 * -1.0f);
  }
  fVar6 = (float)(fVar6 * ((3.1415927f - fVar7) / 3.1415927f));
  if (*(float *)(param_1 + 0xe48) < 3.0f) {
    fVar7 = (float)(fVar6 * 0.001953125f * (*(float*)ext::DAT_180b6ac38) + *(float *)(param_1 + 0xe48));
    *(float *)(param_1 + 0xe48) = fVar7;
    *(float *)(param_1 + 0xe48) =
         fVar7 * *(float *)(((u8 *)ext::DAT_1807a81b8) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4);
  }
  fVar7 = (float)(10.0f);
  if (fVar6 < 10.0f) {
    fVar7 = *(float *)(((u8 *)ext::DAT_1807a81b8) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
            *(float *)(param_1 + 0xe48);
    *(float *)(param_1 + 0xe48) = fVar7;
  }
  if ((*(short *)(param_1 + 0xe40) == 0) && ((((*(u8*)ext::DAT_180b6b129) != '\0' || ((*(u8*)ext::DAT_180b6b128) != '\0')) && (((*(u8*)ext::DAT_180b664dc) & 1) == 0)))) {
    fVar7 = ((float(*)(float, float, float))ext::FUN_1802da510)((float)((*(float*)ext::DAT_180b6b134)), (float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) - 1.0f))
    ;
    *(float *)(param_1 + 0xb4) = fVar7;
  }
  if (*(short *)(param_1 + 0xe40) == 0) {
    xo_XMM0_Da = (float)(((float(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)(*(float *)(param_1 + 0xe48)), (float)(*(float *)(param_1 + 0xb4))));
    fVar7 = (float)(xo_XMM0_Da);
  }
  return (float)(fVar7);
}

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_18013f2e0(); void FUN_1802ddf90(); void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c3470
extern "C" void FUN_1803c3470(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  float fVar3;
  if (*(s64 *)(param_1 + 0x1138) == 0) {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    return;
  }
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1138) + 0xe30));
  *puVar1 = *puVar1 | 0x800000;
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x260 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x8000000);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x3301;
  fVar3 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(*(s64 *)(param_1 + 0x1138) + 0xa8)), (float)(0.27925268f)));
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar3;
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x3301;
  }
  return;
}

namespace ext { void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c35a0
extern "C" void FUN_1803c35a0(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(s64 *)(param_1 + 0x1138) != 0) {
    *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
    if (*(char *)(param_1 + 0xe36) == '\0') {
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                            *(s64 *)((u64)puVar1[*puVar1] + 0x268 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 1;
    }
    else if (*(char *)(param_1 + 0xe36) != '\x01') {
      return;
    }
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar2 == '\0') {
      return;
    }
  }
  ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_1807a82c0[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2b8[]; void FUN_18013f2e0(); void FUN_1802da510(); void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c3660
extern "C" float FUN_1803c3660(s64 param_1)
{
  short sVar1;
  u32 *puVar2;
  float xo_XMM0_Da;
  float fVar3;
  if (*(s64 *)(param_1 + 0x1138) == 0) {
    xo_XMM0_Da = (float)(((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1)));
    return (float)(xo_XMM0_Da);
  }
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x270 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = 0xf0;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x8000000);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803c373f;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  sVar1 = (short)(*(short *)(param_1 + 0xe3c));
  *(short *)(param_1 + 0xe3c) = sVar1 + -1;
  if (sVar1 == 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
LAB_1803c373f:
  fVar3 = *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
          *(float *)(param_1 + 0xb8);
  *(float *)(param_1 + 0xb8) = fVar3;
  if (((*(u8*)ext::DAT_180b6b129) != '\0') || ((*(u8*)ext::DAT_180b6b128) != '\0')) {
    fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)((*(float*)ext::DAT_180b6b134) + 0.0f)));
    fVar3 = ((float(*)(float, float, float))ext::FUN_1802da510)((float)(fVar3), (float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) - 1.0f))
    ;
    *(float *)(param_1 + 0xb4) = fVar3;
  }
  return (float)(fVar3);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8160[]; extern u8 DAT_1807a8240[]; extern u8 DAT_1807a82c0[]; extern u8 DAT_1807a8330[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2a0[]; void FUN_180134f50(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_1801bd480(); void FUN_18020cfd0(); void FUN_18020f270(); void FUN_1802da460(); void FUN_1802da510(); void FUN_1802de940(); void FUN_1803adc00(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c3c70
extern "C" float FUN_1803c3c70(s64 param_1)
{
  short sVar1;
  u32 *puVar2;
  s64 lVar3;
  u8 xo_AL;
  u8 xo_AL_00;
  u64 uVar4;
  s64 xo_RAX;
  u8 *this_;
  u8 bVar5;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  float xo_XMM0_Da_01;
  float fVar6;
  u32 local_res8 [2];
  u32 *local_res10;
  u32 in_stack_ffffffffffffff0c;
  d2cVec local_d8;
  u64 local_c8;
  D2Buf<160> local_b8_b; u8 *const local_b8 = (u8 *)local_b8_b.w;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  in_stack_ffffffffffffff0c = (u32)(0);
  local_c8 = (u64)(0xfffffffffffffffe);
  *(u16 *)(param_1 + 0x117a) = 900;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe40) = 0;
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if (*(short *)(param_1 + 0x1156) < 0xf1) {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x2e0 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    }
    else {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x2f8 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
      *(u16 *)(param_1 + 0xe40) = 1;
    }
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xfffffffe;
    *(u16 *)(param_1 + 0xe3c) = 0;
    local_res10 = (u32 *)(local_res8);
    local_res8[0] = 0;
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 5, (u16)((xo_AL & 3) + 0x30), (u64)(param_1), 0, 0, (u32)(local_res8[0]));
    *(u16 *)(param_1 + 0x1145) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803c3fb8;
  if (F6H_EVERYMOD(0xf, 0, (*(u32*)ext::DAT_180b6ac20) == ((*(u32*)ext::DAT_180b6ac20) / 0xf) * 0xf)) {   // F6: every 15 30 Hz frames
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_b8));
    local_res10 = (u32 *)(local_res8);
    local_res8[0] = 0;
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 5, (u16)((xo_AL_00 & 3) + 0x30), (u64)(param_1), 0, 0, (u32)(local_res8[0]));
    if ((*(u8 *)(param_1 + 0x1010) & 2) == 0) {
      if (*(short *)(param_1 + 0xe40) == 0) {
        ((float(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 10, -1);
      }
      else {
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 0x20, (s64)(param_1), (s64)(local_b8), (u64)(CONCAT44(in_stack_ffffffffffffff0c,0xffffffff)), 0xffffffffffffffff);
        ((float(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 0xb, -1);
      }
    }
    else {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0xb, (s64)(param_1), (s64)(local_b8), (u64)(CONCAT44(in_stack_ffffffffffffff0c,0xffffffff)), 0xffffffffffffffff);
    }
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if (((char)uVar4 != '\0') && (300 < *(short *)(param_1 + 0x1156))) {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x2f8 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe40) = 1;
  }
  sVar1 = (short)(*(short *)(param_1 + 0xe3c));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  lVar3 = (s64)(*(s64 *)(xo_RAX + 0xa0));
  fVar6 = (float)(sinf((float)((int)sVar1 % 0x168) * 0.017453292f));
  xin_XMM0_Da = (float)(fVar6 * 0.79999995f + *(float *)(lVar3 + 4));
  *(float *)(lVar3 + 4) = xin_XMM0_Da;
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 8;
  if ((*(short *)(param_1 + 0xe40) != 0) && ((((uVar4 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(1.0f)), (char)uVar4 != '\0' || (uVar4 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(10.0f)), (char)uVar4 != '\0')) || (uVar4 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(20.0f)), (char)uVar4 != '\0')) || (uVar4 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(30.0f)), xin_XMM0_Da = xin_XO_XMM0_Da, (char)uVar4 != '\0')))) {
    bVar5 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    this_ = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(this_), 0x2500000, (u32)((5 << (bVar5 & 0x1f)) << 0x10));
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da_00);
  }
LAB_1803c3fb8:
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x19 & 1) == 0) {
    fVar6 = *(float *)(((u8 *)ext::DAT_1807a8160) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
            *(float *)(param_1 + 0xe48);
    *(float *)(param_1 + 0xe48) = fVar6;
    *(float *)(param_1 + 0xb8) =
         *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
         *(float *)(param_1 + 0xb8);
    fVar6 = (float)((*(float*)ext::DAT_180b6ac38) * 0.0019999999f + fVar6);
    *(float *)(param_1 + 0xe48) = fVar6;
    if (((*(u8*)ext::DAT_180b6b129) != '\0') || ((*(u8*)ext::DAT_180b6b128) != '\0')) {
      *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * 0.010000001f + fVar6;
      fVar6 = ((float(*)(float, float, float))ext::FUN_1802da510)((float)((*(float*)ext::DAT_180b6b134)), (float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) -
                            1.0f));
      *(float *)(param_1 + 0xb4) = fVar6;
    }
    fVar6 = ((float(*)(float, float, float))ext::FUN_1802da510)((float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(param_1 + 0xe14)), (float)(*(float *)(((u8 *)ext::DAT_1807a8330) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) - 1.0f))
    ;
    *(float *)(param_1 + 0xe14) = fVar6;
    ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)(*(float *)(param_1 + 0xe48)), (float)(fVar6));
    xin_XMM0_Da = (float)(*(float *)(param_1 + 0xe50));
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= xin_XMM0_Da) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_d8));
      ((u64(*)(s64, u64))ext::FUN_1802de940)((s64)(param_1), (u64)(&local_d8));
      fVar6 = (float)(local_d8.x * 0.1f + *(float *)(param_1 + 0x10b0));
      *(float *)(param_1 + 0x10b0) = fVar6;
      *(float *)(param_1 + 0x10b8) = local_d8.z * 0.1f + *(float *)(param_1 + 0x10b8);
      **(float **)(param_1 + 0xa8) = fVar6 + **(float **)(param_1 + 0xa8);
      *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
           *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + *(float *)(param_1 + 0x10b8);
      *(float *)(param_1 + 0x10b0) = *(float *)(param_1 + 0x10b0) * 0.9f;
      xin_XMM0_Da = (float)(*(float *)(param_1 + 0x10b8) * 0.9f);
      *(float *)(param_1 + 0x10b8) = xin_XMM0_Da;
    }
    if (F6H_EVERYMOD(0xf, 0, (*(u32*)ext::DAT_180b6ac20) == ((*(u32*)ext::DAT_180b6ac20) / 0xf) * 0xf)) {   // F6: every 15 30 Hz frames
      xo_XMM0_Da_01 = (float)(((float(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 0xf, -1));
      xin_XMM0_Da = (float)(xo_XMM0_Da_01);
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_18013f2e0(); void FUN_1802dae60(); }
// FUNCTION: MAIN 0x1803c56e0
extern "C" void FUN_1803c56e0(s64 param_1)
{
  s64 lVar1;
  u64 uVar2;
  float fVar3;
  if (*(char *)(param_1 + 0xe36) != '\0') {
    if ((*(u8 *)(param_1 + 0xe58) & 0x10) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x2a01;
      return;
    }
    if (((char)*(u32 *)(param_1 + 0xf90) < '\0') && ((*(u32 *)(param_1 + 0xf90) >> 0x17 & 1) == 0)
       ) {
      fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xf8c))));
      uVar2 = (u64)(((u64(*)(u64, float, float, float))ext::FUN_1802dae60)((u64)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float)(fVar3), (float)(1.0471976f)));
      if ((int)uVar2 != 0) {
        lVar1 = (s64)(*(s64 *)(param_1 + 0xf98));
        *(u32 *)(param_1 + 0xe34) = 0x2a01;
        if ((lVar1 != 0) && ((char)*(u32 *)(lVar1 + 100) < '\0')) {
          *(u32 *)(lVar1 + 100) = *(u32 *)(lVar1 + 100) | 0x80000000;
        }
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_1807a8158[]; extern u8 DAT_1807a8238[]; extern u8 DAT_1807a8240[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2ac[]; void FUN_18013f2e0(); void FUN_1801bcfa0(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802dacb0(); void FUN_1802ddf90(); void FUN_1803adc00(); void FUN_1803cfd70(); void FUN_1803cff80(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c57a0
extern "C" void FUN_1803c57a0(s64 param_1)
{
  D2Buf<168> d2fr_a8_b;
  char cVar1;
  short sVar2;
  s64 lVar3;
  u32 *puVar4;
  u8 uVar5;
  u64 uVar6;
  float fVar7;
  float fVar8;
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_a8_b.w);
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 16);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_a8_b.w + 32);
  lVar3 = (s64)(*(s64 *)(param_1 + 0x1110));
  fVar8 = (float)(0.0f);
  fVar7 = (float)(*(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) | 8;
  *(float *)(param_1 + 0xb8) = fVar7 * *(float *)(param_1 + 0xb8);
  if (lVar3 != 0) {
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar3 + 0xa8)), (u64)(&local_a8), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    local_a8.y = 0.0f;
    fVar8 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_a8)));
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 +
                          *(s64 *)((u64)puVar4[*puVar4] + 0x1b0 + (s64)puVar4)), 0, 2, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(float *)(param_1 + 0xe54) = (*(float*)ext::DAT_180b6ac38) * 0.0f;
    if ((*(char *)(param_1 + 0x1178) == '\0') &&
       (((*(u8*)ext::DAT_180b6b129) != '\0' || ((*(u8*)ext::DAT_180b6b128) != '\0')))) {
      fVar7 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)((*(float*)ext::DAT_180b6b134)), (float)(*(float *)(param_1 + 0xb4)), (float)(1.0f)));
      *(float *)(param_1 + 0xb4) = fVar7;
    }
    if (((lVar3 != 0) &&
        (uVar5 = ((bool(*)(float *, float, float *, float))ext::FUN_1802dacb0)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar3 + 0xa8)), (float)(2.443461f)),
        (int)(uVar5) != 0)) && (fVar8 < 6400.0f)) {
      fVar7 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar3 + 0xa8)), (float)(0.27925268f)));
      fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7 + *(float *)(param_1 + 0xb4))));
      *(float *)(param_1 + 0xb4) = fVar7;
    }
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 5, -1);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 +
                            *(s64 *)((u64)puVar4[*puVar4] + 0x1a8 + (s64)puVar4)), 0, 2, (float)(0.5f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 3;
      *(float *)(param_1 + 0xe54) = (*(float*)ext::DAT_180b6ac38) * 0.0f;
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x20, (u64)(param_1), 0, 0, 0);
      fVar7 = (float)((*(float*)ext::DAT_180b6ac38) * 5.0f + *(float *)(param_1 + 0xe48));
      *(float *)(param_1 + 0xe48) = fVar7;
      if (F6RK(6.0f) < fVar7) {   // F6: e48 is a per-tick distance outside the move state
        *(float *)(param_1 + 0xe48) = F6RK(6.0f);
      }
      if (*(short *)(param_1 + 0x11e6) != 0) {
        *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * 0.5f;
      }
      if (((u8)*(u32 *)(param_1 + 0x1014) & 0x1f) == 8) {
        *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * 0.8f;
      }
      *(u16 *)(param_1 + 0xe3c) = 1;
      if ((*(u8 *)(param_1 + 0x10e0) & 0x20) != 0) {
        ((u64(*)(s64, u8))ext::FUN_1803cff80)((s64)(param_1), 2);
      }
      if (((u8)*(u32 *)(param_1 + 0x1014) & 0x1f) == 8) {
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(0.0f), (float)(0.0f), (float)(*(float *)(param_1 + 0xe48)), (float)(1.0f));
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(0.0f), (float)(*(float *)(param_1 + 0xb4)), (float)(0.0f), (float)(1.0f));
        ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_88), (u64)(&local_98), 4);
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_a8), (u64)(local_88), (u64)(&local_a8));
        *(float *)(param_1 + 0x10a0) = local_a8.x;
        *(float *)(param_1 + 0x10a8) = local_a8.z;
        *(u32 *)(param_1 + 0xe48) = 0;
      }
    }
    else if (cVar1 != '\x03') goto LAB_1803c5d75;
    if (((lVar3 != 0) &&
        (uVar5 = ((bool(*)(float *, float, float *, float))ext::FUN_1802dacb0)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar3 + 0xa8)), (float)(0.5235988f)),
        (int)(uVar5) != 0)) && (fVar8 < 6400.0f)) {
      fVar7 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar3 + 0xa8)), (float)(0.13962634f)));
      fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7 + *(float *)(param_1 + 0xb4))));
      *(float *)(param_1 + 0xb4) = fVar7;
    }
    if (*(float *)(param_1 + 0xf48) <= 3.0f && *(float *)(param_1 + 0xf48) != 3.0f) {
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) | 0x20000000;
    }
    *(float *)(param_1 + 0xe54) = (*(float*)ext::DAT_180b6ac38) * 0.0f;
    *(float *)(param_1 + 0xe48) =
         *(float *)(((u8 *)ext::DAT_1807a8158) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
         *(float *)(param_1 + 0xe48);
    uVar6 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if (((char)uVar6 != '\0') &&
       (sVar2 = *(short *)(param_1 + 0xe3c), *(short *)(param_1 + 0xe3c) = sVar2 + -1, sVar2 == 0))
    {
      fVar7 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 10.0f);
      if (fVar7 < *(float *)(param_1 + 0xe50) || fVar7 == *(float *)(param_1 + 0xe50)) {
        ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
        if (((*(u8 *)(param_1 + 0x10e0) & 0x10) == 0) &&
           (((*(u8*)ext::DAT_180b6b129) != '\0' || ((*(u8*)ext::DAT_180b6b128) != '\0')))) {
          *(u16 *)(param_1 + 0x1174) = 5;
          *(u32 *)(param_1 + 0xe34) = 0x40201;
          fVar7 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)((*(float*)ext::DAT_180b6b134)), (float)(*(float *)(param_1 + 0xb4)), (float)(1.0f)));
          *(float *)(param_1 + 0xb4) = fVar7;
        }
      }
      else {
        *(u32 *)(param_1 + 0xe34) = 0x2c01;
        *(u8 *)(param_1 + 0x1145) = 0x14;
      }
    }
    goto LAB_1803c5d75;
  }
  if (((lVar3 != 0) &&
      (uVar5 = ((bool(*)(float *, float, float *, float))ext::FUN_1802dacb0)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar3 + 0xa8)), (float)(0.5235988f)),
      (int)(uVar5) != 0)) && (fVar8 < 6400.0f)) {
    fVar7 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar3 + 0xa8)), (float)(0.27925268f)));
    fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7 + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar7;
  }
  *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * F6RPow(0.97f);   // F6: damping per 30 Hz frame
  *(float *)(param_1 + 0xe54) = (*(float*)ext::DAT_180b6ac38) * 0.0f;
  uVar6 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar6 != '\0') {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
LAB_1803c5d75:
  if (((u8)*(u32 *)(param_1 + 0x1014) & 0x1f) == 8) {
    *(float *)(param_1 + 0xe48) =
         *(float *)(((u8 *)ext::DAT_1807a8238) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
         *(float *)(param_1 + 0xe48);
    **(float **)(param_1 + 0xa8) = *(float *)(param_1 + 0x10a0) + **(float **)(param_1 + 0xa8);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + *(float *)(param_1 + 0x10a8);
    *(float *)(param_1 + 0x10a0) = *(float *)(param_1 + 0x10a0) * F6RPow(0.98f);   // F6: slide decay per 30 Hz frame
    *(float *)(param_1 + 0x10a8) = *(float *)(param_1 + 0x10a8) * F6RPow(0.98f);
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) {
      *(u32 *)(param_1 + 0x10a0) = 0;
      *(u32 *)(param_1 + 0x10a8) = 0;
    }
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) {
    *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * F6RPow(0.1f);
  }
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(*(float *)(param_1 + 0xe48)));
  return;
}

namespace ext { extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; }
// FUNCTION: MAIN 0x1803c6810
extern "C" float FUN_1803c6810(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  float fVar2;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) != '\0') {
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x61));
    local_18 = (u64)((*(u64*)ext::DAT_180b6b0d0) & local_28);
    local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
    bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da);
    if (bVar1) {
      xin_XMM0_Da = (float)(0.0f);
      *(u32 *)(param_1 + 0xe34) = 0x301;
      *(u8 *)(param_1 + 0x1145) = 0x1e;
      fVar2 = (float)(F6BudRise(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - *(float *)(param_1 + 0x1034), (*(u8 *)(param_1 + 0xe30) & 2) == 0));   // F6: way of the same 30 Hz frame
      *(float *)(param_1 + 0xe54) = fVar2;
      if (fVar2 < 0.0f) {
        *(float *)(param_1 + 0xe54) = fVar2 * 0.5f;
      }
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_1809ced58[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2b8[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_18020f270(); void FUN_1803a78e0(); void FUN_1803adc00(); void FUN_1803e2a90(); void FUN_18043a600(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c6e40
extern "C" void FUN_1803c6e40(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  u8 *this_;
  u8 bVar3;
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) | 0x10000000;
  *(u32 *)(param_1 + 0xb8) = 0;
  *(u32 *)(param_1 + 0xe48) = 0;
  *(u8 *)(param_1 + 0xe76) = 10;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x2f8 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe48) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xe54) = 0;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x28, (u64)(param_1), 0, 0, 0);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 0xc, -1);
    ((u64(*)(short))ext::FUN_18043a600)(-1);
    ((u64(*)(s64))ext::FUN_1803a78e0)((s64)(param_1));
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x80000);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(1.0f)));
  if (((((char)uVar2 != '\0') || (uVar2 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(10.0f)), (char)uVar2 != '\0')) ||
      (uVar2 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(20.0f)), (char)uVar2 != '\0')) ||
     (uVar2 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(30.0f)), (char)uVar2 != '\0')) {
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    this_ = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(this_), 0x2500000, (u32)((5 << (bVar3 & 0x1f)) << 0x10));
  }
  uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(30.0f)));
  if ((char)uVar2 != '\0') {
    ((u64(*)(u32 *, u8, u8, int, u32, u32, short))ext::FUN_1803e2a90)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809ced58)), 0, 10, 0, 0, 0xff000000, 0x1e);
  }
  uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(60.0f)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x4601;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x4601;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x80000000);
  }
  return;
}

namespace ext { extern u8 DAT_1809c7ce9[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; void FUN_1803a89d0(); void FUN_1803ae7f0(); void FUN_1803cf4a0(); void FUN_1803cfd70(); }
// FUNCTION: MAIN 0x1803c83c0
extern "C" void FUN_1803c83c0(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 uVar2;
  u8 local_res8;
  u8 *const local_28 = (u8 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u8 *const local_18 = (u8 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  if (*(char *)(param_1 + 0xe36) != '\0') {
    if (((*(u8*)ext::DAT_1809c7ce9) == '\0') || ((*(u8 *)(param_1 + 0x10e0) & 0x10) != 0)) {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    }
    else {
      if (*(char *)(param_1 + 0xe36) == '\x01') {
        ((u64(*)(s64))ext::FUN_1803a89d0)((s64)(param_1));
        if (*(char *)(param_1 + 0xe35) != 'M') {
          *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
          *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
        }
        d2_lbe_bit<2>((void *)(local_28), (u64)(0x5f));
        d2_lbe_and<1>((void *)(local_18), (const void *)(((u8 *)ext::DAT_180b6b0d0)), (const void *)(local_28));
        local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
        bVar1 = (bool)(d2_lbv_bool((u8 *)local_18));
        if (bVar1) {
          *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
          ((u64(*)(s64))ext::FUN_1803cf4a0)((s64)(param_1));
          *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
        }
      }
      uVar2 = (u64)(((u64(*)(s64))ext::FUN_1803ae7f0)((s64)(param_1)));
      if ((int)uVar2 == 0) {
        return;
      }
    }
    *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1809c7ce9[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; void FUN_1803a89d0(); void FUN_1803ae7f0(); void FUN_1803cf4a0(); void FUN_1803cfd70(); }
// FUNCTION: MAIN 0x1803c9530
extern "C" void FUN_1803c9530(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  char cVar1;
  bool bVar2;
  u64 uVar3;
  u8 local_res8;
  u8 *const local_28 = (u8 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u8 *const local_18 = (u8 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 != '\0') {
    if (((*(u8*)ext::DAT_1809c7ce9) == '\0') || ((*(u8 *)(param_1 + 0x10e0) & 0x10) != 0)) {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    }
    else {
      if ((cVar1 == '\x01') || (cVar1 == '\x04')) {
        ((u64(*)(s64))ext::FUN_1803a89d0)((s64)(param_1));
        if (*(char *)(param_1 + 0xe35) != 'N') {
          *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
          *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
        }
        d2_lbe_bit<2>((void *)(local_28), (u64)(0x5f));
        d2_lbe_and<1>((void *)(local_18), (const void *)(((u8 *)ext::DAT_180b6b0d0)), (const void *)(local_28));
        local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
        bVar2 = (bool)(d2_lbv_bool((u8 *)local_18));
        if (bVar2) {
          *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
          ((u64(*)(s64))ext::FUN_1803cf4a0)((s64)(param_1));
          *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
        }
      }
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_1803ae7f0)((s64)(param_1)));
      if ((int)uVar3 == 0) {
        return;
      }
    }
    *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; void FUN_180168320(); void FUN_1803acf90(); }
// FUNCTION: MAIN 0x1803c98a0
extern "C" void FUN_1803c98a0(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 uVar2;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_1803acf90)((s64)(param_1)));
  if ((int)uVar2 == 0) {
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x61));
    local_18 = (u64)((*(u64*)ext::DAT_180b6b0d0) & local_28);
    local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
    bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
    if (bVar1) {
      *(u32 *)(param_1 + 0xe34) = 0x301;
      *(u8 *)(param_1 + 0x1145) = 1;
    }
    if ((*(u32 *)(param_1 + 0x10e0) & 0x200) == 0) {
      uVar2 = (u64)(((u64(*)(s64))ext::FUN_180168320)((s64)(((u8 *)ext::DAT_1808909c0))));
      if ((int)uVar2 == 0) {
        *(u32 *)(param_1 + 0xe34) = 0x301;
        *(u8 *)(param_1 + 0x1145) = 1;
      }
    }
  }
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_1803cecf0(); void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803ca160
extern "C" void FUN_1803ca160(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  float fVar4;
  if (*(s64 *)(param_1 + 0x1138) == 0) {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    return;
  }
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x260 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                            *(s64 *)((u64)puVar2[*puVar2] + 0x268 + (s64)puVar2)), 0, 1, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else if (cVar1 != '\x03') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    fVar4 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(*(s64 *)(param_1 + 0x1138) + 0xa8)), (float)(0.27925268f)));
    fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar4 + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar4;
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
      ((u64(*)(s64))ext::FUN_1803cecf0)((s64)(param_1));
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto LAB_1803ca300;
  }
  fVar4 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(*(s64 *)(param_1 + 0x1138) + 0xa8)), (float)(0.27925268f)));
  fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar4 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar4;
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
LAB_1803ca300:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809ced58[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2a0[]; void FUN_1801989f0(); void FUN_18020f270(); void FUN_1802db8c0(); void FUN_1803a78e0(); void FUN_1803e2a90(); void FUN_18043a600(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803cb050
extern "C" void FUN_1803cb050(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  bool bVar3;
  u32 in_stack_ffffffffffffffbc;
  in_stack_ffffffffffffffbc = (u32)(0);
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  *(u32 *)(param_1 + 0xb8) = 0;
  *(u32 *)(param_1 + 0xe48) = 0;
  *(u16 *)(param_1 + 0x1156) = 0;
  *(u8 *)(param_1 + 0xe76) = 10;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x168 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe48) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xe54) = 0;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
    ((u64(*)(short))ext::FUN_18043a600)(-1);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 9, (u64)(param_1), 0, 0, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 0x75, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64))ext::FUN_1803a78e0)((s64)(param_1));
    *(u16 *)(param_1 + 0xe3c) = 0;
    *(u16 *)(param_1 + 0xe40) = 0;
    if (*(float *)(param_1 + 0xe50) + 5.0f < *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) {
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u16 *)(param_1 + 0xe40) = 1;
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                            *(s64 *)((u64)puVar1[*puVar1] + 0x140 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
      *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
    }
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
  if (*(short *)(param_1 + 0xe40) == 0) {
    uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 30.0f));
    if ((char)uVar2 != '\0') {
      ((u64(*)(u32 *, u8, u8, int, u32, u32, short))ext::FUN_1803e2a90)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809ced58)), 0, 10, 0, 0, 0xff000000, 0x1e);
    }
    uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 28.0f));
    if ((char)uVar2 != '\0') {
      ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)(5, (u64)((u64)(*(u32 *)(param_1 + 0x1014) & 0x1f)), (u64)(param_1));
    }
    uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar2 != '\0') goto LAB_1803cb2ce;
    bVar3 = (bool)(*(short *)(param_1 + 0xe3c) == 0x41);
  }
  else {
    uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 15.0f));
    if ((char)uVar2 != '\0') {
      ((u64(*)(u32 *, u8, u8, int, u32, u32, short))ext::FUN_1803e2a90)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809ced58)), 0, 10, 0, 0, 0xff000000, 0x1e);
    }
    uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar2 != '\0') goto LAB_1803cb2ce;
    bVar3 = (bool)(*(short *)(param_1 + 0xe3c) == 0x2d);
  }
  if (!bVar3) {
    return;
  }
LAB_1803cb2ce:
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
  *(u32 *)(param_1 + 0xe34) = 0x4601;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; void FUN_180170600(); void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803cc5e0
extern "C" float FUN_1803cc5e0(s64 param_1)
{
  char cVar1;
  short sVar2;
  u32 *puVar3;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x2d0 + (s64)puVar3)), 0, 0x10, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe40) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe20)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 4 & 1) != 0) {
      *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
      ((float(*)(u64))ext::FUN_180170600)(6);
    }
    *(u32 *)(param_1 + 0xe54) = 0;
    xo_XMM0_Da = (float)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
    return (float)(xo_XMM0_Da);
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(short *)(param_1 + 0xe40) = *(short *)(param_1 + 0xe40) + 1;
  **(float **)(param_1 + 0xa8) =
       ((float)(int)*(short *)(param_1 + 0xe40) / (float)(int)*(short *)(param_1 + 0xe3c)) *
       (*(float *)(param_1 + 0xe10) - *(float *)(param_1 + 0xe20)) + *(float *)(param_1 + 0xe20);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       ((float)(int)*(short *)(param_1 + 0xe40) / (float)(int)*(short *)(param_1 + 0xe3c)) *
       (*(float *)(param_1 + 0xe14) - *(float *)(param_1 + 0xe24)) + *(float *)(param_1 + 0xe24);
  sVar2 = (short)(*(short *)(param_1 + 0xe3c));
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       ((float)(int)*(short *)(param_1 + 0xe40) / (float)(int)sVar2) *
       (*(float *)(param_1 + 0xe18) - *(float *)(param_1 + 0xe28)) + *(float *)(param_1 + 0xe28);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 4 & 1) != 0) {
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfdffffff);
  }
  if (*(short *)(param_1 + 0xe40) == *(short *)(param_1 + 0xe3c)) {
    if ((*(u8 *)(param_1 + 0xe3e) & 8) == 0) {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
      *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
      xo_XMM0_Da_00 = (float)(((float(*)(u64))ext::FUN_180170600)(6));
      return (float)(xo_XMM0_Da_00);
    }
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return (float)((float)(int)sVar2);
}

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_1801989f0(); void FUN_1803ce4c0(); void FUN_18043abe0(); void FUN_18043afe0(); }
// FUNCTION: MAIN 0x1803cc9d0
extern "C" void FUN_1803cc9d0(s64 param_1)
{
  char cVar1;
  u8 uVar2;
  u64 uVar3;
  int iVar4;
  u64 uVar5;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  cVar1 = (char)(((u8(*)(u64))ext::FUN_1803ce4c0)((u64)(param_1)));
  if (*(short *)(param_1 + 0x114a) < (short)(0x14 >> (cVar1 != '\0'))) {
    uVar5 = (u64)(*(u64 *)(param_1 + 0x1460));
  }
  else {
    cVar1 = (char)(((u8(*)(u64))ext::FUN_1803ce4c0)((u64)(param_1)));
    uVar5 = (u64)(*(u64 *)(param_1 + 0x1460));
    if ((short)(0x30 >> (cVar1 != '\0')) <= *(short *)(param_1 + 0x114a)) {
      if (((*(u32*)ext::DAT_180b6b2b8) >> 2 & 1) == 0) {
        uVar2 = (u8)(((u8(*)())ext::FUN_18043abe0)());
        uVar3 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)((u8)(uVar2)));
        iVar4 = (int)(((char)uVar3 != '\0') + 0x10);
      }
      else {
        iVar4 = (int)(0x11);
      }
      goto LAB_1803cca88;
    }
  }
  if (((*(u32*)ext::DAT_180b6b2b8) >> 2 & 1) == 0) {
    uVar2 = (u8)(((u8(*)())ext::FUN_18043abe0)());
    uVar3 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)((u8)(uVar2)));
    iVar4 = (int)(((char)uVar3 != '\0') + 0xe);
  }
  else {
    iVar4 = (int)(0xf);
  }
LAB_1803cca88:
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x28, (int)(iVar4), (s64)(uVar5), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2b8[]; }
// FUNCTION: MAIN 0x1803ccac0
extern "C" void FUN_1803ccac0(s64 param_1, u8 *param_2, u16 param_3)
{
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xe10)), (u64)(param_2));
  *(u32 *)(param_1 + 0xe34) = 0x5e01;
  *(u16 *)(param_1 + 0xe3e) = param_3 >> 0xc;
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
  *(u16 *)(param_1 + 0xe3c) = param_3 & 0xfff;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x2000000);
  return;
}

namespace ext { void FUN_1803ce4c0(); }
// FUNCTION: MAIN 0x1803ccb80
extern "C" int FUN_1803ccb80(u64 param_1, int param_2, int param_3)
{
  char cVar1;
  int iVar2;
  cVar1 = (char)(((u8(*)(u64))ext::FUN_1803ce4c0)((u64)(param_1)));
  iVar2 = (int)(param_2);
  if ((short)(0x1e >> (cVar1 != '\0')) < param_3) {
    iVar2 = (int)((int)((float)param_2 * 4.0f));
  }
  cVar1 = (char)(((u8(*)(u64))ext::FUN_1803ce4c0)((u64)(param_1)));
  if ((short)(0x3c >> (cVar1 != '\0')) < param_3) {
    iVar2 = (int)((int)((float)param_2 * 6.0f));
  }
  return (int)(iVar2);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180140560(); void FUN_180192680(); void FUN_18019d0f0(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803ccc50
extern "C" void FUN_1803ccc50(s64 param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  s64 lVar5;
  s64 *plVar6;
  int iVar7;
  u64 uVar8;
  d2cVec *pcVar9;
  int iVar10;
  u64 uVar11;
  iVar10 = (int)(8);
  do {
    uVar11 = (u64)((u64)(iVar10 - 1U & 0xff));
    lVar5 = (s64)(*(s64 *)(param_1 + 0x1570 + uVar11 * 8));
    if (lVar5 == 0) {
LAB_1803cccac:
      uVar8 = (u64)(((u64(*)(s64))ext::FUN_180192680)((s64)(*(u64 *)(param_1 + 0x1570 + uVar11 * 8))));
      if (((char)uVar8 != '\0') &&
         (*(int *)(*(s64 *)(param_1 + 0x1570 + uVar11 * 8) + 0x120) != 0x10a))
      goto LAB_1803cccd1;
    }
    else {
      uVar8 = (u64)(((u64(*)(s64))ext::FUN_180192680)((s64)(lVar5)));
      if ((char)uVar8 != '\0') goto LAB_1803cccac;
LAB_1803cccd1:
      *(u64 *)(param_1 + 0x1570 + uVar11 * 8) = 0;
    }
    cVar4 = (char)(*(char *)(uVar11 + 0x15b0 + param_1));
    if (cVar4 == '\x01') {
      uVar8 = (u64)(((s64 *(*)(u32, u32, u32, u64, s64, s64, u32))ext::FUN_18019d0f0)(0, 7, 0x62, 0, (s64)((uVar11 + 0x147) * 0x10 + param_1), 0, 0x10a));
      *(u64 *)(param_1 + 0x1570 + uVar11 * 8) = uVar8;
      *(u8 *)(uVar11 + 0x15b8 + param_1) = 0x1e;
      *(u8 *)(uVar11 + 0x15b0 + param_1) = 2;
LAB_1803ccd66:
      pcVar9 = (d2cVec *)((d2cVec *)((uVar11 + 0x147) * 0x10 + param_1));
      fVar1 = (float)(*(float *)(param_1 + 0x14f4 + uVar11 * 0x10));
      fVar2 = (float)(*(float *)(param_1 + 0x14f8 + uVar11 * 0x10));
      fVar3 = (float)(*(float *)(param_1 + 0x1478 + uVar11 * 0x10));
      pcVar9->x = *(float *)(param_1 + (uVar11 + 0x14f) * 0x10) + pcVar9->x;
      *(float *)(param_1 + 0x1478 + uVar11 * 0x10) = fVar2 + fVar3;
      *(float *)(param_1 + 0x1474 + uVar11 * 0x10) =
           fVar1 + *(float *)(param_1 + 0x1474 + uVar11 * 0x10);
      *(float *)(param_1 + 0x14f4 + uVar11 * 0x10) = fVar1 - 0.6f;
      iVar7 = (int)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(pcVar9), (float)(5.0f), 0, 500, 0x40, 4, 0));
      if (iVar7 == 0) {
        lVar5 = (s64)(*(s64 *)(param_1 + 0x1570 + uVar11 * 8));
        if (lVar5 != 0) {
          ((u64(*)(s64, u64))ext::FUN_180140560)((s64)(lVar5), (u64)(pcVar9));
        }
        cVar4 = (char)(*(char *)(uVar11 + 0x15b8 + param_1));
        *(char *)(uVar11 + 0x15b8 + param_1) = cVar4 + -1;
        if (cVar4 != '\0') goto LAB_1803cce65;
      }
      else {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0xd2, (u64)(param_1), 0, 0, 0);
      }
      *(u8 *)(uVar11 + 0x15b0 + param_1) = 3;
    }
    else {
      if (cVar4 == '\x02') goto LAB_1803ccd66;
      if (cVar4 == '\x03') {
        plVar6 = (s64 *)(*(s64 **)(param_1 + 0x1570 + uVar11 * 8));
        if (plVar6 != (s64 *)0x0) {
          (**(code **)(*plVar6 + 0x38))(plVar6);
        }
        *(u64 *)(param_1 + 0x1570 + uVar11 * 8) = 0;
        *(u8 *)(uVar11 + 0x15b0 + param_1) = 0;
      }
    }
LAB_1803cce65:
    iVar10 = (int)(iVar10 + -1);
    if (iVar10 == 0) {
      return;
    }
  } while( true );
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180140560(); void FUN_180192680(); void FUN_18019d0f0(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803ccea0
extern "C" void FUN_1803ccea0(s64 param_1, u8 param_2)
{
  s64 *plVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  u64 uVar8;
  s64 lVar9;
  u8 *pcVar10;
  u64 uVar11;
  uVar11 = (u64)((u64)param_2);
  plVar1 = (s64 *)((s64 *)(param_1 + 0x1570 + uVar11 * 8));
  if (((*plVar1 != 0) && (uVar8 = ((u64(*)(s64))ext::FUN_180192680)((s64)(*plVar1)), (char)uVar8 == '\0')) ||
     ((uVar8 = ((u64(*)(s64))ext::FUN_180192680)((s64)(*plVar1)), (char)uVar8 != '\0' && (*(int *)(*plVar1 + 0x120) != 0x10a)))
     ) {
    *plVar1 = 0;
  }
  lVar2 = (s64)(uVar11 + param_1);
  cVar6 = (char)(*(char *)(lVar2 + 0x15b0));
  if (cVar6 == '\x01') {
    lVar9 = (s64)(((s64 *(*)(u32, u32, u32, u64, s64, s64, u32))ext::FUN_18019d0f0)(0, 7, 0x62, 0, (s64)((uVar11 + 0x147) * 0x10 + param_1), 0, 0x10a));
    *plVar1 = lVar9;
    *(u8 *)(lVar2 + 0x15b8) = 0x1e;
    *(u8 *)(lVar2 + 0x15b0) = 2;
  }
  else if (cVar6 != '\x02') {
    if (cVar6 != '\x03') {
      return;
    }
    if ((s64 *)*plVar1 != (s64 *)0x0) {
      (**(code **)(*(s64 *)*plVar1 + 0x38))((s64 *)*plVar1);
    }
    *plVar1 = 0;
    *(u8 *)(lVar2 + 0x15b0) = 0;
    return;
  }
  pcVar10 = (u8 *)((u8 *)((uVar11 + 0x147) * 0x10 + param_1));
  fVar3 = (float)(*(float *)(param_1 + 0x14f4 + uVar11 * 0x10));
  fVar4 = (float)(*(float *)(param_1 + 0x14f8 + uVar11 * 0x10));
  fVar5 = (float)(*(float *)(param_1 + 0x1478 + uVar11 * 0x10));
  *(float *)pcVar10 = *(float *)(param_1 + (uVar11 + 0x14f) * 0x10) + *(float *)pcVar10;
  *(float *)(param_1 + 0x1478 + uVar11 * 0x10) = fVar4 + fVar5;
  *(float *)(param_1 + 0x1474 + uVar11 * 0x10) =
       fVar3 + *(float *)(param_1 + 0x1474 + uVar11 * 0x10);
  *(float *)(param_1 + 0x14f4 + uVar11 * 0x10) = fVar3 - 0.6f;
  iVar7 = (int)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(pcVar10), 5.0f, 0, 500, 0x40, 4, 0));
  if (iVar7 == 0) {
    if (*plVar1 != 0) {
      ((u64(*)(s64, u64))ext::FUN_180140560)((s64)(*plVar1), (u64)(pcVar10));
    }
    cVar6 = (char)(*(char *)(lVar2 + 0x15b8));
    *(char *)(lVar2 + 0x15b8) = cVar6 + -1;
    if (cVar6 != '\0') {
      return;
    }
  }
  else {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0xd2, (u64)(param_1), 0, 0, 0);
  }
  *(u8 *)(lVar2 + 0x15b0) = 3;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c7ce9[]; void FUN_18013f2e0(); void FUN_1801bd590(); }
// FUNCTION: MAIN 0x1803cd0a0
extern "C" float FUN_1803cd0a0(s64 param_1, u8 param_2)
{
  s64 lVar1;
  int iVar2;
  float xin_XMM0_Da;
  float fVar3;
  float fVar4;
  xin_XMM0_Da = (float)(0);
  if ((*(u8*)ext::DAT_1809c7ce9) != '\0') {
    iVar2 = (int)(8);
    do {
      if (*(char *)((u64)param_2 + 0x15b0 + param_1) == '\0') break;
      param_2 = (u8)(param_2 + 1);
      iVar2 = (int)(iVar2 + -1);
    } while (iVar2 != 0);
    if (param_2 < 7) {
      lVar1 = (s64)((u64)param_2 * 0x10);
      *(u8 *)((u64)param_2 + 0x15b0 + param_1) = 1;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1470 + lVar1)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      fVar3 = (float)(((float(*)())ext::FUN_1801bd590)());
      fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 * 0.2617994f - *(float *)(param_1 + 0xb4))));
      fVar4 = (float)(sinf(fVar3));
      *(float *)(param_1 + ((u64)param_2 + 0x14f) * 0x10) = fVar4 * 5.0f;
      fVar4 = (float)(((float(*)())ext::FUN_1801bd590)());
      *(float *)(lVar1 + 0x14f4 + param_1) = fVar4 + 4.0f;
      fVar3 = (float)(cosf(fVar3));
      xin_XMM0_Da = (float)(fVar3 * -5.0f);
      *(float *)(lVar1 + 0x14f8 + param_1) = xin_XMM0_Da;
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1803976c0(); void FUN_18043b5d0(); }
// FUNCTION: MAIN 0x1803cd7a0
extern "C" void FUN_1803cd7a0(s64 param_1)
{
  u8 bVar1;
  u8 *pcVar2;
  bVar1 = (u8)(((u8(*)())ext::FUN_18043b5d0)());
  if (((bVar1 - 0x20 & 0xfff9) == 0) && (bVar1 != 0x26)) {
    ((u64(*)(s64, u8))ext::FUN_1803976c0)((s64)(*(s64 *)(param_1 + 0x1468)), 0);
    bVar1 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x1000000, (u32)((1 << (bVar1 & 0x1f)) << 0x10));
    bVar1 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x2960000, (u32)((2 << (bVar1 & 0x1f)) << 0x10));
    return;
  }
  ((u64(*)(s64, u8))ext::FUN_1803976c0)((s64)(*(s64 *)(param_1 + 0x1468)), 0);
  ((u64(*)(s64, u8))ext::FUN_1803976c0)((s64)(*(s64 *)(param_1 + 0x1468)), 0);
  ((u64(*)(s64, u8))ext::FUN_1803976c0)((s64)(*(s64 *)(param_1 + 0x1468)), 0);
  ((u64(*)(s64, u8))ext::FUN_1803976c0)((s64)(*(s64 *)(param_1 + 0x1468)), 0);
  ((u64(*)(s64, u8))ext::FUN_1803976c0)((s64)(*(s64 *)(param_1 + 0x1468)), 0);
  ((u64(*)(s64, u8))ext::FUN_1803976c0)((s64)(*(s64 *)(param_1 + 0x1468)), 0);
  bVar1 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
  pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x1000000, (u32)((1 << (bVar1 & 0x1f)) << 0x10));
  bVar1 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
  pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x2c80000, (u32)((4 << (bVar1 & 0x1f)) << 0x10));
  return;
}

namespace ext { extern u8 DAT_1807a90b8[]; void FUN_180413b60(); void FUN_18043aac0(); void FUN_18043b3c0(); }
// FUNCTION: MAIN 0x1803cd900
extern "C" void FUN_1803cd900(u64 param_1, int param_2)
{
  char cVar1;
  short sVar2;
  cVar1 = (char)(((u64(*)(u64, u64))ext::FUN_180413b60)((u64)((*(u8 **)ext::DAT_1807a90b8)), 7));
  if ((cVar1 != '\0' || openkami::CheatNoDamage()) && (param_2 < 0)) {
    param_2 = (int)(0);
  }
  sVar2 = (short)(((u16(*)())ext::FUN_18043aac0)());
  if ((sVar2 != 0) && (param_2 < 0)) {
    param_2 = (int)(0);
  }
  ((u64(*)(u64))ext::FUN_18043b3c0)((u64)(param_2));
  return;
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; }
// FUNCTION: MAIN 0x1803cd950
extern "C" void FUN_1803cd950(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe76) == '\0') && ((*(u8 **)ext::DAT_1807a9c20)[0x22] == '\0')) {
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
      *(short *)(param_1 + 0x1156) = *(short *)(param_1 + 0x1156) + 1;
    }
    if ((*(u8 *)(param_1 + 0x1010) & 2) != 0) {
      *(u16 *)(param_1 + 0x1156) = 0;
    }
    if (((*(u32*)ext::DAT_180b6b2b8) >> 0x1e & 1) != 0) {
      *(u16 *)(param_1 + 0x1156) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x1803cd9b0
extern "C" void FUN_1803cd9b0(s64 param_1)
{
  if ((((*(char *)(param_1 + 0xe76) == '\0') && ((*(u8 **)ext::DAT_1807a9c20)[0x22] == '\0')) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
    *(short *)(param_1 + 0x1158) = *(short *)(param_1 + 0x1158) + 1;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1803cea70(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803cda00
extern "C" u8 FUN_1803cda00(s64 param_1)
{
  u8 bVar1;
  u32 uVar2;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    bVar1 = (u8)(*(char *)(param_1 + 0xe35) - 0x2a);
    xin_RAX = (u64)(0);
    if ((bVar1 < 0x18) && (xin_RAX = 0, (0xa00001U >> (bVar1 & 0x1f) & 1) != 0)) goto LAB_1803cda92;
  }
  if ((*(char *)(param_1 + 0xe76) == '\0') && (*(char *)(param_1 + 0x1145) == '\0')) {
    xin_RAX = (u64)(((u64(*)(s64))ext::FUN_1803cea70)((s64)(param_1)));
    if ((char)xin_RAX == '\0') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x78, (u64)(param_1), 0, 0, 0);
      uVar2 = (u32)(*(u32 *)(param_1 + 0x10e0) & 0xffffffbf);
      *(u32 *)(param_1 + 0xe34) = 0x4901;
      *(u32 *)(param_1 + 0x10e0) = uVar2 | 0x20;
      return (u8)((1));
    }
  }
LAB_1803cda92:
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_1803cea70(); }
// FUNCTION: MAIN 0x1803cdba0
extern "C" u8 FUN_1803cdba0(s64 param_1, u64 param_2)
{
  u8 bVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    bVar1 = (u8)(*(char *)(param_1 + 0xe35) - 0x2a);
    xin_RAX = (u64)(0);
    if ((bVar1 < 0x18) && (xin_RAX = 0, (0xa00001U >> (bVar1 & 0x1f) & 1) != 0)) goto LAB_1803cdc19;
  }
  if ((*(char *)(param_1 + 0xe76) == '\0') &&
     ((*(s64 *)(param_1 + 0x1138) == 0 && (*(char *)(param_1 + 0x1145) == '\0')))) {
    xin_RAX = (u64)(((u64(*)(s64))ext::FUN_1803cea70)((s64)(param_1)));
    if ((char)xin_RAX == '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x2501;
      *(u64 *)(param_1 + 0x1138) = param_2;
      return (u8)((1));
    }
  }
LAB_1803cdc19:
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807a90b8[]; void FUN_180413b60(); void FUN_18043aac0(); void FUN_18043b420(); }
// FUNCTION: MAIN 0x1803cdca0
extern "C" void FUN_1803cdca0(u64 param_1, int param_2)
{
  char cVar1;
  short sVar2;
  cVar1 = (char)(((u64(*)(u64, u64))ext::FUN_180413b60)((u64)((*(u8 **)ext::DAT_1807a90b8)), 7));
  if ((cVar1 != '\0' || openkami::CheatNoDamage()) && (param_2 < 0)) {
    param_2 = (int)(0);
  }
  sVar2 = (short)(((u16(*)())ext::FUN_18043aac0)());
  if ((sVar2 != 0) && (param_2 < 0)) {
    param_2 = (int)(0);
  }
  ((u64(*)(short))ext::FUN_18043b420)((short)(param_2));
  return;
}

namespace ext { extern u8 DAT_1809c7ce9[]; void FUN_18043b500(); }
// FUNCTION: MAIN 0x1803cdf50
extern "C" s64 FUN_1803cdf50(s64 param_1)
{
  u8 uVar1;
  uVar1 = (u8)(((u8(*)())ext::FUN_18043b500)());
  if (((short)(uVar1) == 2) && ((*(u8*)ext::DAT_1809c7ce9) != '\0')) {
    return (s64)((u64)*(u8 *)(*(s64 *)(param_1 + 0x1460) + 0x1110));
  }
  return (s64)((u64)0 << 8);
}

namespace ext { void FUN_18043b4f0(); }
// FUNCTION: MAIN 0x1803cdf90
extern "C" s64 FUN_1803cdf90(s64 param_1)
{
  u8 uVar1;
  uVar1 = (u8)(((u8(*)())ext::FUN_18043b4f0)());
  if ((short)(uVar1) != 2) {
    return (s64)((u64)0 << 8);
  }
  return (s64)((u64)*(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1110));
}

namespace ext { void FUN_18043abe0(); }
// FUNCTION: MAIN 0x1803ce040
extern "C" u32 FUN_1803ce040(s64 param_1)
{
  u16 uVar1;
  u8 bVar2;
  uVar1 = (u16)(*(u16 *)(param_1 + 0x118c));
  if ((*(u8 *)(param_1 + 0x10e0) & 0x10) != 0) {
    return (u32)((u32)(u16)(uVar1 * 0x14));
  }
  bVar2 = (u8)(((u8(*)())ext::FUN_18043abe0)());
  if ((bVar2 & 0xf0) == 0) {
    return (u32)(((short)uVar1 + 4) * 0x14);
  }
  bVar2 = (u8)(((u8(*)())ext::FUN_18043abe0)());
  if ((bVar2 & 0xf0) == 0x10) {
    return (u32)(((short)uVar1 + 5) * 0x14);
  }
  bVar2 = (u8)(((u8(*)())ext::FUN_18043abe0)());
  if ((bVar2 & 0xf0) == 0x20) {
    return (u32)((short)uVar1 * 4 + 0x10);
  }
  return (u32)((u32)uVar1);
}

namespace ext { void FUN_1803ce4c0(); }
// FUNCTION: MAIN 0x1803ce140
extern "C" u8 FUN_1803ce140(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  int iVar3;
  cVar1 = (char)(((u8(*)(u64))ext::FUN_1803ce4c0)((u64)(param_1)));
  uVar2 = (u32)(0x1e >> (cVar1 != '\0'));
  if (*(short *)(param_1 + 0x114c) < (short)uVar2) {
    return (u8)(uVar2 & 0xffffff00);
  }
  cVar1 = (char)(((u8(*)(u64))ext::FUN_1803ce4c0)((u64)(param_1)));
  iVar3 = (int)(0x3c >> (cVar1 != '\0'));
  return (u8)((((short)iVar3 <= *(short *)(param_1 + 0x114c)) + '\x01'));
}

// FUNCTION: MAIN 0x1803ce3c0
extern "C" u8 FUN_1803ce3c0(s64 param_1)
{
  if ((*(char *)(param_1 + 0x1170) == '\0') &&
     ((*(char *)(param_1 + 0xe34) != '\x01' || (*(char *)(param_1 + 0xe35) != '\x1d')))) {
    return (u8)(0);
  }
  return (u8)(1);
}

// FUNCTION: MAIN 0x1803ce460
extern "C" u8 FUN_1803ce460(s64 param_1)
{
  u8 bVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (((*(char *)(param_1 + 0xe34) == '\x01') &&
      ((bVar1 = *(u8 *)(param_1 + 0xe35), 0x13 < bVar1 ||
       (xin_RAX = 0, (0xa0008U >> (bVar1 & 0x1f) & 1) == 0)))) &&
     ((0x3d < (u8)(bVar1 - 0x20) ||
      (xin_RAX = (u64)(u8)(bVar1 - 0x20), (0x220801a480005001U >> (xin_RAX & 0x3f) & 1) == 0))
     )) {
    return (u8)((1));
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_18043abe0(); void FUN_18043b510(); void FUN_18043b5d0(); }
// FUNCTION: MAIN 0x1803ce4c0
extern "C" u8 FUN_1803ce4c0(u64 param_1)
{
  char cVar1;
  u8 bVar2;
  cVar1 = (char)(((bool(*)(u8))ext::FUN_18043b510)(8));
  if (((cVar1 != '\0') && (bVar2 = ((u8(*)())ext::FUN_18043abe0)(), bVar2 < 5)) &&
     (bVar2 = ((u8(*)())ext::FUN_18043b5d0)(), bVar2 < 5)) {
    return (u8)(1);
  }
  cVar1 = (char)(((bool(*)(u8))ext::FUN_18043b510)(10));
  if (((cVar1 != '\0') && (bVar2 = ((u8(*)())ext::FUN_18043abe0)(), 0xf < bVar2)) &&
     ((bVar2 = ((u8(*)())ext::FUN_18043abe0)(), bVar2 < 0x15 &&
      ((bVar2 = ((u8(*)())ext::FUN_18043b5d0)(), 0xf < bVar2 && (bVar2 = ((u8(*)())ext::FUN_18043b5d0)(), bVar2 < 0x15)))))) {
    return (u8)(1);
  }
  cVar1 = (char)(((bool(*)(u8))ext::FUN_18043b510)(9));
  if ((((cVar1 != '\0') && (bVar2 = ((u8(*)())ext::FUN_18043abe0)(), 0x1f < bVar2)) &&
      (bVar2 = ((u8(*)())ext::FUN_18043abe0)(), bVar2 < 0x25)) &&
     ((bVar2 = ((u8(*)())ext::FUN_18043b5d0)(), 0x1f < bVar2 && (bVar2 = ((u8(*)())ext::FUN_18043b5d0)(), bVar2 < 0x25)))) {
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { void FUN_1803d20a0(); }
// FUNCTION: MAIN 0x1803ce5a0
extern "C" u8 FUN_1803ce5a0(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  u8 uVar3;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x1460));
  lVar2 = (s64)(((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(lVar1), 4));
  if ((((*(s64 *)(param_1 + 0xf38) == lVar2) && (6.0f <= *(float *)(lVar1 + 0xf48))) &&
      (*(float *)(lVar1 + 0xf48) <= 12.0f)) ||
     (((lVar2 = ((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1460)), 5),
       *(s64 *)(param_1 + 0xf38) == lVar2 && (6.0f <= *(float *)(lVar1 + 0xf48))) &&
      (*(float *)(lVar1 + 0xf48) <= 12.0f)))) {
    uVar3 = (u8)(1);
  }
  else {
    lVar2 = (s64)(((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1460)), 6));
    if (((((((*(s64 *)(param_1 + 0xf38) == lVar2) && (8.0f <= *(float *)(lVar1 + 0xf48))) &&
           (*(float *)(lVar1 + 0xf48) <= 14.0f)) ||
          (((lVar2 = ((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1460)), 7),
            *(s64 *)(param_1 + 0xf38) == lVar2 && (6.0f <= *(float *)(lVar1 + 0xf48))) &&
           (*(float *)(lVar1 + 0xf48) <= 12.0f)))) ||
         (((lVar2 = ((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1460)), 8),
           *(s64 *)(param_1 + 0xf38) == lVar2 && (7.0f <= *(float *)(lVar1 + 0xf48))) &&
          (*(float *)(lVar1 + 0xf48) <= 14.0f)))) ||
        ((((lVar2 = ((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1460)), 9),
           *(s64 *)(param_1 + 0xf38) == lVar2 && (7.0f <= *(float *)(lVar1 + 0xf48))) &&
          (*(float *)(lVar1 + 0xf48) <= 14.0f)) ||
         (((lVar2 = ((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1460)), 10),
           *(s64 *)(param_1 + 0xf38) == lVar2 && (7.0f <= *(float *)(lVar1 + 0xf48))) &&
          (*(float *)(lVar1 + 0xf48) <= 14.0f)))))) ||
       (((lVar2 = ((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1460)), 0xb),
         *(s64 *)(param_1 + 0xf38) == lVar2 && (6.0f <= *(float *)(lVar1 + 0xf48))) &&
        (*(float *)(lVar1 + 0xf48) <= 12.0f)))) {
      uVar3 = (u8)(1);
    }
    else {
      uVar3 = (u8)(0);
    }
  }
  return (u8)(uVar3);
}

namespace ext { extern u8 DAT_1809c7ce9[]; extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x1803ce790
extern "C" u8 FUN_1803ce790(s64 param_1)
{
  if ((*(u8*)ext::DAT_1809c7ce9) == '\0') {
    return (u8)(0);
  }
  if ((*(char *)(param_1 + 0xe34) == '\x01') &&
     (((((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0 && ((u8)(*(char *)(param_1 + 0xe35) + 0xa6U) < 2)) ||
      (*(char *)(param_1 + 0xe35) == '\x13')))) {
    return (u8)(1);
  }
  return (u8)(*(char *)(param_1 + 0x11ef) != '\0');
}

// FUNCTION: MAIN 0x1803ce7e0
extern "C" u64 FUN_1803ce7e0(s64 param_1)
{
  u8 bVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (*(char *)(param_1 + 0xe34) != '\x01') {
LAB_1803ce7e9:
    return (u64)(xin_RAX & 0xffffffffffffff00);
  }
  if (2 < *(u8 *)(param_1 + 0xe35)) {
    bVar1 = (u8)(*(u8 *)(param_1 + 0xe35) - 0x29);
    xin_RAX = (u64)(0);
    if ((0x33 < bVar1) ||
       (xin_RAX = (u64)bVar1, (0xa007000000001U >> (xin_RAX & 0x3f) & 1) == 0))
    goto LAB_1803ce7e9;
  }
  return (u64)(1);
}

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_18020f0d0(); }
// FUNCTION: MAIN 0x1803ce820
extern "C" u8 FUN_1803ce820(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  u64 uVar3;
  uVar1 = (u32)(*(u32 *)(param_1 + 0x1010));
  uVar3 = (u64)((u64)uVar1);
  if (((uVar1 & 2) == 0) && ((uVar1 >> 0xe & 1) != 0)) {
    uVar3 = (u64)((u64)((*(u32*)ext::DAT_180b6b2b8) >> 3));
    if (D2Bit((*(u32*)ext::DAT_180b6b2b8), 3)) {
      uVar1 = (u32)(*(u32 *)(param_1 + 0x1014) & 0x1f);
      uVar3 = (u64)(0);
      if ((uVar1 != 10) && (uVar1 != 0x10)) goto LAB_1803ce880;
    }
    if (!D2Bit((*(u32*)ext::DAT_180b6b2b8), 0x1e)) {
      uVar2 = (u32)(((u32(*)(s64))ext::FUN_18020f0d0)((s64)(param_1)));
      uVar3 = (u64)((uVar2));
      if ((char)uVar2 != '\x01') {
        uVar2 = (u32)(((u32(*)(s64))ext::FUN_18020f0d0)((s64)(param_1)));
        uVar3 = (u64)((uVar2));
        if ((char)uVar2 != '\x02') {
          return (u8)((1));
        }
      }
    }
  }
LAB_1803ce880:
  return (u8)(uVar3 & 0xffffffffffffff00);
}

namespace ext { void FUN_1803ceb70(); }
// FUNCTION: MAIN 0x1803ce900
extern "C" u8 FUN_1803ce900(s64 param_1)
{
  u8 bVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    bVar1 = (u8)(*(char *)(param_1 + 0xe35) - 0x3b);
    xin_RAX = (u64)(0);
    if ((bVar1 < 0x1e) && (xin_RAX = 0, (0x22001007U >> (bVar1 & 0x1f) & 1) != 0))
    goto LAB_1803ce987;
  }
  if (((*(char *)(param_1 + 0xe34) != '\x02') || (*(char *)(param_1 + 0xe35) != '\x05')) &&
     ((*(char *)(param_1 + 0x1145) == '\0' && (*(char *)(param_1 + 0xe76) == '\0')))) {
    xin_RAX = (u64)(((u64(*)(s64))ext::FUN_1803ceb70)((s64)(param_1)));
    if ((char)xin_RAX == '\0') {
      if (*(char *)(param_1 + 0xe34) == '\x01') {
        bVar1 = (u8)(*(char *)(param_1 + 0xe35) - 0x2a);
        xin_RAX = (u64)(0);
        if ((bVar1 < 0x18) && (xin_RAX = 0, (0xa00001U >> (bVar1 & 0x1f) & 1) != 0))
        goto LAB_1803ce987;
      }
      return (u8)((1));
    }
  }
LAB_1803ce987:
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

// FUNCTION: MAIN 0x1803ce990
extern "C" u64 FUN_1803ce990(s64 param_1)
{
  char cVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    cVar1 = (char)(*(char *)(param_1 + 0xe35));
    xin_RAX = (u64)(0);
    if ((((cVar1 == '\x01') || (cVar1 == '\x1d')) ||
        ((cVar1 == '\0' && (F6RK(0.05f) < *(float *)(param_1 + 0xe48))))) ||
       ((cVar1 == '\x02' &&
        (*(float *)(param_1 + 0xe48) <= F6RK(1.5f) && *(float *)(param_1 + 0xe48) != F6RK(1.5f))))) {
      return (u64)(1);
    }
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b6b2b8[]; }
// FUNCTION: MAIN 0x1803ce9e0
extern "C" u8 FUN_1803ce9e0(s64 param_1)
{
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if ((*(u8 *)(param_1 + 0x10e0) & 0x10) != 0) {
    return (u8)((int)(1));
  }
  return (u8)((*(u32*)ext::DAT_180b6b2b8) >> 5 & 1);
}

// FUNCTION: MAIN 0x1803cea70
extern "C" u8 FUN_1803cea70(s64 param_1)
{
  u8 bVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    bVar1 = (u8)(*(char *)(param_1 + 0xe35) - 0x3b);
    xin_RAX = (u64)(0);
    if ((bVar1 < 0x1e) && (xin_RAX = 0, (0x22001007U >> (bVar1 & 0x1f) & 1) != 0))
    goto LAB_1803cea98;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x02') || (*(char *)(param_1 + 0xe35) != '\x05')) {
    return (u8)(xin_RAX & 0xffffffffffffff00);
  }
LAB_1803cea98:
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b6b2b8[]; }
// FUNCTION: MAIN 0x1803ceab0
extern "C" u8 FUN_1803ceab0(s64 param_1)
{
  u32 uVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if ((*(u32 *)(param_1 + 0x1010) & 0x4000) != 0) {
    xin_RAX = (u64)((u64)((*(u32*)ext::DAT_180b6b2b8) >> 3));
    if (D2Bit((*(u32*)ext::DAT_180b6b2b8), 3)) {
      uVar1 = (u32)(*(u32 *)(param_1 + 0x1014) & 0x1f);
      xin_RAX = (u64)(0);
      if ((uVar1 != 10) && (uVar1 != 0x10)) goto LAB_1803ceadf;
    }
    return (u8)(xin_RAX & 0xffffffffffffff00);
  }
LAB_1803ceadf:
  return (u8)((1));
}

// FUNCTION: MAIN 0x1803ceb10
extern "C" u64 FUN_1803ceb10(s64 param_1)
{
  u8 bVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    bVar1 = (u8)(*(char *)(param_1 + 0xe35) - 0x2a);
    xin_RAX = (u64)(0);
    if ((bVar1 < 0x18) && (xin_RAX = 0, (0xa00001U >> (bVar1 & 0x1f) & 1) != 0)) {
      return (u64)(1);
    }
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

// FUNCTION: MAIN 0x1803ceb70
extern "C" u8 FUN_1803ceb70(s64 param_1)
{
  u8 bVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if ((*(char *)(param_1 + 0xe34) == '\x01') &&
     (((bVar1 = *(u8 *)(param_1 + 0xe35), bVar1 == 0xc ||
       (xin_RAX = (u64)(bVar1 - 0x11), (u8)(bVar1 - 0x11) < 2)) ||
      (((u8)(bVar1 - 0x20) < 0x3d &&
       (xin_RAX = (u64)(u8)(bVar1 - 0x20), (0x1c40600000000001U >> (xin_RAX & 0x3f) & 1) != 0)
       ))))) {
    return (u8)((1));
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1809c7cf0[]; extern u8 DAT_1809c7df0[]; }
// FUNCTION: MAIN 0x1803cebb0
extern "C" void FUN_1803cebb0()
{
  s64 lVar1;
  float *pfVar2;
  u32 uVar3;
  u32 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  fVar6 = (float)(0.0f);
  uVar3 = (u32)(0);
  fVar7 = (float)(0.0f);
  uVar4 = (u32)(0);
  pfVar2 = (float *)((float *)&(*(u64*)ext::DAT_1809c7cf0));
  do {
    fVar5 = (float)(sinf((float)uVar4 * 0.049087387f + 0.049087387f));
    *pfVar2 = fVar5;
    fVar7 = (float)(fVar7 + fVar5);
    pfVar2 = (float *)(pfVar2 + 1);
    uVar4 = (u32)(uVar4 + 1);
  } while (uVar4 < 0x40);
  lVar1 = (s64)(0x40);
  pfVar2 = (float *)((float *)&(*(u64*)ext::DAT_1809c7cf0));
  do {
    *pfVar2 = *pfVar2 / fVar7;
    lVar1 = (s64)(lVar1 + -1);
    pfVar2 = (float *)(pfVar2 + 1);
  } while (lVar1 != 0);
  pfVar2 = (float *)((float *)&(*(u64*)ext::DAT_1809c7df0));
  do {
    fVar7 = (float)(sinf((float)uVar3 * 0.09817477f + 0.09817477f));
    uVar3 = (u32)(uVar3 + 1);
    *pfVar2 = fVar7 * fVar7;
    fVar6 = (float)(fVar6 + fVar7 * fVar7);
    pfVar2 = (float *)(pfVar2 + 1);
  } while (uVar3 < 0x20);
  lVar1 = (s64)(0x20);
  pfVar2 = (float *)((float *)&(*(u64*)ext::DAT_1809c7df0));
  do {
    *pfVar2 = *pfVar2 / fVar6;
    lVar1 = (s64)(lVar1 + -1);
    pfVar2 = (float *)(pfVar2 + 1);
  } while (lVar1 != 0);
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803cecf0
extern "C" void FUN_1803cecf0(s64 param_1)
{
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xffffffdf;
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x7a, (u64)(param_1), 0, 0, 0);
  *(u64 *)(param_1 + 0x1138) = 0;
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803ced60
extern "C" void FUN_1803ced60(s64 param_1)
{
  s64 *plVar1;
  if (*(char *)(param_1 + 0xe35) == '\x02') {
    *(u32 *)(param_1 + 0xe34) = 0x4a01;
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x4c01;
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x1138));
  if (plVar1 != (s64 *)0x0) {
    (**(code **)(*plVar1 + 0x88))(plVar1,0);
  }
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xffffffdf;
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x7a, (u64)(param_1), 0, 0, 0);
  *(u64 *)(param_1 + 0x1138) = 0;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b130[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dae60(); }
// FUNCTION: MAIN 0x1803cee10
extern "C" void FUN_1803cee10(s64 param_1)
{
  u64 uVar1;
  d2cVec local_18;
  if ((char)*(u32 *)(param_1 + 0x10e0) < '\0') {
    if (((*(u8*)ext::DAT_180b6b129) == '\0') && ((*(u8*)ext::DAT_180b6b128) == '\0')) {
      *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xffffff7f;
    }
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) || (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0)) {
      *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xffffff7f;
    }
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
    uVar1 = (u64)(((u64(*)(u64, float, float, float))ext::FUN_1802dae60)((u64)(&local_18), (float)(*(float *)(param_1 + 0x1190)), (float)((*(float*)ext::DAT_180b6b130)), (float)(0.7853982f)));
    if ((int)uVar1 == 0) {
      *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xffffff7f;
    }
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1803cf030
extern "C" void FUN_1803cf030(s64 param_1)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x28, 10, (u64)(*(u64 *)(param_1 + 0x1460)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; void FUN_180135400(); void FUN_180170650(); void FUN_18020c9d0(); void FUN_1803cea70(); void FUN_1803cf070(); void FUN_18043b4d0(); void FUN_18043b540(); void FUN_180481cc0(); void FUN_1804aed70(); }
// FUNCTION: MAIN 0x1803cf200
extern "C" void FUN_1803cf200(s64 param_1)
{
  short sVar1;
  u64 uVar2;
  if ((((((*(u32*)ext::DAT_180b6b2b8) >> 0x13 & 1) != 0) || (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) != 0)) ||
      (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0)) || (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0)) {
    return;
  }
  sVar1 = (short)(((u16(*)())ext::FUN_18043b4d0)());
  if (sVar1 < 0x96) {
    ((u64(*)(u16))ext::FUN_18043b540)(0xffff);
    *(u32 *)(param_1 + 0xe34) = 3;
    ((u64(*)(u64))ext::FUN_180135400)(6);
    ((u64(*)(u64))ext::FUN_180170650)(0x1b);
    ((u64(*)(u64))ext::FUN_180135400)(8);
    ((u64(*)(u64))ext::FUN_180135400)(9);
    ((u64(*)(u64))ext::FUN_180135400)(0x11);
    ((u64(*)(u64))ext::FUN_1804aed70)((u64)(((u8 *)ext::DAT_180b699b0)));
    ((u64(*)(s64))ext::FUN_1803cf070)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
    return;
  }
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_1803cea70)((s64)(param_1)));
  if (((char)uVar2 == '\0') && (300 < *(short *)(param_1 + 0x1158))) {
    *(u8 *)(param_1 + 0xe76) = 10;
    ((u64(*)(u64))ext::FUN_180135400)(6);
    *(u32 *)(param_1 + 0xe34) = 0x5901;
    *(u16 *)(param_1 + 0x1158) = 0;
    ((u64(*)(u64))ext::FUN_180170650)(0xc);
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x4701;
  ((u64(*)(u64))ext::FUN_180170650)(0xc);
  return;
}

namespace ext { void FUN_18043b500(); }
// FUNCTION: MAIN 0x1803cf4a0
extern "C" void FUN_1803cf4a0(s64 param_1)
{
  char cVar1;
  if ((*(u8 *)(param_1 + 0x10e0) & 0x10) == 0) {
    cVar1 = (char)(((u8(*)())ext::FUN_18043b500)());
    *(u32 *)(param_1 + 0xe34) = 0xc01;
    *(u32 *)(param_1 + 0xb0) = 0;
    if ((cVar1 != '\x02') && (cVar1 == '\x01')) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0x11ec) * '\x03';
      return;
    }
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 0x5601;
    *(u32 *)(param_1 + 0xb0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_1809c7ce9[]; extern u8 DAT_180b4dff0[]; void FUN_180404680(); void FUN_18043b510(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803cfc60
extern "C" void FUN_1803cfc60(s64 param_1)
{
  s64 *plVar1;
  char cVar2;
  if ((*(u8 *)(param_1 + 0x10e0) & 0x20) != 0) {
    plVar1 = (s64 *)(*(s64 **)(param_1 + 0x1138));
    if (plVar1 != (s64 *)0x0) {
      (**(code **)(*plVar1 + 0x88))(plVar1,0);
    }
    *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xffffffdf;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x7a, (u64)(param_1), 0, 0, 0);
    *(u64 *)(param_1 + 0x1138) = 0;
  }
  ((u64(*)(s64, char))ext::FUN_180404680)((s64)((*(u8 **)ext::DAT_1807a9040)), 0);
  if ((*(u8*)ext::DAT_1809c7ce9) == '\0') {
LAB_1803cfcf8:
    if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
      *(u32 *)(param_1 + 0xe34) = 0x1d01;
      goto LAB_1803cfd3b;
    }
  }
  else {
    cVar2 = (char)(((bool(*)(u8))ext::FUN_18043b510)(0x10));
    if ((cVar2 != '\0') || (cVar2 = ((bool(*)(u8))ext::FUN_18043b510)(0x11), cVar2 != '\0')) {
      *(u32 *)(param_1 + 0xe34) = 0x1d01;
      return;
    }
    if ((*(u8*)ext::DAT_1809c7ce9) == '\0') goto LAB_1803cfcf8;
  }
  if (*(char *)(param_1 + 0x1170) != '\0') {
    return;
  }
  *(u8 *)(param_1 + 0x1170) = 1;
LAB_1803cfd3b:
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0, (u64)(param_1), 0, 0, 0);
  return;
}

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_180198670(); void FUN_1803ae7f0(); }
// FUNCTION: MAIN 0x1803cfd70
extern "C" u64 FUN_1803cfd70(s64 param_1)
{
  u64 uVar1;
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xfffffffd;
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*(s64 *)(param_1 + 0x1460)), 0x44, 2);
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xeff7;
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_1803ae7f0)((s64)(param_1)));
  if ((int)uVar1 == 0) {
    *(u32 *)(param_1 + 0xe34) = 1;
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffefffff);
    return (u64)(0);
  }
  return (u64)(1);
}

namespace ext { extern u8 DAT_180670de0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180198670(); void FUN_18019c730(); }
// FUNCTION: MAIN 0x1803cfe00
extern "C" void FUN_1803cfe00(s64 param_1, u64 param_2)
{
  d2cVec local_28 [2];
  *(u8 *)(param_1 + 0x115d) = 1;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(-8.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(local_28), (u64)((u8 *)(param_1 + 0x50)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1160)), (u64)(local_28));
  *(u8 *)(param_1 + 0x115c) = 0x28;
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0x48, 2);
  ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(7, 0x15, (u64)(param_1), (u64)((d2cVec *)(param_1 + 0x1160)), 1.0f, 0x48);
  return;
}

namespace ext { extern u8 DAT_18067a298[]; extern u8 DAT_180792020[]; void FUN_180140bf0(); void FUN_180140ec0(); void FUN_1801b1760(); void FUN_1801b17f0(); void FUN_18020db80(); }
// FUNCTION: MAIN 0x1803cfee0
extern "C" void FUN_1803cfee0(s64 param_1)
{
  u64 uVar1;
  u64 uVar2;
  u32 uVar3;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_18067a298)), 0));
  uVar2 = (u64)(((u64(*)(u64, u64, u64, u64))ext::FUN_1801b17f0)((u64)(*(u64 *)(param_1 + 0xe80)), 0, 0, 0));
  ((u64(*)(s64, int))ext::FUN_180140bf0)((s64)(((u8 *)ext::DAT_180792020)), 0xc);
  uVar3 = (u32)(0);
  ((u64(*)(s64, u32, u32 *, u32, u32))ext::FUN_180140ec0)((s64)(((u8 *)ext::DAT_180792020)), 0xc, (u32 *)(uVar2), 0, 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18020db80)((u64)(param_1), (u64)(uVar1), (u64)(uVar2), 0, (u64)(uVar3 & 0xffffff00));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803cff80
extern "C" void FUN_1803cff80(s64 param_1, u8 param_2)
{
  s64 *plVar1;
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x1138));
  if (plVar1 != (s64 *)0x0) {
    (**(code **)(*plVar1 + 0x88))(plVar1,param_2);
  }
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xffffffdf;
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x7a, (u64)(param_1), 0, 0, 0);
  *(u64 *)(param_1 + 0x1138) = 0;
  return;
}
