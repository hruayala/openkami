#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1804d0000_1804e0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b4a50[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_1804d0b00 { B_1804d0b00() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1804d0b00(); }; struct D_1804d0b00 : B_1804d0b00 { D_1804d0b00(); }; }
// FUNCTION: MAIN 0x1804d0b00
d2eh::D_1804d0b00::D_1804d0b00()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b4a50);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x220)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x222)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x224)));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b4a50[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1804d0b80
extern "C" void FUN_1804d0b80(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806b4a50);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x46d, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x224)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20f));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_18044e3c0(); void FUN_1804b9b70(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1804d1000
extern "C" void FUN_1804d1000(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  u32 in_stack_ffffffffffffffc4;
  in_stack_ffffffffffffffc4 = (u32)(0);
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x400) != 0) && (*(int *)(param_1 + 0x10e4) == 0)) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 1);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10e4) = 1;
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 0, (float)(1.0f), 0.0f, 0);
    *(u8 *)(param_1 + 0xe36) = 0;
    *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) + 1.5707964f;
  }
  if (*(int *)(param_1 + 0x10e4) == 2) {
    uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar2 != '\0') {
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u32 *)(param_1 + 0x10e4) = 1;
      *(u8 *)(param_1 + 0xe36) = 0;
      ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                            *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 0, (float)(1.0f), 0.0f, 0);
      *(u8 *)(param_1 + 0x10e0) = 0;
    }
  }
  else {
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  }
  if (*(int *)(param_1 + 0x10e4) == 1) {
    if (*(char *)(param_1 + 0x10e0) == 'd' && F6RN30() != 0) {   // F6: fires on a 30 Hz instant
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1b4, (u64)(param_1), 0, 0, 0);
      *(u8 *)(param_1 + 0x10e0) = 0;
    }
    else {
      *(char *)(param_1 + 0x10e0) = *(char *)(param_1 + 0x10e0) + (char)F6RN30();   // F6: 30 Hz frames
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671350[]; extern u8 DAT_180b66394[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1804d1350
extern "C" void FUN_1804d1350(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  s64 lVar1;
  float fVar2;
  u32 in_stack_ffffffffffffffbc;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  in_stack_ffffffffffffffbc = (u32)(0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_38), (float)(*(float *)(param_1 + 0x80)), (float)(*(float *)(param_1 + 0x84)), (float)(*(float *)(param_1 + 0x88)), (float)(1.0f));
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*(float *)(lVar1 + 0x80)), (float)(*(float *)(lVar1 + 0x84)), (float)(*(float *)(lVar1 + 0x88)), (float)(1.0f));
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(local_28), (u64)(&local_38)));
  if ((*(u32 *)(param_1 + 0x10e4) < 2) && (fVar2 < 600.0f)) {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      *(u8 *)(param_1 + 0xe36) = 0x59;
      fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)((*(float*)ext::DAT_180b66394) - *(float *)(param_1 + 0xb4))));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x46d, (int)((fVar2 <= 0.0f) + 1), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,10)), 0xffffffffffffffff);
      return;
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (F6RTick30()) // F6: et69 90-frame effect cooldown at 30 Hz
#endif
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + -1;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1804d4190(); }
// FUNCTION: MAIN 0x1804d1ba0
extern "C" void FUN_1804d1ba0()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x2000) == 0) {
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 7, 0, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (xo_AL != '\0') {
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804d4190)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      ((u64(*)(u32))ext::FUN_180170830)(0x40012);
      ((u64(*)(u32))ext::FUN_180170830)(99);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65a70[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6d738[]; void FUN_180170830(); void FUN_180198670(); void FUN_180213380(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3390(); void FUN_18045a6a0(); void FUN_1804d9490(); }
// FUNCTION: MAIN 0x1804d1c30
extern "C" void FUN_1804d1c30()
{
  u8 *puVar1;
  char xo_AL;
  char cVar2;
  int iVar3;
  u32 uVar4;
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 2) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e))) {
    xo_AL = (char)(((u64(*)(u64, u64, u32))ext::FUN_1803f3390)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)(*(s64 *)((*(u64*)ext::DAT_180b6d738) + 0x150) + 0xa8)), 0x203));
    if ((xo_AL != '\0') &&
       ((cVar2 = ((u8(*)(s64))ext::FUN_18045a6a0)((s64)(((u8 *)ext::DAT_180b65a70))), cVar2 != -1 &&
        ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x10) == 0)))) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4003b);
      *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0) + 0xd40) =
           *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0) + 0xd40) | 2;
      ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0xb, 2);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804d9490)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    }
    uVar4 = (u32)(((u32(*)(s64))ext::FUN_180213380)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0))));
    if (((char)uVar4 != '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x800) == 0)) {
      ((u64(*)(u32))ext::FUN_180170830)(0x40034);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804d9490)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6d738[]; void FUN_180166f40(); void FUN_180170830(); void FUN_18020e960(); void FUN_18033c700(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3390(); void FUN_1804d2600(); void FUN_1804d5910(); }
// FUNCTION: MAIN 0x1804d2280
extern "C" void FUN_1804d2280()
{
  s64 *plVar1;
  float *pfVar2;
  u8 *puVar3;
  char xo_AL;
  char xo_AL_00;
  int iVar4;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)())ext::FUN_1804d2600)();
  plVar1 = (s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) >> 8 & 1) == 0) {
    pfVar2 = (float *)(*(float **)(*(s64 *)((*(u64*)ext::DAT_180b6d738) + 0x158) + 0xa8));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(*pfVar2), (float)(pfVar2[1]), (float)(pfVar2[2]), (float)(1.0f));
    xo_AL = (char)(((u64(*)(u64, u64, u32))ext::FUN_1803f3390)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(local_18), 0x1d));
    if ((xo_AL != '\0') && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
      ((u64(*)(u32))ext::FUN_180170830)(0x40017);
      ((u64(*)(u32))ext::FUN_180170830)(0x40019);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(*(s64 *)((*(u64*)ext::DAT_180b6d738) + 0x158) + 0x1090), 0);
      ((u64(*)(s64 *))ext::FUN_18033c700)((s64 *)(plVar1));
      puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar4 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804d5910)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar4));
    }
    xo_AL_00 = (char)(((u64(*)(u64, u64, u32))ext::FUN_1803f3390)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(local_18), 0x18));
    if (xo_AL_00 != '\0') {
      *(u32 *)(plVar1 + 0x225) = 0x3f7851ec;
      *(u32 *)(plVar1 + 0x227) = 0x3f800000;
      *(u32 *)(plVar1 + 0x226) = 0x40000000;
      return;
    }
    *(u32 *)(plVar1 + 0x225) = 0x3f666666;
    *(u32 *)(plVar1 + 0x227) = 0x3dcccccd;
    *(u32 *)(plVar1 + 0x226) = 0x3e99999a;
  }
  else if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x20) != 0) && (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0)) {
    ((u64(*)(s64))ext::FUN_18020e960)((s64)((s64)plVar1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180446490(); }
// FUNCTION: MAIN 0x1804d2870
extern "C" void FUN_1804d2870(char param_1)
{
  u32 uVar1;
  s64 lVar2;
  u8 bVar3;
  bVar3 = (u8)(1);
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  do {
    if (param_1 == '\0') {
LAB_1804d28ad:
      ((u64(*)(char, short))ext::FUN_180446490)((char)(param_1), (short)((u16)bVar3));
      lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    }
    else {
      if (bVar3 == 1) {
        uVar1 = (u32)(*(u32 *)(lVar2 + 0x3e0) & 0x200000);
      }
      else {
        if (bVar3 != 2) goto LAB_1804d28ad;
        uVar1 = (u32)(*(u32 *)(lVar2 + 0x3dc) & 0x100);
      }
      if (uVar1 != 0) goto LAB_1804d28ad;
    }
    bVar3 = (u8)(bVar3 + 1);
    if (3 < bVar3) {
      return;
    }
  } while( true );
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1803f3380(); void FUN_1804ad5a0(); void FUN_1804ad5d0(); }
// FUNCTION: MAIN 0x1804d28e0
extern "C" void FUN_1804d28e0()
{
  char xo_AL;
  char xo_AL_00;
  u8 uVar1;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x20000) == 0) {
      xo_AL_00 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10, 0, 0));
      if (xo_AL_00 != '\0') {
        ((u64(*)(u32))ext::FUN_180170830)(0x4004e);
        uVar1 = (u8)(0x13);
        if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x400) == 0) {
          uVar1 = (u8)(0x12);
        }
        ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), (u8)(uVar1));
        return;
      }
    }
    else {
      xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10, 0, 0));
      if (xo_AL == '\0') {
        ((u64(*)(s64))ext::FUN_1804ad5d0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
        ((u64(*)(u32))ext::FUN_1801707c0)(0x4004e);
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807b1550[]; extern u8 DAT_1807b1584[]; extern u8 DAT_1807b1808[]; extern u8 DAT_1807b1df0[]; extern u8 DAT_1807b1e00[]; extern u8 DAT_1807b1e10[]; extern u8 DAT_1807b1e20[]; extern u8 DAT_1807b1e30[]; extern u8 DAT_1807b1e48[]; extern u8 DAT_1807b1e60[]; extern u8 DAT_1807b1e80[]; extern u8 DAT_1807b1ea0[]; extern u8 DAT_1807b1ec0[]; extern u8 DAT_1807b1ee0[]; extern u8 DAT_1807b1ef0[]; extern u8 DAT_1807b1f08[]; extern u8 DAT_1807b1f10[]; extern u8 DAT_1807b1f18[]; extern u8 DAT_1807b1f24[]; extern u8 DAT_1807b1f30[]; extern u8 DAT_1807b1f48[]; extern u8 DAT_1807b1f60[]; extern u8 DAT_1807b1f80[]; extern u8 DAT_1807b1f98[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6d738[]; void FUN_1802dbac0(); void FUN_1802df760(); void FUN_1802dfe00(); void FUN_1803cdf40(); void FUN_1803f3380(); }
// FUNCTION: MAIN 0x1804d2990
extern "C" void FUN_1804d2990()
{
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  char xo_AL_02;
  char xo_AL_03;
  char xo_AL_04;
  u16 uVar1;
  u8 *pbVar2;
  u8 *pbVar3;
  s64 lVar4;
  s64 lVar5;
  s64 lVar6;
  u8 *pbVar7;
  s64 lVar8;
  s64 lVar9;
  s64 lVar10;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x400000) != 0) {
    ((u64(*)(u32, char, u8))ext::FUN_1802df760)(0xffffffff, '\f', 0);
  }
  lVar9 = (s64)(0x1a);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x80000) != 0) {
    ((u64(*)(u32, char, u8))ext::FUN_1802df760)(0x1a, '\x04', 0);
  }
  lVar4 = (s64)(0x12);
  lVar10 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8));
  xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x12, 0, 0));
  lVar8 = (s64)(0x18);
  if ((xo_AL != '\0') && (*(char *)((*(u64*)ext::DAT_180b6d738) + 2) != '\x12')) {
    *(u8 *)((*(u64*)ext::DAT_180b6d738) + 2) = 0x12;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) {
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1df0));
      lVar5 = (s64)(0xb);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\x01');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar5 = (s64)(lVar5 + -1);
      } while (lVar5 != 0);
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1e30));
      lVar5 = (s64)(lVar8);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\0');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar5 = (s64)(lVar5 + -1);
      } while (lVar5 != 0);
    }
    else {
      *(u32 *)(lVar10 + 0xd40) = *(u32 *)(lVar10 + 0xd40) | 0x8000;
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1ee0));
      lVar5 = (s64)(0xd);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\x01');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar5 = (s64)(lVar5 + -1);
      } while (lVar5 != 0);
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1f30));
      lVar5 = (s64)(0x16);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\0');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar5 = (s64)(lVar5 + -1);
      } while (lVar5 != 0);
    }
  }
  xo_AL_00 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x13, 0, 0));
  if ((xo_AL_00 != '\0') && (*(char *)((*(u64*)ext::DAT_180b6d738) + 2) != '\x13')) {
    *(u8 *)((*(u64*)ext::DAT_180b6d738) + 2) = 0x13;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) {
      ((u64(*)())ext::FUN_1802dbac0)();
      uVar1 = (u16)(((u16(*)(u64))ext::FUN_1803cdf40)(0));
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1e00));
      lVar4 = (s64)(0xe);
      *(u16 *)((*(u64*)ext::DAT_180b6d738) + 0x28) = uVar1;
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\x01');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar4 = (s64)(lVar4 + -1);
      } while (lVar4 != 0);
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1e48));
      lVar4 = (s64)(0x15);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\0');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar4 = (s64)(lVar4 + -1);
      } while (lVar4 != 0);
    }
    else {
      *(u32 *)(lVar10 + 0xd40) = *(u32 *)(lVar10 + 0xd40) | 0x8000;
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1ef0));
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\x01');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar4 = (s64)(lVar4 + -1);
      } while (lVar4 != 0);
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1f48));
      lVar4 = (s64)(0x11);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\0');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar4 = (s64)(lVar4 + -1);
      } while (lVar4 != 0);
    }
  }
  xo_AL_01 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x14, 0, 0));
  lVar4 = (s64)(8);
  lVar5 = (s64)(0x1b);
  if ((xo_AL_01 != '\0') && (*(char *)((*(u64*)ext::DAT_180b6d738) + 2) != '\x14')) {
    *(u8 *)((*(u64*)ext::DAT_180b6d738) + 2) = 0x14;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) {
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1e10));
      lVar6 = (s64)(9);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\x01');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar6 = (s64)(lVar6 + -1);
      } while (lVar6 != 0);
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1e60));
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\0');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar9 = (s64)(lVar9 + -1);
      } while (lVar9 != 0);
    }
    else {
      *(u32 *)(lVar10 + 0xd40) = *(u32 *)(lVar10 + 0xd40) | 0x8000;
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1f08));
      lVar9 = (s64)(8);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\x01');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar9 = (s64)(lVar9 + -1);
      } while (lVar9 != 0);
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1f60));
      lVar9 = (s64)(lVar5);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\0');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar9 = (s64)(lVar9 + -1);
      } while (lVar9 != 0);
    }
  }
  xo_AL_02 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x15, 0, 0));
  if ((xo_AL_02 != '\0') && (*(char *)((*(u64*)ext::DAT_180b6d738) + 2) != '\x15')) {
    *(u8 *)((*(u64*)ext::DAT_180b6d738) + 2) = 0x15;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) {
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1808));
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\x01');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar4 = (s64)(lVar4 + -1);
      } while (lVar4 != 0);
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1e80));
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\0');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar5 = (s64)(lVar5 + -1);
      } while (lVar5 != 0);
    }
    else {
      *(u32 *)(lVar10 + 0xd40) = *(u32 *)(lVar10 + 0xd40) & 0xffff7fff;
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1f10));
      lVar9 = (s64)(7);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\x01');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar9 = (s64)(lVar9 + -1);
      } while (lVar9 != 0);
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1f80));
      lVar9 = (s64)(0x17);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\0');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar9 = (s64)(lVar9 + -1);
      } while (lVar9 != 0);
    }
  }
  lVar9 = (s64)(5);
  xo_AL_03 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 5, 0, 0));
  if ((xo_AL_03 != '\0') && (*(char *)((*(u64*)ext::DAT_180b6d738) + 2) != '\x05')) {
    *(u8 *)((*(u64*)ext::DAT_180b6d738) + 2) = 5;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) {
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1e20));
      lVar4 = (s64)(10);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\x01');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar4 = (s64)(lVar4 + -1);
      } while (lVar4 != 0);
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1ea0));
      lVar4 = (s64)(0x19);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\0');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar4 = (s64)(lVar4 + -1);
      } while (lVar4 != 0);
    }
    else {
      *(u32 *)(lVar10 + 0xd40) = *(u32 *)(lVar10 + 0xd40) & 0xffff7fff;
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1f18));
      lVar4 = (s64)(0xc);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\x01');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar4 = (s64)(lVar4 + -1);
      } while (lVar4 != 0);
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1f98));
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\0');
        pbVar2 = (u8 *)(pbVar2 + 1);
        lVar8 = (s64)(lVar8 + -1);
      } while (lVar8 != 0);
    }
  }
  xo_AL_04 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x16, 0, 0));
  pbVar2 = (u8 *)(((u8 *)ext::DAT_1807b1f24));
  pbVar3 = (u8 *)(((u8 *)ext::DAT_1807b1550));
  lVar4 = (s64)(0x1e);
  if ((xo_AL_04 != '\0') && (*(char *)((*(u64*)ext::DAT_180b6d738) + 2) != '\x16')) {
    *(u8 *)((*(u64*)ext::DAT_180b6d738) + 2) = 0x16;
    lVar8 = (s64)(5);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) {
      pbVar7 = (u8 *)(((u8 *)ext::DAT_1807b1584));
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar7), '\x01');
        pbVar7 = (u8 *)(pbVar7 + 1);
        lVar8 = (s64)(lVar8 + -1);
      } while (lVar8 != 0);
      pbVar7 = (u8 *)(((u8 *)ext::DAT_1807b1ec0));
      lVar10 = (s64)(0x1e);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar7), '\0');
        pbVar7 = (u8 *)(pbVar7 + 1);
        lVar10 = (s64)(lVar10 + -1);
      } while (lVar10 != 0);
    }
    else {
      *(u32 *)(lVar10 + 0xd40) = *(u32 *)(lVar10 + 0xd40) & 0xffff7fff;
      pbVar7 = (u8 *)(((u8 *)ext::DAT_1807b1f24));
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar7), '\x01');
        pbVar7 = (u8 *)(pbVar7 + 1);
        lVar8 = (s64)(lVar8 + -1);
      } while (lVar8 != 0);
      pbVar7 = (u8 *)(((u8 *)ext::DAT_1807b1550));
      lVar10 = (s64)(0x1e);
      do {
        ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar7), '\0');
        pbVar7 = (u8 *)(pbVar7 + 1);
        lVar10 = (s64)(lVar10 + -1);
      } while (lVar10 != 0);
    }
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x400) != 0) {
    do {
      ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar2), '\0');
      pbVar2 = (u8 *)(pbVar2 + 1);
      lVar9 = (s64)(lVar9 + -1);
    } while (lVar9 != 0);
    do {
      ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)((u32)*pbVar3), '\0');
      pbVar3 = (u8 *)(pbVar3 + 1);
      lVar4 = (s64)(lVar4 + -1);
    } while (lVar4 != 0);
  }
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ee160(); }
// FUNCTION: MAIN 0x1804d2f90
extern "C" void FUN_1804d2f90()
{
  if ((((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 4) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) >> 0x1e & 1) == 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) >> 0x1d & 1) == 0)) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 10);
    ((u64(*)(u32))ext::FUN_180170830)(0x40041);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x10000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x20000000) == 0)) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 1);
    ((u64(*)(u32))ext::FUN_180170830)(0x40042);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x400000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x10000000) == 0)) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 3);
    ((u64(*)(u32))ext::FUN_180170830)(0x40043);
  }
  if ((((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 2) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) >> 0x1b & 1) == 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) >> 0x1a & 1) == 0)) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xd);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x206);
    ((u64(*)(u32))ext::FUN_180170830)(0x40044);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x400000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x4000000) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x40045);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xd);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x206);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x203);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x203, 0x16);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x4000000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000000) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x40046);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x203, 5);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x100) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x1000000) == 0)) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0);
    ((u64(*)(u32))ext::FUN_180170830)(0x40047);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x400000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x800000) == 0)) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x204, 8);
    ((u64(*)(u32))ext::FUN_180170830)(0x40048);
  }
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) >> 0x16 & 1) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x400000) == 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) >> 0x12 & 1) == 0)) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20a);
    ((u64(*)(u32))ext::FUN_180170830)(0x40049);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x400000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x200000) == 0)) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x209, 0x13);
    ((u64(*)(u32))ext::FUN_180170830)(0x4004a);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803edef0(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1804d33a0(); void FUN_1804d33d0(); }
