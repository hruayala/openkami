#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1802f0000_180300000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180685708[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180199500(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802f0710 { ~B_1802f0710() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802f0710 : B_1802f0710 { ~D_1802f0710(); }; }
// FUNCTION: MAIN 0x1802f0710
d2eh::D_1802f0710::~D_1802f0710()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180685708);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffffffbf);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xf7ffffff);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)(0, 0x102, 2, 0xf);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180685808[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802f0d20 { B_1802f0d20() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802f0d20(); }; struct D_1802f0d20 : B_1802f0d20 { D_1802f0d20(); }; }
// FUNCTION: MAIN 0x1802f0d20
d2eh::D_1802f0d20::D_1802f0d20()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180685808);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x220)));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180685808[]; void FUN_180166ed0(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802f0d90 { ~B_1802f0d90() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802f0d90 : B_1802f0d90 { ~D_1802f0d90(); }; }
// FUNCTION: MAIN 0x1802f0d90
d2eh::D_1802f0d90::~D_1802f0d90()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180685808);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20f));
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802f2710
extern "C" float FUN_1802f2710(s64 param_1)
{
  short sVar1;
  float fVar2;
  float xo_XMM0_Da;
  if (*(s64 *)(param_1 + 0x1070) == 0) {
    ((float(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1));
  }
  else {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1070) + 0xa8)));
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         *(float *)(*(s64 *)(param_1 + 0x1070) + 0xe50) + 0.5f;
    *(u32 *)(param_1 + 0xb4) = *(u32 *)(*(s64 *)(param_1 + 0x1070) + 0xb4);
  }
  fVar2 = (float)(*(float *)(param_1 + 0xd2c) + 0.02f);
  *(float *)(param_1 + 0xd2c) = fVar2;
  if (1.0f < fVar2) {
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
  }
  sVar1 = (short)(*(short *)(param_1 + 0xe3c));
  *(short *)(param_1 + 0xe3c) = sVar1 + 1;
  if (0x95 < sVar1) {
    if (*(s64 *)(param_1 + 0x1070) != 0) {
      *(u64 *)(*(s64 *)(param_1 + 0x1070) + 0x13f0) = 0;
    }
    xo_XMM0_Da = (float)(((float(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1)));
    return (float)(xo_XMM0_Da);
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_1806859e0[]; void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802f27f0
extern "C" u8 * FUN_1802f27f0(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806859e0));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x1098)));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180685af0[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_18020e490(); void FUN_18065bdb8(); }
namespace d2eh { struct B_1802f2fa0 { B_1802f2fa0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802f2fa0(); }; struct D_1802f2fa0 : B_1802f2fa0 { D_1802f2fa0(); }; }
// FUNCTION: MAIN 0x1802f2fa0
d2eh::D_1802f2fa0::D_1802f2fa0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180685af0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x20e), 0x68, 3, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x235), 0x18, 3, (u64)(((u64)ext::FUN_18020e2f0)), (u64)(((u64)ext::FUN_18020e310)));
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180685af0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180166ed0(); void FUN_180199500(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); void FUN_18065be30(); }
namespace d2eh { struct B_1802f3030 { ~B_1802f3030() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802f3030 : B_1802f3030 { ~D_1802f3030(); }; }
// FUNCTION: MAIN 0x1802f3030
d2eh::D_1802f3030::~D_1802f3030()
{
  u64 *param_1 = (u64 *)this;
  u64 *puVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_180685af0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffffffbf);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xf7ffffff);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 0xf);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x20, 2, 0xf);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x30, 2, 0xf);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x31, 2, 0xf);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x32, 2, 0xf);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x23e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x23e]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x23f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x23f]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x240]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x240]));
  puVar1 = (u64 *)(param_1 + 0x241);
  lVar2 = (s64)(3);
  do {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)*puVar1));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*puVar1));
    puVar1 = (u64 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x235), 0x18, 3, (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x20e), 0x68, 3, (u64)(((u64)ext::FUN_180166ed0)));
  return;
}

// FUNCTION: MAIN 0x1802f4220
extern "C" void FUN_1802f4220(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  *(u64 *)(param_1 + 0x1070) = 0;
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180685bb0[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802f4360 { B_1802f4360() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802f4360(); }; struct D_1802f4360 : B_1802f4360 { D_1802f4360(); }; }
// FUNCTION: MAIN 0x1802f4360
d2eh::D_1802f4360::D_1802f4360()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180685bb0);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x220)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x222)));
}

