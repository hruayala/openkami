#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1803b0000_1803c0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671360[]; extern u8 DAT_1807a8248[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b2b8[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1803cfd70(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803b06f0
extern "C" void FUN_1803b06f0(s64 param_1)
{
  D2Buf<120> d2fr_78_b;
  float fVar1;
  u32 *puVar2;
  float *pfVar3;
  u8 *puVar4;
  u32 uVar5;
  d2cVec *pcVar6;
  u8 *pcVar7;
  u64 uVar8;
  u8 bVar9;
  u16 uVar10;
  u8 auStackY_c8 [32];
  u8 *const local_78 = (u8 *)((u8 *)d2fr_78_b.w);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_78_b.w + 48);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_78_b.w + 56);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_78_b.w + 64);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_78_b.w + 80);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_78_b.w + 96);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x118 + (s64)puVar2)), 0, 1, (float)(1.0f), (float)(0.0f), 0);
    pfVar3 = (float *)(*(float **)(param_1 + 0xa8));
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xb0) = 0;
    *(float *)(param_1 + 0xe10) = *pfVar3 - (float)(int)*(short *)(param_1 + 0xf60);
    *(float *)(param_1 + 0xe14) = pfVar3[1] - (float)(int)*(short *)(param_1 + 0xf62);
    fVar1 = (float)(pfVar3[2]);
    *(u32 *)(param_1 + 0xe14) = 0;
    *(float *)(param_1 + 0xe18) = fVar1 - (float)(int)*(short *)(param_1 + 0xf64);
    pcVar6 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_38)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar6));
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(5.0f));
    bVar9 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar7), 0x1000000, (u32)((10 << (bVar9 & 0x1f)) << 0x10));
    bVar9 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar7), 0x2960000, (u32)((8 << (bVar9 & 0x1f)) << 0x10));
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffff5;
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffefffff);
    if (*(char *)(param_1 + 0xe68) == '3') {
      uVar10 = (u16)(8);
    }
    else {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0xa8, (u64)(param_1), 0, 0, 0);
      uVar10 = (u16)(0xd8);
    }
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, (u16)(uVar10), (u64)(param_1), 0, 0, 0);
    puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a9040));
    (*(u8 **)ext::DAT_1807a9040)[0x14c6] = 1;
    *(u32 *)(puVar4 + 0x14bc) = 0x40000000;
    *(u32 *)(puVar4 + 0x14c0) = 0x40000000;
    *(u16 *)(puVar4 + 0x14c4) = 5;
    *(u8 *)(param_1 + 0x1145) = 0;
    *(u32 *)(param_1 + 0xe48) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803b09ad;
  *(u32 *)(param_1 + 0xd20) = 0x3f19999a;
  uVar8 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar8 != '\0') {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  }
  if (((4.0f <= *(float *)(param_1 + 0xf48)) && ((*(u32 *)(param_1 + 0x1010) & 0x4000) != 0)) &&
     ((((*(u32*)ext::DAT_180b6b2b8) >> 3 & 1) == 0 ||
      ((uVar5 = *(u32 *)(param_1 + 0x1014) & 0x1f, uVar5 == 10 || (uVar5 == 0x10)))))) {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  }
