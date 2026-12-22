#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1803d0000_1803e0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1803d0060
extern "C" void FUN_1803d0060(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  *(char *)(param_1 + 0x1194) = param_2 + '\x01';
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x11a0)), (u64)(*(u8 **)(param_1 + 0xa8)));
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0x108, 2);
  if (param_2 == '\0') {
    uVar1 = (u32)(0x2e);
  }
  else if (param_2 == '\x01') {
    uVar1 = (u32)(0x2f);
  }
  else {
    if (param_2 != '\x02') {
      return;
    }
    uVar1 = (u32)(0x30);
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, (int)(uVar1), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0x108)), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2b8[]; void FUN_180134f50(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_1803adc00(); void FUN_1803cd900(); void FUN_1803cdf40(); void FUN_180403b00(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803d0aa0
extern "C" float FUN_1803d0aa0(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  u8 *puVar3;
  short sVar4;
  u8 *pcVar5;
  u8 bVar6;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  u32 in_stack_ffffffffffffff5c;
  D2Buf<0x80> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;   // the FUN_180134f50 block (0x80 bytes)
  u8 &local_3c = *(u8 *)(local_88 + 0x4c);
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  in_stack_ffffffffffffff5c = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x158 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x3e0 + (s64)puVar2) + (s64)puVar2), 10, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    bVar6 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar5 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar5), 0x1000000, (u32)((10 << (bVar6 & 0x1f)) << 0x10));
    bVar6 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar5 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar5), 0x2960000, (u32)((8 << (bVar6 & 0x1f)) << 0x10));
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffff5;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0xa8, (u64)(param_1), 0, 0, 0);
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a9040));
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffefffff);
    (*(u8 **)ext::DAT_1807a9040)[0x14c6] = 1;
    *(u32 *)(puVar3 + 0x14bc) = 0x40000000;
    *(u32 *)(puVar3 + 0x14c0) = 0x40000000;
    *(u16 *)(puVar3 + 0x14c4) = 5;
    *(u32 *)(param_1 + 0xe54) = 0x41500000;
    fVar1 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
    if (fVar1 <= *(float *)(param_1 + 0xe50)) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar1 + 3.0f;
    }
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803d0d2d;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  xin_XMM0_Da = (float)(*(float *)(param_1 + 0xe50));
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= xin_XMM0_Da) {
    *(u64 *)(param_1 + 0xf68) = 0;
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
    local_3c = (u8)(0xfe);
    if ((*(u8 *)(param_1 + 0x1010) & 2) == 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 8, -1);
    }
    else {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0xc, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0xffffffff)), 0xffffffffffffffff);
    }
    ((u64(*)(u64, int))ext::FUN_1803cd900)((u64)(param_1), -0x96);
    ((u64(*)(s64, int))ext::FUN_180403b00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0x96);
    sVar4 = (short)(((u16(*)(u64))ext::FUN_1803cdf40)((u64)(param_1)));
    if (sVar4 < 0) {
      *(u32 *)(param_1 + 0xe34) = 3;
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
      return (float)(xin_XO_XMM0_Da);
    }
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da);
    if ((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x102;
    }
    else {
      *(u32 *)(param_1 + 0xe34) = 0x502;
    }
  }
LAB_1803d0d2d:
  *(u8 *)(param_1 + 0xe76) = 10;
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b4dff0[]; void FUN_1802da3d0(); void FUN_1802dc7b0(); void FUN_1803aeb50(); void FUN_1803cdca0(); void FUN_1803cdf40(); void FUN_180403b00(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803d0d50
extern "C" void FUN_1803d0d50(s64 param_1)
{
  u16 uVar1;
  short sVar2;
  u64 uVar3;
  *(u8 *)(param_1 + 0xe76) = 10;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)(param_1 + 0x1448)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffff5;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (F6RTick30()) {
    sVar2 = (short)(*(short *)(param_1 + 0xe3c));
    *(short *)(param_1 + 0xe3c) = sVar2 + 1;
    uVar1 = (u16)(sVar2 - 0x20);
    if ((uVar1 < 0x36) && ((0x20200000800001U >> ((u64)uVar1 & 0x3f) & 1) != 0)) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0xa8, (u64)(param_1), 0, 0, 0);
      ((u64(*)(u64, int))ext::FUN_1803cdca0)((u64)(param_1), -0x96);
      ((u64(*)(s64, int))ext::FUN_180403b00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0x96);
    }
    sVar2 = (short)(((u16(*)(u64))ext::FUN_1803cdf40)((u64)(param_1)));
    if ((sVar2 < 0xb) && (*(short *)(param_1 + 0xe3c) == 0x56)) {
      *(u8 *)(param_1 + 0xe76) = 0;
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(*(u64 *)(param_1 + 0x1440)), (u64)(*(u64 *)(param_1 + 0xa8)), (float)(40.0f), 2, 600, 0x80, 0x1e, 0);
    }
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    ((u64(*)(s64))ext::FUN_1803aeb50)((s64)(param_1));
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; void FUN_1802dc7b0(); void FUN_1803adaf0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803d0ec0
extern "C" void FUN_1803d0ec0(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  u32 *puVar1;
  s64 lVar2;
  d2cVec *pcVar3;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  *(u8 *)(param_1 + 0xe76) = (D2_TYPEOF(*(u8 *)(param_1 + 0xe76)))(10);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (D2_TYPEOF(puVar1))((u32 *)(*(u32 **)(param_1 + 0xe80)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe30) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe30)))(*(u32 *)(param_1 + 0xe30) | 2);
    *(u32 *)(param_1 + 0xe58) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe58)))(*(u32 *)(param_1 + 0xe58) | 1);
    *(u32 *)(param_1 + 0xd40) = (D2_TYPEOF(*(u32 *)(param_1 + 0xd40)))(*(u32 *)(param_1 + 0xd40) | 2);
    *(u8 *)(param_1 + 0xe36) = (D2_TYPEOF(*(u8 *)(param_1 + 0xe36)))(1);
    if (*(s64 *)(param_1 + 0x1440) == 0) {
      pcVar3 = (D2_TYPEOF(pcVar3))((d2cVec *)(*(d2cVec **)(param_1 + 0xa8)));
    }
    else {
      pcVar3 = (D2_TYPEOF(pcVar3))((d2cVec *)(*(d2cVec **)(*(s64 *)(param_1 + 0x1440) + 0xa8)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe20)), (u64)(pcVar3));
    *(u16 *)(param_1 + 0xe3c) = (D2_TYPEOF(*(u16 *)(param_1 + 0xe3c)))(0x3e);
    *(float *)(param_1 + 0xe24) = (D2_TYPEOF(*(float *)(param_1 + 0xe24)))(*(float *)(param_1 + 0xe24) + 100.0f);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(0.0f), (float)(0.0f), (float)(0.0f));
  pcVar3 = (D2_TYPEOF(pcVar3))(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0xe20)), (u64)(&local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)))
  );
  pcVar3 = (D2_TYPEOF(pcVar3))((d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar3), (u64)(local_28), (float)(F6RAppr(0.2f)))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar3));
  **(float **)(param_1 + 0xa8) = *(float *)(param_1 + 0xe10) + **(float **)(param_1 + 0xa8);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(param_1 + 0xe14) + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       *(float *)(param_1 + 0xe18) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
  lVar2 = (D2_TYPEOF(lVar2))((s64)(*(s64 *)(param_1 + 0x1440)));
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0xd40) < 0) {
      *(u16 *)(param_1 + 0xe3c) = (D2_TYPEOF(*(u16 *)(param_1 + 0xe3c)))(0);
    }
    if (*(char *)(lVar2 + 0xe35) == '\t') goto LAB_1803d107b;
  }
  *(u16 *)(param_1 + 0xe3c) = (D2_TYPEOF(*(u16 *)(param_1 + 0xe3c)))(0);
LAB_1803d107b:
  if (*(short *)(param_1 + 0xe3c) == 0) {
    *(u32 *)(param_1 + 0xe58) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe58)))(*(u32 *)(param_1 + 0xe58) & 0xfffffffe);
    *(u32 *)(param_1 + 0xe30) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe30)))(*(u32 *)(param_1 + 0xe30) & 0xfffffffd);
    *(u32 *)(param_1 + 0xd40) = (D2_TYPEOF(*(u32 *)(param_1 + 0xd40)))(*(u32 *)(param_1 + 0xd40) & 0xfffffffd);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 135.0f;
    *(u8 *)(param_1 + 0xe76) = (D2_TYPEOF(*(u8 *)(param_1 + 0xe76)))(0);
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(*(u64 *)(param_1 + 0x1440)), (u64)(*(u64 *)(param_1 + 0xa8)), 40.0f, 2, 900, 0x80, 0x1e, 0);
    ((u64(*)(s64))ext::FUN_1803adaf0)((s64)(param_1));
  }
  else {
    if (F6RTick30()) {
      *(short *)(param_1 + 0xe3c) = (D2_TYPEOF(*(short *)(param_1 + 0xe3c)))(*(short *)(param_1 + 0xe3c) + -1);
    }
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; void FUN_1803adaf0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803d1140
extern "C" void FUN_1803d1140(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  d2cVec *pcVar1;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  *(u8 *)(param_1 + 0xe76) = (D2_TYPEOF(*(u8 *)(param_1 + 0xe76)))(10);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)(param_1 + 0x1448)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe30) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe30)))(*(u32 *)(param_1 + 0xe30) | 2);
    *(u32 *)(param_1 + 0xe58) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe58)))(*(u32 *)(param_1 + 0xe58) | 1);
    *(u8 *)(param_1 + 0xe36) = (D2_TYPEOF(*(u8 *)(param_1 + 0xe36)))(1);
    if (*(s64 *)(param_1 + 0x1440) == 0) {
      pcVar1 = (D2_TYPEOF(pcVar1))((d2cVec *)(*(d2cVec **)(param_1 + 0xa8)));
    }
    else {
      pcVar1 = (D2_TYPEOF(pcVar1))((d2cVec *)(*(d2cVec **)(*(s64 *)(param_1 + 0x1440) + 0xa8)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe20)), (u64)(pcVar1));
    *(u16 *)(param_1 + 0xe3c) = (D2_TYPEOF(*(u16 *)(param_1 + 0xe3c)))(0x78);
    *(float *)(param_1 + 0xe24) = (D2_TYPEOF(*(float *)(param_1 + 0xe24)))(*(float *)(param_1 + 0xe24) + 100.0f);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(0.0f), (float)(0.0f), (float)(0.0f));
  pcVar1 = (D2_TYPEOF(pcVar1))(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0xe20)), (u64)(&local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)))
  );
  pcVar1 = (D2_TYPEOF(pcVar1))((d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar1), (u64)(local_28), (float)(F6RAppr(0.2f)))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar1));
  **(float **)(param_1 + 0xa8) = **(float **)(param_1 + 0xa8) + *(float *)(param_1 + 0xe10);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(param_1 + 0xe14) + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       *(float *)(param_1 + 0xe18) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
  if ((*(s64 *)(param_1 + 0x1440) == 0) ||
     (*(int *)(*(s64 *)(param_1 + 0x1440) + 0xd40) < 0)) {
    *(u16 *)(param_1 + 0xe3c) = (D2_TYPEOF(*(u16 *)(param_1 + 0xe3c)))(0);
  }
  if (*(short *)(param_1 + 0xe3c) == 0) {
    *(u32 *)(param_1 + 0xe58) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe58)))(*(u32 *)(param_1 + 0xe58) & 0xfffffffe);
    *(u32 *)(param_1 + 0xe30) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe30)))(*(u32 *)(param_1 + 0xe30) & 0xfffffffd);
    ((u64(*)(s64))ext::FUN_1803adaf0)((s64)(param_1));
  }
  else {
    if (F6RTick30()) {
      *(short *)(param_1 + 0xe3c) = (D2_TYPEOF(*(short *)(param_1 + 0xe3c)))(*(short *)(param_1 + 0xe3c) + -1);
    }
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b13c[]; void FUN_1802b43e0(); void FUN_1803adaf0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803d1330
extern "C" void FUN_1803d1330(s64 param_1, float param_2)
{
  D2Buf<40> d2fr_28_b;
  bool bVar1;
  u64 xo_RAX;
  d2cVec *pcVar2;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    xo_RAX = (D2_TYPEOF(xo_RAX))((u64)(((u64(*)(s64))ext::FUN_1802b43e0)((s64)(*(s64 *)(param_1 + 0x1440)))));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)(param_1 + 0x1448)), (u64)(xo_RAX), 7, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe58) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe58)))(*(u32 *)(param_1 + 0xe58) | 1);
    *(u16 *)(param_1 + 0xe3c) = (D2_TYPEOF(*(u16 *)(param_1 + 0xe3c)))(0x8c);
    *(u8 *)(param_1 + 0xe36) = (D2_TYPEOF(*(u8 *)(param_1 + 0xe36)))(1);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  bVar1 = (D2_TYPEOF(bVar1))((bool)(d2_lbv_bool((u8 *)&(*(u64*)ext::DAT_180b6b0d0))));
  if ((bVar1) || ((*(u32*)ext::DAT_180b6b13c) != 0)) {
    *(u32 *)(param_1 + 0xf54) = (D2_TYPEOF(*(u32 *)(param_1 + 0xf54)))(0x40600000);
    if (F6RTick30() && (5 < *(short *)(param_1 + 0xe3c))) {
      *(short *)(param_1 + 0xe3c) = (D2_TYPEOF(*(short *)(param_1 + 0xe3c)))(*(short *)(param_1 + 0xe3c) + -2);
    }
  }
  else {
    *(u32 *)(param_1 + 0xf54) = (D2_TYPEOF(*(u32 *)(param_1 + 0xf54)))(0x3f800000);
  }
  pcVar2 = (D2_TYPEOF(pcVar2))(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_28), (u64)(*(d2cVec **)(param_1 + 0xa8)))
  );
  pcVar2 = (D2_TYPEOF(pcVar2))((d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar2), (u64)(&local_18), (float)(F6RAppr(0.6f)))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(pcVar2));
  if ((*(s64 *)(param_1 + 0x1440) == 0) || (*(int *)(*(s64 *)(param_1 + 0x1440) + 0xd40) < 0)) {
    *(u16 *)(param_1 + 0xe3c) = (D2_TYPEOF(*(u16 *)(param_1 + 0xe3c)))(0);
  }
  if (*(short *)(param_1 + 0xe3c) == 0) {
    *(u32 *)(param_1 + 0xe58) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe58)))(*(u32 *)(param_1 + 0xe58) & 0xfffffffe);
    ((u64(*)(s64))ext::FUN_1803adaf0)((s64)(param_1));
    *(u32 *)(param_1 + 0xf54) = (D2_TYPEOF(*(u32 *)(param_1 + 0xf54)))(0x3f800000);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    return;
  }
  if (F6RTick30()) {
    *(short *)(param_1 + 0xe3c) = (D2_TYPEOF(*(short *)(param_1 + 0xe3c)))(*(short *)(param_1 + 0xe3c) + -1);
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670de0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_18026ad80(); void FUN_1803adb70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803d14b0
extern "C" void FUN_1803d14b0(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  u64 uVar2;
  d2cVec *pcVar3;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_58_b.w + 32);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar2 = (u64)(((s64(*)(s64))ext::FUN_18026ad80)((s64)(*(u64 *)(param_1 + 0x1440))));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)(param_1 + 0x1448)), (u64)(uVar2), 7, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) | 1;
    *(u16 *)(param_1 + 0xe3c) = 600;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.0f), (float)(0.0f), (float)(-25.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_58), (u64)((u8 *)(*(s64 *)(param_1 + 0x1440) + 0x50)));
  if (*(short *)(param_1 + 0xe3c) < 0x10) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_58));
  }
  else {
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_58), (u64)(&local_48), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar3), (u64)(local_38), (float)(F6RAppr(0.15f))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(pcVar3));
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xb0)), (u64)((d2cVec *)(*(s64 *)(param_1 + 0x1440) + 0xb0)));
  lVar1 = (s64)(*(s64 *)(param_1 + 0x1440));
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 0xd40) < 0) {
      *(u16 *)(param_1 + 0xe3c) = 0;
    }
    if ((*(char *)(lVar1 + 0xe34) == '\x01') && (*(char *)(lVar1 + 0xe35) == '\x12'))
    goto LAB_1803d161d;
  }
  *(u16 *)(param_1 + 0xe3c) = 0;
