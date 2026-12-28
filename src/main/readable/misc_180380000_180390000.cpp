#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180380000_180390000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddb80(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803803a0
extern "C" void FUN_1803803a0(s64 param_1)
{
  char cVar1;
  short sVar2;
  u32 uVar3;
  s64 lVar4;
  d2cVec *pcVar5;
  s64 xo_RAX;
  float fVar6;
  float fVar7;
  u32 in_stack_ffffffffffffffbc;
  d2cVec local_28 [2];
  in_stack_ffffffffffffffbc = (u32)(0);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar6 = (float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  *(u32 *)(param_1 + 0xe54) = 0;
  if (cVar1 == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xc6, (u64)(param_1), 0, 0, 0);
    *(u8 *)(param_1 + 0x1100) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0x5a;
    *(u32 *)(param_1 + 0xe28) = 0x41000000;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
    *(u64 *)(param_1 + 0x10c8) = 0xf0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 9, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,1)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x10fc) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
      *(u16 *)(param_1 + 0xe3c) = 0x1e;
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0x1e);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      return;
    }
    sVar2 = (short)(*(short *)(param_1 + 0xe3c) + -1);
    *(short *)(param_1 + 0xe3c) = sVar2;
    if (0 < sVar2) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(local_28), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar5));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
  ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(*(float *)(param_1 + 0xe28)));
  fVar7 = (float)(*(float *)(param_1 + 0xe28) - 0.35f);
  *(float *)(param_1 + 0xe28) = fVar7;
  if (fVar7 < 3.5f) {
    *(u32 *)(param_1 + 0xe28) = 0x40600000;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
  fVar6 = (float)(*(float *)(param_1 + 0x10fc) - fVar6);
  *(float *)(param_1 + 0x10fc) = fVar6;
  if (fVar6 <= 0.0f) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xce, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0x10fc) = 0x41a00000;
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3c) + -1);
  *(short *)(param_1 + 0xe3c) = sVar2;
  if (sVar2 < 1) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if (*(char *)(param_1 + 0x1100) == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(16.0f), 2, 0, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x1100) = *(u8 *)(param_1 + 0x1100) | (u8)uVar3;
    if ((*(u8 *)(param_1 + 0x1100) & 4) != 0) {
      ((u64(*)(u64, u8, u8, u8))ext::FUN_1802ddb80)((u64)(param_1), 4, 0, 0);
    }
  }
  else {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}

namespace ext { extern u8 DAT_180690440[]; void FUN_180198670(); void FUN_1802dbac0(); void FUN_180380940(); void FUN_1803d18b0(); }
// FUNCTION: MAIN 0x180380670
extern "C" void FUN_180380670(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180690440);
  uVar1 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180198670)((u64)(param_1), 0x40, 2, (u64)(param_4), (u64)(uVar2));
  ((u64(*)(s64, u64, int))ext::FUN_180198670)((s64)(uVar1), 0x40, 2);
  ((u64(*)(s64))ext::FUN_180380940)((s64)(param_1));
  ((u64(*)(u64))ext::FUN_1803d18b0)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c2058[]; extern u8 DAT_180b4dff0[]; void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803806e0
extern "C" void FUN_1803806e0(s64 param_1, u8 param_2)
{
  u8 bVar1;
  s64 lVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  char cVar3;
  u64 uVar4;
  u8 bVar5;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar3 = (char)('\x06');
  while( true ) {
    if (*(char *)((u64)*(u8 *)(param_1 + 0x1c60) + 0x1113 + param_1) == '\x01') break;
    bVar5 = (u8)(*(u8 *)(param_1 + 0x1c60) + 1);
    if (5 < bVar5) {
      bVar5 = (u8)(0);
    }
    *(u8 *)(param_1 + 0x1c60) = bVar5;
    cVar3 = (char)(cVar3 + -1);
    if (cVar3 == '\0') {
      return;
    }
  }
  bVar5 = (u8)(*(u8 *)(param_1 + 0x1c60));
  if (bVar5 == 0xff) {
    return;
  }
  bVar1 = (u8)(bVar5 + 1);
  if (5 < (u8)(bVar5 + 1)) {
    bVar1 = (u8)(0);
  }
  *(u8 *)(param_1 + 0x1c60) = bVar1;
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 6, 0, (u64)(param_1), 0, 0, 0);
  xo_RAX_00 = (s64)(((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 6, 0x14, (u64)(param_1), 0, 0, 0));
  lVar2 = (s64)(*(s64 *)(lVar2 + 0x1110));
  if (lVar2 == 0) {
    uVar4 = (u64)(0);
    cVar3 = (char)((char)(*(u8*)ext::DAT_1809c1f50));
    while (cVar3 != '\0') {
      cVar3 = (char)(cVar3 + -1);
      lVar2 = (s64)((((u64 *)ext::DAT_1809c2058))[uVar4]);
      if ((((lVar2 != 0) && ((*(u8 *)(lVar2 + 0xe72) & 0x50) == 0)) && ((*(u32 *)(lVar2 + 0xe58) & 0x3000) != 0)) && (((*(u32 *)(lVar2 + 0xd40) & 0xe0000000) == 0 && (((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar2), 0), xo_RAX_00 != 0)))) goto LAB_1803807e0;
      uVar4 = (u64)((u64)(u8)((char)uVar4 + 1));
    }
  }
  else {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar2), 0));
    if (xo_RAX != 0) {
LAB_1803807e0:
      *(s64 *)(param_1 + 0x1138 + (u64)bVar5 * 8) = lVar2;
      goto LAB_18038086e;
    }
  }
  *(u64 *)(param_1 + 0x1138 + (u64)bVar5 * 8) = 0;
  *(u8 *)((u64)bVar5 + 0x1113 + param_1) = 0xc;
LAB_18038086e:
  *(u8 *)((u64)bVar5 + 0x1800 + param_1) = param_2;
  return;
}

namespace ext { extern u8 DAT_180670d90[]; }
// FUNCTION: MAIN 0x1803808a0
extern "C" void FUN_1803808a0(s64 param_1)
{
  s64 lVar1;
  u16 uVar2;
  u32 uVar3;
  uVar3 = (u32)(0x12);
  do {
    lVar1 = (s64)((s64)(int)(uVar3 - 1));
    *(u8 *)(param_1 + 0x1113 + lVar1) = 0;
    *(u64 *)(param_1 + 0x1138 + lVar1 * 8) = 0;
    *(u32 *)(param_1 + (lVar1 + 0x16e) * 0x10) = 0;
    *(u64 *)(param_1 + 0x16e4 + lVar1 * 0x10) = 0;
    *(u64 *)(param_1 + 0x1818 + lVar1 * 8) = 0;
    ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)((u8 *)(param_1 + 0x1260 + lVar1 * 0x40)));
    uVar2 = (u16)((short)uVar3 - 1);
    uVar3 = (u32)((u32)uVar2);
  } while (uVar2 != 0);
  return;
}

namespace ext { void FUN_180380a30(); }
// FUNCTION: MAIN 0x1803809d0
extern "C" void FUN_1803809d0(s64 param_1)
{
  u16 uVar1;
  u32 uVar2;
  uVar2 = (u32)(0x12);
  do {
    ((u64(*)(s64, u8, char *, char *))ext::FUN_180380a30)((s64)(param_1), (u8)((char)uVar2 - 1), (char *)((char *)(param_1 + 0x1113 + (s64)(int)(uVar2 - 1))), (char *)((char *)(param_1 + 0x1125 + (s64)(int)(uVar2 - 1))));
    uVar1 = (u16)((short)uVar2 - 1);
    uVar2 = (u32)((u32)uVar1);
  } while (uVar1 != 0);
  return;
}