LAB_1803b09ad:
  local_28.z = *(float *)(param_1 + 0xe48);
  local_28.x = 0.0f;
  local_28.y = 0.0f;
  local_28.w = 1.0f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_78), (u64)((u8 *)(param_1 + 0x50)));
  local_48 = (u64)(0);
  local_40 = (u32)(0);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_28), (u64)(local_78), (u64)((d2cVec *)(param_1 + 0xec0)));
  **(float **)(param_1 + 0xa8) = local_28.x + **(float **)(param_1 + 0xa8);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       local_28.z + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
  **(float **)(param_1 + 0xa8) = *(float *)(param_1 + 0xe10) + **(float **)(param_1 + 0xa8);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + *(float *)(param_1 + 0xe18);
  *(float *)(param_1 + 0xe10) =
       *(float *)(((u8 *)ext::DAT_1807a8248) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xe10);
  *(float *)(param_1 + 0xe18) =
       *(float *)(((u8 *)ext::DAT_1807a8248) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xe18);
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8160[]; extern u8 DAT_1807a8170[]; extern u8 DAT_1807a81e8[]; extern u8 DAT_1807a82d0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b2b8[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_18020def0(); void FUN_1802da460(); void FUN_1802da510(); void FUN_1802de940(); void FUN_1803ce820(); void FUN_1803cfd70(); void FUN_180404670(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803b1560
extern "C" float FUN_1803b1560(s64 param_1)
{
  u32 *puVar1;
  u8 *puVar2;
  u64 uVar3;
  u8 *pcVar4;
  u8 bVar5;
  u16 uVar6;
  float fVar7;
  d2cVec local_28 [2];
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_1803ce820)((s64)(param_1)));
  if ((char)uVar3 != '\0') {
    ((u64(*)(s64, u8))ext::FUN_180404670)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 1);
  }
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
  *(u32 *)(param_1 + 0xd8c) = 4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x308 + (s64)puVar1)), 0, 1, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xb0) = 0;
    *(u32 *)(param_1 + 0xb8) = 0;
    bVar5 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar4), 0x1000000, (u32)((10 << (bVar5 & 0x1f)) << 0x10));
    bVar5 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar4), 0x2960000, (u32)((8 << (bVar5 & 0x1f)) << 0x10));
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffff5;
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffefffff);
    uVar6 = (u16)(0xa8);
    if (*(char *)(param_1 + 0xe68) == '3') {
      uVar6 = (u16)(8);
    }
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, (u16)(uVar6), (u64)(param_1), 0, 0, 0);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a9040));
    (*(u8 **)ext::DAT_1807a9040)[0x14c6] = 1;
    *(u32 *)(puVar2 + 0x14bc) = 0x40000000;
    *(u32 *)(puVar2 + 0x14c0) = 0x40000000;
    *(u16 *)(puVar2 + 0x14c4) = 5;
    *(u8 *)(param_1 + 0x1145) = 0;
    *(u32 *)(param_1 + 0xe48) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803b172e;
  *(u32 *)(param_1 + 0xd20) = 0x3f19999a;
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  }
LAB_1803b172e:
  fVar7 = *(float *)(((u8 *)ext::DAT_1807a8160) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
          *(float *)(param_1 + 0xe48);
  *(float *)(param_1 + 0xe48) = fVar7;
  if (((u8)*(u32 *)(param_1 + 0x1014) & 0x1f) == 0xf) {
    *(float *)(param_1 + 0xe48) =
         fVar7 * *(float *)(((u8 *)ext::DAT_1807a8170) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4);
  }
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a81e8) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  fVar7 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(param_1 + 0xe14)), (float)(*(float *)(((u8 *)ext::DAT_1807a82d0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) - 1.0f)));
  *(float *)(param_1 + 0xe14) = fVar7;
  ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)(*(float *)(param_1 + 0xe48)), (float)(fVar7));
  fVar7 = (float)(*(float *)(param_1 + 0xe50));
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar7) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    ((u64(*)(s64, u64))ext::FUN_1802de940)((s64)(param_1), (u64)(local_28));
    fVar7 = (float)(local_28[0].x * 0.1f + *(float *)(param_1 + 0x10b0));
    *(float *)(param_1 + 0x10b8) = local_28[0].z * 0.1f + *(float *)(param_1 + 0x10b8);
    *(float *)(param_1 + 0x10b0) = fVar7;
    **(float **)(param_1 + 0xa8) = fVar7 + **(float **)(param_1 + 0xa8);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
         *(float *)(param_1 + 0x10b8) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
    fVar7 = (float)(*(float *)(param_1 + 0x10b8) * 0.9f);
    *(float *)(param_1 + 0x10b0) = *(float *)(param_1 + 0x10b0) * 0.9f;
    *(float *)(param_1 + 0x10b8) = fVar7;
  }
  return (float)(fVar7);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8238[]; extern u8 DAT_1807a8240[]; extern u8 DAT_1807a82f0[]; extern u8 DAT_1809c7ce9[]; extern u8 DAT_180b664dc[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2b8[]; void FUN_1801bd480(); void FUN_18020f270(); void FUN_1802da460(); void FUN_1802da510(); void FUN_1802db8c0(); void FUN_1802de700(); void FUN_1803adc00(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803b2620
extern "C" float FUN_1803b2620(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u32 uVar3;
  u64 uVar4;
  float fVar5;
  float xo_XMM0_Da;
  float fVar6;
  d2cVec local_38 [3];
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) | 0x4000000;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if ((*(u8*)ext::DAT_1809c7ce9) == '\0') {
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1));
    }
    else {
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x98 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + lVar2), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xfffffffe;
    *(u8 *)(param_1 + 0xe36) = 1;
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xf7ffffff);
    uVar3 = (u32)(*(u32 *)(param_1 + 0x1014));
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(u8 *)(param_1 + 0x1171) = 0;
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)((short)((u16)(xo_AL & 3)), (u64)((u64)(uVar3 & 0x1f)), (u64)(param_1));
    *(u16 *)(param_1 + 0x1146) = 0;
    *(u16 *)(param_1 + 0x1156) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803b2800;
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    uVar3 = (u32)(*(u32 *)(param_1 + 0x1014));
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)((short)((u16)(xo_AL_00 & 3)), (u64)((u64)(uVar3 & 0x1f)), (u64)(param_1));
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 0, '\f');
  }
  uVar4 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(13.0f)));
  if ((char)uVar4 != '\0') {
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 0, '\x19');
  }
  uVar4 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(18.0f)));
  if ((char)uVar4 != '\0') {
    uVar3 = (u32)(*(u32 *)(param_1 + 0x1014));
    xo_AL_01 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)((short)((u16)(xo_AL_01 & 3)), (u64)((u64)(uVar3 & 0x1f)), (u64)(param_1));
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 0, '\x11');
  }
  uVar4 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(29.0f)));
  if ((char)uVar4 != '\0') {
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 0, '\x15');
  }
  fVar5 = (float)(*(float *)(param_1 + 0xe48) / 1.1f);
  *(float *)(param_1 + 0xf54) = fVar5;
  if (fVar5 < 0.5f) {
    *(u32 *)(param_1 + 0xf54) = 0x3f000000;
  }