LAB_1803d161d:
  if (*(short *)(param_1 + 0xe3c) == 0) {
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    ((u64(*)(s64))ext::FUN_1803adb70)((s64)(param_1));
  }
  else {
    if (F6RTick30()) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    }
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_1803adb70(); }
// FUNCTION: MAIN 0x1803d1820
extern "C" void FUN_1803d1820(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = 600;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    *(u8 *)(param_1 + 0xe76) = 0;
    ((u64(*)(s64))ext::FUN_1803adb70)((s64)(param_1));
    return;
  }
  lVar2 = (s64)(*(s64 *)(param_1 + 0x1440));
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0xd40) < 0) {
      *(u16 *)(param_1 + 0xe3c) = 0;
    }
    if ((*(char *)(lVar2 + 0xe34) == '\x01') && ((u8)(*(char *)(lVar2 + 0xe35) - 10U) < 2))
    goto LAB_1803d188e;
  }
  *(u16 *)(param_1 + 0xe3c) = 0;
LAB_1803d188e:
  if (*(short *)(param_1 + 0xe3c) != 0) {
    if (F6RTick30()) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    }
    return;
  }
  *(u8 *)(param_1 + 0xe36) = 2;
  return;
}

namespace ext { extern u8 DAT_180691aa8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e580(); void FUN_18065be30(); }
namespace d2eh { struct B_1803d18b0 { ~B_1803d18b0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1803d18b0 : B_1803d18b0 { ~D_1803d18b0(); }; }
// FUNCTION: MAIN 0x1803d18b0
d2eh::D_1803d18b0::~D_1803d18b0()
{
  u64 *param_1 = (u64 *)this;
  u32 uVar1;
  *param_1 = ((u64)ext::DAT_180691aa8);
  uVar1 = (u32)(0x38);
  if (*(int *)(param_1 + 0x1d1) < 0x630) {
    uVar1 = (u32)(0x28);
  }
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), (u32)(uVar1));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x211)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x350), 0xa0, 2, (u64)(((u64)ext::FUN_1801ba340)));
  *(u32 *)(param_1 + 0x21e) = 0xefefefef;
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x211));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b250[]; extern u8 DAT_180b6b260[]; extern u8 DAT_180b6b264[]; extern u8 DAT_180b6b268[]; extern u8 DAT_180b6b270[]; void FUN_1801bce70(); void FUN_1801bd200(); void FUN_1801bd250(); void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1803a8e20(); void FUN_1803e8360(); void FUN_18043ac00(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1803d2c40
extern "C" void FUN_1803d2c40()
{
  D2Buf<152> d2fr_98_b;
  float fVar1;
  float fVar2;
  float fVar3;
  s64 lVar4;
  float fVar5;
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_98_b.w);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_98_b.w + 16);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_98_b.w + 32);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(u32*)ext::DAT_180b6acc4) >> 6 & 1) == 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    fVar3 = (float)((*(float*)ext::DAT_180b6b268));
    fVar2 = (float)((*(float*)ext::DAT_180b6b264));
    fVar1 = (float)((*(float*)ext::DAT_180b6b260));
    local_98.y = (*(float*)ext::DAT_180b6b264);
    local_98.x = (*(float*)ext::DAT_180b6b260);
    local_98.z = (*(float*)ext::DAT_180b6b268);
    fVar5 = (float)((*(float*)ext::DAT_180b6b270));
    if (((*(float*)ext::DAT_180b6b270) < -3.1415927f) && (3.1415927f < (*(float*)ext::DAT_180b6b270))) {
      fVar5 = (float)(0.0f);
    }
    **(float **)(lVar4 + 0xa8) = (*(float*)ext::DAT_180b6b260);
    *(float *)(*(s64 *)(lVar4 + 0xa8) + 4) = fVar2;
    *(float *)(*(s64 *)(lVar4 + 0xa8) + 8) = fVar3;
    *(float *)(lVar4 + 0x1030) = fVar1;
    *(float *)(lVar4 + 0x1038) = fVar3;
    *(float *)(lVar4 + 0xb4) = fVar5;
    *(float *)(lVar4 + 0x1034) = fVar2;
    *(u32 *)(lVar4 + 0xb0) = 0;
    *(u32 *)(lVar4 + 0xb8) = 0;
  }
  else {
    ((u64(*)())ext::FUN_18043ac00)();
  }
  *(u32 *)(lVar4 + 0x80) = **(u32 **)(lVar4 + 0xa8);
  *(u32 *)(lVar4 + 0x84) = *(u32 *)(*(s64 *)(lVar4 + 0xa8) + 4);
  *(u32 *)(lVar4 + 0x88) = *(u32 *)(*(s64 *)(lVar4 + 0xa8) + 8);
  *(u32 *)(lVar4 + 0x40) = **(u32 **)(lVar4 + 0xa8);
  *(u32 *)(lVar4 + 0x44) = *(u32 *)(*(s64 *)(lVar4 + 0xa8) + 4);
  *(u32 *)(lVar4 + 0x48) = *(u32 *)(*(s64 *)(lVar4 + 0xa8) + 8);
  ((u64(*)(u64 *, u32 *))ext::FUN_1801bd200)((u64 *)((u64 *)(lVar4 + 0x50)), (u32 *)(*(u32 **)(lVar4 + 0xa8)));
  ((u64(*)(u64, u64, u64, u8))ext::FUN_1801bd250)((u64)((u8 *)(lVar4 + 0x50)), (u64)((u8 *)(lVar4 + 0x50)), (u64)((d2cVec *)(lVar4 + 0xb0)), (u8)(*(u8 *)(lVar4 + 0xf0)));
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (int)((u32)(*(u8*)ext::DAT_180b6b250)));
  (*(u8*)ext::DAT_180b6b250) = 0;
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(lVar4));
  ((u64(*)(s64))ext::FUN_1803a8e20)((s64)(lVar4));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(0.0f), (float)(-5.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(0.0f), (float)(*(float *)(lVar4 + 0xb4)), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(local_68), (u32 *)(*(u32 **)(lVar4 + 0xa8)), (u64)(&local_88), (u64)((d2cVec *)(lVar4 + 0xc0)), 0);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_1803e8360)((u64)(lVar4 + 0x11f4), (u64)(local_68), (u64)(&local_78), (u64)(lVar4 + 0xfe0));
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_1803d3530(); }
// FUNCTION: MAIN 0x1803d3350
extern "C" void FUN_1803d3350(u32 *param_1)
{
  int iVar1;
  u32 *puVar2;
  iVar1 = (int)(8);
  puVar2 = (u32 *)(param_1 + 0x79);
  do {
    *puVar2 = 0;
    puVar2 = (u32 *)(puVar2 + -0x10);
    iVar1 = (int)(iVar1 + -1);
  } while (iVar1 != 0);
  if ((char)(*(u8*)ext::DAT_180b6b240) != '\x02') {
    if ((char)(*(u8*)ext::DAT_180b6b240) == '\x03') {
      param_1[9] = 1;
      *param_1 = 0xc32e3ae1;
      param_1[1] = 0xc284b852;
      param_1[2] = 0x441cdccd;
      param_1[6] = 0x40400000;
      param_1[5] = 0x461c4000;
      param_1[4] = 0;
      return;
    }
    return;
  }
  ((u64(*)(u32 *))ext::FUN_1803d3530)((u32 *)(param_1));
  return;
}

// FUNCTION: MAIN 0x1803d33b0
extern "C" void FUN_1803d33b0(s64 param_1, u32 param_2, float param_3, float param_4, float param_5, float param_6, float param_7)
{
  float *pfVar1;
  pfVar1 = (float *)((float *)((u64)param_2 * 0x40 + param_1));
  pfVar1[2] = param_5;
  pfVar1[5] = param_7;
  *pfVar1 = param_3;
  pfVar1[1] = param_4;
  pfVar1[6] = param_6;
  pfVar1[9] = 1.4013e-45f;
  pfVar1[4] = 0.0f;
  pfVar1[7] = 0.010000001f;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; }