namespace ext { void FUN_180382340(); }
// FUNCTION: MAIN 0x1803822d0
extern "C" void FUN_1803822d0(s64 param_1)
{
  u8 bVar1;
  short sVar2;
  bVar1 = (u8)(0);
  *(u8 *)(param_1 + 0x1110) = 0;
  sVar2 = (short)(6);
  do {
    ((u64(*)(s64, u8, char *, char *))ext::FUN_180382340)((s64)(param_1), (u8)(bVar1), (char *)((char *)(param_1 + 0x1113 + (u64)bVar1)), (char *)((char *)(param_1 + 0x1125 + (u64)bVar1)));
    bVar1 = (u8)(bVar1 + 1);
    sVar2 = (short)(sVar2 + -1);
  } while (sVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_1806ad5d0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18037e880(); }
// FUNCTION: MAIN 0x1803835a0
extern "C" void FUN_1803835a0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806ad5d0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0xb, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x212));
  ((u64(*)(u64 *))ext::FUN_18037e880)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_180383ab0(); void FUN_180384010(); }
// FUNCTION: MAIN 0x1803839e0
extern "C" float FUN_1803839e0(s64 param_1)
{
  float fVar1;
  float xo_XMM0_Da;
  d2cVec local_28 [2];
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(F6RK(0.06f)), (float)(F6RK(0.06f)), (float)(F6RK(0.06f)), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0xc0)), (u64)(local_28));
  if (1.0f < *(float *)(param_1 + 0xc0)) {
    *(u32 *)(param_1 + 0xc0) = 0x3f800000;
  }
  if (1.0f < *(float *)(param_1 + 0xc4)) {
    *(u32 *)(param_1 + 0xc4) = 0x3f800000;
  }
  fVar1 = (float)(*(float *)(param_1 + 200));
  if (1.0f < fVar1) {
    *(u32 *)(param_1 + 200) = 0x3f800000;
  }
  if (*(char *)(param_1 + 0xe35) == '\0') {
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180383ab0)((s64)(param_1)));
    fVar1 = (float)(xo_XMM0_Da);
  }
  else if (*(char *)(param_1 + 0xe35) == '\x01') {
    fVar1 = (float)(((float(*)(s64))ext::FUN_180384010)((s64)(param_1)));
    return (float)(fVar1);
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_18019c730(); void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x180384010
extern "C" float FUN_180384010(s64 param_1)
{
  float *pfVar1;
  u32 uVar2;
  d2cVec *pcVar3;
  s64 xo_RAX;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar4;
  d2cVec local_18;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0x10fa) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
    if (*(s64 *)(param_1 + 0x1070) == 0) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    else {
      pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1070) + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar3));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
      *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * 5.5f;
      *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * 5.5f;
      *(float *)(param_1 + 0xe14) = *(float *)(param_1 + 0xe14) * 5.5f;
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
           *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 0.5f;
      *(u32 *)(param_1 + 0xe54) = 0x41000000;
    }
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  if (*(char *)(param_1 + 0x10fa) == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(6.5f), 0x34, 100, 0x40, 0x1e, 0));
    *(u8 *)(param_1 + 0x10fa) = *(u8 *)(param_1 + 0x10fa) | (u8)uVar2;
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
  fVar4 = (float)(*(float *)(param_1 + 0xe50) + 0.0f);
  if (pfVar1[1] <= fVar4) {
    pfVar1[1] = fVar4;
    uVar2 = (u32)(3);
    if ((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) {
      uVar2 = (u32)(2);
    }
    xo_XMM0_Da = (float)(((float(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0xb, (u32)(uVar2), 0, (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff));
    *(u32 *)(param_1 + 0xe34) = 3;
    return (float)(xo_XMM0_Da);
  }
  *pfVar1 = *(float *)(param_1 + 0xe10) + *pfVar1;
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(param_1 + 0xe14) + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  fVar4 = (float)(*(float *)(param_1 + 0xe18) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8));
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = fVar4;
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_1806ad6d0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18037e880(); }
namespace d2eh { struct B_180384270 { ~B_180384270() { ((void (*)(void *))ext::FUN_18037e880)(this); } }; struct D_180384270 : B_180384270 { ~D_180384270(); }; }
// FUNCTION: MAIN 0x180384270
d2eh::D_180384270::~D_180384270()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ad6d0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; void FUN_180166f40(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_18035a780(); void FUN_18044e3c0(); void FUN_1804a6c30(); }
// FUNCTION: MAIN 0x180384930
extern "C" void FUN_180384930(s64 *param_1)
{
  short *psVar1;
  int iVar2;
  u8 *pcVar3;
  u8 bVar4;
  u32 uVar5;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    uVar5 = (u32)(2);
    if (iVar2 != 0x604) {
      uVar5 = (u32)(0x16);
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, (int)(uVar5), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    bVar4 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar3), 0x1000000, (u32)((3 << (bVar4 & 0x1f)) << 0x10));
    bVar4 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar3), 0x2fa0000, (u32)((5 << (bVar4 & 0x1f)) << 0x10));
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x132, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x210), 0);
    ((u64(*)(u32, u64))ext::FUN_1804a6c30)(0x20f, (u64)(param_1[0x15]));
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 5;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    return;
  }
  if (F6RTick30()) {
    psVar1 = (short *)((short *)((s64)param_1 + 0xe3c));
    *psVar1 = *psVar1 + -1;
    if (*psVar1 == 0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
    }
  }
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; void FUN_180166f40(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_18035a780(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180384a80
extern "C" void FUN_180384a80(s64 *param_1)
{
  short *psVar1;
  int iVar2;
  u8 *pcVar3;
  u8 bVar4;
  u32 uVar5;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    uVar5 = (u32)(2);
    if (iVar2 != 0x604) {
      uVar5 = (u32)(0x16);
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, (int)(uVar5), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x132, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x210), 0);
    bVar4 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar3), 0x1000000, (u32)((3 << (bVar4 & 0x1f)) << 0x10));
    bVar4 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar3), 0x2fa0000, (u32)((5 << (bVar4 & 0x1f)) << 0x10));
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 5;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    return;
  }
  if (F6RTick30()) {
    psVar1 = (short *)((short *)((s64)param_1 + 0xe3c));
    *psVar1 = *psVar1 + -1;
    if (*psVar1 == 0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
    }
  }
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_1802da3d0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180384be0
extern "C" void FUN_180384be0(s64 *param_1)
{
  u32 *puVar1;
  s64 lVar2;
  int iVar3;
  u64 uVar4;
  u8 uVar5;
  float fVar6;
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 +
                  *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 4, (float)(1.0f), (float)(0.0f), 0)
    ;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
switchD_180384c16_caseD_1:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
LAB_180384c6c:
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
switchD_180384c16_default:
    lVar2 = (s64)(param_1[0x21d]);
    if ((lVar2 != 0) && ((*(char *)(lVar2 + 0xe34) != '\x01' || (*(char *)(lVar2 + 0xe35) != '\a')))
       ) {
      *(u32 *)((s64)param_1 + 0xe34) = 3;
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x18)), (u64)((d2cVec *)(param_1 + 0x1e0)));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1de) + *(float *)(param_1 + 0x16))));
    *(float *)(param_1 + 0x16) = fVar6;
    fVar6 = ((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)((s64)param_1 + 0xef4) +
                          *(float *)((s64)param_1 + 0xb4)));
    *(float *)((s64)param_1 + 0xb4) = fVar6;
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1df) + *(float *)(param_1 + 0x17))));
    *(float *)(param_1 + 0x17) = fVar6;
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  case 1:
    goto switchD_180384c16_caseD_1;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 +
                  *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 2, (float)(1.0f), (float)(0.0f), 0)
    ;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x210), 1);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    uVar5 = (u8)(0);
    if (iVar3 == 0x604) {
      uVar5 = (u8)(3);
    }
    *(u8 *)((s64)param_1 + 0xe37) = uVar5;
  case 3:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 == '\0') goto switchD_180384c16_default;
    if (*(char *)((s64)param_1 + 0xe37) != '\0') {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + -1;
      goto switchD_180384c16_default;
    }
    goto LAB_180384c6c;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 +
                  *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 2, (float)(1.0f), (float)(0.0f), 0)
    ;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(u32 *)((s64)param_1 + 0xe34) = 0x101;
    }
  default:
    goto switchD_180384c16_default;
  }
}