LAB_1803b2800:
  fVar5 = *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
          *(float *)(param_1 + 0xb8);
  *(float *)(param_1 + 0xb8) = fVar5;
  if (((*(u8*)ext::DAT_180b664dc) & 1) == 0) {
    uVar3 = (u32)(*(u32 *)(param_1 + 0x1014) & 0x1f);
    if (uVar3 == 0xf) {
      *(float *)(param_1 + 0xe48) =
           ((*(float*)ext::DAT_180b6ac38) * 0.5f - *(float *)(param_1 + 0xe48)) * F6RAppr(0.2f) + *(float *)(param_1 + 0xe48);   // F6: approach per 30 Hz frame
    }
    fVar5 = (float)(*(float *)(param_1 + 0xe48));
    fVar6 = (float)((*(float*)ext::DAT_180b6ac38) * 1.1f - fVar5);
    if (uVar3 == 8) {
      fVar6 = (float)(fVar6 * F6RAppr(0.03f));   // F6: approach per 30 Hz frame
    }
    else {
      fVar6 = (float)(fVar6 * F6RAppr(0.2f));   // F6: approach per 30 Hz frame
    }
    *(float *)(param_1 + 0xe48) = fVar6 + fVar5;
  }
  if (((*(u8*)ext::DAT_180b6b129) != '\0') || ((*(u8*)ext::DAT_180b6b128) != '\0')) {
    if (((*(u8 *)(param_1 + 0x10e0) & 0x80) == 0) && (((*(u8*)ext::DAT_180b664dc) & 1) == 0)) {
      fVar5 = ((float(*)(float, float, float))ext::FUN_1802da510)((float)((*(float*)ext::DAT_180b6b134)), (float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(((u8 *)ext::DAT_1807a82f0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) -
                            1.0f));
      *(float *)(param_1 + 0xb4) = fVar5;
    }
    if (((*(u8*)ext::DAT_180b6b129) != '\0') || ((*(u8*)ext::DAT_180b6b128) != '\0')) {
      xo_XMM0_Da = (float)(((float(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)(*(float *)(param_1 + 0xe48)), (float)(*(float *)(param_1 + 0xb4))));
      fVar5 = (float)(xo_XMM0_Da);
    }
  }
  if (((u8)*(u32 *)(param_1 + 0x1014) & 0x1f) == 8) {
    *(float *)(param_1 + 0xe48) =
         *(float *)(((u8 *)ext::DAT_1807a8238) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
         *(float *)(param_1 + 0xe48);
    **(float **)(param_1 + 0xa8) = *(float *)(param_1 + 0x10a0) + **(float **)(param_1 + 0xa8);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + *(float *)(param_1 + 0x10a8);
    fVar5 = (float)(*(float *)(param_1 + 0x10a8) * F6RPow(0.98f));   // F6: slide decay per 30 Hz frame
    *(float *)(param_1 + 0x10a0) = *(float *)(param_1 + 0x10a0) * F6RPow(0.98f);
    *(float *)(param_1 + 0x10a8) = fVar5;
  }
  if (((((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) || (((((*(u32*)ext::DAT_180b6b2b8) >> 3 & 1) != 0 && (uVar3 = *(u32 *)(param_1 + 0x1014) & 0x1f, uVar3 != 10)
         ) && (uVar3 != 0x10)))) || (fVar5 = *(float *)(param_1 + 0xe50), fVar5 < *(float *)(*(s64 *)(param_1 + 0xa8) + 4)))
     || ((uVar3 = *(u32 *)(param_1 + 0x1014) & 0x1f, uVar3 != 2 && (uVar3 != 0xf)))) {
    *(u32 *)(param_1 + 0x10b0) = 0;
    *(u32 *)(param_1 + 0x10b8) = 0;
  }
  else {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
    ((u64(*)(s64, u64))ext::FUN_1802de700)((s64)(param_1), (u64)(local_38));
    fVar5 = (float)(local_38[0].x * 0.1f + *(float *)(param_1 + 0x10b0));
    *(float *)(param_1 + 0x10b8) = local_38[0].z * 0.1f + *(float *)(param_1 + 0x10b8);
    *(float *)(param_1 + 0x10b0) = fVar5;
    **(float **)(param_1 + 0xa8) = fVar5 + **(float **)(param_1 + 0xa8);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + *(float *)(param_1 + 0x10b8);
    fVar5 = (float)(*(float *)(param_1 + 0x10b8) * 0.9f);
    *(float *)(param_1 + 0x10b0) = *(float *)(param_1 + 0x10b0) * 0.9f;
    *(float *)(param_1 + 0x10b8) = fVar5;
  }
  return (float)(fVar5);
}

namespace ext { extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b664dc[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; void FUN_180169700(); void FUN_18020def0(); void FUN_1803acf90(); void FUN_1803ae7f0(); void FUN_1803cfd70(); }
// FUNCTION: MAIN 0x1803b2b10
extern "C" void FUN_1803b2b10(s64 param_1)
{
  D2Buf<16> d2lb_38_b;
  D2Buf<16> d2lb_28_b;
  float *pfVar1;
  bool bVar2;
  u64 uVar3;
  u8 *this_;
  float fVar4;
  u64 &local_38 = *(u64 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  // one cVec (the constructor writes 16 bytes; local_14 is its y)
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  float &local_14 = *(float *)(local_18 + 4);
  *(u16 *)(param_1 + 0x11ed) = 0;
  if (((u8)*(u32 *)(param_1 + 0x1014) & 0x1f) == 2) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)(param_1 + 0xd8c) = 4;
  }
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_1803acf90)((s64)(param_1)));
  if ((int)uVar3 == 0) {
    if (((*(u8*)ext::DAT_180b6b129) == (char)uVar3) && ((*(u8*)ext::DAT_180b6b128) == (char)uVar3)) {
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1)));
      if (((int)uVar3 == 0) && ((*(float*)ext::DAT_180b6ac38) * 3.9f < *(float *)(param_1 + 0xe48))) {
        *(u32 *)(param_1 + 0xe34) = 0x20201;
      }
    }
    if (((((*(u8*)ext::DAT_180b664dc) & 1) == 0) && (*(short *)(param_1 + 0x1186) == 0)) &&
       (0x383f < (int)(*(u8*)ext::DAT_180b6b129) * (int)(*(u8*)ext::DAT_180b6b129) + (int)(*(u8*)ext::DAT_180b6b128) * (int)(*(u8*)ext::DAT_180b6b128)))
    {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
    if ((*(u32 *)(param_1 + 0x1014) & 0x200) == 0) {
      d2_lbe_bit<2>((void *)((u8 *)&local_38), (u64)(0x61));
      local_28 = (u64)((*(u64*)ext::DAT_180b6b0d0) & local_38);
      local_20 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_30);
      bVar2 = (bool)(d2_lbv_bool((u8 *)&local_28));
      if (bVar2) {
        this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_1806712b8))());
        ((s32(*)(u64))(*(void **)ext::DAT_1806712b0))((u64)(this_));
        *(u32 *)(param_1 + 0xe34) = 0x301;
        *(u8 *)(param_1 + 0x1145) = 1;
      }
    }
    if ((*(float*)ext::DAT_180b6ac38) * 6.0f < *(float *)(param_1 + 0xe54) + *(float *)(param_1 + 0xe4c)) {
      *(u32 *)(param_1 + 0xe34) = 0x2e01;
    }
    ((u64(*)(s64))ext::FUN_1803ae7f0)((s64)(param_1));
    fVar4 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 20.0f);
    if (*(float *)(param_1 + 0xe50) <= fVar4 && fVar4 != *(float *)(param_1 + 0xe50)) {
      *(u32 *)(param_1 + 0xe34) = 0x2c01;
      *(u8 *)(param_1 + 0x1145) = 0x14;
    }
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
    uVar3 = (u64)(((u64(*)(s64, u64))ext::FUN_180169700)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(local_18)));
    if (((int)uVar3 != 0) &&
       (pfVar1 = (float *)(*(s64 *)(param_1 + 0xa8) + 4),
       *pfVar1 <= local_14 && local_14 != *pfVar1)) {
      *(u32 *)(param_1 + 0xe34) = 0x5801;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2ac[]; void FUN_1801bd480(); void FUN_18020f270(); void FUN_1802da3d0(); void FUN_1802db8c0(); void FUN_1803adc00(); void FUN_1803cfd70(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803b5b50
extern "C" float FUN_1803b5b50(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u8 xo_AL;
  u64 uVar3;
  float fVar4;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  xin_XO_XMM0_Da = (float)(0);
  fVar4 = *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
          *(float *)(param_1 + 0xb8);
  *(float *)(param_1 + 0xb8) = fVar4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x80 + (s64)puVar2)), 0, 0, (float)(0.8f), (float)(0.0f), 0);
    if (*(short *)(param_1 + 0x11e6) != 0) {
      *(u32 *)(param_1 + 0xf54) = 0x3ecccccd;
    }
    uVar1 = (u32)(*(u32 *)(param_1 + 0x1014));
    *(u8 *)(param_1 + 0xe36) = 1;
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)((short)((u16)(xo_AL & 3)), (u64)((u64)(uVar1 & 0x1f)), (u64)(param_1));
    *(float *)(param_1 + 0x10ec) = (*(float*)ext::DAT_180b6b134);
    *(float *)(param_1 + 0xe48) = F6RK(1.0f);   // F6: e48 is a per-tick distance outside the move state
    fVar4 = (float)((*(float*)ext::DAT_180b6ac38) * 0.06f);
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(float *)(param_1 + 0xe10) = fVar4;
    *(u8 *)(param_1 + 0xe76) = 9;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x14, (u64)(param_1), 0, 0, 0);
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 6, -1);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803b5d0e;
  uVar3 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(12.0f)));
  if ((char)uVar3 != '\0') {
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)(7, (u64)((u64)(*(u32 *)(param_1 + 0x1014) & 0x1f)), (u64)(param_1));
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  fVar4 = (float)(xin_XO_XMM0_Da);
  if ((char)uVar3 != '\0') {
    xo_XMM0_Da_00 = (float)(((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1)));
    *(u32 *)(param_1 + 0xe48) = 0;
    if (((*(u8*)ext::DAT_180b6b129) != '\0') || (fVar4 = xo_XMM0_Da_00, (*(u8*)ext::DAT_180b6b128) != '\0')) {
      *(u32 *)(param_1 + 0xe34) = 0x40201;
      *(u16 *)(param_1 + 0x1174) = 5;
      fVar4 = (float)((*(float*)ext::DAT_180b6b134));
      *(float *)(param_1 + 0xb4) = (*(float*)ext::DAT_180b6b134);
    }
  }
