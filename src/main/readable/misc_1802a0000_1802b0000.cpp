#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1802a0000_1802b0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1802a6ba0
extern "C" void FUN_1802a6ba0(s64 param_1)
{
  int iVar1;
  u8 uVar2;
  iVar1 = (int)(*(int *)(param_1 + 0xe88));
  *(u8 *)(param_1 + 0x13c7) = 100;
  if ((iVar1 != 0x256) && (iVar1 != 599)) {
    uVar2 = (u8)(*(u8 *)(param_1 + 0x13c7));
    if (iVar1 == 600) {
      uVar2 = (u8)(4);
    }
    *(u8 *)(param_1 + 0x13c7) = uVar2;
    return;
  }
  *(u8 *)(param_1 + 0x13c7) = 1;
  return;
}

namespace ext { extern u8 DAT_1806822a0[]; void FUN_1801ba330(); void FUN_18029d610(); }
namespace d2eh { struct B_1802a6c40 { B_1802a6c40() { ((void (*)(void *))ext::FUN_18029d610)(this); } ~B_1802a6c40(); }; struct D_1802a6c40 : B_1802a6c40 { D_1802a6c40(); }; }
// FUNCTION: MAIN 0x1802a6c40
d2eh::D_1802a6c40::D_1802a6c40()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806822a0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x27c));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x290));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2a4));
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180682650[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_1802a84c0(); void FUN_1802a85b0(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x1802a8360
extern "C" u64 * FUN_1802a8360(u64 *param_1)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(param_1));
  *param_1 = ((u64)ext::DAT_180682650);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x23d)));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x242));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x256));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x26a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x27e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x292));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2ae)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2b2)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x2bd));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x2d0), 0xc0, 0x10, (u64)(((u64)ext::FUN_1802a84c0)), (u64)((u8 *)((u64)ext::FUN_1802a85b0)));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x2ae)), (u64)(pcVar1));
  param_1[0x2b0] = 0;
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x2b2)), (u64)(pcVar1));
  *(u16 *)(param_1 + 0x2b4) = 0x100;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180682650[]; void FUN_180166ed0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); void FUN_1802a85b0(); void FUN_18065be30(); }
namespace d2eh { struct B_1802a8500 { ~B_1802a8500() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802a8500 : B_1802a8500 { ~D_1802a8500(); }; }
// FUNCTION: MAIN 0x1802a8500
d2eh::D_1802a8500::~D_1802a8500()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180682650);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x2d0), 0xc0, 0x10, (u64)((u8 *)((u64)ext::FUN_1802a85b0)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x2bd));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x292));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x27e));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x26a));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x256));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x242));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x23d)));
  return;
}

