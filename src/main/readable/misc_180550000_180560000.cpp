#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180550000_180560000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c57f0[]; extern u8 DAT_1807c57f4[]; extern u8 DAT_1807c57f8[]; extern u8 DAT_1807c57fc[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_18054bf50(); }
// FUNCTION: MAIN 0x1805507c0
extern "C" void FUN_1805507c0()
{
  s64 *plVar1;
  u64 uVar2;
  u16 uVar3;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar3 = (u16)(0x10a6);
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) == 0) {
    uVar3 = (u16)(0x1007);
  }
  uVar2 = (u64)((u64)*(u16 *)((*(u64*)ext::DAT_180b72e78) + 2));
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(*(float *)(((u8 *)ext::DAT_1807c57f0) + uVar2 * 0x10)), (float)(*(float *)(((u8 *)ext::DAT_1807c57f4) + uVar2 * 0x10)), (float)(*(float *)(((u8 *)ext::DAT_1807c57f8) + uVar2 * 0x10)), *(float *)(((u8 *)ext::DAT_1807c57fc) + uVar2 * 0x10));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18054bf50)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1803edf90(); void FUN_1803ef370(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1804a0900(); }
// FUNCTION: MAIN 0x180550c30
extern "C" void FUN_180550c30()
{
  char cVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
  ((u64(*)(s64, short, char))ext::FUN_1803ef370)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0xa0, '\0');
  ((u64(*)(s64, short, char))ext::FUN_1803ef370)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0xa1, '\x01');
  cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b72e78) + 0x40), 1, 1));
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b72e78) + 0x40), 1, 1));
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b6b238[]; void FUN_1801b16c0(); }
// FUNCTION: MAIN 0x1805520a0
extern "C" void FUN_1805520a0(s64 param_1, u32 param_2, int param_3)
{
  s64 lVar1;
  lVar1 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)((*(u64*)ext::DAT_180b6b238)), (u32)(param_2)));
  lVar1 = (s64)((u64)*(u32 *)(lVar1 + 4) + lVar1);
  *(s64 *)(param_1 + 0x28 + (s64)param_3 * 8) = lVar1 + 0x30;
  if (param_3 == 0) {
    *(u8 *)(lVar1 + 0x1f) = 7;
  }
  else {
    switch (param_3) {
    case 1:
      *(u8 *)(lVar1 + 0x1f) = 8;
      return;
      break;
    case 2:
      *(u8 *)(lVar1 + 0x1f) = 9;
      return;
      break;
    case 3:
      *(u8 *)(lVar1 + 0x1f) = 10;
      return;
      break;
    case 4:
      *(u8 *)(lVar1 + 0x1f) = 0xb;
      return;
      break;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1806b82f8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805523c0
extern "C" void FUN_1805523c0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806b82f8);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x25f, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x216));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801674c0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180552950(); void FUN_180552a50(); void FUN_180552b70(); void FUN_180552cf0(); void FUN_180553000(); void FUN_180553160(); }
// FUNCTION: MAIN 0x1805527d0
extern "C" void FUN_1805527d0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  char cVar1;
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
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_180552cf0)((s64)(param_1));
  }
  else if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_180552950)((s64)(param_1));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_180553000)((s64)(param_1));
  }
  else if (cVar1 == '\x03') {
    ((u64(*)(s64))ext::FUN_180553160)((s64)(param_1));
  }
  else if (cVar1 == '\x04') {
    ((u64(*)(s64))ext::FUN_180552a50)((s64)(param_1));
  }
  ((u64(*)(s64 *))ext::FUN_180552b70)((s64 *)((s64 *)param_1));
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x10b0)));
  if ((cVar1 != '\0') || ((*(u32 *)(param_1 + 0x1100) >> 0xe & 1) != 0)) {
    *(u8 *)(param_1 + 0xe35) = 4;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 10);
    *(u8 *)(param_1 + 0x1070) = 0;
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
    local_48 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_48 + 4)),*(u32 *)(param_1 + 0xc0)));
    local_18 = (u32)(0);
    local_14 = (u8)(0);
    local_12 = (u16)(0);
    local_10 = (u64)(0);
    local_40 = (u32)(0x10);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x25f, 1, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_1807c706c[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180552950
extern "C" void FUN_180552950(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  float fVar3;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar2 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
  fVar3 = (float)(fVar2 - *(float *)(param_1 + 0x10a4));
  if (fVar3 <= 0.0f) {
    fVar3 = (float)(fVar3 * -1.0f);
    fVar2 = (float)(fVar2 + 0.29999998f);
  }
  else {
    fVar2 = (float)(fVar2 - 0.29999998f);
  }
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar2;
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar1 + 0xa8)), (u64)(*(u8 **)(param_1 + 0xa8))));
  if (fVar2 <= ((*(float*)ext::DAT_1807c706c) + 2.0f + *(float *)(param_1 + 0x108c)) * 10.0f) {
    *(u64 *)(param_1 + 0x1080) = 0x42c80000;
    *(u8 *)(param_1 + 0xe35) = 2;
  }
  if (fVar3 <= 0.29999998f) {
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = *(u32 *)(param_1 + 0x10a4);
    *(u64 *)(param_1 + 0x1080) = 0x42c80000;
    *(u8 *)(param_1 + 0xe35) = 2;
  }
  if (*(char *)(param_1 + 0x1071) != '\0') {
    *(u64 *)(param_1 + 0x1080) = 0x42c80000;
    *(u8 *)(param_1 + 0xe35) = 2;
    *(u8 *)(param_1 + 0x1071) = 0;
  }
  return;
}

namespace ext { void FUN_180134f50(); void FUN_1801989f0(); void FUN_180199500(); }
// FUNCTION: MAIN 0x180552ac0
extern "C" void FUN_180552ac0(s64 param_1, char param_2)
{
  D2Buf<136> d2fr_88_b;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 &local_48 = *(u32 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  in_stack_ffffffffffffff6c = (u32)(0);
  if (param_2 == '\0') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x8000;
    *(u8 *)(param_1 + 0x1070) = 0;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 10);
  }
  else if (*(char *)(param_1 + 0x1070) == '\0') {
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
    local_48 = (u32)(*(u32 *)(param_1 + 0xc0));
    local_40 = (u32)(0x10);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x25f, 2, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,10)), 0xffffffffffffffff);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xffff7fff;
    *(u8 *)(param_1 + 0x1070) = 1;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c706c[]; void FUN_1802dbac0(); void FUN_1803f3360(); }
