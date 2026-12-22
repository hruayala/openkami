#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180300000_180310000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2bc[]; void FUN_1803f0270(); }
// FUNCTION: MAIN 0x180300ce0
extern "C" u8 FUN_180300ce0(s64 param_1)
{
  short *psVar1;
  u32 uVar2;
  u64 uVar3;
  uVar2 = (u32)(*(u32 *)(param_1 + 0x11e8) >> 0x15);
  uVar3 = (u64)((u64)uVar2);
  if ((uVar2 & 1) == 0) {
    uVar3 = (u64)(0);
    if (((((*(u32 *)(param_1 + 0x11ec) >> 0x1e & 1) == 0) &&
         ((*(u32 *)(param_1 + 0x11e8) >> 0x19 & 1) == 0)) &&
        ((*(u32 *)(param_1 + 0x11ec) >> 0x1d & 1) == 0)) &&
       ((uVar3 = 0, ((*(s32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0 && (uVar3 = 0, -1 < (*(s32*)ext::DAT_180b6b2b0))))) {
      uVar3 = (u64)(0);
      if ((((*(s32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) &&
         ((((*(s32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0 && (*(char *)(param_1 + 0x1226) != '\x01')))) {
        uVar3 = (u64)(((u64(*)(s64 *, s64))ext::FUN_1803f0270)((s64 *)(((u8 *)ext::DAT_180af7ee0)), (s64)(param_1)));
        if ((uVar3 != 0) &&
           ((psVar1 = (short *)(uVar3 + 0xc), *psVar1 != -3 &&
            ((*(s64 *)(uVar3 + 0x10) != 0 || (uVar3 = 0xffff, *psVar1 != -1)))))) {
          return (u8)((1));
        }
      }
    }
  }
  return (u8)(uVar3 & 0xffffffffffffff00);
}

namespace ext { void FUN_1801674c0(); void FUN_1801674d0(); void FUN_180301050(); void FUN_180301630(); }
// FUNCTION: MAIN 0x180300e20
extern "C" void FUN_180300e20(s64 param_1)
{
  u32 uVar1;
  char cVar2;
  u32 uVar3;
  u64 uVar4;
  u64 uVar5;
  u64 uVar6;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(*(u64 *)(param_1 + 0x1188))));
  if (cVar2 != '\0') {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x1000);
  }
  uVar4 = (u64)(((u64(*)(s64))ext::FUN_1801674d0)((s64)(*(u64 *)(param_1 + 0x1188))));
  if ((char)uVar4 != '\0') {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x800);
  }
  if ((*(u8 *)(param_1 + 0xe72) & 0x80) == 0) {
    if ((*(u32 *)(param_1 + 0xe58) & 0x2000000) == 0) {
      uVar5 = (u64)(((u64(*)(s64))ext::FUN_180301050)((s64)(param_1)));
      uVar6 = (u64)(uVar5 & 0xffffffff);
      if ((int)uVar5 == 0) {
        uVar6 = (u64)(((u64(*)(s64))ext::FUN_180301630)((s64)(param_1)));
        uVar6 = (u64)(uVar6 & 0xffffffff);
      }
    }
    else {
      uVar6 = (u64)(2);
    }
  }
  else {
    uVar6 = (u64)(1);
  }
  if ((*(u32 *)(param_1 + 0x1230 + (uVar6 >> 5) * 4) & 0x80000000U >> ((u8)uVar6 & 0x1f)) != 0) {
    uVar6 = (u64)(0);
  }
  *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
  *(char *)(param_1 + 0x1234) = (char)uVar6;
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xff7f;
  if (200.0f < *(float *)(param_1 + 0x12f8)) {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xbfffffff);
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168d70(); }
// FUNCTION: MAIN 0x180301450
extern "C" u32 FUN_180301450(u64 param_1, u32 param_2)
{
  int iVar1;
  u32 uVar2;
  iVar1 = (int)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), 0, 0));
  uVar2 = (u32)(0);
  if (iVar1 == 2) {
    uVar2 = (u32)(param_2);
  }
  return (u32)(uVar2);
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180301630
extern "C" u64 FUN_180301630(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  d2cVec *this_;
  float fVar2;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\x01')) {
    return (u64)(0);
  }
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((*(u32 *)(param_1 + 0x11e8) >> 0x1e & 1) == 0) {
    if (((*(float *)(param_1 + 0x12f8) < 50.0f) && (*(char *)(lVar1 + 0xe34) == '\x01')) &&
       ((*(char *)(lVar1 + 0xe35) == '\0' || (*(char *)(lVar1 + 0xe35) == '\x01')))) {
      return (u64)(0x1d);
    }
    if (((*(float *)(param_1 + 0x12f8) < 200.0f) && (*(char *)(lVar1 + 0xe34) == '\x01')) &&
       (*(char *)(lVar1 + 0xe35) == '\x1d')) {
      return (u64)(0x1e);
    }
  }
  if ((*(u32 *)(param_1 + 0x11f4) >> 0x1c & 1) == 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_28), (float)(0.0f), (float)(50.0f), (float)(0.0f), (float)(1.0f));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(&local_28), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    if ((*(char *)(lVar1 + 0xe34) == '\x01') && (*(char *)(lVar1 + 0xe35) == '\x03')) {
      this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_28), (u64)(&local_18), (u64)(*(d2cVec **)(lVar1 + 0xa8))));
      fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(this_)));
      if (fVar2 < 40.0f) {
        return (u64)(0x1f);
      }
    }
  }
  return (u64)(0);
}

