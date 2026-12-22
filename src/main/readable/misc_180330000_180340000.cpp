#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180330000_180340000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1803309e0
extern "C" bool FUN_1803309e0(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x05') && (*(char *)(param_1 + 0xe35) == '\x02')) {
    return (bool)(*(char *)(param_1 + 0xe36) == '\x03');
  }
  return (bool)(false);
}

// FUNCTION: MAIN 0x180330a00
extern "C" bool FUN_180330a00(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x05') && (*(char *)(param_1 + 0xe35) == '\x01')) {
    return (bool)(*(char *)(param_1 + 0xe36) == '\x01');
  }
  return (bool)(false);
}

// FUNCTION: MAIN 0x180330a20
extern "C" u64 FUN_180330a20(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x05') &&
     (((*(char *)(param_1 + 0xe35) == '\x05' && (*(char *)(param_1 + 0xe36) == '\x01')) ||
      ((*(char *)(param_1 + 0xe35) == '\x05' && (*(char *)(param_1 + 0xe36) == '\x02')))))) {
    return (u64)(1);
  }
  return (u64)(0);
}

// FUNCTION: MAIN 0x180330ac0
extern "C" bool FUN_180330ac0(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x05') && (*(char *)(param_1 + 0xe35) == '\x06')) {
    return (bool)(*(char *)(param_1 + 0xe36) == '\x02');
  }
  return (bool)(false);
}

// FUNCTION: MAIN 0x180330ae0
extern "C" bool FUN_180330ae0(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x05') && (*(char *)(param_1 + 0xe35) == '\x04')) {
    return (bool)(*(char *)(param_1 + 0xe36) == '\x03');
  }
  return (bool)(false);
}

namespace ext { void FUN_180302210(); }
// FUNCTION: MAIN 0x180339430
extern "C" void FUN_180339430(s64 *param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(param_1), 1));
  if ((char)uVar1 == '\0') {
    return;
  }
  (**(code **)(*param_1 + 200))(param_1,0x1a);
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180687840[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180339f50 { B_180339f50() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180339f50(); }; struct D_180339f50 : B_180339f50 { D_180339f50(); }; }
// FUNCTION: MAIN 0x180339f50
d2eh::D_180339f50::D_180339f50()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180687840);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20f)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x212));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x220)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x222)));
  *(u32 *)(param_1 + 0x229) = 0xefefefef;
  *(u32 *)((s64)param_1 + 0x114c) = 0;
  *(u32 *)(param_1 + 0x22a) = 0x3f800000;
  param_1[0x22b] = 0;
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180687840[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_180339fe0 { ~B_180339fe0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180339fe0 : B_180339fe0 { ~D_180339fe0(); }; }
// FUNCTION: MAIN 0x180339fe0
d2eh::D_180339fe0::~D_180339fe0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180687840);
  if (*(int *)(param_1 + 0x1d1) == 0x36c) {
    ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x413);
  }
  if (*(int *)(param_1 + 0x1d1) == 0x398) {
    ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x46a);
  }
  *(u32 *)(param_1 + 0x229) = 0xefefefef;
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x212));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20f)));
  return;
}

namespace ext { void FUN_18033bb20(); void FUN_18033c290(); void FUN_18033c630(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x18033bab0
extern "C" void FUN_18033bab0(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    ((u64(*)(s64 *))ext::FUN_18033bb20)((s64 *)((s64 *)param_1));
    return;
  }
  if (cVar1 == '\x01') {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      *(u8 *)(param_1 + 0xe36) = 1;
      *(u32 *)(param_1 + 0x1140) = 0;
      return;
    }
  }
  else {
    if (cVar1 == '\x02') {
      if (*(char *)(param_1 + 0xe36) == '\0') {
        *(u8 *)(param_1 + 0xe36) = 1;
      }
      else if (*(char *)(param_1 + 0xe36) != '\x01') {
        return;
      }
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      return;
    }
    if (cVar1 == '\x03') {
      ((u64(*)(s64))ext::FUN_18033c290)((s64)(param_1));
      return;
    }
    if (cVar1 == '\x04') {
      ((u64(*)(s64))ext::FUN_18033c630)((s64)(param_1));
      return;
    }
  }
  return;
}

namespace ext { void FUN_1801bce70(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x18033c630
extern "C" void FUN_18033c630(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_18033c65a;
  ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1));
LAB_18033c65a:
  ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(param_1 + 0x50), (u32 *)(*(u64 *)(param_1 + 0xa8)), (u64)(param_1 + 0xb0), (u64)(param_1 + 0xc0), (u8)(*(u8 *)(param_1 + 0xf0)));
  return;
}

// FUNCTION: MAIN 0x18033c760
extern "C" void FUN_18033c760(s64 *param_1)
{
  int iVar1;
  *(u32 *)(param_1 + 0x1cb) = *(u32 *)(param_1 + 0x1cb) & 0xfffffff7;
  *(u32 *)(param_1 + 0x1cb) = *(u32 *)(param_1 + 0x1cb) | 0x40;
  *(u32 *)(param_1 + 0x1c4) = 0;
  *(u32 *)(param_1 + 0x1c5) = 0;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x39e) {
    *(u32 *)(param_1 + 0x1cb) = *(u32 *)(param_1 + 0x1cb) & 0xffffff9f;
    *(u32 *)(param_1 + 0x1cb) = *(u32 *)(param_1 + 0x1cb) | 8;
    *(u16 *)((s64)param_1 + 0xe35) = 3;
    *(u8 *)((s64)param_1 + 0xe76) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18033c7c0
extern "C" void FUN_18033c7c0(s64 param_1, u32 param_2)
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
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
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
  local_10 = (u32 *)((u32 *)(param_1 + 0x1148));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_40 = (u32)(0x10);
  *(s64 *)(param_1 + 0x1158) = param_1;
  *local_10 = 0xcdcdcdcd;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 5, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,param_2)), 0xffffffffffffffff)
  ;
  return;
}