// FUNCTION: MAIN 0x1803d3400
extern "C" float FUN_1803d3400(s64 param_1)
{
  char *pcVar1;
  int iVar2;
  float xin_XMM0_Da;
  float fVar3;
  d2cVec local_98;
  d2cVec local_88;
  d2cVec local_78;
  u64 local_68;
  u64 uStack_60;
  u64 local_58;
  u32 local_50;
  u32 local_4c;
  u64 local_48;
  d2cVec local_38 [3];
  xin_XMM0_Da = (float)(0);
  pcVar1 = (char *)((char *)(param_1 + 0x1e8));
  iVar2 = (int)(8);
  do {
    if (((u8)*(u32 *)(pcVar1 + -4) & 3) == 3) {
      if (*pcVar1 == '\0') {
        *pcVar1 = '\x01';
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
        local_68 = (u64)(0x3f8000003f800000);
        uStack_60 = (u64)(0x3f8000003f800000);
        local_58 = (u64)(0x3f800000);
        local_50 = (u32)(0);
        local_4c = (u32)(0xff0000ff);
        local_48 = (u64)(0);
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
        *(u32 *)(pcVar1 + 4) = *(u32 *)(pcVar1 + -0x24);
        *(u32 *)(pcVar1 + 8) = *(u32 *)(pcVar1 + -0x24);
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
      }
      else if (*pcVar1 != '\x01') goto LAB_1803d34fe;
      fVar3 = (float)(*(float *)(pcVar1 + -0x10) + *(float *)(pcVar1 + -0x18));
      xin_XMM0_Da = (float)(*(float *)(pcVar1 + -0x10) + *(float *)(pcVar1 + -0xc));
      *(float *)(pcVar1 + -0x18) = fVar3;
      *(float *)(pcVar1 + -0x10) = xin_XMM0_Da;
      if (*(float *)(pcVar1 + -0x14) <= fVar3 && fVar3 != *(float *)(pcVar1 + -0x14)) {
        *(u32 *)(pcVar1 + -4) = *(u32 *)(pcVar1 + -4) & 0xfffffffd;
        *(u32 *)(pcVar1 + -4) = *(u32 *)(pcVar1 + -4) | 4;
      }
      *(short *)(pcVar1 + 2) = *(short *)(pcVar1 + 2) + 1;
    }
LAB_1803d34fe:
    pcVar1 = (char *)(pcVar1 + -0x40);
    iVar2 = (int)(iVar2 + -1);
    if (iVar2 == 0) {
      return (float)(xin_XMM0_Da);
    }
  } while( true );
}

// FUNCTION: MAIN 0x1803d3530
extern "C" void FUN_1803d3530(u32 *param_1)
{
  param_1[9] = 1;
  param_1[4] = 0;
  *param_1 = 0xc4cb875c;
  param_1[1] = 0x41e2e148;
  param_1[2] = 0xc4eb8e66;
  param_1[6] = 0x40400000;
  param_1[5] = 0x44160000;
  param_1[0x19] = 1;
  param_1[0x10] = 0xc434d99a;
  param_1[0x11] = 0x4309ab85;
  param_1[0x12] = 0xc50ba548;
  param_1[0x16] = 0x40a00000;
  param_1[0x15] = 0x44bb8000;
  param_1[0x14] = 0;
  param_1[0x29] = 1;
  param_1[0x20] = 0xc48ce948;
  param_1[0x21] = 0x43bf15c3;
  param_1[0x22] = 0xc4f0c000;
  param_1[0x26] = 0x40400000;
  param_1[0x25] = 0x44bb8000;
  param_1[0x24] = 0;
  return;
}

namespace ext { extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x1803d3710
extern "C" void FUN_1803d3710(s64 param_1, u64 param_2, u8 *param_3)
{
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + (param_2 & 0xffffffff) * 0x40)), (u64)(param_3));
  return;
}

// FUNCTION: MAIN 0x1803d4290
extern "C" void FUN_1803d4290(u64 param_1, s64 param_2, s64 param_3, s64 param_4, float param_5, int param_6, int param_7)
{
  u8 bVar1;
  u16 uVar2;
  u64 uVar3;
  char cVar4;
  u8 bVar5;
  if (param_6 == 0) {
    if (param_7 != 0) {
      cVar4 = (char)('\b');
      uVar3 = (u64)(0);
      do {
        *(char *)(param_2 + 4 + uVar3 * 4) =
             (char)(int)((float)(int)(*(u8 *)(param_4 + 4 + uVar3 * 4) - 0x80) * param_5) + -0x80;
        *(char *)(param_2 + 5 + uVar3 * 4) =
             (char)(int)((float)(int)(*(u8 *)(param_4 + 5 + uVar3 * 4) - 0x80) * param_5) + -0x80;
        *(char *)(param_2 + 6 + uVar3 * 4) =
             (char)(int)((float)(int)(*(u8 *)(param_4 + 6 + uVar3 * 4) - 0x80) * param_5) + -0x80;
        cVar4 = (char)(cVar4 + -1);
        uVar3 = (u64)((u64)(u8)((char)uVar3 + 1));
      } while (cVar4 != '\0');
      cVar4 = (char)('\b');
      uVar3 = (u64)(0);
      do {
        *(char *)(param_2 + 0x37 + uVar3 * 4) =
             (char)(int)((float)(int)(*(u8 *)(param_4 + 0x37 + uVar3 * 4) - 0x80) * param_5) +
             -0x80;
        cVar4 = (char)(cVar4 + -1);
        uVar3 = (u64)((u64)(u8)((char)uVar3 + 1));
      } while (cVar4 != '\0');
    }
    return;
  }
  if (param_7 != 0) {
    bVar5 = (u8)(0);
    cVar4 = (char)('\b');
    do {
      uVar3 = (u64)((u64)bVar5);
      bVar5 = (u8)(bVar5 + 1);
      bVar1 = (u8)(*(u8 *)(param_3 + 4 + uVar3 * 4));
      *(u8 *)(param_2 + 4 + uVar3 * 4) =
           (char)(int)((float)(int)((u32)*(u8 *)(param_4 + 4 + uVar3 * 4) - (u32)bVar1) *
                      param_5) + bVar1;
      bVar1 = (u8)(*(u8 *)(param_3 + 5 + uVar3 * 4));
      *(u8 *)(param_2 + 5 + uVar3 * 4) =
           (char)(int)((float)(int)((u32)*(u8 *)(param_4 + 5 + uVar3 * 4) - (u32)bVar1) *
                      param_5) + bVar1;
      bVar1 = (u8)(*(u8 *)(param_3 + 6 + uVar3 * 4));
      *(u8 *)(param_2 + 6 + uVar3 * 4) =
           (char)(int)((float)(int)((u32)*(u8 *)(param_4 + 6 + uVar3 * 4) - (u32)bVar1) *
                      param_5) + bVar1;
      cVar4 = (char)(cVar4 + -1);
    } while (cVar4 != '\0');
    bVar5 = (u8)(0);
    cVar4 = (char)('\b');
    do {
      uVar3 = (u64)((u64)bVar5);
      bVar5 = (u8)(bVar5 + 1);
      bVar1 = (u8)(*(u8 *)(param_3 + 0x37 + uVar3 * 4));
      *(u8 *)(param_2 + 0x37 + uVar3 * 4) =
           (char)(int)((float)(int)((u32)*(u8 *)(param_4 + 0x37 + uVar3 * 4) - (u32)bVar1) *
                      param_5) + bVar1;
      cVar4 = (char)(cVar4 + -1);
    } while (cVar4 != '\0');
    cVar4 = (char)('\b');
    bVar5 = (u8)(0);
    do {
      uVar3 = (u64)((u64)bVar5);
      bVar5 = (u8)(bVar5 + 1);
      uVar2 = (u16)(*(u16 *)(param_3 + 0x24 + uVar3 * 2));
      *(u16 *)(param_2 + 0x24 + uVar3 * 2) =
           (short)(int)((float)(int)((u32)*(u16 *)(param_4 + 0x24 + uVar3 * 2) - (u32)uVar2) *
                       param_5) + uVar2;
      uVar2 = (u16)(*(u16 *)(param_3 + 0x54 + uVar3 * 2));
      *(u16 *)(param_2 + 0x54 + uVar3 * 2) =
           (short)(int)((float)(int)((u32)*(u16 *)(param_4 + 0x54 + uVar3 * 2) - (u32)uVar2) *
                       param_5) + uVar2;
      cVar4 = (char)(cVar4 + -1);
    } while (cVar4 != '\0');
    return;
  }
  bVar5 = (u8)(0);
  cVar4 = (char)('\b');
  do {
    uVar3 = (u64)((u64)bVar5);
    bVar5 = (u8)(bVar5 + 1);
    bVar1 = (u8)(*(u8 *)(param_3 + 4 + uVar3 * 4));
    *(u8 *)(param_2 + 4 + uVar3 * 4) =
         (char)(int)((float)(int)(0x80 - (u32)bVar1) * param_5) + bVar1;
    bVar1 = (u8)(*(u8 *)(param_3 + 5 + uVar3 * 4));
    *(u8 *)(param_2 + 5 + uVar3 * 4) =
         (char)(int)((float)(int)(0x80 - (u32)bVar1) * param_5) + bVar1;
    bVar1 = (u8)(*(u8 *)(param_3 + 6 + uVar3 * 4));
    *(u8 *)(param_2 + 6 + uVar3 * 4) =
         (char)(int)((float)(int)(0x80 - (u32)bVar1) * param_5) + bVar1;
    cVar4 = (char)(cVar4 + -1);
  } while (cVar4 != '\0');
  bVar5 = (u8)(0);
  cVar4 = (char)('\b');
  do {
    uVar3 = (u64)((u64)bVar5);
    bVar5 = (u8)(bVar5 + 1);
    bVar1 = (u8)(*(u8 *)(param_3 + 0x37 + uVar3 * 4));
    *(u8 *)(param_2 + 0x37 + uVar3 * 4) =
         (char)(int)((float)(int)(0x80 - (u32)bVar1) * param_5) + bVar1;
    cVar4 = (char)(cVar4 + -1);
  } while (cVar4 != '\0');
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180670950[]; extern u8 DAT_180670ae0[]; extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803d4660(); void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d4c80
extern "C" void FUN_1803d4c80(s64 param_1)
{
  u32 uVar1;
  u8 *pGVar2;
  u8 *pTVar3;
  ((u64(*)(u64, u64, u64))ext::FUN_1803d4660)((u64)(param_1), 3, 0);
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 0xf);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 0, (bool)(false));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(pGVar2)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 3));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar3), (u64)(*(u8 **)(param_1 + 0x5b48 + (u64)(uVar1 & 1) * 8)), (u64)((u8 *)0x0));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, u64, u64))(*(void **)ext::DAT_180670950))((u64)(pGVar2), 0xf, (u64)("PARAM"), (u64)((float *)(param_1 + 0x5af0)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 5, 0, 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670ae0))((u64)(pGVar2), 7);
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180670ae0[]; extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803d4660(); void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d5ad0
extern "C" void FUN_1803d5ad0(s64 param_1)
{
  u32 uVar1;
  u8 *pGVar2;
  u8 *pTVar3;
  ((u64(*)(u64, u64, u64))ext::FUN_1803d4660)((u64)(param_1), 3, 0);
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 0, (bool)(false));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 0xe);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(pGVar2)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 3));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar3), (u64)(*(u8 **)(param_1 + 0x5b48 + (u64)(uVar1 & 1) * 8)), (u64)((u8 *)0x0));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 5, 0, 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670ae0))((u64)(pGVar2), 7);
  return;
}