namespace ext { extern u8 DAT_180af7698[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802f47a0
extern "C" u64 FUN_1802f47a0(s64 param_1)
{
  if (((*(u64 *)(param_1 + 0x10c0) >> 0xc & 1) != 0) &&
     ((*(u64 *)(param_1 + 0x10c0) & 0x4000000000000000) == 0)) {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x40c, 1, (u64)(param_1), 0, 10, 0xffffffffffffffff);
    (*(u32*)ext::DAT_180af7698) = 3;
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180af7698[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802f4800
extern "C" u64 FUN_1802f4800(s64 param_1)
{
  if (((*(u64 *)(param_1 + 0x10c0) >> 10 & 1) != 0) &&
     ((*(u64 *)(param_1 + 0x10c0) & 0x2000000000000000) == 0)) {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x40c, 3, (u64)(param_1), 0, 10, 0xffffffffffffffff);
    (*(u32*)ext::DAT_180af7698) = 3;
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180af7698[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802f4860
extern "C" u8 FUN_1802f4860(s64 param_1)
{
  u64 uVar1;
  u64 uVar2;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  uVar1 = (u64)(*(u64 *)(param_1 + 0x10c0));
  if (((uVar1 >> 8 & 1) != 0) && ((uVar1 & 0x1000000000000000) == 0)) {
    uVar2 = (u64)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x40c, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,10)), 0xffffffffffffffff));
    (*(u32*)ext::DAT_180af7698) = 3;
    return (u8)((1));
  }
  return (u8)(uVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807a02a0[]; void FUN_180167110(); }
// FUNCTION: MAIN 0x1802f48c0
extern "C" void FUN_1802f48c0(s64 param_1)
{
  if (*(char *)(param_1 + 0x10e4) == '\0') {
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1070)), 0x1e, 0, 0, 0, 0, (u64)(param_1 + 0x50), (u64)(param_1));
    *(u64 *)(param_1 + 0x10b0) =
         *(u64 *)(param_1 + 0x10b0) |
         *(u64 *)(((u8 *)ext::DAT_1807a02a0) + (u64)*(u8 *)(param_1 + 0x10e6) * 0x18);
    *(u8 *)(param_1 + 0x10e4) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_1806707f8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671368[]; extern u8 DAT_1807a0290[]; extern u8 DAT_1807a0294[]; extern u8 DAT_1807a0298[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_1802f50a0(); }
// FUNCTION: MAIN 0x1802f4a40
extern "C" float FUN_1802f4a40(s64 param_1)
{
  u64 uVar1;
  float xin_XMM0_Da;
  float fVar2;
  float xo_XMM0_Da;
  float fVar3;
  u32 in_stack_ffffffffffffffec;
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffec = (u32)(0);
  if (*(char *)(param_1 + 0xe35) == '\x03') {
    return (float)(xin_XMM0_Da);
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
    uVar1 = (u64)((u64)*(u8 *)(param_1 + 0x10e6));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((d2cVec *)(param_1 + 0x10f0)), (float)(*(float *)(((u8 *)ext::DAT_1807a0290) + uVar1 * 0x18)), (float)(*(float *)(((u8 *)ext::DAT_1807a0294) + uVar1 * 0x18)), (float)(*(float *)(((u8 *)ext::DAT_1807a0298) + uVar1 * 0x18)));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)((d2cVec *)(param_1 + 0x10f0)), (u64)((u8 *)(param_1 + 0x50)), (u64)((d2cVec *)(param_1 + 0x10f0)));
    *(u32 *)(param_1 + 0xb0) = 0;
    fVar2 = (float)(atan2f(-*(float *)(param_1 + 0x10f8),*(float *)(param_1 + 0x10f0)));
    *(float *)(param_1 + 0xb4) = fVar2;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x40c, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,10)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0x20;
    if (*(char *)(param_1 + 0x10e6) == '\x03') {
      *(u16 *)(param_1 + 0xe3e) = 0x17;
      goto LAB_1802f4b34;
    }
LAB_1802f4b3d:
    if (*(short *)(param_1 + 0xe3c) == 0) {
      *(u8 *)(param_1 + 0x10e5) = 1;
    }
    else {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    }
  }
  else {
LAB_1802f4b34:
    if (*(char *)(param_1 + 0x10e6) != '\x03') goto LAB_1802f4b3d;
    if (*(short *)(param_1 + 0xe3c) == 0) {
      *(u8 *)(param_1 + 0x10e5) = 1;
    }
    else {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    }
    if (*(short *)(param_1 + 0xe3e) == 0) goto LAB_1802f4c34;
    *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;
  }
  *(float *)(param_1 + 0x10f0) = *(float *)(param_1 + 0x10f0) * 0.995f;
  *(float *)(param_1 + 0x10f8) = *(float *)(param_1 + 0x10f8) * 0.995f;
  *(float *)(param_1 + 0x10f4) = *(float *)(param_1 + 0x10f4) * 0.97f - 0.25f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0x10f0)));
  fVar2 = (float)(sqrtf(*(float *)(param_1 + 0x10f0) * *(float *)(param_1 + 0x10f0) + *(float *)(param_1 + 0x10f8) * *(float *)(param_1 + 0x10f8)));
  fVar2 = (float)(atan2f(*(float *)(param_1 + 0x10f4),fVar2));
  *(float *)(param_1 + 0xb8) = fVar2;