namespace ext { void FUN_180305310(); }
// FUNCTION: MAIN 0x1803017f0
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_1803017f0(s64 param_1)
{
  u64 uVar1;
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\x01')) {
    return (u8)(0);
  }
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_180305310)((s64)(param_1)));
  return (u8)(-((char)uVar1 != '\0') & 0x1b);
}

// FUNCTION: MAIN 0x1803025c0
extern "C" u64 FUN_1803025c0(s64 *param_1, int param_2)
{
  int iVar1;
  u64 xin_RAX;
  u64 uVar2;
  s64 lVar3;
  xin_RAX = (u64)(0);
  if (param_2 != 0) {
    return (u64)(xin_RAX & 0xffffffffffffff00);
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  *(int *)(param_1 + 0x1c2) = (int)param_1[0x248];
  *(u32 *)((s64)param_1 + 0xe14) = *(u32 *)((s64)param_1 + 0x1244);
  *(int *)(param_1 + 0x1c3) = (int)param_1[0x249];
  *(u32 *)((s64)param_1 + 0xe1c) = *(u32 *)((s64)param_1 + 0x124c);
  if (iVar1 == 0x409) {
    lVar3 = (s64)(*param_1);
  }
  else {
    lVar3 = (s64)(*param_1);
    if (iVar1 != 0x424) {
      uVar2 = (u64)((**(code **)(lVar3 + 200))(param_1,0x13));
      return (u64)(uVar2);
    }
  }
  uVar2 = (u64)((**(code **)(lVar3 + 200))(param_1,0x14));
  return (u64)(uVar2);
}

// FUNCTION: MAIN 0x180302670
extern "C" u64 FUN_180302670(s64 *param_1, int param_2)
{
  u64 xin_RAX;
  u64 uVar1;
  u32 in_register_00000014;
  xin_RAX = (u64)(0);
  if (param_2 == 0) {
    uVar1 = (**(code **)(*param_1 + 200))
                      (param_1,CONCAT71((s64)(CONCAT44(in_register_00000014,param_2) >> 8),10));
    return (u64)(uVar1);
  }
  if ((((param_2 != 1) && (param_2 == 2)) &&
      (xin_RAX = (u64)(*(u32 *)(param_1 + 0x1c7) >> 8),
      (*(u32 *)(param_1 + 0x1c7) >> 8 & 1) == 0)) &&
     (xin_RAX = (u64)(*(u32 *)(param_1 + 0x23d) >> 0xe),
     (*(u32 *)(param_1 + 0x23d) >> 0xe & 1) == 0)) {
    uVar1 = (u64)((**(code **)(*param_1 + 200))(param_1,0x18));
    return (u64)(uVar1);
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_180166f40(); void FUN_180302770(); void FUN_18030fbe0(); }
// FUNCTION: MAIN 0x1803026c0
extern "C" u64 FUN_1803026c0(s64 param_1, int param_2)
{
  u32 uVar1;
  u32 uVar2;
  u64 xin_RAX;
  u64 xo_RAX;
  u64 uVar3;
  xin_RAX = (u64)(0);
  if (param_2 == 0) {
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_180302770)((s64 *)(param_1)));
    return (u64)(uVar3);
  }
  if (0 < param_2) {
    if (param_2 < 3) {
      if (*(s64 *)(param_1 + 0x1218) != 0) {
        if ((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) != 0) {
          D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xffffbfff);
          ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(*(u64 *)(param_1 + 0x1188)), 0);
          *(u64 *)(param_1 + 0x1188) = param_1 + 0x1120U;
          return (u64)(param_1 + 0x1120U & 0xffffffffffffff00);
        }
        xo_RAX = (u64)(((u64(*)(s64, char))ext::FUN_18030fbe0)((s64)(param_1), '\0'));
        xin_RAX = (u64)(xo_RAX);
      }
    }
    else if (param_2 == 3) {
      return (u64)(xin_RAX & 0xffffffffffffff00);
    }
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

// FUNCTION: MAIN 0x180302a50
extern "C" u64 FUN_180302a50(s64 *param_1, int param_2)
{
  u64 uVar1;
  u32 in_register_00000014;
  if (((*(u32 *)(param_1 + 0x23d) >> 7 & 1) == 0) && (param_2 == 0)) {
    *(int *)(param_1 + 0x1c2) = (int)param_1[0x248];
    *(u32 *)((s64)param_1 + 0xe14) = *(u32 *)((s64)param_1 + 0x1244);
    *(int *)(param_1 + 0x1c3) = (int)param_1[0x249];
    *(u32 *)((s64)param_1 + 0xe1c) = *(u32 *)((s64)param_1 + 0x124c);
    // tail jump to vtable slot 25 (cHuman::vfunction26(this, 0x15)): rcx stays the object (Ghidra showed the
    // forwarded call with a field as its first argument; the crash after a failed lily pad, 2026-11-30)
    (void)in_register_00000014;
    uVar1 = ((u64(*)(s64 *, u8))(*(void **)(*param_1 + 200)))(param_1, 0x15);
    return (u64)(uVar1);
  }
  return (u64)((u64)((*(u32 *)(param_1 + 0x23d) >> 0xf) << 8));
}