namespace ext { extern u8 DAT_1807a8a28[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7580[]; void FUN_1803d5ca0(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
// FUNCTION: MAIN 0x1803d5be0
extern "C" void FUN_1803d5be0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  float fVar3;
  uVar1 = (u64)((*(u64*)ext::DAT_1807a8a28));
  fVar3 = (float)(*(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x28));
  *(float *)(param_1 + 0x5b0c) = 1.0f / fVar3;
  *(float *)(param_1 + 0x5b08) = 1.0f - *(float *)(param_1 + 0x2c) / fVar3;
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)(uVar1), 0);
  lVar2 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
  *(u64 *)(lVar2 + 0x28) = ((u64)ext::FUN_1803d5ca0);
  *(s64 *)(lVar2 + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar2), 5, 2);
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180670770[]; extern u8 DAT_180670910[]; extern u8 DAT_180670a38[]; extern u8 DAT_180670a78[]; extern u8 DAT_180671108[]; extern u8 DAT_180671110[]; extern u8 DAT_180671130[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; extern u8 DAT_180af7588[]; void FUN_1803d4660(); void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d5cc0
extern "C" void FUN_1803d5cc0(u64 param_1)
{
  D2Buf<72> d2fr_48_b;
  int iVar1;
  u8 *pGVar2;
  u8 *pTVar3;
  u8 *pCVar4;
  u8 *pTVar5;
  u8 *pTVar6;
  s64 lVar7;
  u8 *this_;
  float fVar8;
  float fVar9;
  float &local_48 = *(float *)((u8 *)d2fr_48_b.w);
  float &local_44 = *(float *)((u8 *)d2fr_48_b.w + 4);
  float &local_40 = *(float *)((u8 *)d2fr_48_b.w + 8);
  float &local_3c = *(float *)((u8 *)d2fr_48_b.w + 12);
  float &local_38 = *(float *)((u8 *)d2fr_48_b.w + 16);
  float &local_34 = *(float *)((u8 *)d2fr_48_b.w + 20);
  ((u64(*)(u64, u64, u64))ext::FUN_1803d4660)((u64)(param_1), 6, 0);
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  lVar7 = (s64)(2);
  this_ = (u8 *)((u8 *)&local_48);
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar7 = (s64)(lVar7 + -1);
  } while (lVar7 != 0);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 6));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 7, (bool)(false));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 7);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 0x15);
  iVar1 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180671110))((u64)(pTVar3)));
  fVar8 = (float)(1.0f / (float)iVar1);
  iVar1 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180671108))((u64)(pTVar3)));
  local_48 = (float)(fVar8 * -0.25f);
  local_38 = (float)(fVar8 * 0.75f);
  fVar9 = (float)(1.0f / (float)iVar1);
  local_40 = (float)(fVar8 * -1.25f);
  local_44 = (float)(fVar9 * -0.25f);
  local_3c = (float)(local_44);
  local_34 = (float)(local_44);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u32, u32))(*(void **)ext::DAT_180670910))((u64)(pGVar2), (u64)(&local_48), 1, 6);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u32, u32))(*(void **)ext::DAT_180670910))((u64)(pGVar2), (u64)(&local_48), 1, 3);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u32, u32))(*(void **)ext::DAT_180670910))((u64)(pGVar2), (u64)(&local_38), 1, 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar3), (u64)((u8 *)0x0), (u64)((u8 *)0x0));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 5, 0, 4);
  pCVar4 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180670770))());
  ((u64(*)(u64, u32, s32))(*(void **)ext::DAT_180670a78))((u64)((u8 *)(pCVar4 + 0x4a0)), 0, 3);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 6, (bool)(false));
  local_48 = (float)(fVar8 * 0.25f);
  local_44 = (float)(fVar9 * 0.25f);
  local_3c = (float)(fVar9 * -0.75f);
  local_34 = (float)(fVar9 * 1.25f);
  local_40 = (float)(local_48);
  local_38 = (float)(local_48);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u32, u32))(*(void **)ext::DAT_180670910))((u64)(pGVar2), (u64)(&local_48), 1, 6);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u32, u32))(*(void **)ext::DAT_180670910))((u64)(pGVar2), (u64)(&local_48), 1, 3);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u32, u32))(*(void **)ext::DAT_180670910))((u64)(pGVar2), (u64)(&local_38), 1, 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 7));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar3), (u64)((u8 *)0x0), (u64)((u8 *)0x0));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 5, 0, 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 0, (bool)(false));
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7588)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 0x16);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 4));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670a38))((u64)(pTVar3), 1);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar5 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 6));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar6 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 4));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar6), (u64)(pTVar5), (u64)((u8 *)0x0));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 5, 0, 4);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670a38))((u64)(pTVar3), 0);
  return;
}

namespace ext { extern u8 DAT_180670720[]; extern u8 DAT_180670738[]; extern u8 DAT_180671130[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf274[]; void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d6130
extern "C" u8 FUN_1803d6130()
{
  u8 *pGVar1;
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), 0xffffffff, -1, -1);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar1), 0, (bool)(true));
  (*(u32*)ext::DAT_1809cf274) = 0xffffffff;
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_180670720))((u64)(pGVar1));
  return (u8)((1));
}

namespace ext { extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8a28[]; extern u8 DAT_1807a8a30[]; extern u8 DAT_1807a8a31[]; extern u8 DAT_1807a8a32[]; extern u8 DAT_1807a8a33[]; extern u8 DAT_1809ce7f0[]; extern u8 DAT_1809ce7f4[]; extern u8 DAT_1809ce7f8[]; extern u8 DAT_1809ce7fc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7580[]; void FUN_1803d3e80(); void FUN_1803d4560(); void FUN_1803d62e0(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
// FUNCTION: MAIN 0x1803d6190
extern "C" void FUN_1803d6190(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  u8 *this_;
  u8 auStackY_458 [32];
  u32 local_418 [256];
  u64 local_18;
  ((u64(*)(u16 *, s64))ext::FUN_1803d3e80)((u16 *)((u16 *)(param_1 + 0x98)), (s64)((s64)local_418));
  lVar2 = (s64)(0);
  do {
    (((u32 *)ext::DAT_1809ce7f0))[lVar2] = local_418[(u8)(((u8 *)ext::DAT_1807a8a30))[lVar2]];
    (((u32 *)ext::DAT_1809ce7f4))[lVar2] = local_418[(u8)(((u8 *)ext::DAT_1807a8a31))[lVar2]];
    (((u32 *)ext::DAT_1809ce7f8))[lVar2] = local_418[(u8)(((u8 *)ext::DAT_1807a8a32))[lVar2]];
    (((u32 *)ext::DAT_1809ce7fc))[lVar2] = local_418[(u8)(((u8 *)ext::DAT_1807a8a33))[lVar2]];
    lVar2 = (s64)(lVar2 + 4);
  } while (lVar2 < 0x100);
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(this_)));
  ((u64(*)(u64, s64, int))ext::FUN_1803d4560)((u64)(*(u8 **)(param_1 + 0x5b78 + (u64)(uVar1 & 1) * 8)), (s64)((u64)(((u8 *)ext::DAT_1809ce7f0))), 2);
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
  lVar2 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
  *(u64 *)(lVar2 + 0x28) = ((u64)ext::FUN_1803d62e0);
  *(s64 *)(lVar2 + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar2), 5, 2);
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670740[]; extern u8 DAT_180670950[]; extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7588[]; void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d6300
extern "C" void FUN_1803d6300(s64 param_1)
{
  u32 uVar1;
  u8 *pGVar2;
  u8 *pTVar3;
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7588)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 0x17);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(pGVar2)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 4));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar3), (u64)(*(u8 **)(param_1 + 0x5b78 + (u64)(uVar1 & 1) * 8)), (u64)((u8 *)0x0));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, u64, u64))(*(void **)ext::DAT_180670950))((u64)(pGVar2), 0x17, (u64)("INVPROJ"), (u64)((float *)(param_1 + 0x5b00)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 5, 0, 4);
  return;
}

namespace ext { extern u8 DAT_1806706d0[]; extern u8 DAT_1806706d8[]; extern u8 DAT_1806707b8[]; extern u8 DAT_180671100[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8a28[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7584[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b6ac28[]; void FUN_1803d65f0(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
// FUNCTION: MAIN 0x1803d63f0
extern "C" void FUN_1803d63f0(s64 param_1)
{
  u32 uVar1;
  u8 *pTVar2;
  u8 *pGVar3;
  u8 *pGVar4;
  s64 lVar5;
  u32 uVar6;
  u32 uVar7;
  u32 uVar8;
  uVar1 = (u32)((u32)*(u8 *)(param_1 + 0x28c));
  uVar6 = (u32)(uVar1 * 2);
  if (((*(u32*)ext::DAT_180b217c4) >> 0x15 & 1) == 0) {
    if (((*(u32*)ext::DAT_180b217c4) >> 0x14 & 1) != 0) goto LAB_1803d644a;
    uVar6 = (u32)((u32)((u64)(uVar1 * 0x8c) * 0x51eb851f >> 0x20));
  }
  else {
    uVar6 = (u32)((u32)((u64)(uVar1 * 0x50) * 0x51eb851f >> 0x20));
  }
  uVar6 = (u32)(uVar6 >> 5);
LAB_1803d644a:
  uVar7 = (u32)(0x41555555);
  uVar8 = (u32)(0x40f00000);
  lVar5 = (s64)(*(s64 *)((u64)(*(u32 **)ext::DAT_180b6ac28)[*(*(u32 **)ext::DAT_180b6ac28)] + 0x10 + (s64)(*(u32 **)ext::DAT_180b6ac28)));
  if (*(char *)(param_1 + 7) != '\0') {
    lVar5 = *(s64 *)((u64)(*(u32 **)ext::DAT_180b6ac28)[*(*(u32 **)ext::DAT_180b6ac28)] + 0x18 + (s64)(*(u32 **)ext::DAT_180b6ac28))
    ;
    uVar7 = (u32)(0x40555555);
    uVar8 = (u32)(0x3ff00000);
  }
  pTVar2 = (u8 *)(((u64(*)(u64))(*(void **)ext::DAT_180671100))((u64)((u8 *)(lVar5 + (s64)(*(u32 **)ext::DAT_180b6ac28)))));
  *(u8 **)(param_1 + 0x5bc8) = pTVar2;
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_1806707b8))((u64)(pGVar3)));
  *(u32 *)(param_1 + 0x5bd4) = uVar1;
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pGVar4 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_1806706d0))((u64)(pGVar3), 4));
  uVar6 = (u32)((uVar6 & 0xff00) << 8 | uVar6 << 0x18);
  *(u32 *)(pGVar4 + 0x40) = 0xbf800000;
  *(u32 *)pGVar4 = 0xbf800000;
  *(u32 *)(pGVar4 + 0x60) = 0x3f800000;
  *(u32 *)(pGVar4 + 0x20) = 0x3f800000;
  *(u64 *)(pGVar4 + 0x24) = 0x3f800000;
  *(u64 *)(pGVar4 + 4) = 0x3f800000;
  *(u32 *)(pGVar4 + 100) = 0xbf800000;
  *(u32 *)(pGVar4 + 0x44) = 0xbf800000;
  *(u32 *)(pGVar4 + 0x68) = 0;
  *(u32 *)(pGVar4 + 0x48) = 0;
  *(u32 *)(pGVar4 + 0x6c) = uVar6;
  *(u32 *)(pGVar4 + 0x4c) = uVar6;
  *(u32 *)(pGVar4 + 0x2c) = uVar6;
  *(u32 *)(pGVar4 + 0xc) = uVar6;
  *(u32 *)(pGVar4 + 0x38) = uVar7;
  *(u32 *)(pGVar4 + 0x5c) = uVar8;
  *(u32 *)(pGVar4 + 0x78) = uVar7;
  *(u32 *)(pGVar4 + 0x7c) = uVar8;
  *(u64 *)(pGVar4 + 0x10) = 0;
  *(u64 *)(pGVar4 + 0x30) = 0x3f800000;
  *(u32 *)(pGVar4 + 0x50) = 0;
  *(u64 *)(pGVar4 + 0x54) = 0x3f800000;
  *(u32 *)(pGVar4 + 0x70) = 0x3f800000;
  *(u32 *)(pGVar4 + 0x74) = 0x3f800000;
  *(u64 *)(pGVar4 + 0x18) = 0;
  *(u32 *)(pGVar4 + 0x3c) = 0;
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806706d8))((u64)(pGVar3));
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7584)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
  lVar5 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
  *(u64 *)(lVar5 + 0x28) = ((u64)ext::FUN_1803d65f0);
  *(s64 *)(lVar5 + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar5), 5, 2);
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bd8[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803d4660(); void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d6610
extern "C" void FUN_1803d6610(s64 param_1)
{
  u8 *pGVar1;
  u8 *pTVar2;
  ((u64(*)(u64, u64, u64))ext::FUN_1803d4660)((u64)(param_1), 3, 0);
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bd8)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar1), 0, (bool)(false));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar1), 4);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar1), 0xd);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar2 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar1), 3));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar1), (u64)(pTVar2), (u64)(*(u8 **)(param_1 + 0x5bc8)), (u64)((u8 *)0x0));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar1), 5, (s32)(*(int *)(param_1 + 0x5bd4)), 4);
  return;
}