LAB_1802f4c34:
  if (*(char *)(param_1 + 0x10e5) == '\0') {
    fVar2 = (float)(*(float *)(param_1 + 0x10e0) + 0.1f);
    *(float *)(param_1 + 0x10e0) = fVar2;
    if (1.0f < fVar2) {
      *(u32 *)(param_1 + 0x10e0) = 0x3f800000;
    }
  }
  else {
    fVar2 = (float)(0.0f);
    fVar3 = (float)(*(float *)(param_1 + 0x10e0) - 0.1f);
    *(float *)(param_1 + 0x10e0) = fVar3;
    if (fVar3 <= 0.0f) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      *(u32 *)(param_1 + 0xe34) = 1;
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 10);
      xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1802f50a0)((s64)(param_1)));
      return (float)(xo_XMM0_Da);
    }
  }
  return (float)(fVar2);
}

namespace ext { void FUN_180199500(); }
// FUNCTION: MAIN 0x1802f4cf0
extern "C" void FUN_1802f4cf0(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if ((cVar1 != '\x03') && (*(char *)(param_1 + 0xe34) == '\x01')) {
    if (cVar1 == '\x01') {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      *(u8 *)(param_1 + 0x10e5) = 1;
      *(u32 *)(param_1 + 0x10e0) = 0;
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 10);
      *(u32 *)(param_1 + 0xe34) = 1;
      return;
    }
    if (cVar1 == '\x02') {
      *(u8 *)(param_1 + 0x10e5) = 1;
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 10);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802f4fc0
extern "C" void FUN_1802f4fc0(s64 param_1, u8 *param_2, char param_3)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1100)), (u64)(param_2));
  pfVar3 = (float *)(*(float **)(param_1 + 0xa8));
  *(char *)(param_1 + 0x10e7) = param_3;
  *(u8 *)(param_1 + 0xe35) = 3;
  fVar4 = (float)((float)(int)param_3);
  *(float *)(param_1 + 0x1110) = (*(float *)param_2 - *pfVar3) / fVar4;
  *(float *)(param_1 + 0x1114) = (*(float *)(param_2 + 4) - pfVar3[1]) / fVar4;
  fVar1 = (float)(*(float *)(param_2 + 8));
  fVar2 = (float)(pfVar3[2]);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  *(u32 *)(param_1 + 0x10e0) = 0x3f800000;
  *(u8 *)(param_1 + 0x10e8) = 0;
  *(float *)(param_1 + 0x1118) = (fVar1 - fVar2) / fVar4;
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x40c, 2, (u64)(param_1), 0, 10, 0xffffffffffffffff);
  *(char *)(param_1 + 0x10e7) = *(char *)(param_1 + 0x10e7) + -1;
  return;
}

namespace ext { extern u8 DAT_180685d58[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802f5100
extern "C" u8 * FUN_1802f5100(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_180685d58));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x10d8)));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180685d58[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802f5150
extern "C" void FUN_1802f5150(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180685d58);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x42a, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1802f5640(); void FUN_1802f5890(); void FUN_1802f5a40(); void FUN_1802f5b70(); void FUN_1802f5bc0(); void FUN_1802f5cd0(); void FUN_1802f5dd0(); }
// FUNCTION: MAIN 0x1802f54e0
extern "C" void FUN_1802f54e0(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  char cVar1;
  s64 lVar2;
  float fVar3;
  float &local_38 = *(float *)((u8 *)d2fr_38_b.w);
  float &local_34 = *(float *)((u8 *)d2fr_38_b.w + 4);
  float &local_30 = *(float *)((u8 *)d2fr_38_b.w + 8);
  float &local_28 = *(float *)((u8 *)d2fr_38_b.w + 16);
  float &local_24 = *(float *)((u8 *)d2fr_38_b.w + 20);
  float &local_20 = *(float *)((u8 *)d2fr_38_b.w + 24);
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x400) == 0) {
      *(u32 *)(param_1 + 0x1104) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x1104) = 1;
    }
    if (*(int *)(param_1 + 0x1104) == 0) {
      ((u64(*)(s64))ext::FUN_1802f5890)((s64)(param_1));
    }
    else if (*(int *)(param_1 + 0x1104) == 1) {
      ((u64(*)(s64))ext::FUN_1802f5a40)((s64)(param_1));
    }
  }
  else if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_1802f5dd0)((s64)(param_1));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_1802f5b70)((s64)(param_1));
  }
  else if (cVar1 == '\x03') {
    ((u64(*)(s64))ext::FUN_1802f5bc0)((s64)(param_1));
  }
  else if (cVar1 == '\x04') {
    ((u64(*)(s64))ext::FUN_1802f5cd0)((s64)(param_1));
  }
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_38), (float)(*(float *)(lVar2 + 0x80)), (float)(*(float *)(lVar2 + 0x84)), (float)(*(float *)(lVar2 + 0x88)), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_28), (float)(*(float *)(param_1 + 0x80)), (float)(*(float *)(param_1 + 0x84)), (float)(*(float *)(param_1 + 0x88)), (float)(1.0f));
  fVar3 = sqrtf((local_34 - local_24) * (local_34 - local_24) +
                (local_38 - local_28) * (local_38 - local_28) +
                (local_30 - local_20) * (local_30 - local_20));
  ((u64(*)(s64, float))ext::FUN_1802f5640)((s64)(param_1), (float)(fVar3));
  return;
}