namespace ext { extern u8 DAT_1806ad868[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18037e880(); }
namespace d2eh { struct B_180385430 { ~B_180385430() { ((void (*)(void *))ext::FUN_18037e880)(this); } }; struct D_180385430 : B_180385430 { ~D_180385430(); }; }
// FUNCTION: MAIN 0x180385430
d2eh::D_180385430::~D_180385430()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ad868);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x211)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x211));
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180385a60
extern "C" float FUN_180385a60(s64 param_1)
{
  short *psVar1;
  s64 xo_RAX;
  d2cVec *pcVar2;
  s64 xo_RAX_00;
  float fVar3;
  d2cVec local_18;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe3c) = 0x5a;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_180385c14;
  if (*(s64 *)(param_1 + 0x1070) != 0) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(s64 *)(param_1 + 0x1070)), 7));
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(xo_RAX + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar2));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
    *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * 9.0f;
    *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * 9.0f;
    *(float *)(param_1 + 0xe14) = *(float *)(param_1 + 0xe14) * 9.0f;
  }
  **(float **)(param_1 + 0xa8) = F6RK(*(float *)(param_1 + 0xe10)) + **(float **)(param_1 + 0xa8);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       F6RK(*(float *)(param_1 + 0xe14)) + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       F6RK(*(float *)(param_1 + 0xe18)) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
  if (*(s64 *)(param_1 + 0x1070) != 0) {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(s64 *)(param_1 + 0x1070)), 7));
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(xo_RAX_00 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe20)), (u64)(pcVar2));
  }
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  if (F6RTick30()) {
    *psVar1 = *psVar1 + -1;
  }
  if ((*psVar1 == 0) || (fVar3 = sqrtf(*(float *)(param_1 + 0xe20) * *(float *)(param_1 + 0xe20) + *(float *)(param_1 + 0xe24) * *(float *)(param_1 + 0xe24) + *(float *)(param_1 + 0xe28) * *(float *)(param_1 + 0xe28)), fVar3 <= 10.0f)) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
LAB_180385c14:
  *(u32 *)(param_1 + 0xe54) = 0;
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 0.0f <= *(float *)(param_1 + 0xe50)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
  }
  return (float)(0.0f);
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180385fd0
extern "C" float FUN_180385fd0(s64 param_1)
{
  short *psVar1;
  s64 xo_RAX;
  d2cVec *pcVar2;
  s64 xo_RAX_00;
  float fVar3;
  d2cVec local_18;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe3c) = 0x5a;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_18038611c;
  if (*(s64 *)(param_1 + 0x1070) != 0) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(s64 *)(param_1 + 0x1070)), 7));
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(xo_RAX + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar2));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(13.0f));
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  {
    float f6_s = F6RStep();
    if (f6_s == 1.0f) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
    }
    else {
      float *f6_p = *(float **)(param_1 + 0xa8);
      f6_p[0] += *(float *)(param_1 + 0xe10) * f6_s;
      f6_p[1] += *(float *)(param_1 + 0xe14) * f6_s;
      f6_p[2] += *(float *)(param_1 + 0xe18) * f6_s;
    }
  }
#else
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
#endif
  if (*(s64 *)(param_1 + 0x1070) != 0) {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(s64 *)(param_1 + 0x1070)), 7));
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(xo_RAX_00 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe20)), (u64)(pcVar2));
  }
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  if (F6RTick30()) {
    *psVar1 = *psVar1 + -1;
  }
  if ((*psVar1 == 0) || (fVar3 = sqrtf(*(float *)(param_1 + 0xe20) * *(float *)(param_1 + 0xe20) + *(float *)(param_1 + 0xe24) * *(float *)(param_1 + 0xe24) + *(float *)(param_1 + 0xe28) * *(float *)(param_1 + 0xe28)), fVar3 <= 140.0f)) {
    *(u32 *)(param_1 + 0xe34) = 0x102;
  }
LAB_18038611c:
  *(u32 *)(param_1 + 0xe54) = 0;
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 0.0f <= *(float *)(param_1 + 0xe50)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
  }
  return (float)(0.0f);
}

namespace ext { extern u8 DAT_1806ad980[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18037e880(); }
namespace d2eh { struct B_1803861a0 { ~B_1803861a0() { ((void (*)(void *))ext::FUN_18037e880)(this); } }; struct D_1803861a0 : B_1803861a0 { ~D_1803861a0(); }; }
// FUNCTION: MAIN 0x1803861a0
d2eh::D_1803861a0::~D_1803861a0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ad980);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x180386580
extern "C" void FUN_180386580(s64 param_1)
{
  short *psVar1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(1, 5, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1080), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 5;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    *(u32 *)(param_1 + 0xe54) = 0;
    return;
  }
  if (F6RTick30()) {
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 + -1;
    if (*psVar1 == 0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
    }
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x180386620
extern "C" void FUN_180386620(s64 param_1)
{
  short *psVar1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(1, 5, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1080), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 5;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    *(u32 *)(param_1 + 0xe54) = 0;
    return;
  }
  if (F6RTick30()) {
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 + -1;
    if (*psVar1 == 0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
    }
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  return;
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_180387140(); void FUN_1803875b0(); void FUN_180387850(); void FUN_180387990(); }
// FUNCTION: MAIN 0x180386f00
extern "C" float FUN_180386f00(s64 param_1)
{
  char cVar1;
  float fVar2;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  d2cVec local_28 [2];
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(F6RK(0.06f)), (float)(F6RK(0.06f)), (float)(F6RK(0.06f)), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0xc0)), (u64)(local_28));
  if (1.0f < *(float *)(param_1 + 0xc0)) {
    *(u32 *)(param_1 + 0xc0) = 0x3f800000;
  }
  if (1.0f < *(float *)(param_1 + 0xc4)) {
    *(u32 *)(param_1 + 0xc4) = 0x3f800000;
  }
  fVar2 = (float)(*(float *)(param_1 + 200));
  if (1.0f < fVar2) {
    *(u32 *)(param_1 + 200) = 0x3f800000;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_180387140)((s64)(param_1)));
    fVar2 = (float)(xo_XMM0_Da_00);
  }
  else {
    if (cVar1 == '\x01') {
      fVar2 = (float)(((float(*)(s64 *))ext::FUN_1803875b0)((s64 *)((s64 *)param_1)));
      return (float)(fVar2);
    }
    if (cVar1 == '\x02') {
      xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180387850)((s64)(param_1)));
      return (float)(xo_XMM0_Da);
    }
    if (cVar1 == '\x03') {
      fVar2 = (float)(((float(*)(s64))ext::FUN_180387990)((s64)(param_1)));
      return (float)(fVar2);
    }
  }
  return (float)(fVar2);
}