namespace ext { extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8a28[]; extern u8 DAT_1807a8a30[]; extern u8 DAT_1807a8a31[]; extern u8 DAT_1807a8a32[]; extern u8 DAT_1807a8a33[]; extern u8 DAT_1809ce7f0[]; extern u8 DAT_1809ce7f4[]; extern u8 DAT_1809ce7f8[]; extern u8 DAT_1809ce7fc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7580[]; void FUN_1803d3e80(); void FUN_1803d4560(); void FUN_1803d69d0(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
// FUNCTION: MAIN 0x1803d6880
extern "C" void FUN_1803d6880(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  u8 *this_;
  u8 auStackY_458 [32];
  u32 local_418 [256];
  u64 local_18;
  ((u64(*)(u16 *, s64))ext::FUN_1803d3e80)((u16 *)((u16 *)(param_1 + 0x160)), (s64)((s64)local_418));
  lVar2 = (s64)(0);
  do {
    (((u32 *)ext::DAT_1809ce7f0))[lVar2] = local_418[(u8)(((u8 *)ext::DAT_1807a8a30))[lVar2]];
    (((u32 *)ext::DAT_1809ce7f4))[lVar2] = local_418[(u8)(((u8 *)ext::DAT_1807a8a31))[lVar2]];
    (((u32 *)ext::DAT_1809ce7f8))[lVar2] = local_418[(u8)(((u8 *)ext::DAT_1807a8a32))[lVar2]];
    (((u32 *)ext::DAT_1809ce7fc))[lVar2] = local_418[(u8)(((u8 *)ext::DAT_1807a8a33))[lVar2]];
    lVar2 = (s64)(lVar2 + 4);
  } while (lVar2 < 0x100);
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(this_)));
  ((u64(*)(u64, s64, int))ext::FUN_1803d4560)((u64)(*(u8 **)(param_1 + 0x5b98 + (u64)(uVar1 & 1) * 8)), (s64)((u64)(((u8 *)ext::DAT_1809ce7f0))), 2);
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
  lVar2 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
  *(u64 *)(lVar2 + 0x28) = ((u64)ext::FUN_1803d69d0);
  *(s64 *)(lVar2 + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar2), 5, 2);
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180670950[]; extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803d4660(); void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d69f0
extern "C" void FUN_1803d69f0(s64 param_1)
{
  u32 uVar1;
  u8 *pGVar2;
  u8 *pTVar3;
  u8 *pTVar4;
  ((u64(*)(u64, u64, u64))ext::FUN_1803d4660)((u64)(param_1), 3, 0);
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 0, (bool)(false));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 0x18);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 3));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(pGVar2)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar4 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 4));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar4), (u64)(*(u8 **)(param_1 + 0x5b98 + (u64)(uVar1 & 1) * 8)), (u64)(pTVar3));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, u64, u64))(*(void **)ext::DAT_180670950))((u64)(pGVar2), 0x18, (u64)("INVPROJ"), (u64)((float *)(param_1 + 0x5b00)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 5, 0, 4);
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803d4660(); void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d6b30
extern "C" void FUN_1803d6b30(s64 param_1)
{
  u32 uVar1;
  u8 *pGVar2;
  u8 *pTVar3;
  ((u64(*)(u64, u64, u64))ext::FUN_1803d4660)((u64)(param_1), 3, 0);
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 0, (bool)(false));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 0x1b);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(pGVar2)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 3));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar3), (u64)(*(u8 **)(param_1 + 0x5b88 + (u64)(uVar1 & 1) * 8)), (u64)((u8 *)0x0));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 5, 0, 4);
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803d4660(); void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d6cc0
extern "C" void FUN_1803d6cc0(u64 param_1)
{
  u8 *pGVar1;
  u8 *pTVar2;
  ((u64(*)(u64, u64, u64))ext::FUN_1803d4660)((u64)(param_1), 6, 0);
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar1), 0, (bool)(false));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar1), 4);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar1), 0x10);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar2 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar1), 6));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar1), (u64)(pTVar2), (u64)((u8 *)0x0), (u64)((u8 *)0x0));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar1), 5, 0, 4);
  return;
}

namespace ext { extern u8 DAT_1806706d0[]; extern u8 DAT_1806706d8[]; extern u8 DAT_180670740[]; extern u8 DAT_1806707b8[]; extern u8 DAT_180670ae8[]; extern u8 DAT_180671108[]; extern u8 DAT_180671110[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8a28[]; extern u8 DAT_1809ce7f0[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7580[]; void FUN_1803d3e80(); void FUN_1803d4560(); void FUN_1803d6f90(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
// FUNCTION: MAIN 0x1803d6d80
extern "C" void FUN_1803d6d80(s64 param_1)
{
  u32 uVar1;
  int iVar2;
  int iVar3;
  u8 *pGVar4;
  u8 *pGVar5;
  u8 *this_;
  s64 lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ((u64(*)(u16 *, s64))ext::FUN_1803d3e80)((u16 *)((u16 *)(param_1 + 0x34)), (s64)((u64)(((u8 *)ext::DAT_1809ce7f0))));
  pGVar4 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(pGVar4)));
  ((u64(*)(u64, s64, int))ext::FUN_1803d4560)((u64)(*(u8 **)(param_1 + 0x5b58 + (u64)(uVar1 & 1) * 8)), (s64)((u64)(((u8 *)ext::DAT_1809ce7f0))), 1);
  pGVar4 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_1806707b8))((u64)(pGVar4)));
  *(u32 *)(param_1 + 0x5be0) = uVar1;
  pGVar4 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pGVar5 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_1806706d0))((u64)(pGVar4), 4));
  pGVar4 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  this_ = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar4), 6));
  iVar2 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180671110))((u64)(this_)));
  iVar3 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180671108))((u64)(this_)));
  *(u32 *)(pGVar5 + 0x40) = 0xbf800000;
  *(u32 *)pGVar5 = 0xbf800000;
  *(u32 *)(pGVar5 + 0x60) = 0x3f800000;
  *(u32 *)(pGVar5 + 0x20) = 0x3f800000;
  *(u64 *)(pGVar5 + 0x24) = 0x3f800000;
  *(u64 *)(pGVar5 + 4) = 0x3f800000;
  *(u32 *)(pGVar5 + 100) = 0xbf800000;
  *(u32 *)(pGVar5 + 0x44) = 0xbf800000;
  *(u32 *)(pGVar5 + 0x68) = 0;
  *(u32 *)(pGVar5 + 0x48) = 0;
  *(u32 *)(pGVar5 + 0x6c) = 0xffffffff;
  *(u32 *)(pGVar5 + 0x4c) = 0xffffffff;
  *(u32 *)(pGVar5 + 0x2c) = 0xffffffff;
  *(u32 *)(pGVar5 + 0xc) = 0xffffffff;
  fVar8 = (float)(0.5f / (float)iVar2 + 1.0f);
  fVar7 = (float)(0.5f / (float)iVar2 + 0.0f);
  *(float *)(pGVar5 + 0x70) = fVar8;
  *(float *)(pGVar5 + 0x50) = fVar7;
  *(float *)(pGVar5 + 0x10) = fVar7;
  fVar9 = (float)(0.5f / (float)iVar3 + 1.0f);
  fVar7 = (float)(0.5f / (float)iVar3 + 0.0f);
  *(float *)(pGVar5 + 0x30) = fVar8;
  *(float *)(pGVar5 + 0x74) = fVar9;
  *(float *)(pGVar5 + 0x34) = fVar7;
  *(float *)(pGVar5 + 0x14) = fVar7;
  *(float *)(pGVar5 + 0x54) = fVar9;
  pGVar4 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806706d8))((u64)(pGVar4));
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
  lVar6 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
  *(u64 *)(lVar6 + 0x28) = ((u64)ext::FUN_1803d6f90);
  *(s64 *)(lVar6 + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar6), 5, 2);
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_1806707d0[]; extern u8 DAT_180670950[]; extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d7690
extern "C" void FUN_1803d7690(s64 param_1)
{
  u32 uVar1;
  u8 *pGVar2;
  u8 *pTVar3;
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 4, (bool)(false));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 0x1c);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(pGVar2)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64))(*(void **)ext::DAT_1806707d0))((u64)(pGVar2)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar3), (u64)(*(u8 **)(param_1 + 0x5ba8 + (u64)(uVar1 & 1) * 8)), (u64)((u8 *)0x0));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, u64, u64))(*(void **)ext::DAT_180670950))((u64)(pGVar2), 0x1c, (u64)("INVPROJ"), (u64)((float *)(param_1 + 0x5b00)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 5, 0, 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 0, (bool)(false));
  return;
}

namespace ext { extern u8 DAT_1806706d0[]; extern u8 DAT_1806706d8[]; extern u8 DAT_1806707b8[]; extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8a28[]; extern u8 DAT_1809ce7f0[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7580[]; void FUN_1803d3e80(); void FUN_1803d4560(); void FUN_1803d79b0(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
// FUNCTION: MAIN 0x1803d77b0
extern "C" void FUN_1803d77b0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  int iVar4;
  u8 *pGVar5;
  u8 *pGVar6;
  s64 lVar7;
  float fVar8;
  ((u64(*)(u16 *, s64))ext::FUN_1803d3e80)((u16 *)((u16 *)(param_1 + 0x228)), (s64)((u64)(((u8 *)ext::DAT_1809ce7f0))));
  pGVar5 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar2 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(pGVar5)));
  ((u64(*)(u64, s64, int))ext::FUN_1803d4560)((u64)(*(u8 **)(param_1 + 0x5b68 + (u64)(uVar2 & 1) * 8)), (s64)((u64)(((u8 *)ext::DAT_1809ce7f0))), 1);
  fVar8 = (float)(*(float *)(param_1 + 0x5be8) + 0.09375f);
  uVar2 = (u32)(*(u8 *)(param_1 + 6) + 0x10);
  if (0xff < uVar2) {
    uVar2 = (u32)(0xff);
  }
  *(char *)(param_1 + 6) = (char)uVar2;
  *(float *)(param_1 + 0x5be8) = fVar8;
  if (1.0f < fVar8) {
    *(u32 *)(param_1 + 0x5be8) = 0x3f800000;
  }
  pGVar5 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar3 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_1806707b8))((u64)(pGVar5)));
  *(u32 *)(param_1 + 0x5bdc) = uVar3;
  pGVar5 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pGVar6 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_1806706d0))((u64)(pGVar5), 4));
  *(u32 *)(pGVar6 + 0x40) = 0xbf800000;
  *(u32 *)pGVar6 = 0xbf800000;
  fVar8 = (float)(*(float *)(param_1 + 0x5be8));
  *(u64 *)(pGVar6 + 0x24) = 0x3f800000;
  *(u64 *)(pGVar6 + 4) = 0x3f800000;
  *(u32 *)(pGVar6 + 100) = 0xbf800000;
  *(u32 *)(pGVar6 + 0x44) = 0xbf800000;
  *(u32 *)(pGVar6 + 0x68) = 0;
  fVar8 = (float)((fVar8 + fVar8) - 1.0f);
  *(u32 *)(pGVar6 + 0x48) = 0;
  *(float *)(pGVar6 + 0x60) = fVar8;
  *(float *)(pGVar6 + 0x20) = fVar8;
  iVar4 = (int)((uVar2 & 0xff00 | uVar2 << 0x10) << 8);
  *(int *)(pGVar6 + 0x6c) = iVar4;
  *(int *)(pGVar6 + 0x4c) = iVar4;
  *(int *)(pGVar6 + 0x2c) = iVar4;
  *(int *)(pGVar6 + 0xc) = iVar4;
  *(u32 *)(pGVar6 + 0x50) = 0;
  *(u32 *)(pGVar6 + 0x10) = 0;
  uVar1 = (u32)(*(u32 *)(param_1 + 0x5be8));
  *(u32 *)(pGVar6 + 0x70) = uVar1;
  *(u32 *)(pGVar6 + 0x30) = uVar1;
  *(u32 *)(pGVar6 + 0x34) = 0;
  *(u32 *)(pGVar6 + 0x14) = 0;
  *(u32 *)(pGVar6 + 0x74) = 0x3f800000;
  *(u32 *)(pGVar6 + 0x54) = 0x3f800000;
  pGVar5 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806706d8))((u64)(pGVar5));
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
  lVar7 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
  *(u64 *)(lVar7 + 0x28) = ((u64)ext::FUN_1803d79b0);
  *(s64 *)(lVar7 + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar7), 5, 2);
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180670770[]; extern u8 DAT_180670a78[]; extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803d4660(); void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d79d0
extern "C" void FUN_1803d79d0(s64 param_1)
{
  u32 uVar1;
  u8 *pCVar2;
  u8 *pGVar3;
  u8 *pTVar4;
  pCVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180670770))());
  ((u64(*)(u64, u32, s32))(*(void **)ext::DAT_180670a78))((u64)((u8 *)(pCVar2 + 0x4a0)), 0, 4);
  ((u64(*)(u64, u64, u64))ext::FUN_1803d4660)((u64)(param_1), 6, 0);
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar3), 0, (bool)(false));
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar3), 4);
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar3), 0x13);
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(pGVar3)));
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar4 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar3), 6));
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar3), (u64)(pTVar4), (u64)(*(u8 **)(param_1 + 0x5b68 + (u64)(uVar1 & 1) * 8)), (u64)((u8 *)0x0));
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar3), 5, (s32)(*(int *)(param_1 + 0x5bdc)), 4);
  return;
}