// FUNCTION: MAIN 0x180553000
extern "C" float FUN_180553000(s64 param_1)
{
  char xo_AL;
  s64 lVar1;
  float fVar2;
  float dVar3;
  float xin_XO_XMM0_Qa;
  xin_XO_XMM0_Qa = (float)(0);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  if (fVar2 <= ((*(float*)ext::DAT_1807c706c) + *(float *)(param_1 + 0x108c)) * 10.0f) {
    *(u8 *)(param_1 + 0xe35) = 0;
    *(u32 *)(param_1 + 0x1074) = 2;
    *(u8 *)(param_1 + 0x1078) = 0;
    *(u32 *)(param_1 + 0x1088) = 0;
    return (float)(fVar2);
  }
  if (*(float *)(param_1 + 0x1080) <= 0.0f) {
    fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((d2cVec *)(param_1 + 0x10a0)), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    if (2.5f <= fVar2) {
      *(u8 *)(param_1 + 0xe35) = 1;
    }
  }
  else {
    *(float *)(param_1 + 0x1080) = *(float *)(param_1 + 0x1080) - 1.0f;
  }
  lVar1 = (s64)(*(s64 *)(param_1 + 0xa8));
  fVar2 = (float)(sinf(*(float *)(param_1 + 0x1084)));
  *(float *)(lVar1 + 4) = *(float *)(lVar1 + 4) - fVar2 * 0.3f;
  fVar2 = (float)(*(float *)(param_1 + 0x1084) + 0.05f);
  dVar3 = (float)((float)fVar2);
  *(float *)(param_1 + 0x1084) = fVar2;
  if (3.14f < dVar3) {
    *(float *)(param_1 + 0x1084) = fVar2 - 6.28f;
  }
  if (-1 < *(short *)(param_1 + 0x107a)) {
    xo_AL = (char)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(param_1), (u32)((int)*(short *)(param_1 + 0x107a))));
    dVar3 = (float)(xin_XO_XMM0_Qa);
    if (xo_AL == '\0') {
      *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
      *(u32 *)(param_1 + 0x1084) = 0;
      *(u8 *)(param_1 + 0xe35) = 3;
    }
  }
  return (float)(SUB84(dVar3,0));
}

namespace ext { extern u8 DAT_1806b83a8[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180553240
extern "C" u8 * FUN_180553240(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806b83a8));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1088));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180670660[]; void FUN_180166f40(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180553640
extern "C" void FUN_180553640(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
  if (*(char *)(param_1 + 0x1070) == '\0') {
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar1 + 0xa8)), (u64)(*(u8 **)(param_1 + 0xa8))));
    if (*(float *)(param_1 + 0x1084) * 15.0f * 10.0f <= fVar2) {
      *(u32 *)(param_1 + 0x1074) = 3;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; void FUN_180166f40(); void FUN_1801674c0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1805536b0
extern "C" void FUN_1805536b0(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  float fVar3;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1088)));
  if (cVar1 != '\0') {
    *(u8 *)(param_1 + 0x1070) = 0x5a;
    *(u32 *)(param_1 + 0x1074) = 1;
  }
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar2 + 0xa8)), (u64)(*(u8 **)(param_1 + 0xa8))));
  if (fVar3 <= *(float *)(param_1 + 0x1084) * 10.0f * 10.0f) {
    *(u32 *)(param_1 + 0x1074) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; }
// FUNCTION: MAIN 0x1805537d0
extern "C" void FUN_1805537d0()
{
  u32 *puVar1;
  int iVar2;
  s64 *plVar3;
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    while( true ) {
      iVar2 = (int)((**(code **)(*(s64 *)*plVar3 + 0x60))((s64 *)*plVar3));
      if (iVar2 == 0x102) break;
      plVar3 = (s64 *)(plVar3 + 1);
      if (plVar3 == (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
        return;
      }
    }
    if (*plVar3 != 0) {
      puVar1 = (u32 *)((u32 *)(*plVar3 + 0xd44));
      *puVar1 = *puVar1 & 0xfffffffd;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f29d0(); }
// FUNCTION: MAIN 0x1805539f0
extern "C" void FUN_1805539f0(u64 param_1, float param_2)
{
  float fVar1;
  fVar1 = (float)(0.0f);
  if ((0.0f <= param_2) && (fVar1 = 1.0f, param_2 <= 1.0f)) {
    fVar1 = (float)(param_2);
  }
  ((u64(*)(u64, u64, u32))ext::FUN_1803f29d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(param_1), (u32)((int)(s64)(fVar1 * 128.0f) << 0x18 | 0x808080));
  return;
}

namespace ext { extern u8 DAT_180553df0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b72f18[]; void FUN_18048c870(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180553a30(); void FUN_180553d70(); }
// FUNCTION: MAIN 0x180553e00
extern "C" void FUN_180553e00()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180553a30)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180553d70)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180553df0)));
  (*(u64*)ext::DAT_180b72f18) = 0;
  ((u64(*)(u64, int))ext::FUN_18048c870)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xd);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x180553e60
extern "C" void FUN_180553e60()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1002, 0, 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1003, 0, 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7c0), 0x40000000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180554d70(); }
// FUNCTION: MAIN 0x180554010
extern "C" void FUN_180554010()
{
  u8 *puVar1;
  int iVar2;
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) >> 0x1c & 1) == 0))
     && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) >> 0x1d & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x230003);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180554d70)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f4900(); void FUN_180555170(); }
// FUNCTION: MAIN 0x180554090
extern "C" void FUN_180554090()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) & 0x80000) == 0)) {
    uVar3 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0));
    if ((char)uVar3 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x23000c);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180555170)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180555350(); }