namespace ext { void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18033c8c0
extern "C" void FUN_18033c8c0(s64 param_1, s64 param_2)
{
  ((void(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)(
      param_1, param_2, 0, 0, 1.0f, 0.0f, 0);
  *(u16 *)(param_1 + 0xe35) = 2;
  return;
}

// FUNCTION: MAIN 0x18033c990
extern "C" void FUN_18033c990(s64 param_1)
{
  *(u16 *)(param_1 + 0xe35) = 0;
  return;
}

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18033d190
extern "C" float FUN_18033d190(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  float fVar3;
  fVar3 = (float)(*(float *)(param_1 + 0x11cc) * F6RStep() + *(float *)(param_1 + 0x11d0));
  *(float *)(param_1 + 0x11d0) = fVar3;
  fVar2 = (float)(0.0f);
  if ((0.0f <= fVar3) && (fVar2 = 1.0f, fVar3 <= 1.0f)) {
    fVar2 = (float)(fVar3);
  }
  *(float *)(param_1 + 0x11d0) = fVar2;
  *(u32 *)(param_1 + 0xd2c) = *(u32 *)(param_1 + 0x11d0);
  *(u32 *)(param_1 + 0x11cc) = 0x3dcccccd;
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar2 = (float)(*(float *)(param_1 + 0xd2c));
    fVar3 = (float)*(u8 *)(lVar1 + 0xd78) * 0.003921569f * *(float *)(lVar1 + 0xd2c) *
            (float)*(u8 *)(lVar1 + 0xd7a) * 0.003921569f *
            (float)*(u8 *)(lVar1 + 0xd79) * 0.003921569f;
    if (fVar3 < fVar2) {
      *(float *)(param_1 + 0xd2c) = fVar3;
    }
  }
  if ((*(u32 *)(param_1 + 0x11c0) >> 0xc & 1) != 0) {
    fVar2 = (float)(*(float *)(param_1 + 0xd2c) * 0.3f);
    *(float *)(param_1 + 0x11e8) = fVar2;
    *(u32 *)(param_1 + 0x11f8) = *(u32 *)(param_1 + 0x11f8) | 2;
    return (float)(fVar2);
  }
  *(u32 *)(param_1 + 0x11e8) = *(u32 *)(param_1 + 0xd2c);
  *(u32 *)(param_1 + 0x11f8) = *(u32 *)(param_1 + 0x11f8) | 2;
  return (float)(fVar2);
}

namespace ext { void FUN_180134f50(); void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18033d360
extern "C" void FUN_18033d360(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0));
  if ((uVar1 >> 6 & 1) == 0) {
    if ((uVar1 >> 5 & 1) != 0) {
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 0);
      *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xffffffdf;
      *(u8 *)(param_1 + 0x12b0) = 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x12b0) == '\0') {
      *(u32 *)(param_1 + 0x11c0) = uVar1 & 0xffffffdf;
    }
    else {
      *(char *)(param_1 + 0x12b0) = *(char *)(param_1 + 0x12b0) + -1;
    }
    if ((*(u32 *)(param_1 + 0x11c0) >> 5 & 1) == 0) {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_10 = (u32 *)((u32 *)(param_1 + 0x11e0));
      *(s64 *)(param_1 + 0x11f0) = param_1;
      *local_10 = 0xcdcdcdcd;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x416, (int)(((*(u32 *)(param_1 + 0x11c0) >> 7 & 1) != 0) + 1), (s64)(param_1), (s64)(local_88), (u64)((u64)in_stack_ffffffffffffff6c << 0x20), 0xffffffffffffffff);
      *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) | 0x20;
      *(u8 *)(param_1 + 0x12b0) = 7;
      return;
    }
  }
  return;
}

namespace ext { void FUN_180134f50(); void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18033d450
extern "C" void FUN_18033d450(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0) >> 5);
  if ((*(u32 *)(param_1 + 0x11c0) >> 6 & 1) == 0) {
    if ((uVar1 & 1) != 0) {
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 0);
      *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xffffffdf;
    }
  }
  else if ((uVar1 & 1) == 0) {
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
    local_10 = (u32 *)((u32 *)(param_1 + 0x11e0));
    *(s64 *)(param_1 + 0x11f0) = param_1;
    *local_10 = 0xcdcdcdcd;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x438, 1, (s64)(param_1), (s64)(local_88), (u64)((u64)in_stack_ffffffffffffff6c << 0x20), 0xffffffffffffffff);
    *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) | 0x20;
    return;
  }
  return;
}