LAB_1803b5d0e:
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) {
    return (float)(fVar4);
  }
  xo_XMM0_Da_01 = (float)(((float(*)(s64))ext::FUN_1802da3d0)((s64)(param_1)));
  return (float)(xo_XMM0_Da_01);
}

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2ac[]; void FUN_1801bd480(); void FUN_18020f270(); void FUN_1802da3d0(); void FUN_1802db8c0(); void FUN_1803adc00(); void FUN_1803cfd70(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803b6090
extern "C" float FUN_1803b6090(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u8 xo_AL;
  u64 uVar3;
  float fVar4;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  xin_XO_XMM0_Da = (float)(0);
  fVar4 = *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
          *(float *)(param_1 + 0xb8);
  *(float *)(param_1 + 0xb8) = fVar4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2)), 0, 0, (float)(0.8f), (float)(0.0f), 0);
    if (*(short *)(param_1 + 0x11e6) != 0) {
      *(u32 *)(param_1 + 0xf54) = 0x3ecccccd;
    }
    uVar1 = (u32)(*(u32 *)(param_1 + 0x1014));
    *(u8 *)(param_1 + 0xe36) = 1;
    *(float *)(param_1 + 0x10ec) = (*(float*)ext::DAT_180b6b134);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)((short)((u16)(xo_AL & 3)), (u64)((u64)(uVar1 & 0x1f)), (u64)(param_1));
    *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * 0.0f;
    fVar4 = (float)((*(float*)ext::DAT_180b6ac38) * 0.06f);
    *(u8 *)(param_1 + 0xe76) = 9;
    *(float *)(param_1 + 0xe10) = fVar4;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x14, (u64)(param_1), 0, 0, 0);
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 6, -1);
    *(float *)(param_1 + 0xe48) = F6RK(1.0f);   // F6: e48 is a per-tick distance outside the move state
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803b6265;
  uVar3 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(12.0f)));
  if ((char)uVar3 != '\0') {
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)(7, (u64)((u64)(*(u32 *)(param_1 + 0x1014) & 0x1f)), (u64)(param_1));
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  fVar4 = (float)(xin_XO_XMM0_Da);
  if ((char)uVar3 != '\0') {
    xo_XMM0_Da_00 = (float)(((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1)));
    *(u32 *)(param_1 + 0xe48) = 0;
    if (((*(u8*)ext::DAT_180b6b129) != '\0') || (fVar4 = xo_XMM0_Da_00, (*(u8*)ext::DAT_180b6b128) != '\0')) {
      *(u32 *)(param_1 + 0xe34) = 0x40201;
      *(u16 *)(param_1 + 0x1174) = 5;
      fVar4 = (float)((*(float*)ext::DAT_180b6b134));
      *(float *)(param_1 + 0xb4) = (*(float*)ext::DAT_180b6b134);
    }
  }