// FUNCTION: MAIN 0x180554120
extern "C" void FUN_180554120()
{
  u8 *puVar1;
  int iVar2;
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) >> 0x1a & 1) == 0))
     && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) >> 0x1b & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x230005);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180555350)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807c7080[]; extern u8 DAT_1807c7084[]; extern u8 DAT_1807c7088[]; extern u8 DAT_1807c7358[]; extern u8 DAT_1807c735c[]; extern u8 DAT_1807c7360[]; extern u8 DAT_1807c7364[]; extern u8 DAT_1807c7368[]; extern u8 DAT_1807c736c[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b72f28[]; void FUN_180169740(); void FUN_180170830(); void FUN_1801bd590(); void FUN_1802da050(); void FUN_1802dbac0(); void FUN_1803cea70(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180403d40(); void FUN_1805557b0(); void FUN_180556180(); void FUN_180556260(); }
// FUNCTION: MAIN 0x1805541d0
extern "C" void FUN_1805541d0()
{
  D2Buf<104> d2fr_68_b;
  u32 uVar1;
  u8 *puVar2;
  char cVar3;
  int iVar4;
  s64 lVar5;
  s64 lVar6;
  u64 uVar7;
  s64 lVar8;
  u8 *pcVar9;
  float fVar10;
  float fVar11;
  u8 *const local_68 = (u8 *)((u8 *)d2fr_68_b.w);
  float &local_60 = *(float *)((u8 *)d2fr_68_b.w + 8);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_68_b.w + 16);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_68_b.w + 32);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_68_b.w + 48);
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) {
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) != 0) {
    return;
  }
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc));
  if ((uVar1 >> 0x11 & 1) == 0) {
    return;
  }
  if ((uVar1 >> 0x12 & 1) != 0) {
    return;
  }
  if ((uVar1 >> 0x10 & 1) != 0) {
    return;
  }
  cVar3 = (char)(((bool(*)(s64))ext::FUN_180403d40)((s64)((*(u8 **)ext::DAT_1807a9040))));
  if (cVar3 != '\0') {
    ((u64(*)(u32))ext::FUN_180170830)(0x23000f);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar4 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(((u64)ext::FUN_1805557b0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar4));
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  if (!F6RTick30()) return; // F6: Water Dragon falling boulder phase & spawn cooldowns at 30 Hz
#endif
  lVar8 = (s64)((*(u64*)ext::DAT_180b72f28));
  *(int *)((*(u64*)ext::DAT_180b72f28) + 0x24) = *(int *)((*(u64*)ext::DAT_180b72f28) + 0x24) + 1;
  iVar4 = (int)(*(int *)(lVar8 + 0x24));
  if (iVar4 < 900) {
    *(u32 *)(lVar8 + 0x28) = 0;
  }
  else if (iVar4 < 0xe10) {
    *(u32 *)(lVar8 + 0x28) = 1;
  }
  else {
    *(u32 *)(lVar8 + 0x28) = (0x1517 < iVar4) + 2;
  }
  if (iVar4 == 1) {
    ((u64(*)(int))ext::FUN_180556260)(1);
    lVar8 = (s64)((*(u64*)ext::DAT_180b72f28));
  }
  if (*(int *)(lVar8 + 0x24) == 900) {
    ((u64(*)(int))ext::FUN_180556260)(1);
    lVar8 = (s64)((*(u64*)ext::DAT_180b72f28));
  }
  if (*(int *)(lVar8 + 0x24) == 0xe10) {
    ((u64(*)(int))ext::FUN_180556260)(1);
    lVar8 = (s64)((*(u64*)ext::DAT_180b72f28));
  }
  if (*(int *)(lVar8 + 0x24) == 0x1518) {
    ((u64(*)(int))ext::FUN_180556260)(1);
    lVar8 = (s64)((*(u64*)ext::DAT_180b72f28));
  }
  *(int *)(lVar8 + 0x18) = *(int *)(lVar8 + 0x18) + -1;
  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + -1;
  *(int *)(lVar8 + 0x20) = *(int *)(lVar8 + 0x20) + -1;
  iVar4 = (int)(*(int *)(lVar8 + 0x28));
  if (iVar4 != 1) {
    if (iVar4 == 2) {
      (*(u32*)ext::DAT_1807c7088) = 5;
      goto LAB_18055436c;
    }
    if (iVar4 == 3) {
      (*(u32*)ext::DAT_1807c7088) = 3;
      goto LAB_18055436c;
    }
  }
  (*(u32*)ext::DAT_1807c7088) = 10;
LAB_18055436c:
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) >> 0xe & 1) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) >> 0xf & 1) != 0) {
      (*(u32*)ext::DAT_1807c7088) = (*(u32*)ext::DAT_1807c7088) + 5;
    }
  }
  else {
    (*(u32*)ext::DAT_1807c7088) = (*(u32*)ext::DAT_1807c7088) + 10;
  }
  lVar6 = (s64)(((u64(*)(s64))ext::FUN_180169740)((s64)(((u8 *)ext::DAT_1808909c0))));
  lVar8 = (s64)((*(u64*)ext::DAT_180b72f28));
  if ((((lVar6 == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) & 0x4000) == 0)) &&
      (0 < *(int *)((*(u64*)ext::DAT_180b72f28) + 0x28))) && (*(int *)((*(u64*)ext::DAT_180b72f28) + 0x18) < 1)) {
    fVar10 = (float)((float)((float(*)())ext::FUN_1801bd590)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(0.0f), (float)(fVar10 * 3.1415927f), (float)(0.0f), (float)(1.0f));
    ((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x8be, (u64)(*(u64 *)(lVar5 + 0xa8)), (s64)(local_58), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0);
    uVar7 = (u64)(((u64(*)(s64))ext::FUN_1803cea70)((s64)(lVar5)));
    lVar8 = (s64)((*(u64*)ext::DAT_180b72f28));
    iVar4 = (int)((*(u32*)ext::DAT_1807c7080));
    if ((char)uVar7 != '\0') {
      iVar4 = (int)((*(u32*)ext::DAT_1807c7080) + 0x1e);
    }
    *(int *)((*(u64*)ext::DAT_180b72f28) + 0x18) = iVar4;
  }
  if (*(int *)(lVar8 + 0x1c) < 1) {
    fVar10 = (float)((float)((float(*)())ext::FUN_1801bd590)());
    fVar10 = (float)(fVar10 * (*(float*)ext::DAT_1807c7358));
    fVar11 = (float)((float)((float(*)())ext::FUN_1801bd590)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_68), (float)(fVar11 * (*(float*)ext::DAT_1807c7358)), (float)(0.0f), (float)(fVar10), (float)(1.0f));
    fVar10 = (float)((float)((float(*)())ext::FUN_1801bd590)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(fVar10 * 3.1415927f), (float)(0.0f), (float)(1.0f));
    lVar8 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_68), (u64)(*(u8 **)(lVar8 + 0xa8)));
    ((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x8be, (u64)(local_68), (s64)(local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0);
    lVar8 = (s64)((*(u64*)ext::DAT_180b72f28));
    iVar4 = (int)((*(u32*)ext::DAT_1807c7084));
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) & 0x8000) != 0) {
      iVar4 = (int)((*(u32*)ext::DAT_1807c7084) * 2);
    }
    *(int *)((*(u64*)ext::DAT_180b72f28) + 0x1c) = iVar4;
  }
  if (*(int *)(lVar8 + 0x20) < 1) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_58));
    fVar10 = (float)((float)((float(*)())ext::FUN_1801bd590)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(fVar10 * 3.1415927f), (float)(0.0f), (float)(1.0f));
    fVar10 = (float)((float)((float(*)())ext::FUN_1801bd590)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_68), (float)(fVar10 * (*(float*)ext::DAT_1807c736c) + 256.0f), (float)(224.0f), (float)(0.0f), (float)(1.0f));
    if ((*(char *)(lVar5 + 0xe34) == '\x01') && (*(char *)(lVar5 + 0xe35) == '\x02')) {
      if (*(char *)(lVar5 + 0x1171) < '\x03') {
        fVar10 = (float)((float)((float(*)())ext::FUN_1801bd590)());
        local_60 = (float)(fVar10 * (*(float*)ext::DAT_1807c735c) + (*(float*)ext::DAT_1807c7364));
      }
      else {
        fVar10 = (float)((float)((float(*)())ext::FUN_1801bd590)());
        local_60 = (float)(fVar10 * (*(float*)ext::DAT_1807c735c) + (*(float*)ext::DAT_1807c7368));
      }
    }
    else {
      fVar10 = (float)((float)((float(*)())ext::FUN_1801bd590)());
      local_60 = (float)(fVar10 * (*(float*)ext::DAT_1807c735c) + (*(float*)ext::DAT_1807c7360));
    }
    pcVar9 = (u8 *)((u8 *)((u64(*)(u64, u64))ext::FUN_180556180)((u64)(local_38), (u64)(local_68)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_58), (u64)(pcVar9));
    ((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x8be, (u64)(local_58), (s64)(local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0);
    *(int *)((*(u64*)ext::DAT_180b72f28) + 0x20) = (*(u32*)ext::DAT_1807c7088);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180555950(); }
// FUNCTION: MAIN 0x180554820
extern "C" void FUN_180554820()
{
  u32 uVar1;
  u8 *puVar2;
  int iVar3;
  if ((((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) &&
       (uVar1 = *(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc), (uVar1 >> 0x1d & 1) == 0)) &&
      ((uVar1 >> 0xb & 1) == 0)) && ((uVar1 >> 0xc & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x230014);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(((u64)ext::FUN_180555950)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ee160(); void FUN_180446490(); }
// FUNCTION: MAIN 0x180554900
extern "C" void FUN_180554900()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) & 4) != 0) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x7bc), 0xfffffffb);
    ((u64(*)(char, short))ext::FUN_180446490)('\x01', 1);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) >> 0x16 & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) & 0x10) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x230009);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 0x101f);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180555aa0(); }