namespace ext { void FUN_18020cfd0(); void FUN_1802da460(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x180387010
extern "C" void FUN_180387010(s64 param_1)
{
  u8 *pbVar1;
  char cVar2;
  u32 uVar3;
  s64 xo_RAX;
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0x111d) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u16 *)(param_1 + 0xe3c) = 5;
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else if (cVar2 != '\x03') {
      return;
    }
    if (!F6RTick30()) {
      return;
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (0 < *(short *)(param_1 + 0xe3c)) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0x3f800000;
  ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)((float)(int)*(char *)(param_1 + 0x111c) * F6RK(6.5f)), (float)(*(float *)(param_1 + 0x1118)));
  if (F6RTick30()) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (*(short *)(param_1 + 0xe3c) < 1) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), 16.0f, 0x2000, 500, 0x40, 0x1e, 0));
  pbVar1 = (u8 *)((u8 *)(param_1 + 0x111d));
  *pbVar1 = *pbVar1 | (u8)uVar3;
  if (*pbVar1 != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1803875b0
extern "C" float FUN_1803875b0(s64 *param_1)
{
  float *pfVar1;
  int iVar2;
  d2cVec *pcVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 lVar4;
  float xin_XMM0_Da;
  float fVar5;
  u32 uVar6;
  u32 in_stack_ffffffffffffffbc;
  d2cVec local_28 [2];
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffbc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 3, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)((s64)param_1 + 0x111d) = 0;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x215), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    if (param_1[0x20e] == 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 3;
    }
    else {
      pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1[0x20e] + 0xa8)), (u64)(local_28), (u64)((d2cVec *)param_1[0x15])));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)(pcVar3));
      *(float *)((s64)param_1 + 0xe14) = *(float *)((s64)param_1 + 0xe14) + 7.0f;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)((d2cVec *)(param_1 + 0x1c2)));
      *(float *)(param_1 + 0x1c2) = *(float *)(param_1 + 0x1c2) * 6.5f;
      *(float *)((s64)param_1 + 0xe14) = *(float *)((s64)param_1 + 0xe14) * 6.5f;
      *(float *)(param_1 + 0x1c3) = *(float *)(param_1 + 0x1c3) * 6.5f;
      *(float *)(param_1[0x15] + 4) = *(float *)(param_1[0x15] + 4) + 0.5f;
      *(u32 *)((s64)param_1 + 0xe54) = 0x40a00000;
    }
    *(u16 *)((s64)param_1 + 0xe3c) = 0x78;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  if (*(char *)((s64)param_1 + 0x111d) == '\0') {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x609) {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar6 = (u32)(0x9f6);
      lVar4 = (s64)(xo_RAX);
    }
    else {
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar6 = (u32)(0x2fd);
      lVar4 = (s64)(xo_RAX_00);
    }
    uVar6 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(lVar4 + 0x80), (float)(6.5f), 0x34, (int)(uVar6), 0x40, 0x1e, 0));
    *(u8 *)((s64)param_1 + 0x111d) = *(u8 *)((s64)param_1 + 0x111d) | (u8)uVar6;
  }
  else {
    *(u32 *)((s64)param_1 + 0xe34) = 3;
  }
  if (F6RTick30()) {
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u32 *)((s64)param_1 + 0xe34) = 3;
    }
  }
  fVar5 = (float)(*(float *)((s64)param_1 + 0x1114) + *(float *)(param_1 + 0x1ca));
  pfVar1 = (float *)((float *)param_1[0x15]);
  if (pfVar1[1] <= fVar5) {
    pfVar1[1] = fVar5;
    *(u32 *)((s64)param_1 + 0xe34) = 3;
    return (float)(fVar5);
  }
  *pfVar1 = F6RK(*(float *)(param_1 + 0x1c2)) + *pfVar1;
  *(float *)(param_1[0x15] + 4) =
       F6RK(*(float *)((s64)param_1 + 0xe14)) + *(float *)(param_1[0x15] + 4);
  fVar5 = (float)(F6RK(*(float *)(param_1 + 0x1c3)) + *(float *)(param_1[0x15] + 8));
  *(float *)(param_1[0x15] + 8) = fVar5;
  return (float)(fVar5);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18019c730(); void FUN_18020cfd0(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180387850
extern "C" void FUN_180387850(s64 param_1)
{
  u32 uVar1;
  s64 xo_RAX;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0xa5, 6, 0, (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x145, (u64)(param_1), 0, 0, 0);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50) + 0.5f;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0x1c;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  uVar1 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), 10.0f, 0, 0x96, 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x111d) = *(u8 *)(param_1 + 0x111d) | (u8)uVar1;
  if (*(short *)(param_1 + 0xe3c) != 0) {
    if (F6RTick30()) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    }
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 3;
  return;
}

namespace ext { void FUN_18035a780(); }
// FUNCTION: MAIN 0x180387ca0
extern "C" float FUN_180387ca0(s64 *param_1)
{
  char cVar1;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe35));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffdff;
    *(u32 *)((s64)param_1 + 0xd2c) = 0x3f800000;
    *(u8 *)((s64)param_1 + 0xe35) = 1;
  }
  else if (cVar1 == '\x01') {
    xin_XMM0_Da = (float)(0.0f);
    fVar2 = (float)(*(float *)((s64)param_1 + 0xd2c) - F6RK(0.03f));
    *(float *)((s64)param_1 + 0xd2c) = fVar2;
    if (fVar2 < 0.0f) {
      *(u32 *)((s64)param_1 + 0xd2c) = 0;
      *(u8 *)((s64)param_1 + 0xe35) = 2;
      return (float)(xin_XMM0_Da);
    }
  }
  else if (cVar1 == '\x02') {
    xo_XMM0_Da = (float)(((float(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1)));
    return (float)(xo_XMM0_Da);
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_1803884b0(); void FUN_180388780(); }
// FUNCTION: MAIN 0x1803883e0
extern "C" float FUN_1803883e0(s64 param_1)
{
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar1;
  d2cVec local_28 [2];
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(F6RK(0.06f)), (float)(F6RK(0.06f)), (float)(F6RK(0.06f)), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0xc0)), (u64)(local_28));
  if (1.0f < *(float *)(param_1 + 0xc0)) {
    *(u32 *)(param_1 + 0xc0) = 0x3f800000;
  }
  if (1.0f < *(float *)(param_1 + 0xc4)) {
    *(u32 *)(param_1 + 0xc4) = 0x3f800000;
  }
  fVar1 = (float)(*(float *)(param_1 + 200));
  if (1.0f < fVar1) {
    *(u32 *)(param_1 + 200) = 0x3f800000;
  }
  if (*(char *)(param_1 + 0xe35) == '\0') {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_1803884b0)((s64)(param_1)));
    fVar1 = (float)(xo_XMM0_Da_00);
  }
  else if (*(char *)(param_1 + 0xe35) == '\x01') {
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180388780)((s64)(param_1)));
    return (float)(xo_XMM0_Da);
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_1802da410(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180388780
extern "C" void FUN_180388780(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  s64 xo_RAX;
  float fVar3;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x12, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x143, (u64)(param_1), 0, 0, 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u16 *)(param_1 + 0xe3c) = 0x1e;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), 56.5f, 0, 0x96, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x1080) = *(u8 *)(param_1 + 0x1080) | (u8)uVar2;
    fVar3 = (float)(*(float *)(param_1 + 0xe50) + 1.0f);
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar3) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar3;
    }
    if (*(short *)(param_1 + 0xe3c) != 0) {
      if (F6RTick30()) {
        *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
      }
    }
    fVar3 = (float)(*(float *)(param_1 + 0xe28) * F6RPow(0.8f));
    *(float *)(param_1 + 0xe28) = fVar3;
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(fVar3)));
    if ((*(float *)(param_1 + 0xe28) <= 1.0f) && (*(short *)(param_1 + 0xe3c) == 0)) {
      *(u32 *)(param_1 + 0xe34) = 3;
      return;
    }
    return;
  }
  fVar3 = (float)(*(float *)(param_1 + 0xe50) + 1.0f);
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar3) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar3;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(*(float *)(param_1 + 0xe28) * 0.5f)));
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1802db310(); }
// FUNCTION: MAIN 0x1803895a0
extern "C" void FUN_1803895a0(u64 param_1, u8 *param_2, u64 param_3)
{
  s64 lVar1;
  lVar1 = (s64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0x60d, 0, 5000.0f));
  *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xfffffffd;
  *(u64 *)(lVar1 + 0x1070) = param_3;
  *(u8 *)(lVar1 + 0x1090) = 1;
  *(u64 *)(lVar1 + 0x1098) = param_1;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar1 + 0x10a0)), (u64)(param_2));
  *(u8 *)(lVar1 + 0xe35) = 1;
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801bd580(); void FUN_1802da460(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x180389a30
extern "C" float FUN_180389a30(s64 *param_1)
{
  float fVar1;
  float xo_XMM0_Da;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffff7ff;
    *(u32 *)((s64)param_1 + 0xd2c) = 0x3f800000;
    *(int *)param_1[0x15] = (int)param_1[0x10];
    *(u32 *)(param_1[0x15] + 4) = *(u32 *)((s64)param_1 + 0x84);
    *(int *)(param_1[0x15] + 8) = (int)param_1[0x11];
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  fVar1 = (float)(((float(*)())ext::FUN_1801bd580)());
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar1 * 0.017453292f * F6RK(16.0f) + *(float *)(param_1 + 0x16))));
  *(float *)(param_1 + 0x16) = fVar1;
  ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)((s64)param_1), (float)(F6RK(*(float *)(param_1 + 0x1c3))), (float)(*(float *)((s64)param_1 + 0xe14)))
  ;
  *(float *)(param_1 + 0x1c3) = *(float *)(param_1 + 0x1c3) * F6RPow(0.9f);
  fVar1 = (float)(*(float *)((s64)param_1 + 0xe54) + *(float *)(param_1[0x15] + 4));
  if (fVar1 <= *(float *)(param_1 + 0x1ca)) {
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca);
    xo_XMM0_Da = (float)(((float(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1)));
    return (float)(xo_XMM0_Da);
  }
  return (float)(fVar1);
}