namespace ext { extern u8 DAT_1807a8a28[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf521[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7580[]; void FUN_1803d7cc0(); void FUN_1803e4b50(); void FUN_1803e4bb0(); void FUN_1803e5080(); void FUN_1803e50e0(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
// FUNCTION: MAIN 0x1803d7ae0
extern "C" void FUN_1803d7ae0(u64 param_1)
{
  u8 bVar1;
  s64 lVar2;
  int iVar3;
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
  lVar2 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
  *(u64 *)(lVar2 + 0x28) = ((u64)ext::FUN_1803d7cc0);
  *(u64 *)(lVar2 + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar2), 5, 2);
  bVar1 = (u8)((*(u8*)ext::DAT_1809cf521));
  if (((*(u8*)ext::DAT_1809cf521) & 0xc) != 0) {
    ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
    lVar2 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
    *(u64 *)(lVar2 + 0x28) = ((u64)ext::FUN_1803e4bb0);
    ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar2), 0xc, 0x400);
    ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
    lVar2 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
    if ((bVar1 & 8) == 0) {
      iVar3 = (int)(0xc);
      *(u64 *)(lVar2 + 0x28) = ((u64)ext::FUN_1803e50e0);
    }
    else {
      *(u64 *)(lVar2 + 0x28) = ((u64)ext::FUN_1803e4b50);
      ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar2), 0xd, 0x400);
      ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
      lVar2 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
      iVar3 = (int)(0xd);
      *(u64 *)(lVar2 + 0x28) = ((u64)ext::FUN_1803e5080);
    }
    ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar2), (int)(iVar3), 1);
  }
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670740[]; extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d7f60
extern "C" void FUN_1803d7f60(s64 param_1)
{
  u32 uVar1;
  u8 *pGVar2;
  u8 *pTVar3;
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 4);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 0x1d);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(pGVar2)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 4));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar3), (u64)(*(u8 **)(param_1 + 0x5bb8 + (u64)(uVar1 & 1) * 8)), (u64)((u8 *)0x0));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 5, 0, 4);
  return;
}

// FUNCTION: MAIN 0x1803d8030
extern "C" float FUN_1803d8030(u64 param_1, u64 *param_2, u64 *param_3)
{
  float fVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u64 uVar5;
  *param_2 = *param_3;
  uVar5 = (u64)(param_3[0x10]);
  param_2[1] = param_3[0xf];
  param_2[2] = uVar5;
  uVar5 = (u64)(param_3[0x12]);
  param_2[3] = param_3[0x11];
  param_2[4] = uVar5;
  uVar5 = (u64)(param_3[0x14]);
  param_2[5] = param_3[0x13];
  param_2[6] = uVar5;
  uVar5 = (u64)(param_3[0x16]);
  param_2[7] = param_3[0x15];
  param_2[8] = uVar5;
  uVar5 = (u64)(param_3[0x18]);
  param_2[9] = param_3[0x17];
  param_2[10] = uVar5;
  uVar5 = (u64)(param_3[0x1a]);
  param_2[0xb] = param_3[0x19];
  param_2[0xc] = uVar5;
  *(u32 *)(param_2 + 0xd) = *(u32 *)(param_3 + 0x1b);
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0xe4));
  *(u64 *)((s64)param_2 + 0x6c) = *(u64 *)((s64)param_3 + 0xdc);
  *(u64 *)((s64)param_2 + 0x74) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0xf4));
  *(u64 *)((s64)param_2 + 0x7c) = *(u64 *)((s64)param_3 + 0xec);
  *(u64 *)((s64)param_2 + 0x84) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x104));
  *(u64 *)((s64)param_2 + 0x8c) = *(u64 *)((s64)param_3 + 0xfc);
  *(u64 *)((s64)param_2 + 0x94) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x114));
  *(u64 *)((s64)param_2 + 0x9c) = *(u64 *)((s64)param_3 + 0x10c);
  *(u64 *)((s64)param_2 + 0xa4) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x124));
  *(u64 *)((s64)param_2 + 0xac) = *(u64 *)((s64)param_3 + 0x11c);
  *(u64 *)((s64)param_2 + 0xb4) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x134));
  *(u64 *)((s64)param_2 + 0xbc) = *(u64 *)((s64)param_3 + 300);
  *(u64 *)((s64)param_2 + 0xc4) = uVar5;
  *(u32 *)((s64)param_2 + 0xcc) = *(u32 *)((s64)param_3 + 0x13c);
  uVar5 = (u64)(param_3[0x29]);
  param_2[0x1a] = param_3[0x28];
  param_2[0x1b] = uVar5;
  uVar5 = (u64)(param_3[0x2b]);
  param_2[0x1c] = param_3[0x2a];
  param_2[0x1d] = uVar5;
  uVar5 = (u64)(param_3[0x2d]);
  param_2[0x1e] = param_3[0x2c];
  param_2[0x1f] = uVar5;
  uVar5 = (u64)(param_3[0x2f]);
  param_2[0x20] = param_3[0x2e];
  param_2[0x21] = uVar5;
  uVar5 = (u64)(param_3[0x31]);
  param_2[0x22] = param_3[0x30];
  param_2[0x23] = uVar5;
  uVar5 = (u64)(param_3[0x33]);
  param_2[0x24] = param_3[0x32];
  param_2[0x25] = uVar5;
  *(u32 *)(param_2 + 0x26) = *(u32 *)(param_3 + 0x34);
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x1ac));
  *(u64 *)((s64)param_2 + 0x134) = *(u64 *)((s64)param_3 + 0x1a4);
  *(u64 *)((s64)param_2 + 0x13c) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x1bc));
  *(u64 *)((s64)param_2 + 0x144) = *(u64 *)((s64)param_3 + 0x1b4);
  *(u64 *)((s64)param_2 + 0x14c) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x1cc));
  *(u64 *)((s64)param_2 + 0x154) = *(u64 *)((s64)param_3 + 0x1c4);
  *(u64 *)((s64)param_2 + 0x15c) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x1dc));
  *(u64 *)((s64)param_2 + 0x164) = *(u64 *)((s64)param_3 + 0x1d4);
  *(u64 *)((s64)param_2 + 0x16c) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x1ec));
  *(u64 *)((s64)param_2 + 0x174) = *(u64 *)((s64)param_3 + 0x1e4);
  *(u64 *)((s64)param_2 + 0x17c) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x1fc));
  *(u64 *)((s64)param_2 + 0x184) = *(u64 *)((s64)param_3 + 500);
  *(u64 *)((s64)param_2 + 0x18c) = uVar5;
  *(u32 *)((s64)param_2 + 0x194) = *(u32 *)((s64)param_3 + 0x204);
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x1c));
  *(u64 *)((s64)param_2 + 0x1fc) = *(u64 *)((s64)param_3 + 0x14);
  *(u64 *)((s64)param_2 + 0x204) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x2c));
  *(u64 *)((s64)param_2 + 0x20c) = *(u64 *)((s64)param_3 + 0x24);
  *(u64 *)((s64)param_2 + 0x214) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x3c));
  *(u64 *)((s64)param_2 + 0x21c) = *(u64 *)((s64)param_3 + 0x34);
  *(u64 *)((s64)param_2 + 0x224) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x4c));
  *(u64 *)((s64)param_2 + 0x22c) = *(u64 *)((s64)param_3 + 0x44);
  *(u64 *)((s64)param_2 + 0x234) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x5c));
  *(u64 *)((s64)param_2 + 0x23c) = *(u64 *)((s64)param_3 + 0x54);
  *(u64 *)((s64)param_2 + 0x244) = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x6c));
  *(u64 *)((s64)param_2 + 0x24c) = *(u64 *)((s64)param_3 + 100);
  *(u64 *)((s64)param_2 + 0x254) = uVar5;
  *(u32 *)((s64)param_2 + 0x25c) = *(u32 *)((s64)param_3 + 0x74);
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x27c));
  param_2[0x33] = *(u64 *)((s64)param_3 + 0x274);
  param_2[0x34] = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x28c));
  param_2[0x35] = *(u64 *)((s64)param_3 + 0x284);
  param_2[0x36] = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x29c));
  param_2[0x37] = *(u64 *)((s64)param_3 + 0x294);
  param_2[0x38] = uVar5;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x2ac));
  param_2[0x39] = *(u64 *)((s64)param_3 + 0x2a4);
  param_2[0x3a] = uVar5;
  fVar1 = (float)(*(float *)((s64)param_3 + 0x2b4));
  uVar2 = (u32)(*(u32 *)(param_3 + 0x57));
  uVar3 = (u32)(*(u32 *)((s64)param_3 + 700));
  uVar4 = (u32)(*(u32 *)(param_3 + 0x58));
  *(float *)(param_2 + 0x3b) = fVar1;
  *(u32 *)((s64)param_2 + 0x1dc) = uVar2;
  *(u32 *)(param_2 + 0x3c) = uVar3;
  *(u32 *)((s64)param_2 + 0x1e4) = uVar4;
  uVar5 = (u64)(*(u64 *)((s64)param_3 + 0x2cc));
  param_2[0x3d] = *(u64 *)((s64)param_3 + 0x2c4);
  param_2[0x3e] = uVar5;
  *(u32 *)(param_2 + 0x3f) = *(u32 *)((s64)param_3 + 0x2d4);
  *(u32 *)(param_2 + 0x4c) = 0;
  *(u32 *)((s64)param_2 + 0x264) = 0x437f0000;
  *(u8 *)(param_2 + 0x4d) = *(u8 *)((s64)param_3 + 0x26c);
  *(u8 *)((s64)param_2 + 0x269) = *(u8 *)((s64)param_3 + 0x26d);
  *(u8 *)((s64)param_2 + 0x26a) = *(u8 *)(param_3 + 2);
  *(u8 *)((s64)param_2 + 0x26b) = 0;
  *(u16 *)((s64)param_2 + 0x26c) = *(u16 *)((s64)param_3 + 0x26e);
  *(u16 *)((s64)param_2 + 0x26e) = *(u16 *)(param_3 + 0x4e);
  *(u16 *)(param_2 + 0x4e) = *(u16 *)((s64)param_3 + 0x272);
  *(u16 *)((s64)param_2 + 0x272) = 0;
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1802da050(); }
// FUNCTION: MAIN 0x1803d9090
extern "C" void FUN_1803d9090(u64 param_1)
{
  d2cVec local_28 [2];
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x300, (u64)(local_28), (s64)(local_28), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0);
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670720[]; extern u8 DAT_180670728[]; extern u8 DAT_180670740[]; extern u8 DAT_180671130[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf274[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7588[]; void FUN_1803e5190(); void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d91a0
extern "C" void FUN_1803d91a0(s64 param_1)
{
  u8 *pGVar1;
  u8 *pTVar2;
  u32 local_res8;
  (*(u32*)ext::DAT_1809cf274) = 0xffffffff;
  ((u64(*)(s64, int))ext::FUN_1803e5190)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), 4);
  local_res8 = (u32)(CONCAT22(10,(u16)local_res8 & 0xffd7 | 0x17));
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)local_res8), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7588)));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar1), 6);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar1), 0x14);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar2 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar1), 2));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar1), (u64)(pTVar2), (u64)((u8 *)0x0), (u64)((u8 *)0x0));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar1), 5, (s32)(*(int *)(param_1 + 0x5be4)), 0x22);
  (*(u32*)ext::DAT_1809cf274) = 0xffffffff;
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_180670720))((u64)(pGVar1));
  return;
}