// FUNCTION: MAIN 0x1805549f0
extern "C" void FUN_1805549f0()
{
  u32 uVar1;
  u8 *puVar2;
  int iVar3;
  if ((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) &&
       (uVar1 = *(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc), (uVar1 >> 0x1d & 1) == 0)) &&
      ((uVar1 >> 8 & 1) == 0)) && ((-1 < (char)uVar1 && ((uVar1 >> 9 & 1) != 0)))) {
    ((u64(*)(u32))ext::FUN_180170830)(0x230017);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(((u64)ext::FUN_180555aa0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_1805555a0(); void FUN_180555610(); }
// FUNCTION: MAIN 0x180555470
extern "C" void FUN_180555470()
{
  u32 *puVar1;
  u32 uVar2;
  s64 *plVar3;
  u8 *puVar4;
  u32 uVar5;
  u32 uVar6;
  s64 lVar7;
  u16 uVar8;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805555a0)), 0, 0xffffffff, 1);
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) & 0x2000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x7bc), 0x2000);
    uVar8 = (u16)(0x1006);
  }
  else {
    uVar8 = (u16)(0x100a);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar8), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar6 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar3 = (s64 *)(*(s64 **)(puVar4 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar3));
  *(u8 *)(plVar3[3] + 0xc) = 0;
  lVar7 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180555610)), (int)(uVar6)));
  plVar3[3] = lVar7;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar3));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar3));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180555610(); }
// FUNCTION: MAIN 0x1805555a0
extern "C" void FUN_1805555a0()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
  *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
  uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180555610)), (int)(uVar3)));
  *(u64 *)(lVar1 + 0x18) = uVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f04[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_180389440(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180404520(); void FUN_1804049b0(); void FUN_180404a00(); void FUN_18043b3c0(); void FUN_18043b4e0(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_1804971a0(); void FUN_180555be0(); }
// FUNCTION: MAIN 0x1805557b0
extern "C" void FUN_1805557b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  short sVar5;
  u32 uVar6;
  s64 *plVar7;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\0');
  ((u64(*)(s64))ext::FUN_180404520)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)())ext::FUN_180389440)();
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xb0);
  plVar7 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar7), (float)(2072.49f), (float)(586.14f), (float)(-5443.6f), 0.0f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  if ((*(u8*)ext::DAT_180b65f04) == '\0') {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1012, 0, 0);
  }
  ((u64(*)())ext::FUN_180555be0)();
  sVar5 = (short)(((u16(*)())ext::FUN_18043b4e0)());
  ((u64(*)(short))ext::FUN_18043b3c0)((short)(sVar5));
  ((u64(*)(u64, int))ext::FUN_1804971a0)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(*(int *)((*(u64*)ext::DAT_180b205c0) + 0xc)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x7bc), 0xfffeffff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) & 0x8000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x7bc), 0x4000);
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x7bc), 0x8000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180482200(); void FUN_180554d40(); }
// FUNCTION: MAIN 0x180555950
extern "C" void FUN_180555950()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  u16 uVar6;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180554d40)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x5a);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) & 0x400) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7bc), 0x400);
    uVar6 = (u16)(0x1018);
  }
  else {
    uVar6 = (u16)(0x1019);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x7bc), 0xffffefff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x7bc), 0xfffff7ff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180482200(); void FUN_180554d40(); }