namespace ext { void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_1802da460(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x180389ff0
extern "C" void FUN_180389ff0(s64 param_1)
{
  u8 *pbVar1;
  char cVar2;
  u32 uVar3;
  s64 xo_RAX;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0x1100) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u16 *)(param_1 + 0xe3c) = 5;
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else if (cVar2 != '\x03') {
      return;
    }
    if (!F6RTick30()) {
      return;
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (0 < *(short *)(param_1 + 0xe3c)) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  if (F6RTick30() || F6EstAllOneFrame(0xb9, 2)) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  }
  ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)((float)(int)*(char *)(param_1 + 0x10f4) * F6RK(3.5f)), (float)(*(float *)(param_1 + 0x10f0)));
  if (F6RTick30()) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (*(short *)(param_1 + 0xe3c) < 1) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), 16.0f, 0, 10, 0x40, 0x1e, 0));
  pbVar1 = (u8 *)((u8 *)(param_1 + 0x1100));
  *pbVar1 = *pbVar1 | (u8)uVar3;
  if (*pbVar1 != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18038a140
extern "C" void FUN_18038a140(s64 param_1)
{
  char cVar1;
  short sVar2;
  u32 uVar3;
  s64 lVar4;
  d2cVec *pcVar5;
  s64 xo_RAX;
  float fVar6;
  u32 in_stack_ffffffffffffffcc;
  d2cVec local_18;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  *(u32 *)(param_1 + 0xe54) = 0;
  if (cVar1 == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x87, (u64)(param_1), 0, 0, 0);
    *(u8 *)(param_1 + 0x1100) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0x5a;
    *(u32 *)(param_1 + 0xe28) = 0x41000000;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u16 *)(param_1 + 0xe3c) = 5;
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    if (!F6RTick30()) {
      return;
    }
    sVar2 = (short)(*(short *)(param_1 + 0xe3c) + -1);
    *(short *)(param_1 + 0xe3c) = sVar2;
    if (0 < sVar2) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar5));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
  ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(*(float *)(param_1 + 0xe28)));
  fVar6 = (float)(*(float *)(param_1 + 0xe28) - F6RK(0.35f));
  *(float *)(param_1 + 0xe28) = fVar6;
  if (fVar6 < 3.0f) {
    *(u32 *)(param_1 + 0xe28) = 0x40400000;
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  {
    float f6_s = F6RStep();
    if (f6_s == 1.0f) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
    }
    else {
      float *f6_p = *(float **)(param_1 + 0xa8);
      f6_p[0] += *(float *)(param_1 + 0xe10) * f6_s;
      f6_p[1] += *(float *)(param_1 + 0xe14) * f6_s;
      f6_p[2] += *(float *)(param_1 + 0xe18) * f6_s;
    }
  }
#else
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
#endif
  if (F6RTick30()) {
    sVar2 = (short)(*(short *)(param_1 + 0xe3c) + -1);
    *(short *)(param_1 + 0xe3c) = sVar2;
    if (sVar2 < 1) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    else {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    }
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  else if (0 < *(short *)(param_1 + 0xe3c) && F6EstAllOneFrame(0xb9, 2)) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
  }
#endif
  if (*(char *)(param_1 + 0x1100) == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), 16.0f, 0, 300, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x1100) = *(u8 *)(param_1 + 0x1100) | (u8)uVar3;
  }
  else {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddb80(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18038a390
extern "C" void FUN_18038a390(s64 param_1)
{
  char cVar1;
  u8 bVar2;
  short sVar3;
  u32 uVar4;
  s64 lVar5;
  d2cVec *pcVar6;
  s64 xo_RAX;
  float fVar7;
  u32 in_stack_ffffffffffffffcc;
  d2cVec local_18;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x86, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0xe3c) = 0x96;
    *(u8 *)(param_1 + 0x1100) = 0;
    *(u32 *)(param_1 + 0xe28) = 0x41400000;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u16 *)(param_1 + 0xe3c) = 0x46;
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    if (!F6RTick30()) {
      return;
    }
    sVar3 = (short)(*(short *)(param_1 + 0xe3c) + -1);
    *(short *)(param_1 + 0xe3c) = sVar3;
    if (0 < sVar3) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  pcVar6 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar5 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar6));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
  ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(*(float *)(param_1 + 0xe28)));
  fVar7 = (float)(*(float *)(param_1 + 0xe28) - F6RK(0.5f));
  *(float *)(param_1 + 0xe28) = fVar7;
  if (fVar7 < 3.0f) {
    *(u32 *)(param_1 + 0xe28) = 0x40400000;
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  {
    float f6_s = F6RStep();
    if (f6_s == 1.0f) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
    }
    else {
      float *f6_p = *(float **)(param_1 + 0xa8);
      f6_p[0] += *(float *)(param_1 + 0xe10) * f6_s;
      f6_p[1] += *(float *)(param_1 + 0xe14) * f6_s;
      f6_p[2] += *(float *)(param_1 + 0xe18) * f6_s;
    }
  }