// FUNCTION: MAIN 0x1804d3290
extern "C" void FUN_1804d3290()
{
  u32 uVar1;
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000);
  if ((uVar1 == 0) && ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 2) != 0)) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x200);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x202);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x206);
  }
  else if (uVar1 != 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x200);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x202);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x206);
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 4) == 0) {
    ((u64(*)(s64, short, u64, u64))ext::FUN_1803edef0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, (u64)(((u64)ext::FUN_1804d33d0)), 0);
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 2) != 0) {
    return;
  }
  ((u64(*)(s64, short, u64, u64))ext::FUN_1803edef0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x206, (u64)(((u64)ext::FUN_1804d33a0)), 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ef3c0(); void FUN_1803f2d90(); void FUN_1803f2e00(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1804d6b10(); }
// FUNCTION: MAIN 0x1804d3400
extern "C" void FUN_1804d3400()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  s64 lVar4;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x80000) == 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) >> 0x16 & 1) == 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) >> 0x17 & 1) != 0)) {
    uVar3 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1));
    if ((char)uVar3 != '\0') {
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x400000) == 0) {
        ((u64(*)(u32))ext::FUN_180170830)(0x4000b);
        ((u64(*)(s64, int))ext::FUN_1803f2d90)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 1);
      }
      else {
        ((u64(*)(u32))ext::FUN_180170830)(0x4002c);
        ((u64(*)(s64, int))ext::FUN_1803f2d90)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 1);
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804d6b10)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      }
      ((u64(*)(u32))ext::FUN_180170830)(0x40009);
      ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 7);
      return;
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x400000) != 0) {
      lVar4 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1));
      if (((*(u32 *)(lVar4 + 0x24) >> 0x15 & 1) == 0) &&
         ((*(u32 *)(lVar4 + 0x24) >> 0x13 & 1) != 0)) {
        ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 7);
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1804d3400(); void FUN_1804d6930(); }
// FUNCTION: MAIN 0x1804d3540
extern "C" void FUN_1804d3540()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  ((u64(*)())ext::FUN_1804d3400)();
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x1000000) == 0) {
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 4, 0, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((xo_AL != '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x1000000) == 0)) {
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804d6930)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6d738[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_180166f40(); void FUN_1802df660(); void FUN_1803edf90(); void FUN_1803f3380(); }
// FUNCTION: MAIN 0x1804d3b30
extern "C" void FUN_1804d3b30()
{
  char xo_AL;
  s64 lVar1;
  u32 uVar2;
  D2Buf<120> local_78_b; u8 *const local_78 = (u8 *)local_78_b.w;
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(local_78));
  xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x14, 0, 1));
  if (xo_AL == '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x10000) != 0) goto LAB_1804d3bd1;
    uVar2 = (u32)(0);
  }
  else {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) >> 0x15 & 1) == 0) {
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x207);
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x201);
      goto LAB_1804d3bd1;
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) >> 0x10 & 1) != 0) goto LAB_1804d3bd1;
    uVar2 = (u32)(1);
  }
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(*(s64 *)((*(u64*)ext::DAT_180b6d738) + 0x168) + 0x1080), (int)(uVar2));
LAB_1804d3bd1:
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x8000) == 0) {
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x2a, 0));
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
  }
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(local_78));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180b6d738[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1804d3cb0
extern "C" void FUN_1804d3cb0()
{
  D2Buf<136> d2fr_88_b;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_40 = (u32)(0x10);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0x1f, (s64)(*(u64 *)((*(u64*)ext::DAT_180b6d738) + 0x158)), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,6)), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_1802df660(); void FUN_1804af380(); }