namespace ext { void FUN_1801baa20(); void FUN_180212270(); void FUN_180212390(); }
// FUNCTION: MAIN 0x18033d530
extern "C" void FUN_18033d530(s64 param_1)
{
  if ((((*(s64 *)(param_1 + 0x1200) == 0) && (*(s64 *)(param_1 + 0x1208) == 0)) ||
      (*(s64 *)(param_1 + 0xf38) != 0)) && ((*(u32 *)(param_1 + 0x11c0) >> 3 & 1) != 0)) {
    if ((*(u32 *)(*(s64 *)(param_1 + 0x12a0) + 0x110) >> 7 & 1) != 0) {
      ((u64(*)(s64))ext::FUN_180212270)((s64)(*(s64 *)(param_1 + 0x12a0)));
      ((u64(*)(s64, u32))ext::FUN_180212390)((s64)(*(s64 *)(param_1 + 0x12a0)), (u32)(*(u32 *)(param_1 + 0xd40)));
      return;
    }
    ((u64(*)(u64, u64, float))ext::FUN_1801baa20)((u64)((u8 *)(param_1 + 0x1210)), (u64)((u8 *)0x0), (float)(0.0f));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18033f2a0(); }
// FUNCTION: MAIN 0x18033d5b0
extern "C" float FUN_18033d5b0(s64 param_1)
{
  u16 uVar1;
  u32 uVar2;
  u32 uVar3;
  float xin_XMM0_Da;
  float fVar4;
  float xo_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
    uVar3 = (u32)(*(u32 *)(param_1 + 0x11c0) >> 1);
    if (((uVar3 & 1) == 0) || (uVar1 = *(u16 *)(param_1 + 0x11c6), 0x53 < uVar1)) {
      *(u32 *)(param_1 + 0x11c8) = 0x3f800000;
    }
    else if (uVar1 < 0xd) {
      xin_XMM0_Da = (float)((float)(uVar1 + 1));
      *(float *)(param_1 + 0x11c8) =
           *(float *)(param_1 + 0x11c8) - *(float *)(param_1 + 0x11c8) / xin_XMM0_Da;
    }
    else {
      uVar2 = (u32)(0x54 - uVar1 & 0x80000007);
      if ((int)uVar2 < 0) {
        uVar2 = (u32)((uVar2 - 1 | 0xfffffff8) + 1);
      }
      fVar4 = (float)(cosf((float)(int)uVar2 * 6.2831855f * 0.125f));
      xin_XMM0_Da = (float)((fVar4 + 1.0f) * 0.2f * 0.5f + ((float)(int)(uVar1 - 0xc) * 0.2f) / 72.0f + 0.6f);
      *(float *)(param_1 + 0x11c8) = xin_XMM0_Da;
    }
    if ((uVar3 & 1) != 0) {
      if (*(short *)(param_1 + 0x11c6) != 0) {
        *(short *)(param_1 + 0x11c6) = *(short *)(param_1 + 0x11c6) - F6RN30();
        return (float)(xin_XMM0_Da);
      }
      xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_18033f2a0)((s64)(param_1)));
      return (float)(xo_XMM0_Da);
    }
  }
  return (float)(xin_XMM0_Da);
}

// FUNCTION: MAIN 0x18033d7d0
extern "C" u64 FUN_18033d7d0(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x01') &&
     ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\a')))) {
    return (u64)(0);
  }
  return (u64)(1);
}

namespace ext { extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2ac[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_180198670(); void FUN_1801989f0(); void FUN_18020def0(); void FUN_1802dbac0(); void FUN_18033f990(); void FUN_180475b00(); }
// FUNCTION: MAIN 0x18033d850
extern "C" void FUN_18033d850(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  s64 lVar1;
  u64 uVar2;
  u32 uVar3;
  u32 uVar4;
  bool bVar5;
  bool bVar6;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((((u8)((u32)(*(u32*)ext::DAT_180b6b2ac) >> 0x1d) & 1) == 0) && ((*(u32 *)(lVar1 + 0xd40) & 0x8002) == 0)
     ) {
    uVar3 = (u32)(*(u32 *)(param_1 + 0x11c0));
    if ((uVar3 >> 6 & 1) == 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
      *(u32 *)(param_1 + 0x11c0) = uVar3 | 0x40;
      if ((uVar3 & 0x10) == 0) {
        ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
        local_10 = (u32 *)((u32 *)(param_1 + 0x11e0));
        *(s64 *)(param_1 + 0x11f0) = param_1;
        *local_10 = 0xcdcdcdcd;
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 9, (s64)(param_1), (s64)(local_88), (u64)((u64)in_stack_ffffffffffffff6c << 0x20), 0xffffffffffffffff);
      }
    }
    if ((*(u32 *)(param_1 + 0x11c0) >> 8 & 1) != 0) {
      uVar4 = (u32)(1);
LAB_18033d959:
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1138), (int)(uVar4));
    }
  }
  else {
    if ((*(u32 *)(param_1 + 0x11c0) >> 6 & 1) != 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      uVar3 = (u32)(*(u32 *)(param_1 + 0x11c0) & 0xffffffbf);
      *(u32 *)(param_1 + 0x11c0) = uVar3;
      if ((uVar3 >> 4 & 1) == 0) {
        ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 2);
      }
    }
    if ((*(u32 *)(param_1 + 0x11c0) >> 8 & 1) != 0) {
      uVar4 = (u32)(0);
      goto LAB_18033d959;
    }
  }
  if ((*(u32 *)(lVar1 + 0xd40) >> 0x15 & 1) == 0) {
    if ((*(u32 *)(lVar1 + 0xd40) & 2) == 0) {
      uVar2 = (u64)(((u64(*)(s64))ext::FUN_180475b00)((s64)(((u8 *)ext::DAT_180b661e0))));
      if ((char)uVar2 == '\0') {
        if (*(char *)(lVar1 + 0xe34) != '\x01') goto LAB_18033d9ce;
        if (*(char *)(lVar1 + 0xe35) == '?') {
          *(u32 *)(param_1 + 0x11cc) = 0xbe4ccccd;
          goto LAB_18033d9ce;
        }
        if (*(char *)(lVar1 + 0xe35) != 'A') goto LAB_18033d9ce;
      }
      *(u32 *)(param_1 + 0x11cc) = 0xbdcccccd;
    }
    else {
      *(u32 *)(param_1 + 0x11d0) = 0;
    }
  }
  else {
    *(u32 *)(param_1 + 0x11d0) = 0;
  }