#else
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
#endif
  if (F6RTick30()) {
    sVar3 = (short)(*(short *)(param_1 + 0xe3c) + -1);
    *(short *)(param_1 + 0xe3c) = sVar3;
    if (sVar3 < 1) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    else {
      *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;
      if (*(short *)(param_1 + 0xe3e) < 1) {
        *(u16 *)(param_1 + 0xe3e) = 10;
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 3, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      }
    }
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  uVar4 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), 20.0f, 0, 0, 0x80, 0x1e, 0));
  bVar2 = (u8)((u8)uVar4 | *(u8 *)(param_1 + 0x1100));
  *(u8 *)(param_1 + 0x1100) = bVar2;
  if ((bVar2 & 0xe) == 4) {
    ((u64(*)(u64, u8, u8, u8))ext::FUN_1802ddb80)((u64)(param_1), 2, 0, 0);
  }
  if (*(char *)(param_1 + 0x1100) != '\0') {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019c730(); void FUN_18020cfd0(); void FUN_1802da410(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18038a610
extern "C" float FUN_18038a610(s64 param_1)
{
  char cVar1;
  short sVar2;
  u32 uVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  float xin_XMM0_Da;
  float fVar4;
  u32 in_stack_ffffffffffffffcc;
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffcc = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0xe54) = 0x40a00000;
    *(float *)(param_1 + 0xe28) = (float)(int)*(char *)(param_1 + 0x1101) * 3.5f + 0.0f;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x144, (u64)(param_1), 0, 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0x78;
    *(u8 *)(param_1 + 0x1100) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0xb9, 5, 0, (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x145, (u64)(param_1), 0, 0, 0);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u16 *)(param_1 + 0xe3c) = 0x3c;
      *(u8 *)(param_1 + 0x1100) = 0;
    }
    else if (cVar1 != '\x03') {
      return (float)(xin_XMM0_Da);
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(25.0f), 0, 300, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x1100) = *(u8 *)(param_1 + 0x1100) | (u8)uVar3;
    fVar4 = (float)(*(float *)(param_1 + 0xe50) + 1.0f);
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar4) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar4;
    }
    sVar2 = (short)(*(short *)(param_1 + 0xe3c) - F6RN30());
    *(short *)(param_1 + 0xe3c) = sVar2;
    if (0 < sVar2) {
      return (float)(fVar4);
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return (float)(fVar4);
  }
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(*(float *)(param_1 + 0xe28))));
  fVar4 = (float)(*(float *)(param_1 + 0xe50) + 1.0f);
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar4) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar4;
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if (*(char *)(param_1 + 0x1100) == '\0') {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_00 + 0x80), (float)(6.5f), 0, 300, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x1100) = *(u8 *)(param_1 + 0x1100) | (u8)uVar3;
  }
  else {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3c) - F6RN30());
  *(short *)(param_1 + 0xe3c) = sVar2;
  if (sVar2 < 1) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  if (-500.0f < *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) {
    return (float)(-500.0f);
  }
  *(u32 *)(param_1 + 0xe34) = 3;
  return (float)(-500.0f);
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2bc[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da3f0(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18038abd0
extern "C" float FUN_18038abd0(s64 param_1, float param_2)
{
  u8 *pbVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar4;
  d2cVec *pcVar5;
  s64 xo_RAX;
  float fVar6;
  float fVar7;
  u32 in_stack_ffffffffffffff7c;
  d2cVec local_68;
  d2cVec local_58;
  d2cVec local_48;
  d2cVec local_38 [3];
  in_stack_ffffffffffffff7c = (u32)(0);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
  fVar6 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x15d, (u64)(param_1), 0, 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1100) = 0;
    *(u64 *)(param_1 + 0xe10) = 0;
    *(u32 *)(param_1 + 0xe18) = 0x40800000;
    *(u64 *)(param_1 + 0x10f8) = 0x43160000;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x1d, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff7c,0xffffffff)), 0xffffffffffffffff);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u32 *)(param_1 + 0x10f8) = 0x41f00000;
    }
    else if (cVar2 != '\x03') {
      return (float)(fVar6);
    }
    fVar6 = (float)(*(float *)(param_1 + 0x10f8) - fVar6);
    *(float *)(param_1 + 0x10f8) = fVar6;
    if (0.0f < fVar6) {
      return (float)(0.0f);
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return (float)(0.0f);
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_48), (float)(fVar6)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(pcVar5));
  ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)(&local_68));
  fVar7 = (float)(*(float *)(param_1 + 0x10f8) - fVar6);
  *(float *)(param_1 + 0x10f8) = fVar7;
  if (0.0f < fVar7) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(*(d2cVec **)(lVar4 + 0xa8)));
    local_68.y = local_68.y + 5.0f;
    pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_68), (u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(pcVar5));
    local_58.x = 0.0f;
    local_58.y = *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
    local_58.z = 0.0f;
    local_48.x = 0.0f;
    local_48.y = *(float *)(*(s64 *)(lVar4 + 0xa8) + 4) + 5.0f;
    local_48.z = sqrtf(local_68.x * local_68.x + local_68.y * local_68.y + local_68.z * local_68.z);
    pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_48), (u64)(local_38), (u64)(&local_58)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar5));
    fVar7 = (float)(atan2f(local_58.y,local_58.z));
    local_48.x = ((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7));
    local_48.x = -local_48.x;
    fVar7 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(local_48.x), (float)(*(float *)(param_1 + 0xb0)), (float)(F6RAppr(0.4f))));
    *(float *)(param_1 + 0xb0) = fVar7;
    fVar7 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar4 + 0xa8)), (float)(fVar6 * 0.10471976f)));
    fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7 + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar7;
  }
  else {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x1c, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff7c,0xffffffff)), 0xffffffffffffffff);
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(pcVar5));
  fVar7 = (float)(sqrtf(local_68.x * local_68.x + local_68.y * local_68.y + local_68.z * local_68.z));
  if ((fVar7 <= 300.0f) && (fVar6 = *(float *)(param_1 + 0x10fc) - fVar6, *(float *)(param_1 + 0x10fc) = fVar6,fVar6 <= 0.0f)) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x73, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0x10fc) = 0x41f00000;
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(8.0f), 0, 300, 0x80, 0x1e, 0));
  pbVar1 = (u8 *)((u8 *)(param_1 + 0x1100));
  *pbVar1 = *pbVar1 | (u8)uVar3;
  if (*pbVar1 != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  fVar6 = (float)(*(float *)(param_1 + 0xe50) + 1.0f);
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar6) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar6;
  }
  if (((u8)(*(u8*)ext::DAT_180b6b2bc) & 1) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return (float)(fVar6);
}

namespace ext { extern u8 DAT_1806adde0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18037e880(); }
namespace d2eh { struct B_18038b070 { ~B_18038b070() { ((void (*)(void *))ext::FUN_18037e880)(this); } }; struct D_18038b070 : B_18038b070 { ~D_18038b070(); }; }
// FUNCTION: MAIN 0x18038b070
d2eh::D_18038b070::~D_18038b070()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806adde0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x216)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x216));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x213)));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); }
// FUNCTION: MAIN 0x18038b520
extern "C" void FUN_18038b520(s64 param_1)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  *(u32 *)(param_1 + 0xe54) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 10);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, 0x13, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10b0), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0x1e;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (*(short *)(param_1 + 0xe3c) != 0) {
    if (F6RTick30()) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    }
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 3;
  return;
}

namespace ext { extern u8 DAT_180670d88[]; void FUN_18020cfd0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x18038b650
extern "C" void FUN_18038b650(s64 *param_1)
{
  s64 xo_RAX;
  short sVar1;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    if (*(u32 *)(param_1 + 0x1c7) < 2) {
      sVar1 = (short)((short)param_1[0x1c7] * 10 + 0xe);
    }
    else {
      sVar1 = (short)((short)param_1[0x1c7] * 10 + -2);
    }
    *(short *)((s64)param_1 + 0xe3c) = sVar1;
    *(u8 *)((s64)param_1 + 0xe36) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return;
  }
  if (param_1[0x20e] == 0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
  }
  else {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1[0x20e]), 8));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 10)), (u64)((u8 *)(xo_RAX + 0x50)));
  }
  if (*(short *)((s64)param_1 + 0xe3c) != 0) {
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
    return;
  }
  *(u32 *)((s64)param_1 + 0xe34) = 0x101;
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_18020cfd0(); void FUN_1802da410(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18038b710
extern "C" void FUN_18038b710(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  s64 lVar3;
  d2cVec *pcVar4;
  s64 xo_RAX;
  s64 lVar5;
  s64 xo_RAX_00;
  float fVar6;
  d2cVec local_18;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar3 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar4));
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
    *(u32 *)(param_1 + 0xe28) = 0x41a80000;
    *(u32 *)(param_1 + 0xe54) = 0xc0000000;
    if (*(s64 *)(param_1 + 0x1070) != 0) {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(s64 *)(param_1 + 0x1070)), 8));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
    }
    *(u8 *)(param_1 + 0x1082) = 0;
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar5 + 0xa8)), (float)(0.2617994f)));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0x5a;
    *(float *)(param_1 + 0xb4) = fVar6;
    *(u8 *)(param_1 + 0xe37) = 0;