// FUNCTION: MAIN 0x180555aa0
extern "C" void FUN_180555aa0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180554d40)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x5a);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7bc), 0x80);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101a, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x7bc), 0xfffffdff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x7bc), 0xfffffeff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b238[]; void FUN_1803f29d0(); }
// FUNCTION: MAIN 0x180555d40
extern "C" void FUN_180555d40(int param_1, float param_2)
{
  s64 lVar1;
  int iVar2;
  if (param_1 == 1) {
    iVar2 = (int)((int)(s64)(param_2 * 2.1333334f));
    if (0x80 < iVar2) {
      iVar2 = (int)(0x80);
    }
    lVar1 = *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x90 + (s64)(*(u32 **)ext::DAT_180b6b238))
    ;
  }
  else {
    if (param_1 == 2) {
      iVar2 = (int)((int)(s64)(param_2 * 4.266667f));
      if (0x80 < iVar2) {
        iVar2 = (int)(0x80);
      }
      ((u64(*)(u64, u64, u32))ext::FUN_1803f29d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                    *(s64 *)
                     ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x98 + (s64)(*(u32 **)ext::DAT_180b6b238))), (u32)(iVar2 << 0x18 | 0x808080));
      ((u64(*)(u64, u64, u32))ext::FUN_1803f29d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                    *(s64 *)
                     ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x90 + (s64)(*(u32 **)ext::DAT_180b6b238))), (u32)((0x80 - iVar2) * 0x1000000 | 0x808080));
      return;
    }
    if (param_1 != 3) {
      return;
    }
    iVar2 = (int)((int)(s64)((60.0f - param_2) * 2.1333334f));
    if (iVar2 < 0) {
      iVar2 = (int)(0);
    }
    lVar1 = *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x98 + (s64)(*(u32 **)ext::DAT_180b6b238))
    ;
  }
  ((u64(*)(u64, u64, u32))ext::FUN_1803f29d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)((s64)(*(u32 **)ext::DAT_180b6b238) + lVar1), (u32)(iVar2 << 0x18 | 0x808080));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180555d10(); }
// FUNCTION: MAIN 0x180556060
extern "C" void FUN_180556060()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180555d10)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100d, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801707c0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180556060(); }
// FUNCTION: MAIN 0x180556100
extern "C" void FUN_180556100()
{
  u8 *puVar1;
  int iVar2;
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) >> 0x19 & 1) != 0))
     && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) & 2) != 0)) {
    ((u64(*)(u32))ext::FUN_1801707c0)(0x23001e);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180556060)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180b662e0[]; extern u8 DAT_180b66320[]; void FUN_1801bd240(); }
// FUNCTION: MAIN 0x180556180
extern "C" u8 * FUN_180556180(u8 *param_1, u8 *param_2)
{
  D2Buf<168> d2fr_a8_b;
  float &local_a8 = *(float *)((u8 *)d2fr_a8_b.w);
  float &local_a4 = *(float *)((u8 *)d2fr_a8_b.w + 4);
  float &local_a0 = *(float *)((u8 *)d2fr_a8_b.w + 8);
  u8 *const local_98 = (u8 *)((u8 *)d2fr_a8_b.w + 16);
  float *const local_88 = (float *)((u8 *)d2fr_a8_b.w + 32);
  float &local_74 = *(float *)((u8 *)d2fr_a8_b.w + 52);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_a8_b.w + 96);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(param_1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)local_88), (u64)((u8 *)&(*(u64*)ext::DAT_180b662e0)));
  ((u64(*)(u64, u64))ext::FUN_1801bd240)((u64)(local_48), (u64)((u8 *)&(*(u64*)ext::DAT_180b66320)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_98), (u64)(param_2));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_a8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&local_a8), (u64)(local_98));
  *(float *)(param_1 + 8) = local_a0;
  *(u32 *)(param_1 + 0xc) = 0x3f800000;
  *(float *)param_1 = ((local_a8 - 256.0f) * local_a0) / local_88[0];
  *(float *)(param_1 + 4) = ((local_a4 - 224.0f) * local_a0) / local_74;
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(param_1), (u64)(local_48), (u64)(param_1));
  return (u8 *)(param_1);
}

namespace ext { extern u8 DAT_1806b8488[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180556770
extern "C" u8 * FUN_180556770(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806b8488));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x10d8)));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806b8538[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180557040
extern "C" u8 * FUN_180557040(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806b8538));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_180231dd0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180558360(); }
// FUNCTION: MAIN 0x1805578d0
extern "C" void FUN_1805578d0()
{
  D2Buf<88> d2fr_58_b;
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_58_b.w + 48);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_58_b.w + 64);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
  uVar3 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
  if ((((int)uVar3 == 2) && (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) == 0)) &&
     (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 0x20000000) == 0) &&
       (iVar2 = ((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))), iVar2 == 1)) {
      ((u64(*)(u16))ext::FUN_180231dd0)(1);
      ((u64(*)(u32))ext::FUN_180170830)(0x240002);
      ((u64(*)(u32))ext::FUN_180170830)(0x24000d);
      ((u64(*)(u32))ext::FUN_180170830)(0x24000e);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180558360)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 0x20000000) != 0) &&
       (iVar2 = ((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))), iVar2 == 0x12)) {
      ((u64(*)(u16))ext::FUN_180231dd0)(1);
      ((u64(*)(u32))ext::FUN_1801707c0)(0x240002);
      ((u64(*)(u32))ext::FUN_180170830)(0x24000d);
      ((u64(*)(u32))ext::FUN_180170830)(0x24000e);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180558360)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180557b80(); }
// FUNCTION: MAIN 0x180557a80
extern "C" void FUN_180557a80()
{
  s64 *plVar1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180557b80)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100e, 0, 0);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-235.0f), (float)(278.5f), (float)(-692.0f), -1.5707963705062866f);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100f, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180557d80(); void FUN_180557dd0(); }
// FUNCTION: MAIN 0x180557cb0
extern "C" void FUN_180557cb0()
{
  u8 *puVar1;
  u32 uVar2;
  u64 in_stack_ffffffffffffffe8;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar2 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180557d80)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1012, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180557dd0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_180557e40(); }