// FUNCTION: MAIN 0x1804d3d90
extern "C" void FUN_1804d3d90()
{
  int iVar1;
  s64 lVar2;
  u8 bVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x400000) != 0) {
    iVar1 = (int)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    bVar3 = (u8)(0xa2);
    if (iVar1 == 1) {
      do {
        lVar2 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, (char)(bVar3), 0));
        bVar3 = (u8)(bVar3 + 1);
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 2;
      } while (bVar3 < 0xa4);
      return;
    }
    do {
      lVar2 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, (char)(bVar3), 0));
      bVar3 = (u8)(bVar3 + 1);
      *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xfffffffd;
    } while (bVar3 < 0xa4);
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6d738[]; void FUN_180170830(); void FUN_1801993f0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804a0900(); void FUN_1804d8680(); }
// FUNCTION: MAIN 0x1804d43a0
extern "C" void FUN_1804d43a0()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  char cVar5;
  u32 uVar6;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  uVar2 = (u32)(*(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b6d738) + 0x150) + 0x1010));
  (*(u32*)ext::DAT_180b66574) = (*(u32*)ext::DAT_180b66574) | 1;
  cVar5 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b6d738) + 0x30), 1, 1));
  while (cVar5 != '\0') {
    *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b6d738) + 0x150) + 0x1010) = uVar2;
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    (*(u32*)ext::DAT_180b66574) = (*(u32*)ext::DAT_180b66574) | 1;
    cVar5 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b6d738) + 0x30), 1, 1));
  }
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\x01');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 1, '\x01');
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x3e0), 0xffefffff);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x28);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x10000) == 0) &&
     (*(char *)((*(u64*)ext::DAT_180b6d738) + 0x34) == '\0')) {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804d8680)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1015, 0, 0);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    ((u64(*)(u32))ext::FUN_180170830)(0x4002f);
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  }
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x3e0), 0xffefffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6d738[]; void FUN_1801993f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f56f0(); void FUN_180439e90(); void FUN_180446490(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_1804ad5d0(); }
// FUNCTION: MAIN 0x1804d6930
extern "C" void FUN_1804d6930()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  u8 bVar5;
  u16 uVar6;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x3dc), 0x1000000);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64))ext::FUN_1804ad5d0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  uVar6 = (u16)(1);
  do {
    ((u64(*)(char, short))ext::FUN_180446490)('\0', (short)(uVar6));
    bVar5 = (u8)((char)uVar6 + 1);
    uVar6 = (u16)((u16)bVar5);
  } while (bVar5 < 4);
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\0');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 1, '\0');
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x11);
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\x01');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 1, '\x01');
  bVar5 = (u8)(1);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  do {
    if (bVar5 == 1) {
      uVar3 = (u32)(*(u32 *)(lVar4 + 0x3e0) & 0x200000);
LAB_1804d6a24:
      if (uVar3 != 0) goto LAB_1804d6a26;
    }
    else {
      if (bVar5 == 2) {
        uVar3 = (u32)(*(u32 *)(lVar4 + 0x3dc) & 0x100);
        goto LAB_1804d6a24;
      }
LAB_1804d6a26:
      ((u64(*)(char, short))ext::FUN_180446490)('\x01', (short)((u16)bVar5));
      lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
    }
    bVar5 = (u8)(bVar5 + 1);
    if (3 < bVar5) {
      ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(*(s64 **)((*(u64*)ext::DAT_180b6d738) + 0x150)), (float)(-1864.99f), (float)(429.303f), (float)(-3195.31f), -2.7799999713897705f);
      lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
      D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x3dc), 0x800000);
      ((u64(*)(s64, u32, u64, int))ext::FUN_1803f56f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 0, 1);
      ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
      ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
      ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
      return;
    }
  } while( true );
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6d738[]; void FUN_1803ee0a0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1804a0900(); void FUN_1804d2730(); }
// FUNCTION: MAIN 0x1804d6b10
extern "C" void FUN_1804d6b10()
{
  char cVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b6d738) + 0x60), 1, 1));
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b6d738) + 0x60), 1, 1));
  }
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x201);
  ((u64(*)(char))ext::FUN_1804d2730)('\0');
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6d738[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804d82b0(); }
// FUNCTION: MAIN 0x1804d6f50
extern "C" void FUN_1804d6f50()
{
  u8 bVar1;
  u16 uVar2;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar2 = (u16)(0);
  bVar1 = (u8)(*(*(u64 **)ext::DAT_180b6d738));
  if (bVar1 == 1) {
    uVar2 = (u16)(0x100f);
  }
  else if (bVar1 == 2) {
    uVar2 = (u16)(0x1010);
  }
  else if (3 <= bVar1) {
    uVar2 = (u16)(0x1011);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804d82b0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b238[]; void FUN_180305180(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1804d8340
extern "C" void FUN_1804d8340()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 *plVar4;
  s64 lVar5;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x3dc), 0xfff7ffff);
  plVar4 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  *(u32 *)((s64)plVar4 + 0xe34) = 0x104;
  (**(code **)(*plVar4 + 0x70))(plVar4);
  plVar4[0x1e7] =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x38 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
       (s64)(*(u32 **)ext::DAT_180b6b238);
  (**(code **)(*plVar4 + 0x70))(plVar4);
  lVar5 = *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x40 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
          (s64)(*(u32 **)ext::DAT_180b6b238);
  *(u32 *)(plVar4 + 0x1ea) = 0;
  plVar4[0x1e8] = lVar5;
  *(u32 *)(plVar4 + 0x1e9) = 0;
  *(u16 *)((s64)plVar4 + 0xf4c) = 0;
  *(u32 *)((s64)plVar4 + 0xf54) = 0x3f800000;
  ((u64(*)(s64))ext::FUN_180305180)((s64)((s64)plVar4));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66520[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6d738[]; void FUN_1801c9060(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); void FUN_1804dadd0(); }
// FUNCTION: MAIN 0x1804d8530
extern "C" void FUN_1804d8530()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if ((*(u8*)ext::DAT_180b66360) == '\x02') {
    (*(float*)ext::DAT_180b66528) = (float)*(u16 *)((*(u64*)ext::DAT_180b66520) + 4) - 1.0f;
  }
  if (*(short *)((*(u64*)ext::DAT_180b6d738) + 4) == 0x1043) {
    *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) + 0xd40) =
         *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) + 0xd40) & 0xfffffffd;
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x3e4), 0xfffdffff);
  }
  ((u64(*)(s64))ext::FUN_1801c9060)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)));
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  if (*(short *)((*(u64*)ext::DAT_180b6d738) + 4) == 0x1042) {
    ((u64(*)(char))ext::FUN_1804dadd0)('\x01');
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xfffff7ff);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x3e4), 0x7fffffff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x3dc), 0xffffffef);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6d738[]; void FUN_1801989f0(); void FUN_1803edf90(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180446490(); void FUN_180467c20(); void FUN_180481cc0(); void FUN_180483ed0(); void FUN_180483f10(); void FUN_1804d2730(); }
// FUNCTION: MAIN 0x1804d8b60
extern "C" void FUN_1804d8b60()
{
  u32 *puVar1;
  u32 uVar2;
  u64 uVar3;
  s64 lVar4;
  u32 uVar5;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(*(s64 **)((*(u64*)ext::DAT_180b6d738) + 0x150)), (float)(-2120.0f), (float)(616.0f), (float)(-5772.0f), 0.27000001072883606f);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x3dc), 0x20);
  uVar3 = (u64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0));
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 3, (s64)(uVar3), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,9)), 0xffffffffffffffff);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 4, (s64)(uVar3), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,9)), 0xffffffffffffffff);
  ((u64(*)(char, short))ext::FUN_180446490)('\x01', 2);
  ((u64(*)(char))ext::FUN_1804d2730)('\0');
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(int, u32))ext::FUN_180467c20)(2, 1);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xe);
  ((char(*)(u16 *, u8))ext::FUN_180483f10)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 1);
  ((char(*)(u16 *, u8))ext::FUN_180483f10)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 2);
  ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 5);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6d738[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1804d8cc0
extern "C" void FUN_1804d8cc0()
{
  s64 lVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar1 = (s64)(*(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b6d738) + 0x20) + 0x10));
  *(u32 *)(lVar1 + 0xd2c) = 0x3f800000;
  *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xffff7ffd | 0x100;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x800) == 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_1804af380(); void FUN_1804afcd0(); }