LAB_18038b8ba:
    fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar3 + 0xa8)), (float)(F6RK(0.017453292f))));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar6;
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(lVar3 + 0xa8)));
    fVar6 = (float)(sqrtf(local_18.z * local_18.z + local_18.x * local_18.x));
    if ((fVar6 <= 100.0f) && (*(char *)(param_1 + 0xe37) == '\0')) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x13b, (u64)(param_1), 0, 0, 0);
      *(u8 *)(param_1 + 0xe37) = 1;
    }
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(*(float *)(param_1 + 0xe28))));
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();
    if (0 < *(short *)(param_1 + 0xe3c)) goto LAB_18038b995;
  }
  else {
    if (cVar1 == '\x01') goto LAB_18038b8ba;
    if (cVar1 == '\x02') {
      *(u16 *)(param_1 + 0xe3c) = 0x1e;
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else if (cVar1 != '\x03') goto LAB_18038b995;
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50) + 15.0f;
    if (*(short *)(param_1 + 0xe3c) != 0) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();
    }
    fVar6 = (float)(*(float *)(param_1 + 0xe28) * F6RPow(0.975f));
    *(float *)(param_1 + 0xe28) = fVar6;
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(fVar6)));
    if ((1.0f < *(float *)(param_1 + 0xe28)) || (*(short *)(param_1 + 0xe3c) != 0))
    goto LAB_18038b995;
  }
  *(u32 *)(param_1 + 0xe34) = 3;
LAB_18038b995:
  if (*(char *)(param_1 + 0x1082) == '\0') {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_00 + 0x80), (float)(20.0f), 0, 0x96, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x1082) = *(u8 *)(param_1 + 0x1082) | (u8)uVar2;
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 2;
  }
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x18038ba10
extern "C" float FUN_18038ba10(s64 param_1)
{
  u8 *pbVar1;
  float *pfVar2;
  u32 uVar3;
  d2cVec *pcVar4;
  s64 xo_RAX;
  float xin_XMM0_Da;
  float fVar5;
  u32 in_stack_ffffffffffffffcc;
  d2cVec local_18;
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffcc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if (*(s64 *)(param_1 + 0x1070) == 0) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    else {
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1070) + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar4));
      *(float *)(param_1 + 0xe14) = *(float *)(param_1 + 0xe14) + 125.0f;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
      *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * 25.0f;
      *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * 25.0f;
      *(float *)(param_1 + 0xe14) = *(float *)(param_1 + 0xe14) * 25.0f;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1082) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0x1e;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  if (*(char *)(param_1 + 0x1082) == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(30.5f), 0, 0x1e, 0x40, 0x1e, 0));
    pbVar1 = (u8 *)((u8 *)(param_1 + 0x1082));
    *pbVar1 = *pbVar1 | (u8)uVar3;
    if (*pbVar1 != 0) {
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 10);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, 0x13, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    }
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  if (*(short *)(param_1 + 0xe3c) == 0) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  else {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
  fVar5 = (float)(*(float *)(param_1 + 0xe50) + 15.0f);
  pfVar2 = (float *)(*(float **)(param_1 + 0xa8));
  if (pfVar2[1] <= fVar5) {
    pfVar2[1] = fVar5;
    *(u32 *)(param_1 + 0xe34) = 3;
    return (float)(fVar5);
  }
  *pfVar2 = *(float *)(param_1 + 0xe10) + *pfVar2;
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(param_1 + 0xe14) + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  fVar5 = (float)(*(float *)(param_1 + 0xe18) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8));
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = fVar5;
  return (float)(fVar5);
}

namespace ext { extern u8 DAT_1806adee8[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18037e880(); }
namespace d2eh { struct B_18038bca0 { ~B_18038bca0() { ((void (*)(void *))ext::FUN_18037e880)(this); } }; struct D_18038bca0 : B_18038bca0 { ~D_18038bca0(); }; }
// FUNCTION: MAIN 0x18038bca0
d2eh::D_18038bca0::~D_18038bca0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806adee8);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x215)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x215));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x212)));
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x18038c430
extern "C" float FUN_18038c430(s64 param_1)
{
  float *pfVar1;
  u32 uVar2;
  d2cVec *pcVar3;
  s64 xo_RAX;
  float xin_XMM0_Da;
  float fVar4;
  d2cVec local_18;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0x107e) = 0;
    if (*(s64 *)(param_1 + 0x1070) == 0) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    else {
      pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1070) + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar3));
      *(float *)(param_1 + 0xe14) = *(float *)(param_1 + 0xe14) + 7.0f;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
      *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * 8.0f;
      *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * 8.0f;
      *(float *)(param_1 + 0xe14) = *(float *)(param_1 + 0xe14) * 8.0f;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe3c) = 0x96001e;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  if (0 < *(short *)(param_1 + 0xe3c)) {
    *(u32 *)(param_1 + 0xe54) = 0;
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
  if (*(char *)(param_1 + 0x107e) == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(6.5f), 0x34, 300, 0x40, 0x1e, 0));
    *(u8 *)(param_1 + 0x107e) = *(u8 *)(param_1 + 0x107e) | (u8)uVar2;
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;
  if (*(short *)(param_1 + 0xe3e) < 1) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  fVar4 = (float)(*(float *)(param_1 + 0xe50) + 5.0f);
  pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
  if (pfVar1[1] <= fVar4) {
    pfVar1[1] = fVar4;
    *(u32 *)(param_1 + 0xe34) = 3;
    return (float)(fVar4);
  }
  *pfVar1 = *(float *)(param_1 + 0xe10) + *pfVar1;
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(param_1 + 0xe14) + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  fVar4 = (float)(*(float *)(param_1 + 0xe18) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8));
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = fVar4;
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_1806adff0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18037e880(); }
namespace d2eh { struct B_18038c6a0 { ~B_18038c6a0() { ((void (*)(void *))ext::FUN_18037e880)(this); } }; struct D_18038c6a0 : B_18038c6a0 { ~D_18038c6a0(); }; }
// FUNCTION: MAIN 0x18038c6a0
d2eh::D_18038c6a0::~D_18038c6a0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806adff0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x213)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x213));
  return;
}

namespace ext { extern u8 DAT_180670d80[]; extern u8 DAT_180670df0[]; extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_1801bd580(); void FUN_18020cfd0(); void FUN_1802da410(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18038cb60
extern "C" void FUN_18038cb60(s64 *param_1)
{
  char cVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  u16 uVar5;
  float fVar6;
  u8 auStackY_88 [32];
  d2cVec local_48;
  d2cVec local_38;
  u64 local_28;
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    fVar6 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(float *)((s64)param_1 + 0xe54) = fVar6 + 5.0f;
    fVar6 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x20f) = 0;
    *(u16 *)((s64)param_1 + 0xe3e) = 0;
    *(float *)(param_1 + 0x1c5) = fVar6 + 3.0f;
LAB_18038ce55:
    fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(param_1[0x15]), (float)(*(float *)((s64)param_1 + 0xb4)), (float *)(*(u64 *)(lVar4 + 0xa8)), (float)(F6RK(0.10471976f))));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)((s64)param_1 + 0xb4))));
    *(float *)((s64)param_1 + 0xb4) = fVar6;
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(F6RK(*(float *)(param_1 + 0x1c5))));
    if (*(float *)(param_1 + 0x1ca) + 4.0f < *(float *)(param_1[0x15] + 4)) goto LAB_18038cc51;
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca) + 4.0f;
    if ((*(u8 *)(param_1 + 0x1c7) & 0x7f) == 0) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      goto LAB_18038cc51;
    }
  }
  else {
    if (cVar1 == '\x01') goto LAB_18038ce55;
    if (cVar1 == '\x02') {
      *(u8 *)((s64)param_1 + 0xe36) = 3;
      *(u16 *)((s64)param_1 + 0xe3c) = 10;
    }
    else if (cVar1 != '\x03') goto LAB_18038cc51;
    if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca) + 4.0f) {
      *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca) + 4.0f;
    }
    if (*(short *)((s64)param_1 + 0xe3c) != 0) {
      *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - F6RN30();
    }
    fVar6 = (float)(*(float *)(param_1 + 0x1c5));
    *(float *)(param_1 + 0x1c5) = fVar6 * F6RPow(0.8f);
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(F6RK(fVar6 * F6RPow(0.8f))));
    if ((1.0f < *(float *)(param_1 + 0x1c5)) || (*(short *)((s64)param_1 + 0xe3c) != 0))
    goto LAB_18038cc51;
  }
  *(u32 *)((s64)param_1 + 0xe34) = 3;