LAB_18033d9ce:
  bVar5 = (bool)(*(int *)(lVar1 + 0xd8c) != 4);
  bVar6 = (bool)((*(u32 *)(param_1 + 0x11c0) >> 7 & 1) != 0);
  if (!bVar6 && bVar5) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  else if (bVar6 || !bVar5) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)(param_1 + 0xd8c) = 4;
  }
  ((u64(*)(s64))ext::FUN_18033f990)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670e00[]; void FUN_18019c730(); void FUN_18020e920(); void FUN_18020f6c0(); void FUN_18033dbe0(); void FUN_18033dd10(); void FUN_18033e620(); void FUN_18033ead0(); void FUN_18033f2a0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x18033da50
extern "C" void FUN_18033da50(s64 param_1)
{
  float fVar1;
  u32 uVar2;
  u32 uVar3;
  u64 uVar4;
  u32 in_stack_ffffffffffffffc4;
  in_stack_ffffffffffffffc4 = (u32)(0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
  ((u64(*)(s64, float))ext::FUN_18020e920)((s64)(param_1), (float)(0.4f));
  fVar1 = (float)(*(float *)(param_1 + 0xe54));
  uVar4 = (u64)(((u64(*)(s64 *, u32, float))ext::FUN_18020f6c0)((s64 *)(param_1), 0x20000, (float)(0.5f)));
  if ((char)uVar4 != '\0') {
    uVar2 = (u32)(*(u32 *)(param_1 + 0x1010));
    if (((uVar2 >> 0xf & 1) == 0) && ((uVar2 >> 10 & 1) == 0)) {
      uVar3 = (u32)(*(u32 *)(param_1 + 0x1014) & 0x1f);
      if (((uVar3 == 2) && ((uVar2 >> 0xe & 1) != 0)) || (uVar3 == 10)) {
        *(float *)(param_1 + 0xe54) = *(float *)(param_1 + 0xe54) * 0.5f;
        ((u64(*)(s64))ext::FUN_18033ead0)((s64)(param_1));
        ((u64(*)(s64))ext::FUN_18033e620)((s64)(param_1));
      }
      else if ((*(u8 *)(param_1 + 0xf90) & 0x80) == 0) {
        ((u64(*)(s64, float))ext::FUN_18033dbe0)((s64)(param_1), (float)(fVar1));
      }
      else {
        ((u64(*)(s64, float))ext::FUN_18033dd10)((s64)(param_1), (float)(fVar1));
      }
    }
    else {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x37, 0, (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
      ((u64(*)(s64))ext::FUN_18033f2a0)((s64)(param_1));
    }
    if (*(s64 *)(param_1 + 0x1208) != 0) {
      ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)(param_1 + 0x1208)), 0, 5, (float)(1.0f), 0.0f, 0);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_18033ecb0(); void FUN_18045fc40(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x18033de40
extern "C" float FUN_18033de40(s64 param_1)
{
  short sVar1;
  s64 lVar2;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  float fVar3;
  u32 in_stack_ffffffffffffffb4;
  d2cVec local_38;
  d2cVec local_28 [2];
  in_stack_ffffffffffffffb4 = (u32)(0);
  sVar1 = (short)(*(short *)(param_1 + 0xd52));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  xo_XMM0_Da = (float)(((float(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)(param_1), (u64)(&local_38), (u64)(local_28), 0, 0));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if ((*(u8 *)(param_1 + 0xd40) & 4) == 0) {
      *(u32 *)(param_1 + 0xe50) = *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4);
    }
    else {
      *(float *)(param_1 + 0xe50) = local_38.y;
    }
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else {
    fVar3 = (float)(xo_XMM0_Da);
    if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_18033df4e;
  }
  lVar2 = (s64)(*(s64 *)(param_1 + 0xa8));
  if (*(float *)(lVar2 + 4) <= *(float *)(param_1 + 0xe50) - (float)(int)sVar1) {
    fVar3 = (float)(F6RK(0.030000001f));
  }
  else {
    fVar3 = (float)(F6RK(-0.030000001f));
  }
  fVar3 = (float)(fVar3 + *(float *)(param_1 + 0xe54));
  *(float *)(param_1 + 0xe54) = fVar3;
  if ((0.39999998f < fVar3) || (fVar3 < -0.39999998f)) {
    *(float *)(param_1 + 0xe54) = fVar3 * F6RPow(0.8f);
  }
  fVar3 = (float)(*(float *)(lVar2 + 4) + *(float *)(param_1 + 0xe54) * F6RStep());
  *(float *)(lVar2 + 4) = fVar3;
LAB_18033df4e:
  if (((u8)*(u32 *)(param_1 + 0x1014) & 0x1f) == 0xc) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_18033ecb0)((s64)(param_1)));
    fVar3 = (float)(xo_XMM0_Da_00);
  }
  if (*(s64 *)(param_1 + 0x1200) != 0) {
    xo_XMM0_Da_01 = (float)(((float(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)(param_1 + 0x1200)), 0, 5, (float)(1.0f), 0.0f, 0));
    fVar3 = (float)(xo_XMM0_Da_01);
  }
  return (float)(fVar3);
}