// FUNCTION: MAIN 0x1804dab10
extern "C" void FUN_1804dab10()
{
  D2Buf<88> d2fr_58_b;
  int iVar1;
  u64 uVar2;
  u32 uVar3;
  u32 uVar4;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_58_b.w + 48);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_58_b.w + 64);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x10000) != 0) {
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x800) == 0) {
    return;
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
  uVar2 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
  if ((int)uVar2 != 2) {
    return;
  }
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  if (iVar1 == 1) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x10000) != 0) {
      return;
    }
    uVar2 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    if ((int)uVar2 == 1) {
      uVar4 = (u32)(0);
      uVar3 = (u32)(1);
    }
    else {
      uVar2 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
      if ((int)uVar2 != 4) goto LAB_1804dabfd;
      uVar4 = (u32)(1);
      uVar3 = (u32)(4);
    }
    ((u64(*)(s64, u32, u32, u16))ext::FUN_1804afcd0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), (u32)(uVar3), (u32)(uVar4), 0x5a);
  }
LAB_1804dabfd:
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  if ((iVar1 == 0x12) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x10000) == 0)) {
    uVar2 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    if ((int)uVar2 == 4) {
      ((u64(*)(s64, u32, u32, u16))ext::FUN_1804afcd0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), 4, 0, (u16)((short)uVar2 + 0x56));
      return;
    }
    uVar2 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    if ((int)uVar2 == 1) {
      ((u64(*)(s64, u32, u32, u16))ext::FUN_1804afcd0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), 1, 1, (u16)((short)uVar2 + 0x59));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6d738[]; void FUN_180170830(); void FUN_1802df660(); void FUN_180343680(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1804d5f20(); }