// FUNCTION: MAIN 0x1802f5850
extern "C" u8 FUN_1802f5850(s64 param_1, int param_2)
{
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    if (param_2 == 0) {
      if (*(char *)(param_1 + 0xe35) == '\x04') goto LAB_1802f5877;
    }
    else if ((param_2 != 1) || (*(char *)(param_1 + 0xe35) == '\x03')) {
LAB_1802f5877:
      return (u8)(2 <= *(u8 *)(param_1 + 0xe36));
    }
  }
  return (u8)(0);
}

namespace ext { void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1802f5b70
extern "C" void FUN_1802f5b70(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18020e960(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802f5bc0
extern "C" void FUN_1802f5bc0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  u32 in_stack_ffffffffffffffbc;
  in_stack_ffffffffffffffbc = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  switch ((u8)cVar1) {
  case '\0':
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2)), 0, 0, (float)(1.0), (float)(0.0), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    break;
  case '\x01':
    break;
  case '\x02':
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    break;
  default:
  goto LAB_1802f5cb1;
    break;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x50 + (s64)puVar2)), 0, 0, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x42a, 6, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u8 *)(param_1 + 0xe36) = 2;
  }
LAB_1802f5cb1:
  ((u64(*)(s64))ext::FUN_18020e960)((s64)(param_1));
  return;
}

namespace ext { void FUN_18020e960(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802f5cd0
extern "C" void FUN_1802f5cd0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x48 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
LAB_1802f5d59:
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 == '\0') goto LAB_1802f5db2;
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  else {
    if (cVar1 == '\x01') goto LAB_1802f5d59;
    if ((cVar1 != '\x02') || (uVar3 = ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)), (char)uVar3 == '\0'))
    goto LAB_1802f5db2;
  }
  *(u8 *)(param_1 + 0x1102) = 0;
  *(u8 *)(param_1 + 0x1100) = 0;
LAB_1802f5db2:
  ((u64(*)(s64))ext::FUN_18020e960)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x1802f5ec0