namespace ext { void FUN_180317b20(); }
// FUNCTION: MAIN 0x180302a90
extern "C" u64 FUN_180302a90(s64 *param_1, int param_2)
{
  u64 xin_RAX;
  u64 xo_RAX;
  u64 uVar1;
  u32 in_register_00000014;
  xin_RAX = (u64)(0);
  if (param_2 == 0) {
    if ((*(u32 *)(param_1 + 0x1c7) >> 8 & 1) == 0) {
      uVar1 = (**(code **)(*param_1 + 200))
                        (param_1,CONCAT71((s64)(CONCAT44(in_register_00000014,param_2) >> 8),0xe));
      return (u64)(uVar1);
    }
  }
  else if (param_2 != 1) {
    return (u64)(xin_RAX & 0xffffffffffffff00);
  }
  xo_RAX = (u64)(((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 3, 0x78));
  return (u64)(xo_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); void FUN_1804aa740(); }
// FUNCTION: MAIN 0x180306ad0
extern "C" void FUN_180306ad0(s64 *param_1, int param_2)
{
  u32 in_register_00000014;
  (**(code **)(*param_1 + 0x98))
            (param_1,CONCAT71((s64)(CONCAT44(in_register_00000014,param_2) >> 8),4));
  (**(code **)(*param_1 + 0xd8))(param_1,4);
  *(u8 *)(param_1 + 600) = 2;
  ((u64(*)(s64))ext::FUN_1803048b0)((s64)((s64)param_1));
  if ((*(u32 *)(param_1 + 0x23d) >> 0xe & 1) != 0) {
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), (int)(param_2), 0, (float)(1.0f), 0.0f, 0);
    ((u64(*)(s64))ext::FUN_1804aa740)((s64)(param_1[0x243]));
    return;
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), (int)(param_2), 5, (float)(1.0f), 0.0f, 0);
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa740)((s64)(param_1[0x243]));
  }
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_180306e30(); void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180306d80
extern "C" void FUN_180306d80(s64 *param_1, int param_2, int param_3)
{
  u32 in_register_00000014;
  (**(code **)(*param_1 + 0x98))
            (param_1,CONCAT71((s64)(CONCAT44(in_register_00000014,param_2) >> 8),3));
  (**(code **)(*param_1 + 0xd8))(param_1,2);
  *(u8 *)(param_1 + 600) = 2;
  ((u64(*)(s64))ext::FUN_1803048b0)((s64)((s64)param_1));
  if ((*(u32 *)(param_1 + 0x23d) >> 0xe & 1) != 0) {
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), (int)(param_2), 0, (float)(1.0f), 0.0f, 0);
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
    return;
  }
  ((u64(*)(s64, int, int))ext::FUN_180306e30)((s64)((s64)param_1), (int)(param_2), (int)(param_3));
  return;
}

namespace ext { extern u8 DAT_1807a11b0[]; void FUN_1801bd6d0(); void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180306e30
extern "C" void FUN_180306e30(s64 param_1, int param_2, int param_3)
{
  char cVar1;
  short sVar2;
  u32 uVar3;
  char xo_AL;
  char xo_AL_00;
  u32 uVar4;
  cVar1 = (char)(*(char *)(param_1 + 0xe37));
  if (cVar1 == '\0') {
    uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = ((u16)uVar4 & 3) + 2;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), (int)(param_3), 5, (float)(1.0f), 0.0f, 0));
      if (xo_AL != '\0') {
        *(u8 *)(param_1 + 0xe37) = 0;
      }
    }
    goto LAB_180306f1d;
  }
  xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), (int)(param_2), 5, (float)(1.0f), 0.0f, 0));
  if ((xo_AL_00 != '\0') && ((((u8 *)ext::DAT_1807a11b0))[param_3] != 0)) {
    uVar3 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0xe80) + (u64)(u8)(((u8 *)ext::DAT_1807a11b0))[param_3] * 4));
    if ((uVar3 != 0) && (((u64)uVar3 + *(s64 *)(param_1 + 0xe80) != 0 && (sVar2 = *(short *)(param_1 + 0xe3c), *(short *)(param_1 + 0xe3c) = sVar2 + -1, sVar2 == 0))
       )) {
      *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
    }
  }