// FUNCTION: MAIN 0x1803d9350
extern "C" void FUN_1803d9350(u64 *param_1, u64 *param_2, u64 *param_3)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)('\x11');
  do {
    uVar1 = (u64)(param_2[1]);
    *param_1 = *param_2;
    param_1[1] = uVar1;
    uVar1 = (u64)(param_3[1]);
    param_1[4] = *param_3;
    param_1[5] = uVar1;
    cVar2 = (char)(cVar2 + -1);
    param_1 = (u64 *)(param_1 + 8);
  } while (cVar2 != '\0');
  return;
}

namespace ext { extern u8 DAT_1806706d0[]; extern u8 DAT_1806706d8[]; extern u8 DAT_1806707b8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8a28[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7580[]; void FUN_1803d9180(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
// FUNCTION: MAIN 0x1803d9370
extern "C" void FUN_1803d9370(s64 param_1, s64 param_2)
{
  u32 uVar1;
  u8 *pGVar2;
  u8 *pGVar3;
  s64 lVar4;
  u32 *puVar5;
  u32 uVar6;
  u8 *pGVar7;
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_1806707b8))((u64)(pGVar2)));
  *(u32 *)(param_1 + 0x5be4) = uVar1;
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pGVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_1806706d0))((u64)(pGVar2), 0x22));
  puVar5 = (u32 *)((u32 *)(param_2 + 8));
  pGVar7 = (u8 *)(pGVar3 + 8);
  uVar1 = (u32)(0x22);
  do {
    uVar6 = (u32)(uVar1);
    *(u32 *)(pGVar3 + (-8 - param_2) + (s64)puVar5) = puVar5[-2];
    *(u32 *)(pGVar7 + -4) = puVar5[-1];
    *(u32 *)pGVar7 = *puVar5;
    uVar1 = (u32)(puVar5[2]);
    *(u32 *)(pGVar7 + 4) =
         uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    *(u32 *)(pGVar7 + 8) = puVar5[3];
    puVar5 = (u32 *)(puVar5 + 8);
    pGVar7 = (u8 *)(pGVar7 + 0x20);
    uVar1 = (u32)(uVar6 - 1);
  } while (uVar6 - 1 != 0);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806706d8))((u64)(pGVar2));
  lVar4 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), (u32)(uVar6 + 4), (u8)((char)uVar6 + '\x02')));
  *(s64 *)(param_2 + 0x440) = lVar4;
  *(u64 *)(lVar4 + 0x28) = ((u64)ext::FUN_1803d9180);
  *(s64 *)(*(s64 *)(param_2 + 0x440) + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(*(u64 *)(param_2 + 0x440)), (int)(uVar6 + 3), (u32)(uVar6));
  return;
}

namespace ext { extern u8 DAT_1806706d0[]; extern u8 DAT_1806706d8[]; extern u8 DAT_1806707b8[]; extern u8 DAT_1806707d8[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671130[]; extern u8 DAT_180671178[]; extern u8 DAT_180671350[]; extern u8 DAT_1807a8a28[]; extern u8 DAT_1807a8dac[]; extern u8 DAT_1809c8b70[]; extern u8 DAT_1809c8bb0[]; extern u8 DAT_1809c8bb4[]; extern u8 DAT_1809c8bc4[]; extern u8 DAT_1809c8bc8[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7580[]; extern u8 DAT_180b6acac[]; extern u8 DAT_180b6acb4[]; void FUN_18013f2e0(); void FUN_1801bcfa0(); void FUN_1803d9f30(); void FUN_1803e4b30(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
// FUNCTION: MAIN 0x1803d9c10
extern "C" void FUN_1803d9c10(s64 param_1)
{
  D2Buf<296> d2fr_128_b;
  u32 uVar1;
  u8 *pcVar2;
  u8 *pGVar3;
  u8 *pGVar4;
  s64 lVar5;
  float fVar6;
  float fVar7;
  u8 *const local_128 = (u8 *)((u8 *)d2fr_128_b.w);
  float &local_124 = *(float *)((u8 *)d2fr_128_b.w + 4);
  float &local_114 = *(float *)((u8 *)d2fr_128_b.w + 20);
  float &local_104 = *(float *)((u8 *)d2fr_128_b.w + 36);
  u32 &local_f8 = *(u32 *)((u8 *)d2fr_128_b.w + 48);
  u32 &local_f4 = *(u32 *)((u8 *)d2fr_128_b.w + 52);
  u32 &local_f0 = *(u32 *)((u8 *)d2fr_128_b.w + 56);
  d2cVec local_e8;
  d2cVec local_d8;
  d2cVec local_c8;
  u8 *const local_b8 = (u8 *)((u8 *)d2fr_128_b.w + 112);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_128_b.w + 176);
  pcVar2 = (u8 *)((u8 *)((u8 *(*)(u64, int))ext::FUN_1803e4b30)((u64)(((u8 *)ext::DAT_1809cf240)), 1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806707d8))((u64)(local_b8), (u64)(pcVar2));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(local_b8), (u64)((u8 *)(param_1 + 0x5ab0)), (u64)(local_b8));
  fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xc))));
  *(float *)(param_1 + 0xc) = fVar6;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(fVar6), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_128), (u64)(&local_e8), 0);
  local_124 = (float)(local_124 * (*(float*)ext::DAT_1807a8dac));
  local_114 = (float)(local_114 * (*(float*)ext::DAT_1807a8dac));
  local_104 = (float)(local_104 * (*(float*)ext::DAT_1807a8dac));
  local_f4 = (u32)(*(u32 *)(param_1 + 0x14));
  local_f8 = (u32)(*(u32 *)(param_1 + 0x10));
  local_f0 = (u32)(*(u32 *)(param_1 + 0x18));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806707d8))((u64)((u8 *)(param_1 + 0x5a30)), (u64)(local_128));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(local_128), (u64)(local_b8), (u64)(local_128));
  fVar6 = (float)(tanf(0.2617994f));
  fVar6 = (float)((fVar6 * 50.0f) / (*(float*)ext::DAT_1809c8bc4));
  fVar7 = (float)(fVar6 / (*(float*)ext::DAT_1809c8bc4));
  fVar6 = (float)((((*(float*)ext::DAT_180b6acac) / (*(float*)ext::DAT_180b6acb4)) * fVar6) / (*(float*)ext::DAT_1809c8bc8));
  (*(float*)ext::DAT_1809c8bb0) = fVar6;
  (*(float*)ext::DAT_1809c8bb4) = fVar7;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)&(*(u64*)ext::DAT_1809c8b70)), (u64)(local_128));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806707d8))((u64)(local_78), (u64)((u8 *)(param_1 + 0x5a70)));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_d8), (float)(fVar6), (float)(fVar7), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_d8), (u64)(local_78));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_c8), (float)(fVar6), (float)(fVar7), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_c8), (u64)(local_78));
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar1 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_1806707b8))((u64)(pGVar3)));
  *(u32 *)(param_1 + 0x5bd0) = uVar1;
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pGVar4 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_1806706d0))((u64)(pGVar3), 4));
  *(float *)(pGVar4 + 4) = fVar7;
  *(float *)(pGVar4 + 0x24) = fVar7;
  *(float *)(pGVar4 + 0x44) = -fVar7;
  *(float *)(pGVar4 + 100) = -fVar7;
  *(float *)pGVar4 = -fVar6;
  *(float *)(pGVar4 + 0x20) = fVar6;
  *(float *)(pGVar4 + 0x40) = -fVar6;
  *(float *)(pGVar4 + 0x60) = fVar6;
  *(u32 *)(pGVar4 + 8) = 0;
  *(u32 *)(pGVar4 + 0x28) = 0;
  *(u32 *)(pGVar4 + 0x48) = 0;
  *(u32 *)(pGVar4 + 0x68) = 0;
  *(u64 *)(pGVar4 + 0x10) = 0;
  *(u64 *)(pGVar4 + 0x30) = 0x3f800000;
  *(u32 *)(pGVar4 + 0x50) = 0;
  *(u32 *)(pGVar4 + 0x54) = 0x3f800000;
  *(u32 *)(pGVar4 + 0x70) = 0x3f800000;
  *(u32 *)(pGVar4 + 0x74) = 0x3f800000;
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806706d8))((u64)(pGVar3));
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
  lVar5 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
  *(u64 *)(lVar5 + 0x28) = ((u64)ext::FUN_1803d9f30);
  *(s64 *)(lVar5 + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar5), 7, 0x11);
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180670898[]; extern u8 DAT_180670920[]; extern u8 DAT_180670ac8[]; extern u8 DAT_180670ad0[]; extern u8 DAT_180670ad8[]; extern u8 DAT_180670af8[]; extern u8 DAT_180671130[]; extern u8 DAT_180671178[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803d4660(); void FUN_1803e4b30(); void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803d9f50
extern "C" void FUN_1803d9f50(s64 param_1)
{
  bool bVar1;
  u8 *pGVar2;
  u8 *pcVar3;
  u8 *pTVar4;
  D2Buf<64> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  ((u64(*)(bool))(*(void **)ext::DAT_180670af8))((bool)(false));
  ((u64(*)(u64, u64, u64))ext::FUN_1803d4660)((u64)(param_1), 3, 0);
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 0, (bool)(true));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, bool, u32, bool))(*(void **)ext::DAT_180670ad8))((u64)(pGVar2), (bool)(false), 0, (bool)(true));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670920))((u64)(pGVar2), (u64)((u8 *)(param_1 + 0x5a30)));
  pcVar3 = (u8 *)((u8 *)((u8 *(*)(u64, int))ext::FUN_1803e4b30)((u64)(((u8 *)ext::DAT_1809cf240)), 1));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(local_48), (u64)(pcVar3), (u64)((u8 *)(param_1 + 0x5a70)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670ac8))((u64)(pGVar2), (u64)((u8 *)local_48));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_180670ad0))((u64)(pGVar2));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 0);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 0xc);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar4 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 3));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar4), (u64)((u8 *)0x0), (u64)((u8 *)0x0));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 5, (s32)(*(int *)(param_1 + 0x5bd0)), 4);
  ((u64(*)(bool))(*(void **)ext::DAT_180670af8))((bool)(bVar1));
  return;
}