extern "C" void FUN_1802f5ec0(s64 param_1, int param_2)
{
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
  if (param_2 == 0) {
    *(u32 *)(param_1 + 0xe34) = 0x401;
  }
  else if (param_2 == 1) {
    *(u32 *)(param_1 + 0xe34) = 0x301;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180b66800[]; void FUN_18019c730(); void FUN_18045fc40(); void FUN_18049e6f0(); }
// FUNCTION: MAIN 0x1802f61c0
extern "C" float FUN_1802f61c0(s64 param_1)
{
  u32 uVar1;
  float xo_XMM0_Da;
  float fVar2;
  d2cVec local_38;
  d2cVec local_28 [2];
  fVar2 = (float)(*(float *)(param_1 + 0xe10) * 0.98f);
  *(float *)(param_1 + 0xe10) = fVar2;
  *(float *)(param_1 + 0xe54) = (*(float *)(param_1 + 0xe54) - 0.8f) * 0.98f;
  *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * 0.98f;
  **(float **)(param_1 + 0xa8) = fVar2 + **(float **)(param_1 + 0xa8);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + *(float *)(param_1 + 0xe54);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + *(float *)(param_1 + 0xe18);
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0xa8) + 4));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 4) - *(float *)(param_1 + 0xe54);
  ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)(param_1), (u64)(&local_38), (u64)(local_28), 1, 0);
  *(float *)(param_1 + 0xe50) = local_38.y;
  *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = uVar1;
  fVar2 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
  if (fVar2 < *(float *)(param_1 + 0xe50)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x22, 0, (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    xo_XMM0_Da = (float)(((float(*)(u64, u64, float, u64))ext::FUN_18049e6f0)((u64)(((u8 *)ext::DAT_180b66800)), (u64)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (u64)(*(u64 *)(param_1 + 0x1070))));
    *(u32 *)(param_1 + 0xe34) = 0x201;
    fVar2 = (float)(xo_XMM0_Da);
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1802f6360
extern "C" float FUN_1802f6360(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x111, (u64)(param_1), 0, 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if ((*(char *)(param_1 + 0xe36) == '\x01') && (*(short *)(param_1 + 0xe3c) < 0x1e)) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
  }
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                        *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0);
  if (0x1d < *(short *)(param_1 + 0xe3c)) {
    *(float *)(param_1 + 0xd2c) = *(float *)(param_1 + 0xd2c) - 0.05f;
  }
  fVar1 = (float)(*(float *)(param_1 + 0xd2c));
  if (fVar1 <= 0.0f) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u32 *)(param_1 + 0xd2c) = 0;
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_180166f40(); void FUN_1801674c0(); void FUN_1801bd590(); void FUN_18020f270(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802f6470
extern "C" void FUN_1802f6470(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  char cVar3;
  u64 uVar4;
  s64 lVar5;
  u8 *this_;
  float fVar6;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2) +
                          (s64)puVar2), 0, 0, (float)(fVar6 * 0.2f + 1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1802f64f4;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
LAB_1802f64f4:
  uVar4 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 0.0f));
  if (((char)uVar4 != '\0') || (uVar4 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 20.0f), (char)uVar4 != '\0')) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x110, (u64)(param_1), 0, 0, 0);
  }
  cVar3 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1078)));
  if (cVar3 != '\0') {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    *(u32 *)(param_1 + 0xe54) = 0x41200000;
    *(u32 *)(param_1 + 0xe34) = 0x101;
    if ((*(u16*)ext::DAT_180b6b240) == 0x102) {
      fVar6 = (float)(**(float **)(param_1 + 0xa8));
      *(u32 *)(param_1 + 0xe14) = 0;
      *(float *)(param_1 + 0xe10) = 15.0f - fVar6;
      fVar6 = (float)(-1125.0f - (*(float **)(param_1 + 0xa8))[2]);
    }
    else {
      lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar6 = (float)(**(float **)(lVar5 + 0xa8));
      fVar1 = (float)(**(float **)(param_1 + 0xa8));
      *(u32 *)(param_1 + 0xe14) = 0;
      *(float *)(param_1 + 0xe10) = fVar6 - fVar1;
      fVar6 = (float)(*(float *)(*(s64 *)(lVar5 + 0xa8) + 8) - (*(float **)(param_1 + 0xa8))[2]);
    }
    this_ = (u8 *)((u8 *)(param_1 + 0xe10));
    *(float *)(param_1 + 0xe18) = fVar6;
    fVar6 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(this_)));
    *(float *)this_ = (*(float *)this_ * 10.0f) / fVar6;
    *(float *)(param_1 + 0xe18) = (*(float *)(param_1 + 0xe18) * 10.0f) / fVar6;
  }
  return;
}

namespace ext { extern u8 DAT_180685e48[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802f6650
extern "C" void FUN_1802f6650(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180685e48);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x3fb, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_180199500(); void FUN_18020cf90(); void FUN_1803de510(); }
// FUNCTION: MAIN 0x1802f6900
extern "C" void FUN_1802f6900(s64 param_1)
{
  s64 xo_RAX;
  int iVar1;
  *(u32 *)(param_1 + 0x1083) = 0;
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0, 2, 0x3c);
  iVar1 = (int)(0);
  if (*(char *)(param_1 + 0xd75) != '\0') {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar1)));
      ((u64(*)(s64, u8))ext::FUN_1803de510)((s64)(xo_RAX), 0);
      iVar1 = (int)(iVar1 + 1);
    } while (iVar1 < (int)(u32)*(u8 *)(param_1 + 0xd75));
  }
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_1806706f8[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; void FUN_18020cf90(); void FUN_1802dbac0(); void FUN_1803de510(); }
// FUNCTION: MAIN 0x1802f6970
extern "C" void FUN_1802f6970(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  s64 xo_RAX;
  int iVar2;
  float fVar3;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  float &local_54 = *(float *)((u8 *)d2fr_58_b.w + 4);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_58_b.w + 48);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(*(float *)(lVar1 + 0x80)), (float)(*(float *)(lVar1 + 0x84)), (float)(*(float *)(lVar1 + 0x88)), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_58), (u64)(*(u8 **)(param_1 + 0xa8)));
  local_54 = (float)(local_54 + 12.0f);
  *(u8 *)(param_1 + 0x1084) = 0;
  fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(local_48), (u64)(local_58)));
  if (fVar3 < 25.0f) {
    *(u8 *)(param_1 + 0x1084) = 1;
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(local_38), (u64)(local_58), (u64)((u8 *)(param_1 + 0x1070)));
  fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(local_48), (u64)(local_38)));
  if (fVar3 < 25.0f) {
    if (((*(char *)(param_1 + 0x1083) == '\0') || (*(char *)(param_1 + 0x1084) == '\0')) || (*(char *)(param_1 + 0x1087) != '\0')) {
      *(u16 *)(param_1 + 0x1084) = 0x100;
      *(u8 *)(param_1 + 0x1083) = 0;
    }
    else {
      *(u8 *)(param_1 + 0x1082) = 1;
      *(u32 *)(param_1 + 0xe34) = 0x101;
    }
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)(local_28), (u64)(local_58), (u64)((u8 *)(param_1 + 0x1070)));
  fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(local_48), (u64)(local_28)));
  if (fVar3 < 25.0f) {
    if (((*(char *)(param_1 + 0x1085) == '\0') || (*(char *)(param_1 + 0x1084) == '\0')) || (*(char *)(param_1 + 0x1087) != '\0')) {
      *(u16 *)(param_1 + 0x1083) = 1;
      *(u8 *)(param_1 + 0x1085) = 0;
    }
    else {
      *(u8 *)(param_1 + 0x1082) = 0;
      *(u32 *)(param_1 + 0xe34) = 0x101;
    }
  }
  if (*(char *)(param_1 + 0x1084) == '\0') {
    *(u8 *)(param_1 + 0x1087) = 0;
  }
  if ((*(char *)(param_1 + 0x1086) == '\0') && (iVar2 = 0, *(char *)(param_1 + 0xd75) != '\0')) {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar2)));
      ((u64(*)(s64, u8))ext::FUN_1803de510)((s64)(xo_RAX), 0);
      iVar2 = (int)(iVar2 + 1);
    } while (iVar2 < (int)(u32)*(u8 *)(param_1 + 0xd75));
  }
  return;
}