namespace ext { extern u8 DAT_1806706f8[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671378[]; void FUN_18020e920(); void FUN_18020f6c0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x18033dfb0
extern "C" void FUN_18033dfb0(s64 *param_1)
{
  D2Buf<24> d2fr_18_b;
  char cVar1;
  s64 lVar2;
  u8 *pcVar3;
  int iVar4;
  u64 uVar5;
  u32 in_stack_ffffffffffffffd4;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  u32 &local_10 = *(u32 *)((u8 *)d2fr_18_b.w + 8);
  in_stack_ffffffffffffffd4 = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(s64, float))ext::FUN_18020e920)((s64)((s64)param_1), (float)(0.3f));
    uVar5 = (u64)(((u64(*)(s64 *, u32, float))ext::FUN_18020f6c0)((s64 *)(param_1), 0x20000, 0.5f));
    if ((char)uVar5 != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_18));
      lVar2 = (s64)(param_1[0x1fe]);
      pcVar3 = (u8 *)((u8 *)param_1[0x15]);
      local_18 = (u32)(*(u32 *)(lVar2 + 0x30));
      local_14 = (u32)(*(u32 *)(lVar2 + 0x34));
      local_10 = (u32)(*(u32 *)(lVar2 + 0x38));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(pcVar3), (u64)((u8 *)(param_1 + 0x1c2)), (u64)((u8 *)&local_18));
      *(u32 *)(pcVar3 + 0xc) = 0x3f800000;
    }
    goto LAB_18033e0e4;
  }
  iVar4 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar4 == 0x399) && (param_1[0x1fe] != 0)) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_18));
    lVar2 = (s64)(param_1[0x1fe]);
    local_18 = (u32)(*(u32 *)(lVar2 + 0x30));
    local_14 = (u32)(*(u32 *)(lVar2 + 0x34));
    local_10 = (u32)(*(u32 *)(lVar2 + 0x38));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)((u8 *)(param_1 + 0x1c2)), (u64)((u8 *)param_1[0x15]), (u64)((u8 *)&local_18));
    *(u32 *)((s64)param_1 + 0xe1c) = 0x3f800000;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else {
    *(u8 *)((s64)param_1 + 0xe36) = 0xff;
  }
LAB_18033e0e4:
  if (param_1[0x240] != 0) {
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)((s64)param_1), (s64)(param_1[0x240]), 0, 5, (float)(1.0f), 0.0f, 0);
  }
  return;
}

namespace ext { void FUN_18020f8a0(); void FUN_18033e620(); void FUN_18033ead0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x18033e190
extern "C" float FUN_18033e190(s64 param_1)
{
  float fVar1;
  u32 uVar2;
  float fVar3;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  fVar1 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
  *(u32 *)(param_1 + 0xe54) = 0;
  ((u64(*)(s64, u32, float))ext::FUN_18020f8a0)((s64)(param_1), 0x20000, (float)(0.5f));
  { float f6_c = F6RAppr(0.08f); float f6_k = F6RStep() == 1.0f ? 0.92f : 1.0f - f6_c;
  fVar3 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) * f6_c);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar1 * f6_k + fVar3; }
  uVar2 = (u32)(*(u32 *)(param_1 + 0x1014) & 0x1f);
  if (((uVar2 == 2) && ((*(u32 *)(param_1 + 0x1010) & 0x4000) != 0)) || (uVar2 == 10)) {
    *(u32 *)(param_1 + 0xe54) = 0xbf800000;
    ((u64(*)(s64))ext::FUN_18033ead0)((s64)(param_1));
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_18033e620)((s64)(param_1)));
    fVar3 = (float)(xo_XMM0_Da);
  }
  if (*(s64 *)(param_1 + 0x1200) != 0) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)(param_1 + 0x1200)), 0, 5, (float)(1.0f), 0.0f, 0));
    fVar3 = (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar3);
}

namespace ext { void FUN_18020def0(); }
// FUNCTION: MAIN 0x18033e310
extern "C" void FUN_18033e310(s64 param_1, int param_2)
{
  int iVar1;
  iVar1 = (int)(1);
  if ((*(u32 *)(param_1 + 0x11c0) >> 7 & 1) == 0) {
    iVar1 = (int)(param_2);
  }
  if (iVar1 == 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  else if (iVar1 == 1) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)(param_1 + 0xd8c) = 4;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801be000(); void FUN_1802dbac0(); void FUN_18033e900(); }
// FUNCTION: MAIN 0x18033e370
extern "C" float FUN_18033e370(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_28;
  d2cVec local_18;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  local_28.x = -0.7853982f;
  local_28.y = *(float *)(lVar1 + 0xb4);
  local_28.z = 0.0f;
  ((u64(*)(s64))ext::FUN_18033e900)((s64)(param_1));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(0.0f), (float)(0.0f), (float)(3.0f), (float)(1.0f));
  ((u64(*)(u64, u64, u64, u8))ext::FUN_1801be000)((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_18), (u64)(&local_28), 4);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
  *(u32 *)(param_1 + 0xe54) = *(u32 *)(param_1 + 0xe14);
  *(u32 *)(param_1 + 0xe14) = 0;
  *(u8 *)(param_1 + 0x11c4) = 4;
  *(float *)(param_1 + 0xe10) =
       (**(float **)(lVar1 + 0xa8) - *(float *)(lVar1 + 0x1070)) + *(float *)(param_1 + 0xe10);
  *(float *)(param_1 + 0xe54) =
       (*(float *)(*(s64 *)(lVar1 + 0xa8) + 4) - *(float *)(lVar1 + 0x1074)) +
       *(float *)(param_1 + 0xe54);
  fVar2 = (*(float *)(*(s64 *)(lVar1 + 0xa8) + 8) - *(float *)(lVar1 + 0x1078)) +
          *(float *)(param_1 + 0xe18);
  *(float *)(param_1 + 0xe18) = fVar2;
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180af8780[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020def0(); void FUN_18033f990(); void FUN_1803edf40(); void FUN_1803f14f0(); }
// FUNCTION: MAIN 0x18033e4b0
extern "C" void FUN_18033e4b0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0));
  if ((uVar1 >> 6 & 1) == 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u32 *)(param_1 + 0x11c0) = uVar1 | 0x40;
    if ((uVar1 & 0x10) == 0) {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_10 = (u32 *)((u32 *)(param_1 + 0x11e0));
      *(s64 *)(param_1 + 0x11f0) = param_1;
      *local_10 = 0xcdcdcdcd;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 9, (s64)(param_1), (s64)(local_88), (u64)((u64)in_stack_ffffffffffffff6c << 0x20), 0xffffffffffffffff);
    }
  }
  if ((*(u32 *)(param_1 + 0x11c0) >> 8 & 1) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1138), 1);
  }
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0) >> 7 & 1);
  if (uVar1 == 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  else if (uVar1 == 1) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)(param_1 + 0xd8c) = 4;
  }
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffffd;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffffb;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
  *(u32 *)(param_1 + 0xe34) = 1;
  if (*(u8 **)(param_1 + 0x11b8) != (u8 *)0x0) {
    **(u8 **)(param_1 + 0x11b8) = 2;
  }
  ((u64(*)(s64))ext::FUN_18033f990)((s64)(param_1));
  ((u64(*)(s64, u64))ext::FUN_1803f14f0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (u64)(param_1));
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) | 0x400;
  return;
}