// FUNCTION: MAIN 0x1804dac80
extern "C" void FUN_1804dac80()
{
  u8 *puVar1;
  char cVar2;
  int iVar3;
  s64 lVar4;
  u8 bVar5;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x400000) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x2000000) == 0)) {
    bVar5 = (u8)(0);
    while (lVar4 = ((u64(*)(int, char, int))ext::FUN_1802df660)(0xb04, (char)(bVar5), 0), lVar4 != 0) {
      cVar2 = (char)(((u8(*)(s64))ext::FUN_180343680)((s64)(lVar4)));
      if (cVar2 != '\0') {
        *(u8 *)((*(u64*)ext::DAT_180b6d738) + 3) = bVar5;
        ((u64(*)(u32))ext::FUN_180170830)(0x40006);
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804d5f20)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
        return;
      }
      bVar5 = (u8)(bVar5 + 1);
      if (3 < bVar5) {
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1804dadd0
extern "C" void FUN_1804dadd0(char param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 *puVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  if (param_1 != '\0') {
    puVar1 = (u32 *)((u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0) + 0xd40));
    *puVar1 = *puVar1 & 0xfffffffd;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
    local_58 = (u64)(0x3f8000003f800000);
    uStack_50 = (u64)(0x3f8000003f800000);
    local_48 = (u64)(0x3f800000);
    local_40 = (u32)(0);
    local_3c = (u32)(0xff0000ff);
    local_38 = (u64)(0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    local_18 = (u32)(0);
    local_14 = (u8)(0);
    local_12 = (u16)(0);
    local_10 = (u64)(0);
    local_40 = (u32)(0x10);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 8, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xb)), 0xffffffffffffffff);
    return;
  }
  puVar1 = (u32 *)((u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0) + 0xd40));
  *puVar1 = *puVar1 | 2;
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0xb, 2);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1804da920(); }
// FUNCTION: MAIN 0x1804daef0
extern "C" void FUN_1804daef0()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x40000) == 0) {
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 3, 0, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (xo_AL != '\0') {
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804da920)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      ((u64(*)(u32))ext::FUN_180170830)(0x4000d);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b4c68[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1804dc150 { ~B_1804dc150() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1804dc150 : B_1804dc150 { ~D_1804dc150(); }; }
// FUNCTION: MAIN 0x1804dc150
d2eh::D_1804dc150::~D_1804dc150()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b4c68);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b4d68[]; void FUN_180166ed0(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1804dc380 { ~B_1804dc380() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1804dc380 : B_1804dc380 { ~D_1804dc380(); }; }
// FUNCTION: MAIN 0x1804dc380
d2eh::D_1804dc380::~D_1804dc380()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b4d68);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b4e68[]; void FUN_180166ed0(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1804dc5a0 { ~B_1804dc5a0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1804dc5a0 : B_1804dc5a0 { ~D_1804dc5a0(); }; }
// FUNCTION: MAIN 0x1804dc5a0
d2eh::D_1804dc5a0::~D_1804dc5a0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b4e68);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f1600(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_18044c200(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1804dcc50
extern "C" void FUN_1804dcc50()
{
  s64 *plVar1;
  ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 1, (u64)*(u16 *)ext::DAT_180b6b240);
  ((u64(*)(s64, s64 *))ext::FUN_1803f1600)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x218)));
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-1400.0f), (float)(182.0f), (float)(139.0f), -2.6500000953674316f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1804819b0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1804dccf0
extern "C" void FUN_1804dccf0()
{
  ((u64(*)(s64, u8))ext::FUN_1804819b0)((s64)(((u8 *)ext::DAT_180b661e0)), 3);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804e1620(); }