LAB_1803b6265:
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0xc & 1) == 0)) {
    return (float)(fVar4);
  }
  if ((*(u8 *)(param_1 + 0xd40) & 8) != 0) {
    *(float *)(param_1 + 0xec8) = *(float *)(param_1 + 0xec8) * 0.6f;
    *(float *)(param_1 + 0xec0) = *(float *)(param_1 + 0xec0) * 0.6f;
  }
  if ((*(u32 *)(param_1 + 0xe58) & 0x4000) != 0) {
    *(float *)(param_1 + 0xec8) = *(float *)(param_1 + 0xec8) * 0.2f;
    *(float *)(param_1 + 0xec0) = *(float *)(param_1 + 0xec0) * 0.2f;
  }
  xo_XMM0_Da_01 = (float)(((float(*)(s64))ext::FUN_1802da3d0)((s64)(param_1)));
  return (float)(xo_XMM0_Da_01);
}

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2ac[]; void FUN_1801bd480(); void FUN_18020f270(); void FUN_1802da3d0(); void FUN_1802db8c0(); void FUN_1803adc00(); void FUN_1803cfd70(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803b6630
extern "C" float FUN_1803b6630(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u8 xo_AL;
  u64 uVar3;
  float fVar4;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  xin_XO_XMM0_Da = (float)(0);
  fVar4 = *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
          *(float *)(param_1 + 0xb8);
  *(float *)(param_1 + 0xb8) = fVar4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x90 + (s64)puVar2)), 0, 0, (float)(0.8f), (float)(0.0f), 0);
    if (*(short *)(param_1 + 0x11e6) != 0) {
      *(u32 *)(param_1 + 0xf54) = 0x3f19999a;
    }
    uVar1 = (u32)(*(u32 *)(param_1 + 0x1014));
    *(u8 *)(param_1 + 0xe36) = 1;
    *(float *)(param_1 + 0x10ec) = (*(float*)ext::DAT_180b6b134);
    *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * 0.0f;
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)((short)((u16)(xo_AL & 3)), (u64)((u64)(uVar1 & 0x1f)), (u64)(param_1));
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x14, (u64)(param_1), 0, 0, 0);
    fVar4 = (float)((*(float*)ext::DAT_180b6ac38) * 0.06f);
    *(u8 *)(param_1 + 0xe76) = 9;
    *(float *)(param_1 + 0xe10) = fVar4;
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 6, -1);
    *(float *)(param_1 + 0xe48) = F6RK(1.0f);   // F6: e48 is a per-tick distance outside the move state
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803b681d;
  uVar3 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(12.0f)));
  if ((char)uVar3 != '\0') {
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)(7, (u64)((u64)(*(u32 *)(param_1 + 0x1014) & 0x1f)), (u64)(param_1));
  }
  *(float *)(param_1 + 0x10ec) = (*(float*)ext::DAT_180b6b134);
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  fVar4 = (float)(xin_XO_XMM0_Da);
  if ((char)uVar3 != '\0') {
    xo_XMM0_Da_00 = (float)(((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1)));
    *(u32 *)(param_1 + 0xe48) = 0;
    if (((*(u8*)ext::DAT_180b6b129) != '\0') || (fVar4 = xo_XMM0_Da_00, (*(u8*)ext::DAT_180b6b128) != '\0')) {
      *(u32 *)(param_1 + 0xe34) = 0x40201;
      *(u16 *)(param_1 + 0x1174) = 5;
      fVar4 = (float)((*(float*)ext::DAT_180b6b134));
      *(float *)(param_1 + 0xb4) = (*(float*)ext::DAT_180b6b134);
    }
  }