namespace ext { extern u8 DAT_180685ef8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802f6e60
extern "C" void FUN_1802f6e60(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180685ef8);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x437, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21e)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180686000[]; extern u8 DAT_180799b50[]; extern u8 DAT_180b4dff0[]; void FUN_180199eb0(); void FUN_18020e580(); void FUN_18044ef80(); }
namespace d2eh { struct B_1802f7240 { ~B_1802f7240() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802f7240 : B_1802f7240 { ~D_1802f7240(); }; }
// FUNCTION: MAIN 0x1802f7240
d2eh::D_1802f7240::~D_1802f7240()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180686000);
  if (*(int *)((s64)param_1 + 0x1094) != 0) {
    ((u64(*)(s64, int, u16))ext::FUN_18044ef80)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(int *)((s64)param_1 + 0x1094)), 10);
    *(u32 *)((s64)param_1 + 0x1094) = 0;
  }
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x414);
  return;
}

namespace ext { void FUN_1802f7f60(); void FUN_1803f3170(); }
// FUNCTION: MAIN 0x1802f7fd0
extern "C" int FUN_1802f7fd0(s64 param_1, u64 param_2, u64 param_3, u32 param_4)
{
  int iVar1;
  u32 uVar2;
  iVar1 = (int)((**(code **)(*(s64 *)(param_1 + 0x20) + 0x10))(param_1 + 0x20,param_4));
  if (-1 < iVar1) {
    uVar2 = (u32)((**(code **)(*(s64 *)(param_1 + 0x20) + 8))(param_1 + 0x20));
    ((u64(*)(s64, u64, u64, u32))ext::FUN_1802f7f60)((s64)((s64)iVar1 * 0x70 + *(s64 *)(param_1 + 0x28)), (u64)(param_2), (u64)(param_3), (u32)(uVar2));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(param_1), (int)(iVar1));
  return (int)(iVar1);
}

namespace ext { extern u8 DAT_1807a0310[]; extern u8 DAT_1807a0328[]; extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x1802f8b50
extern "C" u8 FUN_1802f8b50(u32 param_1)
{
  u8 bVar1;
  u64 uVar2;
  u32 uVar3;
  uVar3 = (u32)(0);
  bVar1 = (u8)((*(u8*)ext::DAT_1807a0310));
  do {
    uVar2 = (u64)(0);
    if (bVar1 == 0xfe) {
LAB_1802f8b80:
      return (u8)(uVar2 & 0xffffffffffffff00);
    }
    if (bVar1 == param_1) {
      uVar3 = (u32)(*(u32 *)(((u8 *)ext::DAT_1807a0328) + (u64)uVar3 * 0x1c));
      uVar2 = (u64)((u64)uVar3);
      if ((uVar3 == 0xffffffff) ||
         (uVar2 = (*(u64*)ext::DAT_180b205c0),
         (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                   ((u64)(u16)((u16)uVar3 >> 5) + (u64)(uVar3 >> 0x10) * 8) * 4) &
         0x80000000U >> ((u8)uVar3 & 0x1f)) != 0)) {
        return (u8)((1));
      }
      goto LAB_1802f8b80;
    }
    uVar3 = (u32)(uVar3 + 1);
    bVar1 = (u8)((((u8 *)ext::DAT_1807a0310))[(u64)uVar3 * 0x1c]);
  } while( true );
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2a0[]; void FUN_1802f8ca0(); void FUN_1803f35f0(); void FUN_1803f5170(); }
// FUNCTION: MAIN 0x1802f8c10
extern "C" void FUN_1802f8c10(s64 param_1)
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffffbf);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1802f8ca0)), (u64)(param_1), 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(param_1 + 0x10ba)), 0, 0);
  ((u64(*)(s64))ext::FUN_1802f8ca0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169300(); }