// FUNCTION: MAIN 0x180557dd0
extern "C" void FUN_180557dd0()
{
  u8 *puVar1;
  u32 uVar2;
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1013, 0, 0, 0);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180557e40)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180557ed0(); }
// FUNCTION: MAIN 0x180557e40
extern "C" void FUN_180557e40()
{
  u16 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180557ed0)), 0, 0x2050008, 0);
  uVar1 = (u16)(0x1014);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] != '\0') {
    uVar1 = (u16)(0x1015);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180557ed0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803edf90(); void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_1804afdc0(); }
// FUNCTION: MAIN 0x180558700
extern "C" void FUN_180558700()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfeffffff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x7dc), 0x20000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7dc), 0x10000);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 0x20000000) == 0) {
    ((u64(*)(s64, u32, int))ext::FUN_1804afdc0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), 4, 900);
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 4) != 0) {
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x202);
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x203);
    }
  }
  else {
    ((u64(*)(s64, u32, int))ext::FUN_1804afdc0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), 0, 900);
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u32 *)(lVar5 + 0x1080) = 0x42ab3852;
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u32 *)(lVar5 + 0x1084) = 0x42cf999a;
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u32 *)(lVar5 + 0x1088) = 0xc4fbdb85;
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u32 *)(lVar5 + 0x1090) = 0x404851ec;
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180558b00(); }
// FUNCTION: MAIN 0x180558a70
extern "C" void FUN_180558a70()
{
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180558b00)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1016, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_180481a10(); void FUN_1804b9c70(); }
// FUNCTION: MAIN 0x180558d60
extern "C" void FUN_180558d60()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 xo_RAX;
  u64 xo_RAX_00;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x7e0), 0xffffdfff);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4794))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4794))));
  (*(float*)ext::DAT_180b66528) = ((float(*)(s64))ext::FUN_1804b9c70)((s64)(xo_RAX_00));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7dc), 0x8000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x20000);
  *(u16 *)((*(u8 **)ext::DAT_1807a90b8) + 0xa2) = 10;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1805598b0(); }
// FUNCTION: MAIN 0x180559820
extern "C" void FUN_180559820()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805598b0)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1008, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1805598b0)();
  return;
}

namespace ext { extern u8 DAT_1806b8660[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18055b070 { B_18055b070() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055b070(); }; struct D_18055b070 : B_18055b070 { D_18055b070(); }; }
// FUNCTION: MAIN 0x18055b070
d2eh::D_18055b070::D_18055b070()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b8660);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x21c));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x229)));
}

namespace ext { extern u8 DAT_1806b8660[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_18055b0d0 { ~B_18055b0d0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18055b0d0 : B_18055b0d0 { ~D_18055b0d0(); }; }
// FUNCTION: MAIN 0x18055b0d0
d2eh::D_18055b0d0::~D_18055b0d0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b8660);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20f)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x229)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x21c));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20f));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_180170830(); void FUN_18020cf90(); void FUN_1802dbd10(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18055b520
extern "C" void FUN_18055b520(s64 param_1)
{
  char cVar1;
  short sVar2;
  u32 *puVar3;
  u64 uVar4;
  s64 lVar5;
  s64 xo_RAX;
  if ((*(u8 *)(param_1 + 0xe36) < 2) && (lVar5 = ((u64(*)(int, int))ext::FUN_1802dbd10)(0x8a2, 0), lVar5 != 0)) {
    *(float *)(*(s64 *)(lVar5 + 0xa8) + 4) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 500.0f;
    *(u32 *)(lVar5 + 0xe54) = 0;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      sVar2 = (short)(*(short *)(param_1 + 0xe40));
      *(short *)(param_1 + 0xe40) = sVar2 + -1;
      if (sVar2 != 0) {
        return;
      }
      *(u8 *)(param_1 + 0xe36) = 3;
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1a6, (u64)(param_1), 0, 0, 0);
      return;
    }
    if (cVar1 != '\x03') {
      return;
    }
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  uVar4 = (u64)(*(u64 *)(param_1 + 0x10c8));
  if (((uVar4 & 1) != 0) || ((*(u8 *)(param_1 + 0x1130) & 1) != 0)) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10e0), 0);
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    lVar5 = (s64)(((u64(*)(int, int))ext::FUN_1802dbd10)(0x8a2, 0));
    if (lVar5 != 0) {
      *(float *)(*(s64 *)(lVar5 + 0xa8) + 4) =
           *(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 150.0f;
      **(u32 **)(lVar5 + 0xa8) = 0x43d20000;
      *(u32 *)(lVar5 + 0xe54) = 0x3f800000;
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    ((u64(*)(u32))ext::FUN_180170830)(0x240015);
    *(u16 *)(param_1 + 0xe40) = 0x36;
  }
  if ((uVar4 & 0xf0) != 0) {
    *(u16 *)(param_1 + 0xe3e) = 0x28;
  }
  if (*(short *)(param_1 + 0xe3e) == 0) {
    *(u32 *)(param_1 + 0xf54) = 0x3f800000;
    return;
  }
  *(u32 *)(param_1 + 0xf54) = 0x40400000;
  *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;
  return;
}