namespace ext { extern u8 DAT_1806706d0[]; extern u8 DAT_1806706d8[]; extern u8 DAT_1806707b8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8a28[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7580[]; void FUN_1803da590(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
// FUNCTION: MAIN 0x1803da440
extern "C" void FUN_1803da440(s64 param_1)
{
  u8 bVar1;
  u32 uVar2;
  u8 *pGVar3;
  u8 *pGVar4;
  s64 lVar5;
  bVar1 = (u8)(*(u8 *)(param_1 + 0x30));
  if (bVar1 != 0) {
    pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
    uVar2 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_1806707b8))((u64)(pGVar3)));
    *(u32 *)(param_1 + 0x5bd8) = uVar2;
    pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
    pGVar4 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_1806706d0))((u64)(pGVar3), 4));
    uVar2 = (u32)((u32)bVar1 << 0x19 | 0xffffff);
    *(u32 *)(pGVar4 + 0x40) = 0xbf800000;
    *(u32 *)pGVar4 = 0xbf800000;
    *(u32 *)(pGVar4 + 0x60) = 0x3f800000;
    *(u32 *)(pGVar4 + 0x20) = 0x3f800000;
    *(u64 *)(pGVar4 + 0x24) = 0x3f800000;
    *(u64 *)(pGVar4 + 4) = 0x3f800000;
    *(u32 *)(pGVar4 + 100) = 0xbf800000;
    *(u32 *)(pGVar4 + 0x44) = 0xbf800000;
    *(u32 *)(pGVar4 + 0x68) = 0;
    *(u32 *)(pGVar4 + 0x48) = 0;
    *(u32 *)(pGVar4 + 0x6c) = uVar2;
    *(u32 *)(pGVar4 + 0x4c) = uVar2;
    *(u32 *)(pGVar4 + 0x2c) = uVar2;
    *(u32 *)(pGVar4 + 0xc) = uVar2;
    *(u64 *)(pGVar4 + 0x10) = 0;
    *(u64 *)(pGVar4 + 0x30) = 0x3f800000;
    *(u32 *)(pGVar4 + 0x50) = 0;
    *(u32 *)(pGVar4 + 0x54) = 0x3f800000;
    *(u32 *)(pGVar4 + 0x70) = 0x3f800000;
    *(u32 *)(pGVar4 + 0x74) = 0x3f800000;
    pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
    ((u64(*)(u64))(*(void **)ext::DAT_1806706d8))((u64)(pGVar3));
    ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
    lVar5 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
    *(u64 *)(lVar5 + 0x28) = ((u64)ext::FUN_1803da590);
    *(s64 *)(lVar5 + 0x30) = param_1;
    ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar5), 5, 2);
  }
  return;
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670728[]; extern u8 DAT_180670740[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7580[]; extern u8 DAT_180af7588[]; void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1803da5b0
extern "C" void FUN_1803da5b0(s64 param_1)
{
  u8 *pGVar1;
  u8 *pTVar2;
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar1), 4);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar1), 0xb);
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_180af7568)), (int)((*(u32*)ext::DAT_180af756c)), (int)((*(u32*)ext::DAT_180af7580)));
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7588)));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar2 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar1), 2));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar1), (u64)(pTVar2), (u64)((u8 *)0x0), (u64)((u8 *)0x0));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar1), 5, (s32)(*(int *)(param_1 + 0x5bd8)), 4);
  return;
}

// FUNCTION: MAIN 0x1803da680
extern "C" void FUN_1803da680(s64 param_1)
{
  *(u64 *)(param_1 + 0x20) = 0;
  *(u64 *)(param_1 + 0x10) = 0;
  *(u32 *)(param_1 + 0x18) = 0;
  *(u32 *)(param_1 + 0xc) = 0;
  *(u32 *)(param_1 + 0x5b00) = 0xbe333330;
  *(u32 *)(param_1 + 0x5b04) = 0x3b23d70a;
  return;
}

namespace ext { extern u8 DAT_1806707d8[]; extern u8 DAT_180670af0[]; extern u8 DAT_180671178[]; extern u8 DAT_1809c8bc4[]; extern u8 DAT_1809c8bc8[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180b6acb4[]; void FUN_1803e4b30(); }
// FUNCTION: MAIN 0x1803da8c0
extern "C" void FUN_1803da8c0(s64 param_1)
{
  u8 *pcVar1;
  s64 lVar2;
  u8 *pcVar3;
  float fVar4;
  pcVar1 = (u8 *)((u8 *)(param_1 + 0x5ab0));
  fVar4 = (float)(tanf(0.5235988f));
  ((u64(*)(u64, float, float, float, float, float, float, float, float, float))(*(void **)ext::DAT_180670af0))((u64)(pcVar1), (float)((*(float*)ext::DAT_180b6acb4) / fVar4), (float)((*(float*)ext::DAT_1809c8bc8)), (float)((*(float*)ext::DAT_1809c8bc4)), (float)(2048.0f), (float)(2048.0f), (float)(1.0f), (float)(65535.0f), (float)(6.0f), (float)(60000.0f));
  *(u32 *)pcVar1 = *(u32 *)pcVar1 ^ 0x80000000;
  *(u32 *)(param_1 + 0x5ac4) = *(u32 *)(param_1 + 0x5ac4) ^ 0x80000000;
  pcVar3 = (u8 *)((u8 *)(param_1 + 0x5a70));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806707d8))((u64)(pcVar3), (u64)(pcVar1));
  lVar2 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803e4b30)((u64)(((u8 *)ext::DAT_1809cf240)), 3));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(pcVar3), (u64)(pcVar3), (u64)((u8 *)(lVar2 + 0x40)));
  return;
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_1809cebf0[]; }
// FUNCTION: MAIN 0x1803da9c0
// Returns the flags word it built (the original's eax; callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" u32 FUN_1803da9c0(u8 *param_1, u8 *param_2, u8 *param_3)
{
  float fVar1;
  float fVar2;
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(param_1), (u64)(param_2), (u64)(param_3));
  (*(u32*)ext::DAT_1809cebf0) = ((*(u32*)ext::DAT_1809cebf0) & 0x3ffff) << 6;
  fVar1 = (float)(ABS(*(float *)(param_1 + 0xc)));
  fVar2 = (float)(-fVar1);
  if (fVar1 < *(float *)param_1) {
    (*(u32*)ext::DAT_1809cebf0) = (*(u32*)ext::DAT_1809cebf0) | 1;
  }
  if (*(float *)param_1 < fVar2) {
    (*(u32*)ext::DAT_1809cebf0) = (*(u32*)ext::DAT_1809cebf0) | 2;
  }
  if (fVar1 < *(float *)(param_1 + 4)) {
    (*(u32*)ext::DAT_1809cebf0) = (*(u32*)ext::DAT_1809cebf0) | 4;
  }
  if (*(float *)(param_1 + 4) < fVar2) {
    (*(u32*)ext::DAT_1809cebf0) = (*(u32*)ext::DAT_1809cebf0) | 8;
  }
  if (fVar1 < *(float *)(param_1 + 8)) {
    (*(u32*)ext::DAT_1809cebf0) = (*(u32*)ext::DAT_1809cebf0) | 0x10;
  }
  if (*(float *)(param_1 + 8) < fVar2) {
    (*(u32*)ext::DAT_1809cebf0) = (*(u32*)ext::DAT_1809cebf0) | 0x20;
  }
  return (*(u32*)ext::DAT_1809cebf0);
}

// FUNCTION: MAIN 0x1803dae00
extern "C" void FUN_1803dae00(s64 param_1, u32 param_2, u16 param_3, float param_4_f, u32 param_5, u32 param_6, int param_7, int param_8, u32 param_9, u64 param_10)
{
  u32 uVar1;
  *(u32 *)(param_1 + 0xbc) = param_2;
  *(float *)(param_1 + 200) = param_4_f;
  *(float *)(param_1 + 0xc4) = param_4_f;
  *(u32 *)(param_1 + 0xcc) = param_5;
  *(u32 *)(param_1 + 0xd0) = param_6;
  *(u16 *)(param_1 + 0xc0) = param_3;
  *(int *)(param_1 + 0x9c) = param_7;
  if ((param_7 == 5) || (param_7 != 7)) {
    *(u32 *)(param_1 + 0xa0) = 1;
  }
  else {
    *(u32 *)(param_1 + 0xa0) = 3;
  }
  *(u32 *)(param_1 + 0xb0) = param_9;
  if (param_8 == -1) {
    if (param_7 != 5) {
      *(u64 *)(param_1 + 0xb4) = param_10;
      uVar1 = (u32)(3);
      if (param_7 != 7) {
        uVar1 = (u32)(1);
      }
      *(u32 *)(param_1 + 0xa0) = uVar1;
      return;
    }
    *(u64 *)(param_1 + 0xb4) = param_10;
    *(u32 *)(param_1 + 0xa0) = 1;
    return;
  }
  *(u64 *)(param_1 + 0xb4) = param_10;
  *(int *)(param_1 + 0xa0) = param_8;
  return;
}

namespace ext { void FUN_1803db890(); void FUN_1803db9c0(); }
// FUNCTION: MAIN 0x1803db840
extern "C" u64 FUN_1803db840(s64 param_1, u16 param_2, float param_3, float param_4)
{
  ((u64(*)(s64, u16))ext::FUN_1803db890)((s64)(param_1), (u16)(param_2));
  ((u64(*)(s64, u16, float, float))ext::FUN_1803db9c0)((s64)(param_1), (u16)(param_2), (float)(param_3), (float)(param_4));
  return (u64)(1);
}

// FUNCTION: MAIN 0x1803dc060
extern "C" u32 FUN_1803dc060(u64 param_1, int param_2, int param_3)
{
  u32 uVar1;
  if (param_3 != -1) {
    return (u32)(param_3);
  }
  if (param_2 != 5) {
    uVar1 = (u32)(3);
    if (param_2 != 7) {
      uVar1 = (u32)(1);
    }
    return (u32)(uVar1);
  }
  return (u32)(1);
}

namespace ext { extern u8 DAT_180670970[]; extern u8 DAT_180670978[]; extern u8 DAT_180671358[]; extern u8 DAT_180671388[]; void FUN_1803df3e0(); }
// FUNCTION: MAIN 0x1803df2f0
extern "C" void FUN_1803df2f0(u8 *param_1, u32 param_2)
{
  u32 uVar1;
  void *pvVar2;
  ((u64(*)(u64))ext::FUN_1803df3e0)((u64)(param_1));
  uVar1 = (u32)(((u32(*)(u32, u32, u32))(*(void **)ext::DAT_180670970))(0x610, (u32)(param_2), 0x80));
  pvVar2 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)((u64)uVar1), 0x80, (u64)(*(u8 **)(*(u64*)ext::DAT_180671358))));
  ((u64(*)(u64, u64, u32, u32, u32))(*(void **)ext::DAT_180670978))((u64)(param_1), (u64)(pvVar2), 0x610, (u32)(param_2), 0x80);
  *(u32 *)(param_1 + 0x40) = uVar1;
  *(u32 *)(param_1 + 0x38) = param_2;
  *(u32 *)(param_1 + 0x3c) = param_2;
  *(u32 *)(param_1 + 0x44) = param_2;
  return;
}

namespace ext { extern u8 DAT_180670988[]; void FUN_1803dc3b0(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1803df370
extern "C" void FUN_1803df370(u8 *param_1)
{
  void *_Dst;
  _Dst = (void *)(((u64(*)(u64))(*(void **)ext::DAT_180670988))((u64)(param_1)));
  if (_Dst != (void *)0x0) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    if (*(u32 *)(param_1 + 0x3c) < *(u32 *)(param_1 + 0x44)) {
      *(u32 *)(param_1 + 0x44) = *(u32 *)(param_1 + 0x3c);
    }
    ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(_Dst), 0, 0x610);
    ((u64 *(*)(u64 *))ext::FUN_1803dc3b0)((u64 *)(_Dst));
  }
  return;
}

// FUNCTION: MAIN 0x1803df4a0
extern "C" u64 * FUN_1803df4a0(u64 *param_1)
{
  *(u32 *)((s64)param_1 + 0x14) = 0xffffffff;
  *(u32 *)(param_1 + 2) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x1803df4c0
extern "C" void FUN_1803df4c0(s64 *param_1, u64 param_2, u32 param_3)
{
  u64 uVar1;
  u32 uVar2;
  u32 uVar3;
  uVar2 = (u32)(*(u32 *)(param_1 + 2));
  uVar3 = (u32)(uVar2);
  if ((param_3 <= uVar2) && (uVar3 = param_3, param_3 == 0)) {
    uVar3 = (u32)(1);
  }
  uVar2 = (u32)(uVar2 - uVar3);
  *(u32 *)((s64)param_1 + 0x14) = uVar2;
  uVar1 = (u64)(*(u64 *)(*param_1 + (u64)uVar2 * 8));
  *(u64 *)(*param_1 + (u64)uVar2 * 8) = param_2;
  *(u64 *)
   (*(s64 *)(*param_1 + (u64)*(u32 *)((s64)param_1 + 0x14) * 8) + 0x40) = uVar1;
  return;
}

namespace ext { extern u8 DAT_1807a8b58[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7580[]; void FUN_1803e0000(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
// FUNCTION: MAIN 0x1803dff60
extern "C" void FUN_1803dff60(u64 param_1, int param_2, u32 param_3)
{
  s64 lVar1;
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8b58)), 0);
  lVar1 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
  *(u64 *)(lVar1 + 0x28) = ((u64)ext::FUN_1803e0000);
  *(u64 *)(lVar1 + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar1), (int)(param_2), (u32)(param_3));
  return;
}