LAB_18038cc51:
  uVar3 = (u32)(*(u32 *)((s64)param_1 + 0x107c));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  *(u32 *)(xo_RAX + 0xb4) = uVar3;
  fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)((s64)param_1 + 0x107c) + F6RK(0.34906584f))));
  *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) - F6RN30();
  *(float *)((s64)param_1 + 0x107c) = fVar6;
  if (*(short *)((s64)param_1 + 0xe3e) < 1) {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    uVar5 = (u16)(0x149);
    if (iVar2 != 0x612) {
      uVar5 = (u16)(0x147);
    }
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, (u16)(uVar5), (u64)(param_1), 0, 0, 0);
    *(u16 *)((s64)param_1 + 0xe3e) = 0x1e;
  }
  if ((char)param_1[0x20f] == '\0') {
    local_48.x = 5.0f;
    local_48.y = 0.0f;
    local_48.z = -6.0f;
    local_48.w = 0.0f;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_48), (u64)((u8 *)(xo_RAX_00 + 0x50)), (u64)(&local_48));
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
    local_38.x = *(float *)(xo_RAX_01 + 0x80);
    local_38.y = *(float *)(xo_RAX_01 + 0x84);
    local_38.z = *(float *)(xo_RAX_01 + 0x88);
    local_38.w = *(float *)(xo_RAX_01 + 0x8c);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_38), (u64)(&local_38), (u64)(&local_48));
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_38), (float)(6.0f), 0, 0x96, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x20f) = *(u8 *)(param_1 + 0x20f) | (u8)uVar3;
    local_48.x = 15.0f;
    local_48.y = 0.0f;
    local_48.z = 0.0f;
    local_48.w = 0.0f;
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_48), (u64)((u8 *)(xo_RAX_02 + 0x50)), (u64)(&local_48));
    xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
    local_38.x = *(float *)(xo_RAX_03 + 0x80);
    local_38.y = *(float *)(xo_RAX_03 + 0x84);
    local_38.z = *(float *)(xo_RAX_03 + 0x88);
    local_38.w = *(float *)(xo_RAX_03 + 0x8c);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_38), (u64)(&local_38), (u64)(&local_48));
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_38), (float)(6.0f), 0, 0x96, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x20f) = *(u8 *)(param_1 + 0x20f) | (u8)uVar3;
  }
  else {
    *(u32 *)((s64)param_1 + 0xe34) = 3;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806ae100[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18038d1e0 { B_18038d1e0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18038d1e0(); }; struct D_18038d1e0 : B_18038d1e0 { D_18038d1e0(); }; }
// FUNCTION: MAIN 0x18038d1e0
d2eh::D_18038d1e0::D_18038d1e0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ae100);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x212)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x214)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x217));
}

namespace ext { extern u8 DAT_1806ae100[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_18038d240 { ~B_18038d240() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18038d240 : B_18038d240 { ~D_18038d240(); }; }
// FUNCTION: MAIN 0x18038d240
d2eh::D_18038d240::~D_18038d240()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ae100);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x217)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x217));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x214)));
  return;
}

namespace ext { extern u8 DAT_1806ae360[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18037e880(); }
namespace d2eh { struct B_18038f8c0 { ~B_18038f8c0() { ((void (*)(void *))ext::FUN_18037e880)(this); } }; struct D_18038f8c0 : B_18038f8c0 { ~D_18038f8c0(); }; }
// FUNCTION: MAIN 0x18038f8c0
d2eh::D_18038f8c0::~D_18038f8c0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ae360);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x213)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x213));
  return;
}

namespace ext { void FUN_1803903c0(); void FUN_180390490(); void FUN_180390c00(); void FUN_180391290(); void FUN_1803915e0(); void FUN_180391d60(); }
// FUNCTION: MAIN 0x18038fdf0
extern "C" void FUN_18038fdf0(s64 param_1)
{
  float xin_XMM1_Da;
  xin_XMM1_Da = (float)(0);
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1803903c0)((s64)(param_1));
    return;
  case 1:
    ((u64(*)(s64 *, float))ext::FUN_180390490)((s64 *)((s64 *)param_1), (float)(xin_XMM1_Da));
    return;
  case 2:
    ((u64(*)(s64 *))ext::FUN_180390c00)((s64 *)((s64 *)param_1));
    return;
  case 3:
    ((u64(*)(s64, float))ext::FUN_180391290)((s64)(param_1), (float)(xin_XMM1_Da));
    return;
  case 4:
    ((u64(*)(s64))ext::FUN_1803915e0)((s64)(param_1));
    return;
  case 5:
    ((u64(*)(s64))ext::FUN_180391d60)((s64)(param_1));
    return;
  default:
    return;
  }
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_1806706a8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_18023ad90(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18038fe50
extern "C" void FUN_18038fe50(s64 *param_1)
{
  D2Buf<104> d2fr_68_b;
  d2cVec *this_;
  char cVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_68_b.w);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_68_b.w + 16);
  fVar4 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  *(u8 *)((s64)param_1 + 0x1115) = 0;
  if (cVar1 == '\0') {
    if (param_1[0x20e] == 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 3;
    }
    else {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
      this_ = (d2cVec *)((d2cVec *)(param_1 + 0x1c2));
      *(u32 *)((s64)param_1 + 0xe14) = 0x40000000;
      this_->x = 0.0f;
      fVar5 = (float)(((float(*)())ext::FUN_1801bd590)());
      *(float *)(param_1 + 0x1c3) = fVar5 * 20.0f + 50.0f;
      fVar5 = (float)(((float(*)())ext::FUN_1801bd580)());
      local_68.y = ((float(*)(float))ext::FUN_18013f2e0)((float)(fVar5 * 6.2831855f));
      ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_58), (float)(local_68.y));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(this_), (u64)(local_58), (u64)(this_));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(this_), (u64)(this_));
      ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)(this_), (float)(5.5f));
      *(float *)(param_1[0x15] + 4) = *(float *)(param_1[0x15] + 4) + 1.5f;
      *(u32 *)(param_1 + 0x1c5) = 0x42b40000;
      iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar3 == 0x61d) {
        *(u32 *)((s64)param_1 + 0xe54) = 0x41200000;
      }
      else {
        *(u32 *)((s64)param_1 + 0xe54) = 0x40c00000;
      }
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0x1114) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u16 *)((s64)param_1 + 0xe3c) = 0x14;
      *(u8 *)((s64)param_1 + 0xe36) = 3;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - F6RN30();
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u32 *)((s64)param_1 + 0xe34) = 3;
    }
    fVar4 = (float)(*(float *)((s64)param_1 + 0xd2c) - F6RK(0.05f));
    *(float *)((s64)param_1 + 0xd2c) = fVar4;
    if (0.1f <= fVar4) {
      return;
    }
    *(u32 *)((s64)param_1 + 0xd2c) = 0x3dcccccd;
    return;
  }
  fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x16) + F6RK(0.5235988f))));
  fVar5 = (float)(*(float *)(param_1 + 0x1c5));
  *(float *)(param_1 + 0x16) = fVar6;
  *(float *)(param_1 + 0x1c5) = fVar5 - fVar4;
  if (fVar5 - fVar4 <= 0.0f) {
    *(u32 *)((s64)param_1 + 0xe34) = 3;
  }
  pfVar2 = (float *)((float *)param_1[0x15]);
  if (*(float *)(param_1 + 0x1ca) + 1.0f < pfVar2[1]) {
    *pfVar2 = F6RK(*(float *)(param_1 + 0x1c2)) + *pfVar2;
    *(float *)(param_1[0x15] + 4) =
         F6RK(*(float *)((s64)param_1 + 0xe14)) + *(float *)(param_1[0x15] + 4);
    *(float *)(param_1[0x15] + 8) = F6RK(*(float *)(param_1 + 0x1c3)) + *(float *)(param_1[0x15] + 8);
  }
  else {
    pfVar2[1] = *(float *)(param_1 + 0x1ca) + 1.0f;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x67, (u64)(param_1), 0, 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  return;
}