namespace ext { extern u8 DAT_180af8780[]; void FUN_180166f40(); void FUN_180198670(); void FUN_18020def0(); void FUN_1803edf40(); void FUN_1803f0ec0(); }
// FUNCTION: MAIN 0x18033e780
extern "C" void FUN_18033e780(s64 param_1)
{
  u32 uVar1;
  if ((*(u32 *)(param_1 + 0x11c0) >> 6 & 1) != 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0) & 0xffffffbf);
    *(u32 *)(param_1 + 0x11c0) = uVar1;
    if ((uVar1 >> 4 & 1) == 0) {
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 2);
    }
  }
  if ((*(u32 *)(param_1 + 0x11c0) >> 8 & 1) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1138), 0);
  }
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0) >> 7 & 1);
  if (uVar1 == 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  else if (uVar1 == 1) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)(param_1 + 0xd8c) = 4;
  }
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffffd;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffffb;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
  *(u32 *)(param_1 + 0xe34) = 0x701;
  if (*(u8 **)(param_1 + 0x11b8) != (u8 *)0x0) {
    **(u8 **)(param_1 + 0x11b8) = 4;
  }
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffbff;
  *(u64 *)(param_1 + 0xf38) = 0;
  *(u32 *)(param_1 + 0xd2c) = 0;
  *(u64 *)(param_1 + 0x11cc) = 0;
  return;
}

namespace ext { extern u8 DAT_180af8780[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020def0(); void FUN_1803edf40(); void FUN_1803f0ec0(); }
// FUNCTION: MAIN 0x18033e900
extern "C" void FUN_18033e900(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  u8 uVar2;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0));
  if ((uVar1 >> 6 & 1) == 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u32 *)(param_1 + 0x11c0) = uVar1 | 0x40;
    if ((uVar1 & 0x10) == 0) {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_10 = (u32 *)((u32 *)(param_1 + 0x11e0));
      *(s64 *)(param_1 + 0x11f0) = param_1;
      *local_10 = 0xcdcdcdcd;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 9, (s64)(param_1), (s64)(local_88), (u64)((u64)in_stack_ffffffffffffff6c << 0x20), 0xffffffffffffffff);
    }
  }
  if ((*(u32 *)(param_1 + 0x11c0) & 0x100) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1138), 1);
  }
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0) >> 7 & 1);
  if (uVar1 == 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  else if (uVar1 == 1) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)(param_1 + 0xd8c) = 4;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  if ((*(u8 *)(param_1 + 0x11c0) & 1) == 0) {
    if ((*(u32 *)(param_1 + 0x11c0) >> 1 & 1) == 0) {
      *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) | 2;
    }
    else if (*(u16 *)(param_1 + 0x11c6) < 0x181) goto LAB_18033ea2a;
    *(u16 *)(param_1 + 0x11c6) = 0x180;
  }
  else {
    *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffffd;
  }
LAB_18033ea2a:
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) | 4;
  if (((*(u32 *)(param_1 + 0x11c0) >> 2 & 1) == 0) || (*(char *)(param_1 + 0x11c4) != '\0')) {
    uVar1 = (u32)(*(u32 *)(param_1 + 0xd40) & 0xfffffeff);
  }
  else {
    uVar1 = (u32)(*(u32 *)(param_1 + 0xd40) | 0x100);
  }
  *(u32 *)(param_1 + 0xd40) = uVar1;
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
  *(u32 *)(param_1 + 0xe34) = 0x201;
  if (*(u8 **)(param_1 + 0x11b8) != (u8 *)0x0) {
    uVar2 = (u8)(3);
    if ((*(u32 *)(param_1 + 0x11c0) >> 0x1d & 1) != 0) {
      uVar2 = (u8)(1);
    }
    if ((*(u32 *)(param_1 + 0x11c0) >> 0x1c & 1) != 0) {
      uVar2 = (u8)(1);
    }
    **(u8 **)(param_1 + 0x11b8) = uVar2;
  }
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) | 0x400;
  return;
}