LAB_180306f1d:
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18020e210(); void FUN_1802dbac0(); void FUN_18030f230(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803071a0
extern "C" void FUN_1803071a0(s64 *param_1)
{
  char cVar1;
  u32 uVar2;
  char xo_AL;
  char xo_AL_00;
  u32 uVar3;
  s64 lVar4;
  s64 lVar5;
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x80000000);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe37));
  if (cVar1 == '\0') {
    if ((~(u8)(*(u32 *)(param_1 + 0x23d) >> 0x15) & 1) != 0) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)((s64)param_1 + 0x11e4)), 0x10, (u64)(param_1), 0, 0, 0);
    }
    if ((~(u8)(*(u32 *)(param_1 + 0x23d) >> 0x15) & 1) != 0) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x78, (u64)(param_1), 0, 0, 0);
    }
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    if (*(s64 **)(lVar5 + 0x1138) == param_1) {
      *(u64 *)(lVar5 + 0x1138) = 0;
    }
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xff7fffff;
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x37, 2, (float)(1.0f), 0.0f, 0x10));
    if (xo_AL == '\0') {
      return;
    }
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)(*(u8 **)(lVar4 + 0xa8)), (float)(0.2617994f));
  xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x36, 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL_00 != '\0') {
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b4dff0[]; void FUN_180168d40(); void FUN_1801989f0(); void FUN_18019c730(); void FUN_18020e130(); void FUN_18020e210(); void FUN_180307840(); void FUN_18030f0b0(); void FUN_18030fa40(); void FUN_180317b20(); void FUN_18044e3c0(); void FUN_1804aa840(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180307b90
extern "C" void FUN_180307b90(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 *puVar3;
  u64 uVar4;
  short sVar5;
  u32 uVar6;
  d2cVec *pcVar7;
  u32 uVar8;
  float fVar9;
  u32 in_stack_ffffffffffffffbc;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  in_stack_ffffffffffffffbc = (u32)(0);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x40000);
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe37));
  if (cVar1 == '\0') {
    if ((~(u8)(*(u32 *)(param_1 + 0x11e8) >> 0x15) & 1) != 0) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)(param_1 + 0x11e4)), 0x10, (u64)(param_1), 0, 0, 0);
    }
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if ((u8)(*(char *)(*(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3) + 6 +
                        (s64)puVar3) - 5U) < 2) {
      fVar9 = (float)(0.0f);
    }
    else {
      fVar9 = (float)(3.0f);
    }
    ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f0b0)((s64)(param_1), 0x3b, 0, (float)(fVar9), 0.0f, 0);
    pcVar7 = (d2cVec *)((d2cVec *)((u64(*)(s64, u64))ext::FUN_180168d40)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(local_18)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar7));
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0xe10)), (float)(3.1415927f));
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if ((u8)(*(char *)(*(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3) + 6 +
                        (s64)puVar3) - 5U) < 2) {
      uVar8 = (u32)(0x40a00000);
    }
    else {
      uVar8 = (u32)(0x40e00000);
    }
    *(u32 *)(param_1 + 0xe54) = uVar8;
    *(u32 *)(param_1 + 0xe3e) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0;
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u32 *)(param_1 + 0xf54) = 0x3f800000;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11ec), 0xfffbffff);
      ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)(param_1 + 0x1278), 0xb, 0);
      ((u64(*)(s64))ext::FUN_180307840)((s64)(param_1));
      sVar5 = (short)(*(short *)(param_1 + 0xe3c) + 1);
      *(short *)(param_1 + 0xe3c) = sVar5;
      if (0x1e < sVar5) {
        *(short *)(param_1 + 0xe40) = *(short *)(param_1 + 0xe40) + 1;
      }
      if ((float)(int)sVar5 <= 30.0f) {
        if (*(short *)(param_1 + 0xe3e) == 0) {
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 100, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
        }
        *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + 1;
        if (*(short *)(param_1 + 0xe3e) == 5) {
          *(u16 *)(param_1 + 0xe3e) = 0;
        }
      }
    }
    else if (cVar1 == '\x03') {
      ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)(param_1 + 0x1278), 2, 0);
      if (*(short *)(param_1 + 0xe40) == 0) {
        ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0xe, 0, (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
      }
      ((u64(*)(s64))ext::FUN_180307840)((s64)(param_1));
      *(short *)(param_1 + 0xe40) = *(short *)(param_1 + 0xe40) + 1;
    }
    else if (cVar1 == '\x04') {
      ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)(param_1 + 0x1278), 2, 0);
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      if ((u8)(*(char *)(*(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3) + 6 +
                          (s64)puVar3) - 5U) < 2) {
        fVar9 = (float)(-1.5f);
      }
      else {
        fVar9 = (float)(-2.0f);
      }
      ((u64(*)(s64, float))ext::FUN_18020e130)((s64)(param_1), (float)(fVar9));
      ((u64(*)(s64))ext::FUN_180307840)((s64)(param_1));
      *(short *)(param_1 + 0xe40) = *(short *)(param_1 + 0xe40) + 1;
    }
    goto LAB_180307f69;
  }
  ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)(param_1 + 0x1278), 2, 0);
  puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  if ((u8)(*(char *)(*(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3) + 6 +
                      (s64)puVar3) - 5U) < 2) {
    fVar9 = (float)(-1.5f);
  }
  else {
    fVar9 = (float)(-2.0f);
  }
  ((u64(*)(s64, float))ext::FUN_18020e130)((s64)(param_1), (float)(fVar9));
  uVar4 = (u64)(*(u64 *)(param_1 + 0xf40));
  if (((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) != 0) ||
     ((*(u32 *)(param_1 + 0x11e8) >> 0x15 & 1) != 0)) {
    *(u64 *)(param_1 + 0xf40) = 0;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(u64 *)(param_1 + 0xf40) = uVar4;
  sVar5 = (short)(*(short *)(param_1 + 0xe3c) + 1);
  *(short *)(param_1 + 0xe3c) = sVar5;
  if ((sVar5 < 5) || (-1 < *(int *)(param_1 + 0x11f8))) {
    if (sVar5 < 0x79) goto LAB_180307f69;
    *(u8 *)(param_1 + 0xe37) = 4;
  }
  else {
    *(u8 *)(param_1 + 0xe37) = (u8)(*(u32 *)(param_1 + 0x1010) >> 0xe) & 1 | 2;
  }
  *(u32 *)(param_1 + 0xe3c) = 0;
LAB_180307f69:
  if (*(short *)(param_1 + 0xe40) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x800000);
  }
  if (10 < *(short *)(param_1 + 0xe40)) {
    ((u64(*)(s64))ext::FUN_18030fa40)((s64)(param_1));
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18020e210(); void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180308030
extern "C" void FUN_180308030(s64 *param_1)
{
  s64 lVar1;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  if (param_1[0x240] != 0) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)(*(u8 **)(param_1[0x240] + 0xa8)), (float)(0.2617994f));
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 5, (float)(1.0f), 0.0f, 0);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
    lVar1 = (s64)(param_1[0x240]);
    if ((((*(u32 *)(lVar1 + 0xd40) & 2) == 0) && ((*(u32 *)(lVar1 + 0xd40) & 0xe0000000) == 0)) &&
       (((*(u32 *)(lVar1 + 0xe38) & 0x10) != 0 ||
        ((((*(u32 *)(lVar1 + 0xe38) & 0xf) != 0 && (*(char *)(lVar1 + 0xe34) == '\0')) &&
         (*(u8 *)(lVar1 + 0xe35) < 2)))))) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18020e210(); void FUN_18030f230(); void FUN_1804ab220(); }