// FUNCTION: MAIN 0x1804dd160
extern "C" void FUN_1804dd160()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
  *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
  uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804e1620)), (int)(uVar3)));
  *(u64 *)(lVar1 + 0x18) = uVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804df110(); }
// FUNCTION: MAIN 0x1804dd7a0
extern "C" void FUN_1804dd7a0()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3fc) & 0x20) == 0) {
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0xc, 0, 1));
    if (xo_AL != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x5001a);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804df110)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804df350(); }
// FUNCTION: MAIN 0x1804dd820
extern "C" void FUN_1804dd820()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) & 0x40000000) == 0) && (((*(u8*)ext::DAT_180b6b2c4) & 0x80) == 0)) && (xo_AL = ((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x20, 0, 1), puVar1 = (*(u8 **)ext::DAT_1807a8cb0), xo_AL != '\0')) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u8*)ext::DAT_180b6b2c4), 0x80);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804df350)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803edf90(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18045ae30(); void FUN_1804df450(); }
// FUNCTION: MAIN 0x1804dd8c0
extern "C" void FUN_1804dd8c0()
{
  u8 *puVar1;
  int iVar2;
  if ((((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3fc) & 0x40) == 0) &&
      (*(char *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x208) + 0xe34) == '\x01')) &&
     (*(char *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x208) + 0xe35) == '\x01')) {
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(0xb, 1);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
    ((u64(*)(u32))ext::FUN_180170830)(0x50019);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804df450)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6d748[]; void FUN_180133280(); void FUN_1801707c0(); void FUN_180170830(); void FUN_1801993f0(); void FUN_1803edf90(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180446490(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804e09a0(); }
// FUNCTION: MAIN 0x1804de960
extern "C" void FUN_1804de960()
{
  bool bVar1;
  u8 *puVar2;
  int iVar3;
  u32 uVar4;
  s64 lVar5;
  s64 *plVar6;
  bVar1 = (bool)(false);
  (*(u32*)ext::DAT_180b6d748) = 0xffffffff;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) {
    (*(u32*)ext::DAT_180b6d748) = 0xffffffff;
    return;
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3fc) >> 0xf & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3fc) >> 0xc & 1) == 0)) {
    (*(u32*)ext::DAT_180b6d748) = 2;
    bVar1 = (bool)(true);
    ((u64(*)(char, short))ext::FUN_180446490)('\x01', 1);
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\x01');
    ((u64(*)(u32))ext::FUN_180170830)(0x50013);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20b);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3fc) >> 0xe & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3fc) >> 0xb & 1) == 0)) {
    if (bVar1) {
      ((u64(*)(u32))ext::FUN_1801707c0)(0x50011);
    }
    else {
      bVar1 = (bool)(true);
      (*(u32*)ext::DAT_180b6d748) = 3;
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 1, '\x01');
      ((u64(*)(char, short))ext::FUN_180446490)('\x01', 2);
      ((u64(*)(u32))ext::FUN_180170830)(0x50014);
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20c);
    }
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3fc) >> 0xd & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3fc) >> 10 & 1) == 0)) {
    if (!bVar1) {
      (*(u32*)ext::DAT_180b6d748) = 4;
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 2, '\x01');
      ((u64(*)(char, short))ext::FUN_180446490)('\x01', 3);
      ((u64(*)(u32))ext::FUN_180170830)(0x50015);
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20d);
      goto LAB_1804dea87;
    }
    ((u64(*)(u32))ext::FUN_1801707c0)(0x50012);
  }
  if (!bVar1) {
    return;
  }