// FUNCTION: MAIN 0x1802f8eb0
extern "C" void FUN_1802f8eb0(s64 param_1)
{
  char cVar1;
  int iVar2;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    iVar2 = (int)(((u32(*)(s64, int))ext::FUN_180169300)((s64)(((u8 *)ext::DAT_1808909c0)), 0));
    if (iVar2 == 6) {
      *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
    }
  }
  else if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    *(char *)(param_1 + 0xe35) = cVar1 + '\x01';
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806861f0[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802f9180 { ~B_1802f9180() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802f9180 : B_1802f9180 { ~D_1802f9180(); }; }
// FUNCTION: MAIN 0x1802f9180
d2eh::D_1802f9180::~D_1802f9180()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806861f0);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x212]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x212]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x213]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x213]));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806864f0[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802f9e30 { ~B_1802f9e30() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802f9e30 : B_1802f9e30 { ~D_1802f9e30(); }; }
// FUNCTION: MAIN 0x1802f9e30
d2eh::D_1802f9e30::~D_1802f9e30()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806864f0);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x212]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x212]));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180686650[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802fa430 { ~B_1802fa430() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fa430 : B_1802fa430 { ~D_1802fa430(); }; }
// FUNCTION: MAIN 0x1802fa430
d2eh::D_1802fa430::~D_1802fa430()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180686650);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x213]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x213]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x214]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x214]));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806868c0[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802faf80 { ~B_1802faf80() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802faf80 : B_1802faf80 { ~D_1802faf80(); }; }
// FUNCTION: MAIN 0x1802faf80
d2eh::D_1802faf80::~D_1802faf80()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806868c0);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x212]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x212]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x213]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x213]));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180686a20[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802fb540 { ~B_1802fb540() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fb540 : B_1802fb540 { ~D_1802fb540(); }; }
// FUNCTION: MAIN 0x1802fb540
d2eh::D_1802fb540::~D_1802fb540()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180686a20);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x212]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x212]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x213]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x213]));
  return;
}

namespace ext { extern u8 DAT_180686bb0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1802f8d40(); }
namespace d2eh { struct B_1802fbb80 { ~B_1802fbb80() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fbb80 : B_1802fbb80 { ~D_1802fbb80(); }; }
// FUNCTION: MAIN 0x1802fbb80
d2eh::D_1802fbb80::~D_1802fbb80()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180686bb0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180686d18[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802fc130 { ~B_1802fc130() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fc130 : B_1802fc130 { ~D_1802fc130(); }; }
// FUNCTION: MAIN 0x1802fc130
d2eh::D_1802fc130::~D_1802fc130()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180686d18);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x213]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x213]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x214]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x214]));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801674c0(); void FUN_1802fcda0(); void FUN_1802fce50(); void FUN_1802fce90(); }
// FUNCTION: MAIN 0x1802fca20
extern "C" void FUN_1802fca20(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
    cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1090)));
    if (cVar2 != '\0') {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1090), 0);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f8), 0);
      *(u32 *)(param_1 + 0xe34) = 0x301;
      return;
    }
    uVar1 = (u64)(*(u64 *)(param_1 + 0x10e0));
    if (*(char *)(param_1 + 0x110b) == '\x01') {
      ((u64(*)(s64))ext::FUN_1802fcda0)((s64)(param_1));
      return;
    }
    if ((uVar1 & 0xf0) != 0) {
      ((u64(*)(s64))ext::FUN_1802fce50)((s64)(param_1));
      return;
    }
    if (((((uVar1 >> 0xe & 1) != 0) || ((uVar1 & 0x300) != 0)) || ((uVar1 & 0xc00) != 0)) ||
       ((((uVar1 & 0x3000) != 0 || ((uVar1 & 0x18000) != 0)) ||
        ((*(u32 *)(param_1 + 0xe58) & 0x2000000) != 0)))) {
      ((u64(*)(s64))ext::FUN_1802fce90)((s64)(param_1));
    }
  }
  return;
}

namespace ext { void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1802fcb80
extern "C" void FUN_1802fcb80(s64 param_1)
{
  u32 *puVar1;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, u64, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) +
                        (s64)puVar1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1) +
                (s64)puVar1), 0, (float)(0.0f), (u64)((u64)in_stack_ffffffffffffffe4 << 0x20), 4);
  return;
}