// FUNCTION: MAIN 0x180308280
extern "C" void FUN_180308280(s64 *param_1)
{
  s64 lVar1;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  if (param_1[0x240] != 0) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)(*(u8 **)(param_1[0x240] + 0xa8)), (float)(0.2617994f));
  }
  ((u64(*)(s64))ext::FUN_1804ab220)((s64)(param_1[0x243]));
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
    lVar1 = (s64)(param_1[0x240]);
    if ((((*(u32 *)(lVar1 + 0xd40) & 2) == 0) && ((*(u32 *)(lVar1 + 0xd40) & 0xe0000000) == 0)) &&
       (((*(u32 *)(lVar1 + 0xe38) & 0x10) != 0 ||
        ((((*(u32 *)(lVar1 + 0xe38) & 0xf) != 0 && (*(char *)(lVar1 + 0xe34) == '\0')) &&
         (*(u8 *)(lVar1 + 0xe35) < 2)))))) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}

namespace ext { void FUN_18030f230(); void FUN_180317b20(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180308960
extern "C" void FUN_180308960(s64 *param_1)
{
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
    *(u8 *)((s64)param_1 + 0xe37) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe37) != '\x01') {
    return;
  }
  ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 7, 0);
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 5, (float)(1.0f), 0.0f, 0);
  *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + 1;
  if (0x78 < *(short *)((s64)param_1 + 0xe3c)) {
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_180317b20(); void FUN_1804aaa30(); }
// FUNCTION: MAIN 0x180308ae0
extern "C" void FUN_180308ae0(s64 *param_1)
{
  char xo_AL;
  ((u64(*)(s64, int, int, float, float, u32))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64, u32, u32))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 7, 0);
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1804aaa30)((s64)(param_1[0x243])));
  if (xo_AL != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180b4dff0[]; void FUN_18030f230(); void FUN_18044e3c0(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180308fb0
extern "C" void FUN_180308fb0(s64 *param_1)
{
  char cVar1;
  short sVar2;
  char xo_AL;
  int iVar3;
  float fVar4;
  float fVar5;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe37));
  if (cVar1 == '\0') {
    *(u32 *)((s64)param_1 + 0xe3c) = 0x3c;
    *(u8 *)((s64)param_1 + 0xe37) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x37, 2, (float)(1.0f), 0.0f, 0x10);
      sVar2 = (short)(*(short *)((s64)param_1 + 0xe3c));
      *(short *)((s64)param_1 + 0xe3c) = sVar2 + -1;
      if (sVar2 == 0) {
        (**(code **)(*param_1 + 0x80))(param_1,0);
      }
    }
    goto LAB_18030909f;
  }
  if (*(short *)((s64)param_1 + 0xe3c) != 0) {
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
  }
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x36, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
LAB_18030909f:
  fVar4 = (float)((float)(0xf - *(short *)((s64)param_1 + 0xe3c)) / 15.0f);
  fVar5 = (float)(0.0f);
  if ((0.0f <= fVar4) && (fVar5 = 1.0f, fVar4 <= 1.0f)) {
    fVar5 = (float)(fVar4);
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1a4)), (float)(fVar5), (float)(fVar5), (float)(fVar5));
  iVar3 = (int)((int)*(short *)((s64)param_1 + 0xe3e));
  *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + 1;
  if ((iVar3 == (iVar3 / 3 + (iVar3 >> 0x1f) + (int)(((s64)iVar3 / 3 + ((s64)iVar3 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3)
     && ((~(u8)(*(u32 *)(param_1 + 0x23d) >> 0x15) & 1) != 0)) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xbf, (u64)(param_1), 0, 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180b4dff0[]; void FUN_18030f230(); void FUN_18044e3c0(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180309160
extern "C" void FUN_180309160(s64 *param_1)
{
  short *psVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    *(u32 *)((s64)param_1 + 0xe3c) = 0x3c;
    *(u8 *)((s64)param_1 + 0xe37) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe37) != '\x01') goto LAB_1803091f2;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x3f, 5, (float)(1.0f), 0.0f, 0);
  psVar1 = (short *)((short *)((s64)param_1 + 0xe3c));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 == 0) {
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
LAB_1803091f2:
  fVar3 = (float)((float)(0xf - *(short *)((s64)param_1 + 0xe3c)) / 15.0f);
  fVar4 = (float)(0.0f);
  if ((0.0f <= fVar3) && (fVar4 = 1.0f, fVar3 <= 1.0f)) {
    fVar4 = (float)(fVar3);
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1a4)), (float)(fVar4), (float)(fVar4), (float)(fVar4));
  iVar2 = (int)((int)*(short *)((s64)param_1 + 0xe3e));
  *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + 1;
  if ((iVar2 == (iVar2 / 3 + (iVar2 >> 0x1f) +
                (int)(((s64)iVar2 / 3 + ((s64)iVar2 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3)
     && ((~(u8)(*(u32 *)(param_1 + 0x23d) >> 0x15) & 1) != 0)) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xbf, (u64)(param_1), 0, 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180309540
extern "C" void FUN_180309540(s64 *param_1)
{
  short *psVar1;
  char cVar2;
  char xo_AL;
  float fVar3;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe37));
  if (cVar2 == '\0') {
    *(u32 *)((s64)param_1 + 0xe3c) = 0x3c;
    *(u8 *)((s64)param_1 + 0xe37) = 1;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      if (*(short *)((s64)param_1 + 0xe3e) != 0) {
        *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + -1;
      }
      xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x37, 0, (float)(1.0f), 0.0f, 0x10));
      if (xo_AL != '\0') {
        (**(code **)(*param_1 + 0x80))(param_1,0);
      }
    }
    goto LAB_180309629;
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x36, 5, (float)(1.0f), 0.0f, 0);
  if (*(short *)((s64)param_1 + 0xe3e) < 0x1e) {
    *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + 1;
  }
  psVar1 = (short *)((short *)((s64)param_1 + 0xe3c));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 == 0) {
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
LAB_180309629:
  fVar3 = (float)((float)(0x1e - *(short *)((s64)param_1 + 0xe3e)) / 30.0f);
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1a4)), (float)(fVar3), (float)(fVar3), (float)(fVar3));
  return;
}