LAB_1803b681d:
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
    if ((*(u8 *)(param_1 + 0xd40) & 8) != 0) {
      *(float *)(param_1 + 0xec8) = *(float *)(param_1 + 0xec8) * 0.8f;
      *(float *)(param_1 + 0xec0) = *(float *)(param_1 + 0xec0) * 0.8f;
    }
    if ((*(u32 *)(param_1 + 0xe58) & 0x4000) != 0) {
      *(float *)(param_1 + 0xec8) = *(float *)(param_1 + 0xec8) * 0.2f;
      *(float *)(param_1 + 0xec0) = *(float *)(param_1 + 0xec0) * 0.2f;
    }
    xo_XMM0_Da_01 = (float)(((float(*)(s64))ext::FUN_1802da3d0)((s64)(param_1)));
    fVar4 = (float)(xo_XMM0_Da_01);
  }
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2ac[]; void FUN_1801bd480(); void FUN_18020f270(); void FUN_1802da3d0(); void FUN_1802db8c0(); void FUN_1803adc00(); void FUN_1803cfd70(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803b6bf0
extern "C" float FUN_1803b6bf0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u8 xo_AL;
  u64 uVar3;
  float fVar4;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  xin_XO_XMM0_Da = (float)(0);
  fVar4 = *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
          *(float *)(param_1 + 0xb8);
  *(float *)(param_1 + 0xb8) = fVar4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x90 + (s64)puVar2)), 0, 0, (float)(0.8f), (float)(0.0f), 2);
    if (*(short *)(param_1 + 0x11e6) != 0) {
      *(u32 *)(param_1 + 0xf54) = 0x3f19999a;
    }
    uVar1 = (u32)(*(u32 *)(param_1 + 0x1014));
    *(u8 *)(param_1 + 0xe36) = 1;
    *(float *)(param_1 + 0x10ec) = (*(float*)ext::DAT_180b6b134);
    *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * 0.0f;
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)((short)((u16)(xo_AL & 3)), (u64)((u64)(uVar1 & 0x1f)), (u64)(param_1));
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x14, (u64)(param_1), 0, 0, 0);
    fVar4 = (float)((*(float*)ext::DAT_180b6ac38) * 0.06f);
    *(u8 *)(param_1 + 0xe76) = 9;
    *(float *)(param_1 + 0xe10) = fVar4;
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 6, -1);
    *(float *)(param_1 + 0xe48) = F6RK(1.0f);   // F6: e48 is a per-tick distance outside the move state
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803b6de4;
  uVar3 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(12.0f)));
  if ((char)uVar3 != '\0') {
    ((u64(*)(short, u64, u64))ext::FUN_1802db8c0)(7, (u64)((u64)(*(u32 *)(param_1 + 0x1014) & 0x1f)), (u64)(param_1));
  }
  *(float *)(param_1 + 0x10ec) = (*(float*)ext::DAT_180b6b134);
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  fVar4 = (float)(xin_XO_XMM0_Da);
  if ((char)uVar3 != '\0') {
    xo_XMM0_Da_00 = (float)(((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1)));
    *(u32 *)(param_1 + 0xe48) = 0;
    if (((*(u8*)ext::DAT_180b6b129) != '\0') || (fVar4 = xo_XMM0_Da_00, (*(u8*)ext::DAT_180b6b128) != '\0')) {
      *(u32 *)(param_1 + 0xe34) = 0x40201;
      *(u16 *)(param_1 + 0x1174) = 5;
      fVar4 = (float)((*(float*)ext::DAT_180b6b134));
      *(float *)(param_1 + 0xb4) = (*(float*)ext::DAT_180b6b134);
    }
  }