LAB_1804dea87:
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)(0);
  iVar3 = (int)((**(code **)(*(s64 *)(puVar2 + 0x20) + 0x10))(puVar2 + 0x20,0xffffffff));
  if (-1 < iVar3) {
    uVar4 = (u32)((**(code **)(*(s64 *)(puVar2 + 0x20) + 8))(puVar2 + 0x20));
    plVar6 = (s64 *)((s64 *)((s64)iVar3 * 0x70 + *(s64 *)(puVar2 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar6));
    if (plVar6[3] != 0) {
      plVar6[3] = 0;
    }
    lVar5 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804e09a0)), (u64)(((u8 *)ext::DAT_180b6d748)), (int)(uVar4)));
    plVar6[3] = lVar5;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar6));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar6));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804dc880(); }
// FUNCTION: MAIN 0x1804deff0
extern "C" void FUN_1804deff0()
{
  u16 uVar1;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100a, 0, 0);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\0') {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfffffdff);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804dc880)), 0, 0xffffffff, 1);
    uVar1 = (u16)(0x100b);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x200);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804dc880)), 0, 0xffffffff, 1);
    uVar1 = (u16)(0x100c);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804dc880)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804dc950(); }
// FUNCTION: MAIN 0x1804df200
extern "C" void FUN_1804df200()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x400), 0x8000000);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1013, 0, 0);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\0') {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xffffffbf);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804dc950)), 0, 0xffffffff, 1);
    uVar5 = (u16)(0x1014);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804dc950)), 0, 0xffffffff, 1);
    uVar5 = (u16)(0x1015);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804dc950)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_1804df200(); }
// FUNCTION: MAIN 0x1804df350
extern "C" void FUN_1804df350()
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  s64 lVar4;
  u16 uVar5;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804df200)), 0, 0xffffffff, 1);
  uVar5 = (u16)(0x1012);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x400) & 0x8000000) != 0) {
    uVar5 = (u16)(0x1016);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar4 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804df200)), (int)(uVar3)));
  plVar1[3] = lVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}