namespace ext { extern u8 DAT_180671368[]; void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180309660
extern "C" void FUN_180309660(s64 *param_1)
{
  short *psVar1;
  char cVar2;
  char xo_AL;
  char xo_AL_00;
  float fVar3;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe37));
  if (cVar2 == '\0') {
    *(u32 *)((s64)param_1 + 0xe3c) = 0x3c;
    *(u8 *)((s64)param_1 + 0xe37) = 1;
LAB_180309750:
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x3f, 5, (float)(1.0f), 0.0f, 0);
    if (*(short *)((s64)param_1 + 0xe3e) < 0x1e) {
      *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + 1;
    }
    psVar1 = (short *)((short *)((s64)param_1 + 0xe3c));
    *psVar1 = *psVar1 + -1;
    if (*psVar1 != 0) goto LAB_18030979e;
  }
  else {
    if (cVar2 == '\x01') goto LAB_180309750;
    if (cVar2 != '\x02') {
      if (cVar2 == '\x03') {
        if (*(short *)((s64)param_1 + 0xe3e) != 0) {
          *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + -1;
        }
        xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x37, 0, (float)(1.0f), 0.0f, 0x10));
        if (xo_AL != '\0') {
          (**(code **)(*param_1 + 0x80))(param_1,0);
        }
      }
      goto LAB_18030979e;
    }
    if (*(short *)((s64)param_1 + 0xe3e) != 0) {
      *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + -1;
    }
    xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x36, 0, (float)(1.0f), 0.0f, 0));
    if (xo_AL_00 == '\0') goto LAB_18030979e;
  }
  *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
LAB_18030979e:
  fVar3 = (float)((float)(0x1e - *(short *)((s64)param_1 + 0xe3e)) / 30.0f);
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1a4)), (float)(fVar3), (float)(fVar3), (float)(fVar3));
  return;
}

namespace ext { extern u8 DAT_180671368[]; void FUN_18030f230(); void FUN_1804aadc0(); }
// FUNCTION: MAIN 0x1803097e0
extern "C" void FUN_1803097e0(s64 *param_1)
{
  short *psVar1;
  char cVar2;
  float fVar3;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u8(*)(s64))ext::FUN_1804aadc0)((s64)(param_1[0x243]));
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe37));
  if (cVar2 == '\0') {
    *(u32 *)((s64)param_1 + 0xe3c) = 0x3c;
    *(u8 *)((s64)param_1 + 0xe37) = 1;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      if (*(short *)((s64)param_1 + 0xe3e) == 0) {
        (**(code **)(*param_1 + 0x80))(param_1,0);
      }
      else {
        *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + -1;
      }
    }
    goto LAB_180309892;
  }
  if (*(short *)((s64)param_1 + 0xe3e) < 0xf) {
    *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + 1;
  }
  psVar1 = (short *)((short *)((s64)param_1 + 0xe3c));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 == 0) {
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
LAB_180309892:
  fVar3 = (float)((float)(0xf - *(short *)((s64)param_1 + 0xe3e)) / 15.0f);
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1a4)), (float)(fVar3), (float)(fVar3), (float)(fVar3));
  return;
}