namespace ext { extern u8 DAT_180af8780[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020def0(); void FUN_1803edf40(); void FUN_1803f0ec0(); }
// FUNCTION: MAIN 0x18033ead0
extern "C" void FUN_18033ead0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  u8 uVar2;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0));
  if ((uVar1 >> 6 & 1) == 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u32 *)(param_1 + 0x11c0) = uVar1 | 0x40;
    if ((uVar1 & 0x10) == 0) {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_10 = (u32 *)((u32 *)(param_1 + 0x11e0));
      *(s64 *)(param_1 + 0x11f0) = param_1;
      *local_10 = 0xcdcdcdcd;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 9, (s64)(param_1), (s64)(local_88), (u64)((u64)in_stack_ffffffffffffff6c << 0x20), 0xffffffffffffffff);
    }
  }
  if ((*(u32 *)(param_1 + 0x11c0) & 0x100) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1138), 1);
  }
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  *(u32 *)(param_1 + 0xd8c) = 4;
  if ((*(u8 *)(param_1 + 0x11c0) & 1) == 0) {
    if ((*(u32 *)(param_1 + 0x11c0) >> 1 & 1) == 0) {
      *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) | 2;
    }
    else if (*(u16 *)(param_1 + 0x11c6) < 0x73) goto LAB_18033ebd5;
    *(u16 *)(param_1 + 0x11c6) = 0x72;
  }
  else {
    *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffffd;
  }
LAB_18033ebd5:
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) | 4;
  if (((*(u32 *)(param_1 + 0x11c0) >> 2 & 1) == 0) || (*(char *)(param_1 + 0x11c4) != '\0')) {
    uVar1 = (u32)(*(u32 *)(param_1 + 0xd40) & 0xfffffeff);
  }
  else {
    uVar1 = (u32)(*(u32 *)(param_1 + 0xd40) | 0x100);
  }
  *(u32 *)(param_1 + 0xd40) = uVar1;
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
  *(u32 *)(param_1 + 0xe34) = 0x501;
  if (*(u8 **)(param_1 + 0x11b8) != (u8 *)0x0) {
    uVar2 = (u8)(3);
    if ((*(u32 *)(param_1 + 0x11c0) >> 0x1d & 1) != 0) {
      uVar2 = (u8)(1);
    }
    if ((*(u32 *)(param_1 + 0x11c0) >> 0x1c & 1) != 0) {
      uVar2 = (u8)(1);
    }
    **(u8 **)(param_1 + 0x11b8) = uVar2;
  }
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) | 0x400;
  return;
}

namespace ext { extern u8 DAT_180af8780[]; extern u8 DAT_180b6b240[]; void FUN_180166f40(); void FUN_180198670(); void FUN_18020def0(); void FUN_1803edf40(); void FUN_1803f0ec0(); void FUN_1806219f0(); }
// FUNCTION: MAIN 0x18033eee0
extern "C" void FUN_18033eee0(s64 param_1)
{
  u8 bVar1;
  u32 uVar2;
  u8 uVar3;
  if ((*(u32 *)(param_1 + 0x11c0) >> 6 & 1) != 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    uVar2 = (u32)(*(u32 *)(param_1 + 0x11c0) & 0xffffffbf);
    *(u32 *)(param_1 + 0x11c0) = uVar2;
    if ((uVar2 >> 4 & 1) == 0) {
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 2);
    }
  }
  if ((*(u32 *)(param_1 + 0x11c0) >> 8 & 1) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1138), 0);
  }
  uVar2 = (u32)(*(u32 *)(param_1 + 0x11c0) >> 7 & 1);
  if (uVar2 == 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  else if (uVar2 == 1) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)(param_1 + 0xd8c) = 4;
  }
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffffd;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffffb;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
  *(u32 *)(param_1 + 0xe34) = 0x601;
  if (*(u8 **)(param_1 + 0x11b8) != (u8 *)0x0) {
    bVar1 = (u8)((u8)((u32)*(u32 *)(param_1 + 0x11c0) >> 0x18));
    uVar3 = (u8)(3);
    if ((bVar1 >> 5 & 1) != 0) {
      uVar3 = (u8)(1);
    }
    if ((bVar1 >> 4 & 1) != 0) {
      uVar3 = (u8)(1);
    }
    **(u8 **)(param_1 + 0x11b8) = uVar3;
  }
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffbff;
  *(u64 *)(param_1 + 0xf38) = 0;
  *(u32 *)(param_1 + 0xd2c) = 0;
  *(u64 *)(param_1 + 0x11cc) = 0;
  if ((*(u16*)ext::DAT_180b6b240) == 0xf04) {
    ((u64(*)())ext::FUN_1806219f0)();
  }
  return;
}

namespace ext { extern u8 DAT_180af8780[]; void FUN_180166f40(); void FUN_180198670(); void FUN_18020def0(); void FUN_1803edf40(); void FUN_1803f0ec0(); }
// FUNCTION: MAIN 0x18033f160
extern "C" void FUN_18033f160(s64 param_1)
{
  u32 uVar1;
  if ((*(u32 *)(param_1 + 0x11c0) >> 6 & 1) != 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0) & 0xffffffbf);
    *(u32 *)(param_1 + 0x11c0) = uVar1;
    if ((uVar1 >> 4 & 1) == 0) {
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 2);
    }
  }
  if ((*(u32 *)(param_1 + 0x11c0) >> 8 & 1) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1138), 0);
  }
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0) >> 7 & 1);
  if (uVar1 == 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  else if (uVar1 == 1) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)(param_1 + 0xd8c) = 4;
  }
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffffd;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffffb;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
  *(u32 *)(param_1 + 0xe34) = 0x801;
  if (*(u8 **)(param_1 + 0x11b8) != (u8 *)0x0) {
    **(u8 **)(param_1 + 0x11b8) = 5;
  }
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffbff;
  *(u64 *)(param_1 + 0xf38) = 0;
  *(u32 *)(param_1 + 0xd2c) = 0;
  *(u64 *)(param_1 + 0x11cc) = 0;
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1801be000(); void FUN_18033e900(); }
// FUNCTION: MAIN 0x18033f4d0
extern "C" void FUN_18033f4d0(s64 param_1, u8 *param_2, float param_3)
{
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64(*)(s64))ext::FUN_18033e900)((s64)(param_1));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(param_3), (float)(1.0f));
  ((u64(*)(u64, u64, u64, u8))ext::FUN_1801be000)((u64)((u8 *)(param_1 + 0xe10)), (u64)(local_28), (u64)(param_2), 4);
  *(u32 *)(param_1 + 0xe54) = *(u32 *)(param_1 + 0xe14);
  *(u32 *)(param_1 + 0xe14) = 0;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180af8780[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020def0(); void FUN_1803ee060(); void FUN_1803f0ec0(); }