LAB_1803b6de4:
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
    if ((*(u8 *)(param_1 + 0xd40) & 8) != 0) {
      *(float *)(param_1 + 0xec8) = *(float *)(param_1 + 0xec8) * 0.8f;
      *(float *)(param_1 + 0xec0) = *(float *)(param_1 + 0xec0) * 0.8f;
    }
    if ((*(u32 *)(param_1 + 0xe58) & 0x4000) != 0) {
      *(float *)(param_1 + 0xec8) = *(float *)(param_1 + 0xec8) * 0.2f;
      *(float *)(param_1 + 0xec0) = *(float *)(param_1 + 0xec0) * 0.2f;
    }
    xo_XMM0_Da_01 = (float)(((float(*)(s64))ext::FUN_1802da3d0)((s64)(param_1)));
    fVar4 = (float)(xo_XMM0_Da_01);
  }
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; void FUN_18013f2e0(); void FUN_180170600(); void FUN_1802dae60(); void FUN_1803ae7f0(); }
// FUNCTION: MAIN 0x1803be9f0
extern "C" void FUN_1803be9f0(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  u32 *puVar1;
  bool bVar2;
  u64 uVar3;
  float fVar4;
  u8 local_res8;
  u8 *const local_28 = (u8 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u8 *const local_18 = (u8 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  if ((*(s64 *)(param_1 + 0x1138) != 0) && (*(char *)(param_1 + 0xe36) != '\0')) {
    if (((*(u8*)ext::DAT_180b6b129) != '\0') || ((*(u8*)ext::DAT_180b6b128) != '\0')) {
      fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb4))));
      ((u64(*)(u64, float, float, float))ext::FUN_1802dae60)((u64)(*(u64 *)(param_1 + 0xa8)), (float)(fVar4), (float)((*(float*)ext::DAT_180b6b134)), (float)(1.5707964f));
      *(u32 *)(param_1 + 0xe34) = 0x1f01;
    }
    d2_lbe_bit<2>((void *)(local_18), (u64)(0x62));
    d2_lbe_and<2>((void *)(local_28), (const void *)(((u8 *)ext::DAT_180b6b0d0)), (const void *)(local_18));
    bVar2 = (bool)(d2_lbv_bool((u8 *)local_28));
    if (bVar2) {
      *(u32 *)(param_1 + 0xe34) = 0x2801;
      ((u64(*)(u64))ext::FUN_180170600)(4);
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1138) + 0xe30));
      *puVar1 = *puVar1 & 0xff7fffff;
    }
    d2_lbe_bit<2>((void *)(local_28), (u64)(0x60));
    d2_lbe_and<1>((void *)((u8 *)local_18), (const void *)(((u8 *)ext::DAT_180b6b0d0)), (const void *)(local_28));
    local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
    d2_lbv_bool((u8 *)local_18);
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_1803ae7f0)((s64)(param_1)));
    if ((int)uVar3 != 0) {
      ((u64(*)(u64))ext::FUN_180170600)(4);
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1138) + 0xe30));
      *puVar1 = *puVar1 & 0xff7fffff;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; void FUN_180170600(); void FUN_1803ae7f0(); }