namespace ext { void FUN_18030f0b0(); void FUN_1804aa840(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180309970
extern "C" void FUN_180309970(s64 *param_1)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u16 *)((s64)param_1 + 0xe3c) = 0x78;
    *(u8 *)((s64)param_1 + 0xe36) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    goto LAB_1803099f1;
  }
  ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f0b0)((s64)((s64)param_1), 0x40, 5, (float)(1.0f), 0.0f, 0);
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
LAB_1803099f1:
  lVar2 = (s64)(param_1[0x1e8]);
  if (((*(u32 *)(param_1 + 0x23d) >> 0xe & 1) != 0) ||
     ((*(u32 *)(param_1 + 0x23d) >> 0x15 & 1) != 0)) {
    param_1[0x1e8] = 0;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  param_1[0x1e8] = lVar2;
  if ((char)uVar3 != '\0') {
    *(u8 *)((s64)param_1 + 0xe36) = 1;
  }
  if (*(short *)((s64)param_1 + 0xe3c) != 0) {
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
    return;
  }
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_18013f2e0(); void FUN_180168cf0(); void FUN_180168d70(); void FUN_180169ec0(); }
// FUNCTION: MAIN 0x180309ae0
extern "C" u8 FUN_180309ae0(s64 param_1, float *param_2)
{
  int iVar1;
  u64 uVar2;
  float fVar3;
  *param_2 = 0.0f;
  uVar2 = (u64)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(*(u64 *)(param_1 + 0xa8)), 0));
  if ((int)uVar2 != 0) {
    iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
    uVar2 = (u64)((u64)(iVar1 - 6U));
    if (iVar1 - 6U <= 1) {
      fVar3 = (float)(((float(*)(s64, int))ext::FUN_180168cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff));
      fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 + 3.1415927f)));
      *param_2 = fVar3;
      return (u8)((1));
    }
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { void FUN_1801989f0(); void FUN_1801cf7f0(); void FUN_1802da050(); void FUN_1802e8240(); void FUN_180303340(); void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180309f80
extern "C" void FUN_180309f80(s64 *param_1)
{
  short sVar1;
  char xo_AL;
  char xo_AL_00;
  s64 lVar2;
  u32 in_stack_ffffffffffffff9c;
  in_stack_ffffffffffffff9c = (u32)(0);
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  switch(*(u8 *)((s64)param_1 + 0xe37)) {
  case 0:
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xa7, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
  case 1:
    ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)((s64)param_1), 0x2d);
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + 1;
    if (0xf < *(short *)((s64)param_1 + 0xe3c)) {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
      return;
    }
    break;
  case 2:
    lVar2 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x323, (u64)(param_1[0x15]), (s64)(param_1 + 0x16), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    param_1[0x252] = lVar2;
    if (lVar2 != 0) {
      ((u64(*)(s64, s64))ext::FUN_1802e8240)((s64)(lVar2), (s64)((s64)param_1));
    }
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    param_1[0x1e7] = 0;
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
  case 3:
    if (param_1[0x252] != 0) {
      ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)((s64)param_1), 0x25);
    }
    ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)((s64)param_1), 0x2d);
    ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)((s64)param_1), 0x39);
    sVar1 = (short)(*(short *)((s64)param_1 + 0xe3c));
    *(short *)((s64)param_1 + 0xe3c) = sVar1 + 1;
    if (0x5a < sVar1) {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
      return;
    }
    break;
  case 4:
    ((u64(*)(s64))ext::FUN_180303340)((s64)((s64)param_1));
    ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)((s64)param_1), 0x39);
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  case 5:
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x36, 0, (float)(1.0f), 0.0f, 0));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
      return;
    }
    break;
  case 6:
    xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x37, 2, (float)(1.0f), 0.0f, 0x10));
    if (xo_AL_00 != '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1801cf7f0(); void FUN_1802da050(); void FUN_1802e8240(); void FUN_180303340(); void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030a1f0
extern "C" void FUN_18030a1f0(s64 *param_1)
{
  short sVar1;
  u32 uVar2;
  char xo_AL;
  u32 uVar3;
  s64 lVar4;
  u32 in_stack_ffffffffffffff9c;
  in_stack_ffffffffffffff9c = (u32)(0);
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  switch(*(u8 *)((s64)param_1 + 0xe37)) {
  case 0:
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xa7, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
  case 1:
    D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x40000);
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + 1;
    if (0xf < *(short *)((s64)param_1 + 0xe3c)) {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
      return;
    }
    break;
  case 2:
    lVar4 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x323, (u64)(param_1[0x15]), (s64)(param_1 + 0x16), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    param_1[0x252] = lVar4;
    if (lVar4 != 0) {
      ((u64(*)(s64, s64))ext::FUN_1802e8240)((s64)(lVar4), (s64)((s64)param_1));
    }
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    param_1[0x1e7] = 0;
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
  case 3:
    if (param_1[0x252] != 0) {
      ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)((s64)param_1), 0x25);
    }
    D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x40000);
    D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x40);
    sVar1 = (short)(*(short *)((s64)param_1 + 0xe3c));
    *(short *)((s64)param_1 + 0xe3c) = sVar1 + 1;
    if (0x5a < sVar1) {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
      return;
    }
    break;
  case 4:
    ((u64(*)(s64))ext::FUN_180303340)((s64)((s64)param_1));
    ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)((s64)param_1), 0x39);
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  case 5:
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x47, 0, (float)(1.0f), 0.0f, 0));
    if (xo_AL != '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  return;
}