namespace ext { extern u8 DAT_180686ea0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1802f8d40(); }
namespace d2eh { struct B_1802fcf70 { ~B_1802fcf70() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fcf70 : B_1802fcf70 { ~D_1802fcf70(); }; }
// FUNCTION: MAIN 0x1802fcf70
d2eh::D_1802fcf70::~D_1802fcf70()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180686ea0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180686fa0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1802f8d40(); }
namespace d2eh { struct B_1802fd430 { ~B_1802fd430() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fd430 : B_1802fd430 { ~D_1802fd430(); }; }
// FUNCTION: MAIN 0x1802fd430
d2eh::D_1802fd430::~D_1802fd430()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180686fa0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_1807a0bac[]; extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x1802fe460
extern "C" u8 FUN_1802fe460(u8 param_1)
{
  u32 uVar1;
  uVar1 = (u32)(*(u32 *)(((u8 *)ext::DAT_1807a0bac) + (u64)param_1 * 0x20) & 0xffff);
  return (u8)(((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                            ((u64)(uVar1 >> 5) +
                            (u64)
                            (*(u32 *)(((u8 *)ext::DAT_1807a0bac) + (u64)param_1 * 0x20) >> 0x10) * 8) * 4
                            ) & 0x80000000U >> ((u8)uVar1 & 0x1f)) != 0));
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180134f50(); void FUN_180198670(); void FUN_1801989f0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802fe4b0
extern "C" float FUN_1802fe4b0(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  float fVar3;
  float xo_XMM0_Da;
  u32 in_stack_ffffffffffffff3c;
  d2cVec local_b8;
  d2cVec local_a8;
  // one 0x44-byte argument block (FUN_1801989f0 reads the cVec at +0x20 and w at +0x40)
  D2Buf<0x80> local_98_b; u8 *const local_98 = (u8 *)local_98_b.w;   // the FUN_180134f50 block (0x80 bytes)
  d2cVec *const local_78 = (d2cVec *)(local_98 + 0x20);
  u32 &local_58 = *(u32 *)(local_98 + 0x40);
  in_stack_ffffffffffffff3c = (u32)(0);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_b8), (float)(*(float *)(lVar2 + 0x80)), (float)(*(float *)(lVar2 + 0x84)), (float)(*(float *)(lVar2 + 0x88)), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(*(float *)(param_1 + 0x80)), (float)(*(float *)(param_1 + 0x84)), (float)(*(float *)(param_1 + 0x88)), (float)(1.0f));
  fVar3 = (float)(sqrtf((local_b8.z - local_a8.z) * (local_b8.z - local_a8.z) + (local_b8.x - local_a8.x) * (local_b8.x - local_a8.x)));
  if (fVar3 <= (float)(int)*(short *)(param_1 + 0xd72)) {
    cVar1 = (char)(*(char *)(param_1 + 0x1082));
    *(char *)(param_1 + 0x1082) = cVar1 + '\x01';
    if (cVar1 == '\0') {
      cVar1 = (char)(*(char *)(param_1 + 0xe35));
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_98));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_78), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      local_58 = (u32)(0x3f800000);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, (int)((cVar1 != '\0') + 0x75), 0, (s64)(local_98), (u64)(CONCAT44(in_stack_ffffffffffffff3c,1)), 0xffffffffffffffff);
      *(u8 *)(param_1 + 0x1180) = 1;
    }
    if (0x1d < *(u8 *)(param_1 + 0x1082)) {
      *(u8 *)(param_1 + 0x1082) = 0;
    }
    *(u32 *)(param_1 + 0x11a0) = *(u32 *)(param_1 + 0x11a0) | 2;
    fVar3 = (float)((float)*(u8 *)(param_1 + 0xd7a) * 0.003921569f);
    *(float *)(param_1 + 0x1190) =
         (float)*(u8 *)(param_1 + 0xd78) * 0.003921569f * *(float *)(param_1 + 0xd2c) * fVar3 *
         (float)*(u8 *)(param_1 + 0xd79) * 0.003921569f;
  }
  else if (*(char *)(param_1 + 0x1180) != '\0') {
    xo_XMM0_Da = (float)(((float(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 1, 2));
    *(u8 *)(param_1 + 0x1180) = 0;
    *(u8 *)(param_1 + 0x1082) = 0;
    return (float)(xo_XMM0_Da);
  }
  return (float)(fVar3);
}

namespace ext { extern u8 DAT_1806870c8[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1802f8d40(); }
namespace d2eh { struct B_1802fe950 { ~B_1802fe950() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fe950 : B_1802fe950 { ~D_1802fe950(); }; }
// FUNCTION: MAIN 0x1802fe950
d2eh::D_1802fe950::~D_1802fe950()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806870c8);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806871a0[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802feb50 { ~B_1802feb50() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802feb50 : B_1802feb50 { ~D_1802feb50(); }; }
// FUNCTION: MAIN 0x1802feb50
d2eh::D_1802feb50::~D_1802feb50()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806871a0);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x211]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x211]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x212]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x212]));
  return;
}