// FUNCTION: MAIN 0x1803bedc0
extern "C" void FUN_1803bedc0(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  u32 *puVar1;
  bool bVar2;
  u64 uVar3;
  u8 local_res8;
  u8 *const local_28 = (u8 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u8 *const local_18 = (u8 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  if ((*(s64 *)(param_1 + 0x1138) != 0) && (*(char *)(param_1 + 0xe36) != '\0')) {
    if (((*(u8*)ext::DAT_180b6b129) == '\0') && ((*(u8*)ext::DAT_180b6b128) == '\0')) {
      *(u32 *)(param_1 + 0xe34) = 0x1e01;
    }
    d2_lbe_bit<2>((void *)(local_18), (u64)(0x62));
    d2_lbe_and<2>((void *)(local_28), (const void *)(((u8 *)ext::DAT_180b6b0d0)), (const void *)(local_18));
    bVar2 = (bool)(d2_lbv_bool((u8 *)local_28));
    if (bVar2) {
      *(u32 *)(param_1 + 0xe34) = 0x2801;
      ((u64(*)(u64))ext::FUN_180170600)(4);
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1138) + 0xe30));
      *puVar1 = *puVar1 & 0xff7fffff;
    }
    d2_lbe_bit<2>((void *)(local_28), (u64)(0x60));
    d2_lbe_and<1>((void *)((u8 *)local_18), (const void *)(((u8 *)ext::DAT_180b6b0d0)), (const void *)(local_28));
    local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
    d2_lbv_bool((u8 *)local_18);
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_1803ae7f0)((s64)(param_1)));
    if ((int)uVar3 != 0) {
      ((u64(*)(u64))ext::FUN_180170600)(4);
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1138) + 0xe30));
      *puVar1 = *puVar1 & 0xff7fffff;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8218[]; extern u8 DAT_1807a8240[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; void FUN_1803aead0(); void FUN_1803cfd70(); void FUN_1803d20a0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803bfec0
extern "C" void FUN_1803bfec0(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  char cVar1;
  bool bVar2;
  s64 lVar3;
  u64 uVar4;
  u8 local_res8;
  u8 *const local_28 = (u8 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u8 *const local_18 = (u8 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    lVar3 = (s64)(((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1460)), 2));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xe54) = 0;
    *(u64 *)(param_1 + 0x11c0) = 0;
    *(u64 *)(param_1 + 0x11c8) = 0;
LAB_1803bff76:
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  else {
    if (cVar1 == '\x01') goto LAB_1803bff76;
    if (cVar1 != '\x02') goto LAB_1803c006c;
  }
  *(float *)(param_1 + 0xe54) = (*(float*)ext::DAT_180b6ac38) * 0.7f * 0.8f + *(float *)(param_1 + 0xe54);
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    d2_lbe_bit<2>((void *)(local_28), (u64)(0x5f));
    d2_lbe_and<1>((void *)(local_18), (const void *)(param_1 + 0x11c0), (const void *)(local_28));
    local_10 = (u64)(*(u64 *)(param_1 + 0x11c8) & local_20);
    bVar2 = (bool)(d2_lbv_bool((u8 *)local_18));
    if (!bVar2) {
      ((u64(*)(s64))ext::FUN_1803aead0)((s64)(param_1));
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x11c0) = 0;
    *(u64 *)(param_1 + 0x11c8) = 0;
    return;
  }
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 0.7f <= *(float *)(param_1 + 0xe50)) {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  }
LAB_1803c006c:
  *(float *)(param_1 + 0xe48) =
       *(float *)(((u8 *)ext::DAT_1807a8218) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xe48);
  return;
}
