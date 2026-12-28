#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180370000_180380000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ac080[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180375500 { B_180375500() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180375500(); }; struct D_180375500 : B_180375500 { D_180375500(); }; }
// FUNCTION: MAIN 0x180375500
d2eh::D_180375500::D_180375500()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ac080);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20f)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x212));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21f)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x222));
}

namespace ext { extern u8 DAT_1806ac080[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180375570
extern "C" void FUN_180375570(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806ac080);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), (u64)(*(u32 *)(param_1 + 0x22f)), (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x222));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21f)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x212));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20f)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_180166f40(); void FUN_1801670f0(); void FUN_1801b1770(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180375eb0
extern "C" void FUN_180375eb0(s64 *param_1)
{
  char cVar1;
  int iVar2;
  s64 lVar3;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    if (1.0f <= *(float *)((s64)param_1 + 0xd2c)) {
      *(u32 *)((s64)param_1 + 0xd2c) = 0x3f800000;
      *(u8 *)((s64)param_1 + 0xe35) = 0;
      ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)((s64)(param_1 + 0x212)), 0x20000);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x212), 1);
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar2 == 0xbcb) {
        ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)((s64)(param_1 + 0x222)), 0x20000);
        ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x222), 1);
      }
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 0x100;
      return;
    }
    *(float *)((s64)param_1 + 0xd2c) = *(float *)((s64)param_1 + 0xd2c) + F6RK(0.05f);
    lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar3), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  }
  else {
    if (F6RTick30()) {
      cVar1 = (char)(*(char *)((s64)param_1 + 0xe36) + -1);
      *(char *)((s64)param_1 + 0xe36) = cVar1;
      if (cVar1 == '\x01') {
        *(u32 *)((s64)param_1 + 0xd2c) = 0;
        return;
      }
    }
  }
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); void FUN_18020d670(); }
// FUNCTION: MAIN 0x18037e950
extern "C" void FUN_18037e950(u64 param_1, char param_2)
{
  s64 lVar1;
  for (lVar1 = ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x5f8)) {
    if (param_2 == '\x01') {
      ((u64(*)(u64))ext::FUN_18020d600)(param_1);
    }
    else {
      ((u64(*)(s64))ext::FUN_18020d3f0)((s64)(param_1));
    }
  }
  if (param_2 == '\0') {
    ((u64(*)(s64))ext::FUN_18020d420)((s64)(param_1));
  }
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  if (lVar1 == 0) {
    ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0);
  }
  if (param_2 != '\0') {
    ((u64(*)(s64))ext::FUN_18020d670)((s64)(param_1));
  }
  return;
}

namespace ext { extern u8 DAT_1806ad470[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18037e880(); }
namespace d2eh { struct B_18037ea20 { ~B_18037ea20() { ((void (*)(void *))ext::FUN_18037e880)(this); } }; struct D_18037ea20 : B_18037ea20 { ~D_18037ea20(); }; }
// FUNCTION: MAIN 0x18037ea20
d2eh::D_18037ea20::~D_18037ea20()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ad470);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x211)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x211));
  return;
}

namespace ext { void FUN_18037f4f0(); void FUN_18037f790(); void FUN_18037f9c0(); void FUN_18037fd10(); void FUN_18037ffc0(); void FUN_1803803a0(); }
// FUNCTION: MAIN 0x18037f000
extern "C" void FUN_18037f000(s64 param_1)
{
  float xin_XMM1_Da;
  xin_XMM1_Da = (float)(0);
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_18037f4f0)((s64)(param_1));
    return;
  case 1:
    ((u64(*)(s64))ext::FUN_18037f790)((s64)(param_1));
    return;
  case 2:
    ((u64(*)(s64, float))ext::FUN_18037f9c0)((s64)(param_1), (float)(xin_XMM1_Da));
    return;
  case 3:
    ((u64(*)(u64))ext::FUN_18037fd10)((u64)(param_1));
    return;
  case 4:
    ((u64(*)(u64))ext::FUN_18037ffc0)((u64)(param_1));
    return;
  case 5:
    ((u64(*)(s64))ext::FUN_1803803a0)((s64)(param_1));
    return;
  default:
    return;
  }
}