namespace ext { void FUN_1801cf7f0(); void FUN_1802da050(); void FUN_1802e8240(); void FUN_180303340(); void FUN_18030f230(); void FUN_1804ab000(); void FUN_1804ab0c0(); }
// FUNCTION: MAIN 0x18030a460
extern "C" void FUN_18030a460(s64 *param_1)
{
  short sVar1;
  u32 uVar2;
  char cVar3;
  u32 uVar4;
  s64 lVar5;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  switch(*(char *)((s64)param_1 + 0xe37)) {
  case '\0':
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  case '\x01':
    ((u64(*)(s64))ext::FUN_1804ab0c0)((s64)(param_1[0x243]));
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + 1;
    if (0xf < *(short *)((s64)param_1 + 0xe3c)) {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
    break;
  case '\x02':
    lVar5 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x323, (u64)(param_1[0x15]), (s64)(param_1 + 0x16), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    param_1[0x252] = lVar5;
    if (lVar5 != 0) {
      ((u64(*)(s64, s64))ext::FUN_1802e8240)((s64)(lVar5), (s64)((s64)param_1));
    }
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    param_1[0x1e7] = 0;
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
  case '\x03':
    if (param_1[0x252] != 0) {
      ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)((s64)param_1), 0x25);
    }
    D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x40000);
    D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x40);
    sVar1 = (short)(*(short *)((s64)param_1 + 0xe3c));
    *(short *)((s64)param_1 + 0xe3c) = sVar1 + 1;
    if (0x5a < sVar1) {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
    break;
  case '\x04':
    ((u64(*)(s64))ext::FUN_180303340)((s64)((s64)param_1));
    ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)((s64)param_1), 0x39);
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  case '\x05':
    cVar3 = (char)(((u8(*)(s64))ext::FUN_1804ab000)((s64)(param_1[0x243])));
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_180317b20(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030a6e0
extern "C" void FUN_18030a6e0(s64 *param_1)
{
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
    *(u8 *)((s64)param_1 + 0xe37) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe37) != '\x01') {
    return;
  }
  ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 7, 0);
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 5, (float)(1.0f), 0.0f, 0);
  *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + 1;
  if (0x78 < *(short *)((s64)param_1 + 0xe3c)) {
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_180317b20(); void FUN_1804ab120(); }
// FUNCTION: MAIN 0x18030a860
extern "C" void FUN_18030a860(s64 *param_1)
{
  char xo_AL;
  ((u64(*)(s64, int, int, float, float, u32))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64, u32, u32))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 7, 0);
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1804ab120)((s64)(param_1[0x243])));
  if (xo_AL != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030a980
extern "C" void FUN_18030a980(s64 *param_1)
{
  short sVar1;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
    *(u8 *)((s64)param_1 + 0xe37) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe37) != '\x01') {
    return;
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 5, (float)(1.0f), 0.0f, 0);
  sVar1 = (short)(*(short *)((s64)param_1 + 0xe3c));
  *(short *)((s64)param_1 + 0xe3c) = sVar1 + 1;
  if (0x5a < sVar1) {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030ab90
extern "C" void FUN_18030ab90(s64 *param_1)
{
  short sVar1;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
    *(u8 *)((s64)param_1 + 0xe37) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe37) != '\x01') {
    return;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)((u8 *)(param_1 + 0x1c2)), (float)(0.2617994f));
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 5, (float)(1.0f), 0.0f, 0);
  sVar1 = (short)(*(short *)((s64)param_1 + 0xe3c));
  *(short *)((s64)param_1 + 0xe3c) = sVar1 + 1;
  if (0x5a < sVar1) {
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18030f230(); void FUN_180317b20(); void FUN_18044e3c0(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030ae10
extern "C" void FUN_18030ae10(s64 *param_1)
{
  char xo_AL;
  u32 in_stack_ffffffffffffffbc;
  in_stack_ffffffffffffffbc = (u32)(0);
  ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 2, 0);
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1a4)), (float)(0.0f), (float)(0.0f), (float)(0.0f));
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x36, 0, (float)(1.0f), 0.0f, 0);
    if (*(u8 *)((s64)param_1 + 0x1276) < 0x1f) {
      if ((~(u8)(*(u32 *)(param_1 + 0x23d) >> 0x15) & 1) != 0) {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x70, (u64)(param_1), 0, 0, 0);
      }
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x44, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
  }
  else if (*(char *)((s64)param_1 + 0xe37) == '\x01') {
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x37, 5, (float)(1.0f), 0.0f, 0x10));
    if (xo_AL != '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18030f230(); void FUN_180317b20(); void FUN_18044e3c0(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030af60
extern "C" void FUN_18030af60(s64 *param_1)
{
  char xo_AL;
  u32 in_stack_ffffffffffffffbc;
  in_stack_ffffffffffffffbc = (u32)(0);
  ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 3, 0);
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1a4)), (float)(0.0f), (float)(0.0f), (float)(0.0f));
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x21, 0, (float)(1.0f), 0.0f, 0);
    if (*(u8 *)((s64)param_1 + 0x1276) < 0x1f) {
      if ((~(u8)(*(u32 *)(param_1 + 0x23d) >> 0x15) & 1) != 0) {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x70, (u64)(param_1), 0, 0, 0);
      }
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x44, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
  }
  else if (*(char *)((s64)param_1 + 0xe37) == '\x01') {
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x43, 5, (float)(1.0f), 0.0f, 0));
    if (xo_AL != '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18030f230(); void FUN_18044e3c0(); void FUN_1804ab260(); void FUN_1804ab320(); }
// FUNCTION: MAIN 0x18030b0b0
extern "C" void FUN_18030b0b0(s64 *param_1)
{
  char cVar1;
  u32 in_stack_ffffffffffffffbc;
  in_stack_ffffffffffffffbc = (u32)(0);
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1a4)), (float)(0.0f), (float)(0.0f), (float)(0.0f));
    ((u64(*)(s64))ext::FUN_1804ab320)((s64)(param_1[0x243]));
    if (*(u8 *)((s64)param_1 + 0x1276) < 0x1f) {
      if ((~(u8)(*(u32 *)(param_1 + 0x23d) >> 0x15) & 1) != 0) {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x70, (u64)(param_1), 0, 0, 0);
      }
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x44, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
  }
  else if (*(char *)((s64)param_1 + 0xe37) == '\x01') {
    cVar1 = (char)(((u8(*)(s64))ext::FUN_1804ab260)((s64)(param_1[0x243])));
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  return;
}