namespace ext { void FUN_1802a85b0(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x1802a85c0
extern "C" void FUN_1802a85c0(void *param_1)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1), 0xc0, 0x10, (u64)((u8 *)((u64)ext::FUN_1802a85b0)));
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180671350[]; void FUN_1801b16c0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802b4400(); void FUN_1802b6160(); void FUN_1802da3f0(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802ac070
extern "C" void FUN_1802ac070(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  char xo_AL;
  s64 lVar1;
  s64 lVar2;
  u64 uVar3;
  d2cVec *this_;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_58_b.w + 32);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar3 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x54));
    lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x11));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar3), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1534) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if ((int)*(float *)(param_1 + 0x1534) < 4) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(lVar1 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.5235988f * *(float *)(param_1 + 0xf54)));
  }
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if (((int)uVar3 == 0) && ((int)*(float *)(param_1 + 0x1534) < 8)) {
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(lVar1 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.0f), (float)(0.0f), (float)(1.2f), (float)(1.0f));
    this_ = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_58), (u64)(local_38), (float)(*(float *)(param_1 + 0x1080))));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(this_), (u64)(&local_48), (float)(*(float *)(param_1 + 0xf54)));
    ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)(&local_48));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)(param_1), '\x01');
  }
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_180170830(); void FUN_1801989f0(); void FUN_1801b16c0(); void FUN_1801bd580(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802b4400(); void FUN_1802b6160(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802ac240
extern "C" void FUN_1802ac240(s64 *param_1)
{
  char xo_AL;
  s64 lVar1;
  u64 uVar2;
  float fVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 2);
  if (((*(u16*)ext::DAT_180b6b240) == 0xf11) && ((int)param_1[0x1d1] == 0x260)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x4e0009);
  }
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    uVar2 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(param_1[0x239]), 0x56));
    lVar1 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(param_1[0x239]), 0x13));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar1), (u64)(uVar2), 8, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)((s64)param_1 + 0xe36) = 1;
    *(u64 *)((s64)param_1 + 0x1534) = 0;
    *(u32 *)(param_1 + 0x236) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb8, 5, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if (((int)uVar2 == 2) && ((char)param_1[0x240] == '\0')) {
    *(u32 *)((s64)param_1 + 0xf54) = 0x3fb33333;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if ((xo_AL != '\0') && (*(int *)((s64)param_1 + 0x11ac) = *(int *)((s64)param_1 + 0x11ac) + -1,*(int *)((s64)param_1 + 0x11ac) < 1)) {
    uVar2 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
    if (((int)uVar2 == 2) && ((char)param_1[0x240] == '\0')) {
      if ((((int)param_1[0x1d1] == 0x223) && (*(char *)((s64)param_1 + 0xe34) == '\x01')) && (fVar3 = (float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), fVar3 < 0.6f)) {
        return;
      }
      *(u32 *)((s64)param_1 + 0xe34) = 0xb01;
      *(u32 *)(param_1 + 0x235) = 0;
      return;
    }
    ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)((s64)param_1), '\x01');
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18019c620(); void FUN_18019c730(); void FUN_180239810(); void FUN_1802b4400(); }
// FUNCTION: MAIN 0x1802ac3f0
extern "C" void FUN_1802ac3f0(s64 *param_1)
{
  u64 uVar1;
  u32 in_stack_ffffffffffffffbc;
  in_stack_ffffffffffffffbc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, u32, u64, u32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2a, (u64)(param_1), 1, 0, 0, 0, 0x3f800000, 0xffffffff);
    ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
    uVar1 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
    if ((int)uVar1 == 1) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb8, 0x15, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0xb8, 0x21, 0, (u64)((u8 *)param_1[0x15]), 1.0f, 0xffffffff);
    }
    *(u16 *)((s64)param_1 + 0xe35) = 0;
    *(u32 *)(param_1 + 0x235) = 0;
    *(u8 *)((s64)param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180670df8[]; void FUN_1801989f0(); void FUN_1801b16c0(); void FUN_1801bd580(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802b4400(); void FUN_1802b6160(); void FUN_1802da3f0(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802ac940
extern "C" void FUN_1802ac940(s64 param_1, float param_2)
{
  D2Buf<40> d2fr_28_b;
  char cVar1;
  char xo_AL;
  s64 lVar2;
  u64 uVar3;
  d2cVec *this_;
  float fVar4;
  u32 in_stack_ffffffffffffffbc;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  in_stack_ffffffffffffffbc = (u32)(0);
  *(u8 *)(param_1 + 0x1561) = 1;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    if (*(u8 *)(param_1 + 0x15a0) < 2) {
      uVar3 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x52));
      lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0xf));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar3), 5, (float)(2.0f), (float)(0.0f), 0);
    }
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1534) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      if (*(u8 *)(param_1 + 0x15a0) < 2) {
        uVar3 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x53));
        lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x10));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar3), 1, (float)(1.0f), (float)(0.0f), 0);
      }
      *(u16 *)(param_1 + 0xe36) = 3;
      *(u64 *)(param_1 + 0x1534) = 0;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    if (((int)*(float *)(param_1 + 0x1534) != (int)*(float *)(param_1 + 0x1538)) && ((int)*(float *)(param_1 + 0x1534) == 1)) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb8, 0x13, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    }
    if ((int)*(float *)(param_1 + 0x1534) < 4) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar4 = (float)(*(float *)(param_1 + 0x1080) * 0.08726646f);
    }
    else {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar4 = (float)(*(float *)(param_1 + 0x1080) * 0.43633232f);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(lVar2 + 0xa8)), (float)(fVar4 * *(float *)(param_1 + 0xf54)));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL == '\0') {
      return;
    }
    if (*(char *)(param_1 + 0x15a0) != '\0') {
      ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)(param_1), '\x01');
      return;
    }
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
    if ((int)uVar3 == 0) {
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
      if ((int)uVar3 == 1) {
        return;
      }
      if (((*(int *)(param_1 + 0xe88) == 0x224) && (*(char *)(param_1 + 0x1200) == '\0')) && (fVar4 = ((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), fVar4 < 0.6f)) {
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 0x1101;
      *(u32 *)(param_1 + 0x11a8) = 0;
      *(u32 *)(param_1 + 0x15dc) = 0;
      return;
    }
    if ((*(int *)(param_1 + 0xe88) != 0x222) || (fVar4 = ((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), 0.3f <= fVar4)) {
      ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)(param_1), '\x01');
      return;
    }
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
    if ((int)uVar3 == 0) {
      return;
    }
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
    if ((int)uVar3 == 1) {
      return;
    }
    if (*(int *)(param_1 + 0xe88) - 0x223U < 2) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x1301;
    *(u32 *)(param_1 + 0x11a8) = 0;
    return;
  }
  this_ = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0x1590)), (u64)(&local_18), (float)(*(float *)(param_1 + 0x1080))));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(this_), (u64)(&local_28), (float)(*(float *)(param_1 + 0xf54)));
  ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)(&local_28));
  *(float *)(param_1 + 0x1594) = *(float *)(param_1 + 0x1594) - *(float *)(param_1 + 0x1080) * 0.2f;
  if ((*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 0.2f) - 7.0f <= *(float *)(param_1 + 0xe50)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50) - 7.0f;
    *(u16 *)(param_1 + 0xe36) = 2;
    *(u64 *)(param_1 + 0x1534) = 0;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}