namespace ext { void FUN_1801989f0(); void FUN_1802da460(); }
// FUNCTION: MAIN 0x18037f060
extern "C" void FUN_18037f060(s64 param_1)
{
  u32 uVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if (0x3c < *(short *)(param_1 + 0xe3c)) {
      *(u16 *)(param_1 + 0xe3c) = 0x3c;
    }
    *(u8 *)(param_1 + 0x1102) = 1;
    *(u8 *)(param_1 + 0x1100) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3e) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0x3f800000;
  ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)((float)(int)*(char *)(param_1 + 0x10f4) * F6RK(3.5f)), (float)(*(float *)(param_1 + 0x10f0)));
  if (F6RTick30()) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (*(short *)(param_1 + 0xe3c) < 1) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;
    if (*(short *)(param_1 + 0xe3e) < 1) {
      uVar1 = (u32)(2);
      if (*(int *)(param_1 + 0xe38) != 0) {
        uVar1 = (u32)(1);
      }
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, (int)(uVar1), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0x10)), 0xffffffffffffffff);
      *(u16 *)(param_1 + 0xe3e) = 5;
    }
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18037f160
extern "C" void FUN_18037f160(s64 param_1)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 0x12, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0x10)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 10;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (F6RTick30()) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (*(short *)(param_1 + 0xe3c) <= 0) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x18037f4f0
extern "C" void FUN_18037f4f0(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  s64 lVar3;
  d2cVec *pcVar4;
  s64 xo_RAX;
  float fVar5;
  u32 in_stack_ffffffffffffffcc;
  d2cVec local_18;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  *(u32 *)(param_1 + 0xe54) = 0;
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0xe3c) = 0xa005a;
    *(u16 *)(param_1 + 0xe40) = 0;
    *(u8 *)(param_1 + 0x1100) = 0;
    *(u32 *)(param_1 + 0xe28) = 0x41000000;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
    *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x30f0;
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar3 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar4));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(*(float *)(param_1 + 0xe28)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe14) = 0;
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
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (0 < *(short *)(param_1 + 0xe3c)) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  if (F6RTick30()) {
    *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;
  }
  if (*(short *)(param_1 + 0xe3e) < 1) {
    *(u16 *)(param_1 + 0xe3e) = 0;
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar3 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar4));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(*(float *)(param_1 + 0xe28)));
    fVar5 = (float)(*(float *)(param_1 + 0xe28) - F6RK(0.35f));
    *(float *)(param_1 + 0xe28) = fVar5;
    if (fVar5 < 4.0f) {
      *(u32 *)(param_1 + 0xe28) = 0x40800000;
    }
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
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (*(short *)(param_1 + 0xe3c) < 1) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    else {
      *(short *)(param_1 + 0xe40) = *(short *)(param_1 + 0xe40) + -1;
      if (*(short *)(param_1 + 0xe40) < 1) {
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0x10)), 0xffffffffffffffff);
        *(u16 *)(param_1 + 0xe40) = 2;
      }
    }
  }
  if (*(char *)(param_1 + 0x1100) == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(16.0f), 2, 300, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x1100) = *(u8 *)(param_1 + 0x1100) | (u8)uVar2;
  }
  else {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da3f0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x18037f9c0
extern "C" void FUN_18037f9c0(s64 param_1, float param_2)
{
  D2Buf<72> d2fr_48_b;
  u32 uVar1;
  s64 lVar2;
  d2cVec *pcVar3;
  s64 xo_RAX;
  float fVar4;
  float fVar5;
  u32 in_stack_ffffffffffffff9c;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_48_b.w + 16);
  in_stack_ffffffffffffff9c = (u32)(0);
  fVar4 = (float)F6RK(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(param_1 + 0xe54) = 0;
  switch(*(char *)(param_1 + 0xe36)) {
  case '\0':
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 7, (s64)(param_1), 0, (u64)((u64)in_stack_ffffffffffffff9c << 0x20), 0xffffffffffffffff);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_48), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_48), (u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_48), (u64)(pcVar3));
    fVar5 = (float)(sqrtf(local_48.z * local_48.z + local_48.x * local_48.x));
    fVar5 = (float)(atan2f(-local_48.y,fVar5));
    fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar5)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(float *)(param_1 + 0xb0) = fVar5;
    *(u64 *)(param_1 + 0xe10) = 0;
    *(u32 *)(param_1 + 0xe18) = 0x41200000;
    *(u32 *)(param_1 + 0xe28) = 0x42b40000;
    *(u32 *)(param_1 + 0xe54) = 0x40400000;
    *(u8 *)(param_1 + 0xe37) = 0;
  case '\x01':
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(local_38), (float)(fVar4)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_48), (u64)(pcVar3));
    ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)(&local_48));
    *(float *)(param_1 + 0xe28) = *(float *)(param_1 + 0xe28) - fVar4;
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) + *(float *)(param_1 + 0xe54) <=
        *(float *)(param_1 + 0xe50)) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    if (*(char *)(param_1 + 0x1100) == '\0') {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar1 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(7.0f), 2, 300, 0x80, 2, 0));
      *(u8 *)(param_1 + 0x1100) = *(u8 *)(param_1 + 0x1100) | (u8)uVar1;
    }
    else {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    if (*(float *)(param_1 + 0xe28) <= 0.0f) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    fVar4 = (float)(*(float *)(param_1 + 0xd2c) + F6RK(0.05f));
    *(float *)(param_1 + 0xd2c) = fVar4;
    if (1.0f < fVar4) {
      *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
    }
    break;
  case '\x02':
    *(u16 *)(param_1 + 0xe3c) = 0x1e;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case '\x03':
    if (F6RTick30()) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
      if (*(short *)(param_1 + 0xe3c) < 1) {
        *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      }
    }
    break;
  case '\x04':
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0, 2, 10);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0x14;
  case '\x05':
    if (F6RTick30()) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
      if (*(short *)(param_1 + 0xe3c) < 1) {
        *(u32 *)(param_1 + 0xe34) = 3;
      }
    }
    fVar4 = (float)(*(float *)(param_1 + 0xd2c) - F6RK(0.05f));
    *(float *)(param_1 + 0xd2c) = fVar4;
    if (fVar4 < 0.1f) {
      *(u32 *)(param_1 + 0xd2c) = 0x3dcccccd;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_1802da410(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18037fd10
extern "C" float FUN_18037fd10(u64 param_1)
{
  char cVar1;
  short sVar2;
  u32 uVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  float xin_XMM0_Da;
  float fVar4;
  u32 in_stack_ffffffffffffff5c;
  D2Buf<128> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;   // frame fix: one aggregate (tools/bufcheck.py)
  d2cVec *const local_68 = (d2cVec *)(local_88 + 0x20);
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffff5c = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(float *)(param_1 + 0xe28) = (float)(int)*(char *)(param_1 + 0x1101) * 3.5f + 0.0f;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 5, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff5c,0x10)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0x5a;
    *(u8 *)(param_1 + 0x1100) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x7f, 6, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0x10)), (s64)(param_1));
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x9d, (u64)(param_1), 0, 0, 0);
      *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x18300;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u16 *)(param_1 + 0xe3c) = 0x96;
      *(u8 *)(param_1 + 0x1100) = 0;
    }
    else if (cVar1 != '\x03') {
      return (float)(xin_XMM0_Da);
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(25.0f), 2, 300, 0x80, 0x1e, 0));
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
    goto LAB_18037ff9f;
  }
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(*(float *)(param_1 + 0xe28))));
  fVar4 = (float)(*(float *)(param_1 + 0xe50) + 1.0f);
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar4) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar4;
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if (*(char *)(param_1 + 0x1100) == '\0') {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_00 + 0x80), (float)(6.5f), 2, 300, 0x80, 0x1e, 0));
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
  fVar4 = (float)(-500.0f);
  if (-500.0f < *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) {
    return (float)(-500.0f);
  }
LAB_18037ff9f:
  *(u32 *)(param_1 + 0xe34) = 3;
  return (float)(fVar4);
}