namespace ext { extern u8 DAT_1806b8740[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18055b750 { B_18055b750() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055b750(); }; struct D_18055b750 : B_18055b750 { D_18055b750(); }; }
// FUNCTION: MAIN 0x18055b750
d2eh::D_18055b750::D_18055b750()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b8740);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21c)));
  *(u32 *)(param_1 + 0x220) = 0xefefefef;
  *(u32 *)((s64)param_1 + 0x1104) = 0;
  *(u32 *)(param_1 + 0x221) = 0x3f800000;
  param_1[0x222] = 0;
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_1806b8740[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18055b7d0
extern "C" void FUN_18055b7d0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b8740);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20f));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2a5, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  *(u32 *)(param_1 + 0x220) = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21c)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20f));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; void FUN_180134f50(); void FUN_180198670(); void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18055bae0
extern "C" void FUN_18055bae0(s64 param_1)
{
  D2Buf<152> d2fr_98_b;
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  s64 lVar4;
  u64 uVar5;
  float fVar6;
  u32 in_stack_ffffffffffffff4c;
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_98_b.w);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_98_b.w + 88);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_98_b.w + 136);
  in_stack_ffffffffffffff4c = (u32)(0);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(&local_98), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar6 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_98)));
  if (*(u8 *)(param_1 + 0xe36) < 2) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    if (640000.0f <= fVar6) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      if (*(char *)(param_1 + 0x10f8) != '\0') {
        ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0x80, 2);
        *(u8 *)(param_1 + 0x10f8) = 0;
      }
    }
    else if (*(char *)(param_1 + 0x10f8) == '\0') {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_10 = (u32 *)((u32 *)(param_1 + 0x1100));
      local_40 = (u32)(0x10);
      *(s64 *)(param_1 + 0x1110) = param_1;
      *local_10 = 0xcdcdcdcd;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2a5, 1, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff4c,0x80)), 0xffffffffffffffff);
      *(u8 *)(param_1 + 0x10f8) = 1;
    }
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 10, (float)(1.0f), (float)(0.0f), 0);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u8 *)(param_1 + 0xe36) = 3;
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                            *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 3, (float)(1.0f), (float)(0.0f), 0);
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 == '\0') {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 0;
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  uVar3 = (u64)(*(u64 *)(param_1 + 0x10c8));
  if ((uVar3 & 0x300) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if ((uVar3 & 0xf0) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if ((uVar3 & 0x4001) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if ((*(u8 *)(param_1 + 0x108c) & 0x40) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
    *(u32 *)(param_1 + 0x108c) = *(u32 *)(param_1 + 0x108c) & 0xffffffbf;
  }
  return;
}

namespace ext { extern u8 DAT_1806b8818[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18055bd00 { B_18055bd00() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055bd00(); }; struct D_18055bd00 : B_18055bd00 { D_18055bd00(); }; }
// FUNCTION: MAIN 0x18055bd00
d2eh::D_18055bd00::D_18055bd00()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b8818);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21c)));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b8818[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x18055bd60
extern "C" void FUN_18055bd60(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b8818);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20f));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2b8, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21c)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20f));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

// FUNCTION: MAIN 0x18055c820
extern "C" u8 FUN_18055c820(s64 param_1)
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
      iVar4 = (int)(iVar4 + (u32)*(u8 *)(param_1 + 0x10f8 + lVar3));
      iVar6 = (int)(iVar6 + (u32)*(u8 *)(param_1 + 0x10f9 + lVar3));
      lVar3 = (s64)(lVar3 + 2);
    } while (lVar3 < (s64)(uVar7 - 1));
  }
  if (lVar3 < (s64)uVar7) {
    uVar5 = (u32)((u32)*(u8 *)(lVar3 + 0x10f8 + param_1));
  }
  iVar2 = (int)((u32)bVar1 + (u32)bVar1 * 4);
  return (u8)((iVar6 + iVar4 + uVar5 == iVar2));
}