// FUNCTION: MAIN 0x18033f650
extern "C" void FUN_18033f650(s64 param_1, u8 *param_2, float param_3_f)
{
  D2Buf<152> d2fr_98_b;
  u32 uVar1;
  u32 in_stack_ffffffffffffff5c;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  u32 * &local_20 = *(u32 * *)((u8 *)d2fr_98_b.w + 120);
  in_stack_ffffffffffffff5c = (u32)(0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(param_2));
  *(float *)(param_1 + 0xb4) = param_3_f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x11a0)), (u64)(param_2));
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffff7ff;
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0));
  *(float *)(param_1 + 0x11b0) = param_3_f;
  if ((uVar1 >> 6 & 1) == 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u32 *)(param_1 + 0x11c0) = uVar1 | 0x40;
    if ((uVar1 & 0x10) == 0) {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_98));
      local_20 = (u32 *)((u32 *)(param_1 + 0x11e0));
      *(s64 *)(param_1 + 0x11f0) = param_1;
      *local_20 = 0xcdcdcdcd;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 9, (s64)(param_1), (s64)(local_98), (u64)((u64)in_stack_ffffffffffffff5c << 0x20), 0xffffffffffffffff);
    }
  }
  if ((*(u32 *)(param_1 + 0x11c0) >> 8 & 1) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1138), 1);
  }
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0) >> 7 & 1);
  if (uVar1 == 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  else if (uVar1 == 1) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)(param_1 + 0xd8c) = 4;
  }
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) & 0xfffffffd;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) | 4;
  if (*(char *)(param_1 + 0x11c4) == '\0') {
    uVar1 = (u32)(*(u32 *)(param_1 + 0xd40) | 0x100);
  }
  else {
    uVar1 = (u32)(*(u32 *)(param_1 + 0xd40) & 0xfffffeff);
  }
  *(u32 *)(param_1 + 0xd40) = uVar1;
  ((u64(*)(s64, char))ext::FUN_1803ee060)((s64)(param_1 + 0x1070), '\0');
  *(u32 *)(param_1 + 0xe34) = 0x101;
  if (*(u8 **)(param_1 + 0x11b8) != (u8 *)0x0) {
    **(u8 **)(param_1 + 0x11b8) = 1;
  }
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  *(u32 *)(param_1 + 0x11c0) = *(u32 *)(param_1 + 0x11c0) | 0x400;
  return;
}

namespace ext { void FUN_180198670(); void FUN_18020def0(); void FUN_18033d310(); }
// FUNCTION: MAIN 0x18033f830
extern "C" void FUN_18033f830(s64 *param_1, char param_2)
{
  u32 uVar1;
  int iVar2;
  uVar1 = (u32)(*(u32 *)(param_1 + 0x238));
  if (param_2 == '\0') {
    if (D2Bit((u32)(uVar1), 7) == 0) {
      return;
    }
    *(u32 *)(param_1 + 0x238) = uVar1 & 0xffffff7f;
  }
  else {
    if (D2Bit((u32)(uVar1), 7) != 0) {
      return;
    }
    *(u32 *)(param_1 + 0x238) = uVar1 | 0x80;
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)((s64)param_1 + 0xd8c) = 4;
  }
  iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar2 != 0x394) {
    return;
  }
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x238)), 5) != 0) {
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)param_1), 0, 0);
    *(u32 *)(param_1 + 0x238) = *(u32 *)(param_1 + 0x238) & 0xffffffdf;
    *(u8 *)(param_1 + 0x256) = 0;
  }
  ((u64(*)(s64 *))ext::FUN_18033d310)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_180134f50(); void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18033f8d0
extern "C" void FUN_18033f8d0(s64 param_1, char param_2)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11c0));
  if (param_2 == '\0') {
    if ((uVar1 >> 6 & 1) != 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      *(u32 *)(param_1 + 0x11c0) = uVar1 & 0xffffffbf;
      if (((uVar1 & 0xffffffbf) >> 4 & 1) == 0) {
        ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 2);
      }
    }
  }
  else if ((uVar1 >> 6 & 1) == 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u32 *)(param_1 + 0x11c0) = uVar1 | 0x40;
    if ((uVar1 & 0x10) == 0) {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_10 = (u32 *)((u32 *)(param_1 + 0x11e0));
      *(s64 *)(param_1 + 0x11f0) = param_1;
      *local_10 = 0xcdcdcdcd;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 9, (s64)(param_1), (s64)(local_88), (u64)((u64)in_stack_ffffffffffffff6c << 0x20), 0xffffffffffffffff);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1806879d0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180198670(); void FUN_180206860(); void FUN_18020e310(); void FUN_18065be30(); }
namespace d2eh { struct B_18033ff50 { ~B_18033ff50() { ((void (*)(void *))ext::FUN_180206860)(this); } }; struct D_18033ff50 : B_18033ff50 { ~D_18033ff50(); }; }
// FUNCTION: MAIN 0x18033ff50
d2eh::D_18033ff50::~D_18033ff50()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806879d0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x236)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x243)));
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)param_1), 1, 2);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)param_1), 2, 2);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x250)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x236), 0x68, 2, (u64)(((u64)ext::FUN_180166ed0)));
  return;
}