namespace ext { void FUN_1801bd590(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18055c890
extern "C" float FUN_18055c890(s64 param_1, float param_2)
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
      *(u8 *)((s64)(int)uVar1 + 0x10f8 + param_1) = 1;
      xin_XMM0_Da = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 10.0f);
      if (*(float *)(xo_RAX + 0x84) <= xin_XMM0_Da && xin_XMM0_Da != *(float *)(xo_RAX + 0x84)) {
        *(float *)(xo_RAX + 0x84) = xin_XMM0_Da;
      }
      uVar1 = (u32)(uVar1 + 1);
    } while ((int)uVar1 < (int)(u32)*(u8 *)(param_1 + 0xd76));
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_1806b88f8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18055cca0 { B_18055cca0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055cca0(); }; struct D_18055cca0 : B_18055cca0 { D_18055cca0(); }; }
// FUNCTION: MAIN 0x18055cca0
d2eh::D_18055cca0::D_18055cca0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b88f8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21d)));
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b88f8[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18055cd00 { ~B_18055cd00() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18055cd00 : B_18055cd00 { ~D_18055cd00(); }; }
// FUNCTION: MAIN 0x18055cd00
d2eh::D_18055cd00::~D_18055cd00()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b88f8);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21d)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b89d0[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18055d470 { B_18055d470() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055d470(); }; struct D_18055d470 : B_18055d470 { D_18055d470(); }; }
// FUNCTION: MAIN 0x18055d470
d2eh::D_18055d470::D_18055d470()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b89d0);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21d)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x228)));
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b89d0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18055d4e0 { ~B_18055d4e0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18055d4e0 : B_18055d4e0 { ~D_18055d4e0(); }; }
// FUNCTION: MAIN 0x18055d4e0
d2eh::D_18055d4e0::~D_18055d4e0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b89d0);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21d)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_1806706f0[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_18013f2e0(); void FUN_180166fb0(); void FUN_1801674c0(); void FUN_1801bce70(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18055e070
extern "C" float FUN_18055e070(s64 param_1)
{
  float *pfVar1;
  s64 lVar2;
  char cVar3;
  s64 lVar4;
  d2cVec *pcVar5;
  float fVar6;
  float fVar7;
  d2cVec local_a8;
  d2cVec local_98;
  d2cVec local_88;
  D2Buf<112> local_78_b; u8 *const local_78 = (u8 *)local_78_b.w;
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(0.0f), (float)(*(float *)(param_1 + 0xb4)), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)((u8 *)(param_1 + 0x1100)), (u32 *)(*(u32 **)(param_1 + 0xa8)), (u64)(&local_88), (u64)((d2cVec *)(param_1 + 0xc0)), (u8)(*(u8 *)(param_1 + 0xf0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706f0))((u64)(local_78), (u64)((u8 *)(param_1 + 0x1100)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_98));
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(&local_a8), (u64)(local_78)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_98), (u64)(pcVar5));
  *(float *)(param_1 + 0xe50) = *(float *)(param_1 + 0x1074);
  if (*(float *)(param_1 + 0x1074) < -10.0f) {
    *(u32 *)(param_1 + 0xe50) = 0xc1200000;
    *(u32 *)(param_1 + 0x1074) = 0xc1200000;
  }
  fVar7 = (float)(0.7f);
  if (((*(s64 *)(lVar4 + 0x1000) == *(s64 *)(param_1 + 0x1078)) &&
      (*(s64 *)(lVar4 + 0xff0) != 0)) &&
     (*(float *)(*(s64 *)(lVar4 + 0xa8) + 4) == *(float *)(lVar4 + 0xff8))) {
    if (local_98.z < 30.0f) {
      *(float *)(param_1 + 0xe14) =
           (local_98.z - 30.0f) * 0.017453292f * 0.005f + *(float *)(param_1 + 0xe14);
    }
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(0.0f), (float)(0.0f), (float)(*(float *)(lVar4 + 0xe48) * 0.1f), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)(&local_a8), (u64)((u8 *)(lVar4 + 0x50)), (u64)(&local_a8));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)(&local_a8), (u64)(local_78), (u64)(&local_a8));
    fVar6 = (float)(((local_a8.z * 360.0f) / 408.40704f) * 0.017453292f);
    fVar7 = (float)(0.0f);
    if (0.0f <= fVar6) {
      fVar7 = (float)(fVar6);
    }
    fVar7 = (float)(*(float *)(param_1 + 0xe14) - fVar7);
    *(float *)(param_1 + 0xe14) = fVar7;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(0.0f), (float)(0.0f), (float)(fVar7 * 7.0f), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)(&local_a8), (u64)((u8 *)(param_1 + 0x1100)), (u64)(&local_a8));
    fVar7 = (float)(1.1f);
    **(float **)(lVar4 + 0xa8) = local_a8.x + **(float **)(lVar4 + 0xa8);
    *(float *)(*(s64 *)(lVar4 + 0xa8) + 8) =
         local_a8.z + *(float *)(*(s64 *)(lVar4 + 0xa8) + 8);
  }
  cVar3 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1080)));
  if (cVar3 != '\0') {
    *(float *)(param_1 + 0xe14) =
         (local_98.z - 0.5f) * 0.017453292f * 0.015f + *(float *)(param_1 + 0xe14);
    ((u64(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x1080));
  }
  lVar2 = (s64)(*(s64 *)(param_1 + 0xa8));
  fVar7 = (float)(*(float *)(param_1 + 0x1070) - fVar7);
  *(float *)(param_1 + 0x1070) = fVar7;
  fVar7 = (float)(((*(float *)(param_1 + 0x1074) - *(float *)(lVar2 + 4)) * 0.1f + fVar7) * 0.96f);
  *(float *)(param_1 + 0x1070) = fVar7;
  if (2.0f < fVar7) {
    *(u32 *)(param_1 + 0x1070) = 0x40000000;
  }
  if (*(float *)(param_1 + 0x1070) <= -2.0f && *(float *)(param_1 + 0x1070) != -2.0f) {
    *(u32 *)(param_1 + 0x1070) = 0xc0000000;
  }
  *(float *)(lVar2 + 4) = *(float *)(lVar2 + 4) + *(float *)(param_1 + 0x1070);
  fVar7 = (float)(*(float *)(param_1 + 0xe14) * 0.94f);
  *(float *)(param_1 + 0xe14) = fVar7;
  if (0.06981317f < fVar7) {
    *(u32 *)(param_1 + 0xe14) = 0x3d8efa35;
  }
  if (*(float *)(param_1 + 0xe14) <= -0.06981317f && *(float *)(param_1 + 0xe14) != -0.06981317f) {
    *(u32 *)(param_1 + 0xe14) = 0xbd8efa35;
  }
  fVar7 = (float)(*(float *)(param_1 + 0xe14));
  fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7 + *(float *)(param_1 + 0xb0))));
  *(float *)(param_1 + 0xb0) = fVar6;
  if (((*(s64 *)(lVar4 + 0x1000) == *(s64 *)(param_1 + 0x1078)) &&
      (*(s64 *)(lVar4 + 0xff0) != 0)) &&
     (*(float *)(*(s64 *)(lVar4 + 0xa8) + 4) == *(float *)(lVar4 + 0xff8))) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(0.0f), (float)(0.0f), (float)(fVar7 * 8.0f), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)(&local_a8), (u64)((u8 *)(param_1 + 0x1100)), (u64)(&local_a8));
    **(float **)(lVar4 + 0xa8) = local_a8.x + **(float **)(lVar4 + 0xa8);
    *(float *)(*(s64 *)(lVar4 + 0xa8) + 8) =
         local_a8.z + *(float *)(*(s64 *)(lVar4 + 0xa8) + 8);
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(0.0f), (float)(0.0f), (float)(*(float *)(param_1 + 0xe14) * 14.0f), (float)(1.0f));
  pfVar1 = (float *)((float *)(*(s64 *)(param_1 + 0xa8) + 8));
  if (*pfVar1 <= -2700.0f && *pfVar1 != -2700.0f) {
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 8) = 0xc528c000;
  }
  fVar7 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 8));
  if (*(float *)(param_1 + 0x1148) < fVar7) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = *(float *)(param_1 + 0x1148);
  }
  return (float)(fVar7);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b8ae8[]; void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18055ec40 { ~B_18055ec40() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18055ec40 : B_18055ec40 { ~D_18055ec40(); }; }
// FUNCTION: MAIN 0x18055ec40
d2eh::D_18055ec40::~D_18055ec40()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b8ae8);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20f)));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b8bc0[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_18020e490(); void FUN_18065bdb8(); }
namespace d2eh { struct B_18055ee20 { B_18055ee20() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055ee20(); }; struct D_18055ee20 : B_18055ee20 { D_18055ee20(); }; }
// FUNCTION: MAIN 0x18055ee20
d2eh::D_18055ee20::D_18055ee20()
{
  u64 *param_1 = (u64 *)this;
  u8 *this_;
  s64 lVar1;
  *param_1 = ((u64)ext::DAT_1806b8bc0);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x220)));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x224));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x238));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x24c));
  lVar1 = (s64)(4);
  this_ = (u8 *)((u8 *)(param_1 + 0x264));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x26c), 0x68, 4, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
}

namespace ext { extern u8 DAT_1806b8bc0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180198670(); void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18065be30(); }
namespace d2eh { struct B_18055ef10 { ~B_18055ef10() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18055ef10 : B_18055ef10 { ~D_18055ef10(); }; }
// FUNCTION: MAIN 0x18055ef10
d2eh::D_18055ef10::~D_18055ef10()
{
  u64 *param_1 = (u64 *)this;
  u32 uVar1;
  u32 uVar2;
  *param_1 = ((u64)ext::DAT_1806b8bc0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20e)));
  uVar1 = (u32)(4);
  do {
    uVar2 = (u32)(uVar1);
    uVar1 = (u32)(uVar2 - 1);
    ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + (u64)uVar1 * 0xd + 0x26c)));
  } while (uVar1 != 0);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)param_1), 0x80, (int)(uVar2 + 1));
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 700);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x26c), (u64)((u64)(uVar2 + 0x67)), (u64)((u64)(uVar2 + 3)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x24c));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x238));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x224));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20e));
  return;
}
