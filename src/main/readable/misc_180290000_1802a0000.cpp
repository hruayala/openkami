#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180290000_1802a0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180b6b2bc[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_180291f00(); }
// FUNCTION: MAIN 0x180291940
extern "C" void FUN_180291940(s64 param_1)
{
  d2cVec *pcVar1;
  float fVar2;
  u32 in_stack_ffffffffffffffbc;
  d2cVec local_38;
  d2cVec local_28;
  d2cVec local_18;
  in_stack_ffffffffffffffbc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x31, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,2)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x11d8) = 0;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(float *)(param_1 + 0x11b8) = (float)(*(u8 *)(param_1 + 0x11da) & 3) * 30.0f * 5.0f + 150.0f;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  ((u64(*)(s64, float))ext::FUN_180291f00)((s64)(param_1), (float)(0.06981317f));
  if (*(s64 *)(param_1 + 0x11a0) != 0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_38), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x11a0) + 0xa8)));
    local_38.y = local_38.y + 15.0f;
    pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_38), (u64)(&local_18), (u64)((d2cVec *)(param_1 + 0x11c0))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_28), (u64)(pcVar1));
    pcVar1 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_28), (u64)(&local_18), (float)(F6RAppr(0.1f))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x11c0)), (u64)(pcVar1));
    *(u32 *)(param_1 + 0x11d4) = 0x42700000;
    if ((*(u8 *)(param_1 + 0x11da) & 1) == 0) {
      fVar2 = (float)(*(float *)(param_1 + 0x11d0) + F6RK(0.06981317f));
    }
    else {
      fVar2 = (float)(*(float *)(param_1 + 0x11d0) - F6RK(0.06981317f));
    }
    fVar2 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2)));
    *(float *)(param_1 + 0x11d0) = fVar2;
    fVar2 = (float)(sinf(fVar2));
    **(float **)(param_1 + 0xa8) = fVar2 * 60.0f + *(float *)(param_1 + 0x11c0);
    if ((*(u8 *)(param_1 + 0x11da) & 2) == 0) {
      fVar2 = (float)(sinf(*(float *)(param_1 + 0x11d0)));
    }
    else {
      fVar2 = (float)(cosf(*(float *)(param_1 + 0x11d0)));
    }
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar2 * 20.0f + *(float *)(param_1 + 0x11c4);
    fVar2 = (float)(cosf(*(float *)(param_1 + 0x11d0)));
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
         fVar2 * *(float *)(param_1 + 0x11d4) + *(float *)(param_1 + 0x11c8);
    if (((u8)(*(u8*)ext::DAT_180b6b2bc) & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
  }
  fVar2 = (float)(*(float *)(param_1 + 0x11b8) - F6RK(*(float *)(param_1 + 0x1080)));   // F6 (enemy): 30 Hz timer
  *(float *)(param_1 + 0x11b8) = fVar2;
  if (fVar2 <= 0.0f) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2bc[]; void FUN_1802da050(); }
// FUNCTION: MAIN 0x180291b80
extern "C" float FUN_180291b80(s64 param_1)
{
  s64 lVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    lVar1 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x60f, (u64)(*(u64 *)(param_1 + 0xa8)), (s64)(param_1 + 0xb0), 4, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    if (lVar1 != 0) {
      *(float *)(*(s64 *)(lVar1 + 0xa8) + 4) =
           *(float *)(*(s64 *)(lVar1 + 0xa8) + 4) + 5.0f;
      *(s64 *)(lVar1 + 0x1070) = param_1;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x11b8) = 0x41f00000;
    *(u8 *)(param_1 + 0x11d8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  fVar2 = (float)(*(float *)(param_1 + 0x11b8) - F6RK(*(float *)(param_1 + 0x1080)));   // F6 (enemy): 30 Hz timer
  *(u32 *)(param_1 + 0xe54) = 0;
  *(float *)(param_1 + 0x11b8) = fVar2;
  if (fVar2 <= 0.0f) {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  if (((u8)(*(u8*)ext::DAT_180b6b2bc) & 1) != 0) {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  return (float)(0.0f);
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_180291f00(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180291cb0
extern "C" void FUN_180291cb0(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  d2cVec *pcVar1;
  float fVar2;
  u32 in_stack_ffffffffffffffbc;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  in_stack_ffffffffffffffbc = (u32)(0);
  *(u32 *)(param_1 + 0xe54) = 0;
  ((u64(*)(s64, float))ext::FUN_180291f00)((s64)(param_1), (float)(0.06981317f));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0, 2, 0xf);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 5);
    *(u64 *)(param_1 + 0xe10) = 0;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe18) = 0x40f00000;
    *(u32 *)(param_1 + 0xe28) = 0x42700000;
    *(u8 *)(param_1 + 0x11d8) = 0;
    *(float *)(param_1 + 0x11b8) = (float)(*(u8 *)(param_1 + 0x11da) & 3) * 30.0f + 15.0f;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (*(s64 *)(param_1 + 0x11a0) != 0) {
    pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x11a0) + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar1));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(F6RK(2.0f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x11a0) + 0xa8)), (u64)(&local_28), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    fVar2 = (float)(sqrtf(local_28.y * local_28.y + local_28.x * local_28.x + local_28.z * local_28.z));
    if (5.0f < fVar2) goto LAB_180291e97;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x84, (u64)(param_1), 0, 0, 0);
  }
  *(u32 *)(param_1 + 0xe34) = 3;
LAB_180291e97:
  fVar2 = (float)(*(float *)(param_1 + 0x115c) - F6RK(*(float *)(param_1 + 0x1080) * 0.02f));
  *(float *)(param_1 + 0x115c) = fVar2;
  if (fVar2 < 0.0f) {
    *(u32 *)(param_1 + 0x115c) = 0;
  }
  fVar2 = (float)(*(float *)(param_1 + 0x11b8) - F6RK(*(float *)(param_1 + 0x1080)));   // F6 (enemy): 30 Hz timer
  *(float *)(param_1 + 0x11b8) = fVar2;
  if (fVar2 <= 0.0f) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  return;
}

namespace ext { extern u8 DAT_180670da8[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_18013f2e0(); void FUN_18020cfd0(); void FUN_1802da570(); void FUN_1802dbac0(); void FUN_1802ddf90(); }
// FUNCTION: MAIN 0x180291f00
extern "C" void FUN_180291f00(s64 param_1, float param_2)
{
  s64 lVar1;
  s64 xo_RAX;
  float fVar2;
  float _Y;
  d2cVec local_38 [3];
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_38), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
  local_38[0].y = local_38[0].y + 10.0f;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670da8))((u64)(local_38), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
  _Y = (float)(-local_38[0].y);
  fVar2 = (float)(sqrtf(local_38[0].z * local_38[0].z + local_38[0].x * local_38[0].x));
  fVar2 = (float)(atan2f(_Y,fVar2));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2)));
  fVar2 = (float)(((float(*)(float, float, float, float))ext::FUN_1802da570)((float)(fVar2), (float)(*(float *)(param_1 + 0xb0)), (float)(F6RAppr(0.15f)), (float)(F6RK(param_2 * *(float *)(param_1 + 0x1080)))));
  *(float *)(param_1 + 0xb0) = fVar2;
  fVar2 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar1 + 0xa8)), (float)(F6RK(param_2 * *(float *)(param_1 + 0x1080)))));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180681cb8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_180292160(); void FUN_1802921c0(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x180292030
extern "C" u64 * FUN_180292030(u64 *param_1)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(param_1));
  *param_1 = ((u64)ext::DAT_180681cb8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x238));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x247)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x24c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x250)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x254)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x25e), 0x130, 0x10, (u64)(((u64)ext::FUN_180292160)), (u64)(((u64)ext::FUN_1802921c0)));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x24c)), (u64)(pcVar1));
  *(u32 *)(param_1 + 0x24e) = 0;
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x250)), (u64)(pcVar1));
  *(u16 *)((s64)param_1 + 0x12d6) = 0x100;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }
// FUNCTION: MAIN 0x180292160
extern "C" s64 FUN_180292160(s64 param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x10)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x30)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x58));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0xc0));
  return (s64)(param_1);
}

namespace ext { void FUN_1802921c0(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x1802921f0
extern "C" void FUN_1802921f0(void *param_1)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1), 0x130, 0x10, (u64)(((u64)ext::FUN_1802921c0)));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180239420(); void FUN_180239e70(); void FUN_18029c9f0(); void FUN_18029d0a0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180294f10
extern "C" void FUN_180294f10(s64 param_1)
{
  int iVar1;
  s64 lVar2;
  char xo_AL;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  *(u8 *)(param_1 + 0x12d5) = 1;
  if (*(float *)(param_1 + 0x1298) <= 2.0f && *(float *)(param_1 + 0x1298) != 2.0f) {
    *(u32 *)(param_1 + 0x1298) = 0x40000000;
  }
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c0), 0);
  uVar5 = (u32)(0);
  iVar3 = (int)(0);
  if (*(char *)(param_1 + 0xe36) != '\0') {
    if (*(char *)(param_1 + 0xe36) != '\x01') {
      return;
    }
    goto LAB_1802951b3;
  }
  iVar1 = (int)(*(int *)(param_1 + 0xe88));
  if (iVar1 < 0x252) {
LAB_180294fb3:
    iVar3 = (int)(3);
  }
  else if (0x255 < iVar1) {
    if (iVar1 < 0x25a) goto LAB_180294fb3;
    if (iVar1 < 0x25e) {
      iVar3 = (int)(1);
    }
    else {
      if (iVar1 != 0x25e) goto LAB_180294fb3;
      iVar3 = (int)(2);
    }
  }
  if (iVar3 == 0) {
    lVar2 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar2 + 0x50) + lVar2), (u64)((u64)*(u32 *)(lVar2 + 0xec) + lVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
    iVar3 = (int)(1);
LAB_180295198:
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), (int)(iVar3), '\x01');
  }
  else {
    if (iVar3 == 1) {
      lVar2 = (s64)(*(s64 *)(param_1 + 0x11b8));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar2 + 0x50) + lVar2), (u64)((u64)*(u32 *)(lVar2 + 0xec) + lVar2), 0, (float)(1.0f), (float)(0.0f), 0);
      do {
        ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), (int)(uVar5), '\0');
        uVar5 = (u32)(uVar5 + 1);
      } while (uVar5 < 8);
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 6, '\x01');
      iVar3 = (int)(7);
      goto LAB_180295198;
    }
    if (iVar3 == 2) {
      lVar2 = (s64)(*(s64 *)(param_1 + 0x11b8));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar2 + 0x48) + lVar2), (u64)((u64)*(u32 *)(lVar2 + 0xe4) + lVar2), 0, (float)(1.0f), (float)(0.0f), 0);
      iVar3 = (int)(*(int *)(param_1 + 0x25f0));
      if (iVar3 == 0) {
        ((u64(*)(s64, u32))ext::FUN_18029d0a0)((s64)(param_1), 1);
        uVar4 = (u32)(0x3d);
LAB_180295074:
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, (int)(uVar4), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
      }
      else {
        if (iVar3 == 1) {
          ((u64(*)(s64, u32))ext::FUN_18029d0a0)((s64)(param_1), 2);
          uVar4 = (u32)(0x3e);
          goto LAB_180295074;
        }
        if (iVar3 == 2) {
          ((u64(*)(s64, u32))ext::FUN_18029d0a0)((s64)(param_1), 3);
          uVar4 = (u32)(0x3f);
          goto LAB_180295074;
        }
        if (iVar3 == 3) {
          ((u64(*)(s64, u32))ext::FUN_18029d0a0)((s64)(param_1), 0);
          uVar4 = (u32)(0x40);
          goto LAB_180295074;
        }
      }
      *(u8 *)(param_1 + 0x1296) = 1;
      if (*(char *)(param_1 + 0x1292) == '\x01') {
        *(u8 *)(param_1 + 0x1292) = 0;
        ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 0, 10);
      }
    }
  }
  *(u16 *)(param_1 + 0xe36) = 1;
  *(u64 *)(param_1 + 0x1254) = 0;
LAB_1802951b3:
  if (*(int *)(param_1 + 0xe88) == 0x25e) {
    *(u8 *)(param_1 + 0xe76) = 5;
    if (0x14 < (int)*(float *)(param_1 + 0x1254)) {
      *(u32 *)(param_1 + 0xf54) = 0x3fa66666;
    }
    if (*(float *)(param_1 + 0xf48) <= (float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 22.0f
       ) {
      *(u8 *)(param_1 + 0x1296) = 1;
      if (*(char *)(param_1 + 0x1292) == '\x01') {
        *(u8 *)(param_1 + 0x1292) = 0;
        ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 0, 10);
      }
    }
    else {
      *(u32 *)(param_1 + 0x1298) = 0;
      *(u32 *)(param_1 + 0x12c4) = 1;
      *(u32 *)(param_1 + 0x12cc) = 0;
      *(u32 *)(param_1 + 0x1278) = 0;
      ((u64(*)(s64))ext::FUN_18029c9f0)((s64)(param_1));
    }
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    if (*(float *)(param_1 + 0x1298) <= 120.0f && *(float *)(param_1 + 0x1298) != 120.0f) {
      *(u32 *)(param_1 + 0x1298) = 0x42f00000;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))(param_1);
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x1802952e0
extern "C" void FUN_1802952e0(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  iVar1 = (int)(*(int *)(param_1 + 0xe88));
  uVar2 = (u32)(0);
  if (0x251 < iVar1) {
    if (iVar1 < 0x256) {
      iVar1 = (int)(0);
      goto LAB_18029532d;
    }
    if (0x259 < iVar1) {
      if (iVar1 < 0x25e) {
        iVar1 = (int)(1);
        goto LAB_18029532d;
      }
      if (iVar1 == 0x25e) {
        iVar1 = (int)(2);
        goto LAB_18029532d;
      }
    }
  }
  iVar1 = (int)(3);
LAB_18029532d:
  if (iVar1 == 0) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
    iVar1 = (int)(1);
  }
  else if (iVar1 == 1) {
    do {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), (int)(uVar2), '\x01');
      uVar2 = (u32)(uVar2 + 1);
    } while (uVar2 < 8);
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 6, '\0');
    iVar1 = (int)(7);
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
    iVar1 = (int)(3);
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), (int)(iVar1), '\0');
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180295580
extern "C" void FUN_180295580(s64 *param_1)
{
  s64 lVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  *(u32 *)(param_1 + 0x25d) = 5;
  if (*(float *)(param_1 + 0x253) <= 10.0f && *(float *)(param_1 + 0x253) != 10.0f) {
    *(u32 *)(param_1 + 0x253) = 0x41200000;
  }
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 5);
  *(u8 *)((s64)param_1 + 0x1296) = 1;
  if (*(char *)((s64)param_1 + 0x1292) == '\x01') {
    *(u8 *)((s64)param_1 + 0x1292) = 0;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 1, 0, 10);
  }
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    lVar1 = (s64)(param_1[0x237]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((u64)*(u32 *)(lVar1 + 0x4c) + lVar1), (u64)((u64)*(u32 *)(lVar1 + 0xe8) + lVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)((s64)param_1 + 0xe36) = 1;
    *(u64 *)((s64)param_1 + 0x1254) = 0;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 6, 2, 0xf);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, 5, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,6)), 0xffffffffffffffff);
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if ((xo_AL != '\0') && (*(char *)((s64)param_1 + 0x12d9) = *(char *)((s64)param_1 + 0x12d9) + -1,*(char *)((s64)param_1 + 0x12d9) < '\x01')) {
    *(u16 *)((s64)param_1 + 0x1242) = *(u16 *)((s64)param_1 + 0x1242) & 0xfff7;
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    if ((code *)param_1[0x234] != (code *)0x0) {
      (*(code *)param_1[0x234])(param_1);
      param_1[0x234] = 0;
    }
    *(u16 *)((s64)param_1 + 0x1242) = *(u16 *)((s64)param_1 + 0x1242) & 0xfff7;
    *(u16 *)((s64)param_1 + 0xe35) = 0;
    *(u8 *)((s64)param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019c620(); void FUN_180239810(); }
// FUNCTION: MAIN 0x180295f40
extern "C" void FUN_180295f40(s64 *param_1)
{
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x238), 0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0x252) = 1;
    *(u8 *)(param_1 + 0x225) = 1;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, 0x15, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2a, (u64)(param_1), 1, 0, 0, 0, 0x3f800000, 0xffffffff);
    ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
    if ((code *)param_1[0x234] != (code *)0x0) {
      (*(code *)param_1[0x234])(param_1);
      param_1[0x234] = 0;
    }
    *(u16 *)((s64)param_1 + 0xe35) = 0;
    *(u16 *)((s64)param_1 + 0x1242) = *(u16 *)((s64)param_1 + 0x1242) & 0xfff7;
    *(u8 *)((s64)param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180670df8[]; extern u8 DAT_180671350[]; extern u8 DAT_1808909c0[]; void FUN_18013f2e0(); void FUN_180169ec0(); void FUN_1801989f0(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_18020e210(); void FUN_180239420(); void FUN_18029aee0(); void FUN_18029bc40(); void FUN_18029c9f0(); void FUN_1802da3f0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180297090
extern "C" void FUN_180297090(s64 param_1)
{
  D2Buf<152> d2fr_98_b;
  s64 lVar1;
  float *pfVar2;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  int iVar3;
  s64 lVar4;
  u64 uVar5;
  d2cVec *pcVar6;
  u32 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  u64 in_stack_ffffffffffffff48;
  u32 uVar11;
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_98_b.w);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_98_b.w + 16);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_98_b.w + 32);
  d2cVec *const local_68 = (d2cVec *)((u8 *)d2fr_98_b.w + 48);
  in_stack_ffffffffffffff48 = (u64)(0);
  uVar11 = (u32)((u32)((u64)in_stack_ffffffffffffff48 >> 0x20));
  *(u8 *)(param_1 + 0x12d8) = 0;
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((u8)(*(char *)(param_1 + 0xe36) - 2U) < 4) {
    *(u8 *)(param_1 + 0x1294) = 1;
  }
  if (*(float *)(param_1 + 0x1298) <= 2.0f && *(float *)(param_1 + 0x1298) != 2.0f) {
    *(u32 *)(param_1 + 0x1298) = 0x40000000;
  }
  switch(*(char *)(param_1 + 0xe36)) {
  case '\0':
    lVar4 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar4 + 0x84) + lVar4), (u64)((u64)*(u32 *)(lVar4 + 0x118) + lVar4), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1254) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, 0x28, (s64)(param_1), 0, (u64)(CONCAT44(uVar11,0xffffffff)), 0xffffffffffffffff);
  case '\x01':
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u16 *)(param_1 + 0xe36) = 2;
      *(u64 *)(param_1 + 0x1254) = 0;
    }
    break;
  case '\x02':
    lVar4 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar4 + 0x7c) + lVar4), (u64)((u64)*(u32 *)(lVar4 + 0x110) + lVar4), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 3;
    *(u64 *)(param_1 + 0x1254) = 0;
  case '\x03':
    *(u32 *)(param_1 + 0x1298) = 0;
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(u16 *)(param_1 + 0xe36) = 4;
      *(u64 *)(param_1 + 0x1254) = 0;
    }
    break;
  case '\x04':
    lVar1 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar1 + 0x60) + lVar1), (u64)((u64)*(u32 *)(lVar1 + 0xfc) + lVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 5;
    *(u64 *)(param_1 + 0x1254) = 0;
  case '\x05':
    *(u32 *)(param_1 + 0x1298) = 0;
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_18029aee0)((s64)(param_1)));
    if ((int)uVar5 != 0) {
      uVar5 = (u64)(((u64(*)(s64))ext::FUN_18029aee0)((s64)(param_1)));
      uVar7 = (u32)(0x28);
      if ((int)uVar5 != 2) {
        uVar7 = (u32)(0x3c);
      }
      if (((int)*(float *)(param_1 + 0x1254) != (int)*(float *)(param_1 + 0x1258)) && ((u32)(int)*(float *)(param_1 + 0x1254) % uVar7 == 0)) {
        fVar8 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
        fVar9 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
        fVar10 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(fVar10 * 4.0f), (float)(fVar9 * 0.5f + 8.0f), (float)(fVar8 * 4.0f), (float)(1.0f));
        pfVar2 = (float *)(*(float **)(param_1 + 0xa8));
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(*pfVar2), (float)(pfVar2[1] + 0.2f), (float)(pfVar2[2]), (float)(1.0f));
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(0.0f), (float)(-0.58f), (float)(0.0f), (float)(1.0f));
        ((u64(*)(char *, u32, short, u64, u64, u64, u32, char))ext::FUN_18029bc40)((char *)((char *)(param_1 + 0x12f0)), 2, 0xbe, (u64)(&local_78), (u64)(&local_88), (u64)(&local_98), 0x3f7d70a4, '\0');
      }
    }
    fVar8 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(((float)(int)*(float *)(param_1 + 0x1254) * 0.4f) / 6.2831855f)));
    fVar9 = (float)(sinf(fVar8));
    fVar8 = (float)(ABS(fVar9));
    fVar10 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    pcVar6 = (d2cVec *)((d2cVec *)(param_1 + 0x12a0));
    if (100.0f <= fVar10) {
      pcVar6 = (d2cVec *)(*(d2cVec **)(lVar4 + 0xa8));
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(pcVar6), (float)((ABS(fVar9 * 0.3f) * 0.08726646f + fVar8 * 0.08726646f + 0.017453292f + (1.0f - fVar8) * 0.034906585f) *
                  *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54)));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_68), (float)(0.0f), (float)(0.0f), (float)((fVar8 * fVar8 + 0.1f) * 16.0f), (float)(1.0f));
    pcVar6 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(local_68), (u64)(&local_88), (float)(*(float *)(param_1 + 0x1080))));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar6), (u64)(&local_78), (float)(*(float *)(param_1 + 0xf54)));
    ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)(&local_78));
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xa8)), 30.0f, 0x2002, (int)(*(u32 *)(param_1 + 0x11b0)), 0x80, 0x32, 0);
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    if ((*(int *)(param_1 + 0x25f0) == 0) && (iVar3 = ((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))), iVar3 - 6U < 2)
       ) {
      *(u16 *)(param_1 + 0xe36) = 6;
      *(u64 *)(param_1 + 0x1254) = 0;
    }
    fVar8 = (float)(210.0f);
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_18029aee0)((s64)(param_1)));
    if ((int)uVar5 == 0) {
      fVar8 = (float)(105.0f);
    }
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_18029aee0)((s64)(param_1)));
    if ((int)uVar5 == 1) {
      fVar8 = (float)(fVar8 * 0.7f);
    }
    if (fVar8 < (float)(int)*(float *)(param_1 + 0x1254)) {
      *(u16 *)(param_1 + 0xe36) = 6;
      *(u64 *)(param_1 + 0x1254) = 0;
    }
    break;
  case '\x06':
    lVar4 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar4 + 0x44) + lVar4), (u64)((u64)*(u32 *)(lVar4 + 0xe0) + lVar4), 1, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 7;
    *(u64 *)(param_1 + 0x1254) = 0;
    if (*(float *)(param_1 + 0x1298) <= 120.0f && *(float *)(param_1 + 0x1298) != 120.0f) {
      *(u32 *)(param_1 + 0x1298) = 0x42f00000;
    }
  case '\a':
    if (((int)*(float *)(param_1 + 0x1254) != (int)*(float *)(param_1 + 0x1258)) && ((int)*(float *)(param_1 + 0x1254) == 0xf)) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, 0x14, (s64)(param_1), 0, (u64)(CONCAT44(uVar11,0xffffffff)), 0xffffffffffffffff);
    }
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 != '\0') {
      ((u64(*)(s64))ext::FUN_18029c9f0)((s64)(param_1));
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b661e0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180239420(); void FUN_18029c9f0(); void FUN_1802dbac0(); void FUN_180481a10(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180297d50
extern "C" void FUN_180297d50(s64 param_1, float param_2)
{
  D2Buf<72> d2fr_48_b;
  char xo_AL;
  s64 lVar1;
  d2cVec *pcVar2;
  u32 in_stack_ffffffffffffff9c;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_48_b.w + 16);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_48_b.w + 32);
  in_stack_ffffffffffffff9c = (u32)(0);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u8 *)(param_1 + 0x12d8) = 0;
  if (*(float *)(param_1 + 0x1298) <= 10.0f && *(float *)(param_1 + 0x1298) != 10.0f) {
    *(u32 *)(param_1 + 0x1298) = 0x41200000;
  }
  *(u8 *)(param_1 + 0x1296) = 1;
  if (*(char *)(param_1 + 0x1292) == '\x01') {
    *(u8 *)(param_1 + 0x1292) = 0;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 0, 10);
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) | 8;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c0), 0);
  pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0x12a0)), (u64)(&local_48), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  pcVar2 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar2), (u64)(&local_38), (float)(0.1f)));
  pcVar2 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar2), (u64)(local_28), (float)(*(float *)(param_1 + 0x1080))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(pcVar2));
  *(u32 *)(param_1 + 0x1080) = 0x3f800000;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u64 *)(param_1 + 0xb4) = 0;
    *(u32 *)(param_1 + 0xb0) = 0;
    *(u64 *)(lVar1 + 0xb4) = 0;
    *(u32 *)(lVar1 + 0xb0) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    lVar1 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar1 + 0x8c) + lVar1), (u64)((u64)*(u32 *)(lVar1 + 0x13c) + lVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1254) = 0;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 3, 2, 0x1e);
    ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)((u64)*(u32 *)(*(s64 *)(param_1 + 0x11b8) + 0x148) + *(s64 *)(param_1 + 0x11b8)), (u64)(param_1), (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\x01');
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, 0x41, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 200) = 0x3f99999a;
    *(u32 *)(param_1 + 0xc4) = 0x3f99999a;
    *(u32 *)(param_1 + 0xc0) = 0x3f99999a;
    ((u64(*)(s64))ext::FUN_18029c9f0)((s64)(param_1));
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1808909c0[]; void FUN_180169ec0(); void FUN_1801989f0(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_180239420(); void FUN_18029aee0(); void FUN_18029bc40(); void FUN_18029c9f0(); void FUN_1802dc7b0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180298750
extern "C" void FUN_180298750(s64 param_1)
{
  D2Buf<120> d2fr_78_b;
  float *pfVar1;
  s64 lVar2;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  u64 uVar3;
  int iVar4;
  short sVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  u64 in_stack_ffffffffffffff68;
  u32 uVar10;
  u8 *const local_78 = (u8 *)((u8 *)d2fr_78_b.w);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_78_b.w + 16);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_78_b.w + 32);
  in_stack_ffffffffffffff68 = (u64)(0);
  uVar10 = (u32)((u32)((u64)in_stack_ffffffffffffff68 >> 0x20));
  *(u8 *)(param_1 + 0x12d8) = 0;
  if ((u8)(*(char *)(param_1 + 0xe36) - 2U) < 4) {
    *(u8 *)(param_1 + 0x1294) = 1;
  }
  if (*(float *)(param_1 + 0x1298) <= 2.0f && *(float *)(param_1 + 0x1298) != 2.0f) {
    *(u32 *)(param_1 + 0x1298) = 0x40000000;
  }
  switch(*(char *)(param_1 + 0xe36)) {
  case '\0':
    lVar2 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar2 + 0x84) + lVar2), (u64)((u64)*(u32 *)(lVar2 + 0x118) + lVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1254) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, 0x29, (s64)(param_1), 0, (u64)(CONCAT44(uVar10,0xffffffff)), 0xffffffffffffffff);
  case '\x01':
    *(u32 *)(param_1 + 0x1298) = 0;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u16 *)(param_1 + 0xe36) = 2;
      *(u64 *)(param_1 + 0x1254) = 0;
    }
    break;
  case '\x02':
    lVar2 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar2 + 0x7c) + lVar2), (u64)((u64)*(u32 *)(lVar2 + 0x110) + lVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 3;
    *(u64 *)(param_1 + 0x1254) = 0;
  case '\x03':
    *(u32 *)(param_1 + 0x1298) = 0;
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(u16 *)(param_1 + 0xe36) = 4;
      *(u64 *)(param_1 + 0x1254) = 0;
    }
    iVar4 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
    if (iVar4 - 6U < 2) {
      *(u16 *)(param_1 + 0xe36) = 6;
      *(u64 *)(param_1 + 0x1254) = 0;
    }
    break;
  case '\x04':
    lVar2 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar2 + 0x60) + lVar2), (u64)((u64)*(u32 *)(lVar2 + 0xfc) + lVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 5;
    *(u64 *)(param_1 + 0x1254) = 0;
  case '\x05':
    iVar4 = (int)((int)*(float *)(param_1 + 0x1254));
    if (((iVar4 != (int)*(float *)(param_1 + 0x1258)) && (iVar4 < 0x12)) && (iVar4 == (iVar4 / 6 + (iVar4 >> 0x1f) + (int)(((s64)iVar4 / 6 + ((s64)iVar4 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 6
       )) {
      fVar7 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      fVar8 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
      fVar9 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_68), (float)(fVar9 * 4.0f), (float)(fVar8 * 0.5f + 8.0f), (float)(fVar7 * 4.0f), (float)(1.0f));
      pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(*pfVar1), (float)(pfVar1[1] + 0.2f), (float)(pfVar1[2]), (float)(1.0f));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_78), (float)(0.0f), (float)(-0.58f), (float)(0.0f), (float)(1.0f));
      bVar6 = (bool)(*(char *)(param_1 + 0xe37) == '\0');
      if (bVar6) {
        *(u8 *)(param_1 + 0xe37) = 1;
      }
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_18029aee0)((s64)(param_1)));
      sVar5 = (short)(0xfa);
      if ((int)uVar3 == 0) {
        sVar5 = (short)(0x15e);
      }
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_18029aee0)((s64)(param_1)));
      if ((int)uVar3 == 2) {
        sVar5 = (short)(0x1c2);
      }
      ((u64(*)(char *, u32, short, u64, u64, u64, u32, char))ext::FUN_18029bc40)((char *)((char *)(param_1 + 0x12f0)), 4, (short)(sVar5), (u64)(local_58), (u64)(local_68), (u64)(local_78), 0, (char)(bVar6));
    }
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xa8)), 30.0f, 2, (int)(*(u32 *)(param_1 + 0x11b0)), 0x80, 0x32, 0);
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    if (49.5f < (float)(int)*(float *)(param_1 + 0x1254)) {
      *(u16 *)(param_1 + 0xe36) = 6;
      *(u64 *)(param_1 + 0x1254) = 0;
    }
    iVar4 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
    if (iVar4 - 6U < 2) {
      *(u16 *)(param_1 + 0xe36) = 6;
      *(u64 *)(param_1 + 0x1254) = 0;
    }
    break;
  case '\x06':
    lVar2 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar2 + 0x44) + lVar2), (u64)((u64)*(u32 *)(lVar2 + 0xe0) + lVar2), 1, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 7;
    *(u64 *)(param_1 + 0x1254) = 0;
    if (*(float *)(param_1 + 0x1298) <= 120.0f && *(float *)(param_1 + 0x1298) != 120.0f) {
      *(u32 *)(param_1 + 0x1298) = 0x42f00000;
    }
  case '\a':
    if (((int)*(float *)(param_1 + 0x1254) != (int)*(float *)(param_1 + 0x1258)) && ((int)*(float *)(param_1 + 0x1254) == 0xf)) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, 0x14, (s64)(param_1), 0, (u64)(CONCAT44(uVar10,0xffffffff)), 0xffffffffffffffff);
    }
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 != '\0') {
      if (*(float *)(param_1 + 0x1298) <= 40.0f && *(float *)(param_1 + 0x1298) != 40.0f) {
        *(u32 *)(param_1 + 0x1298) = 0x42200000;
      }
      ((u64(*)(s64))ext::FUN_18029c9f0)((s64)(param_1));
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180671350[]; extern u8 DAT_18079fd48[]; extern u8 DAT_18079fd4c[]; extern u8 DAT_18079fd50[]; void FUN_1801989f0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802da3f0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180299ac0
extern "C" void FUN_180299ac0(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  char xo_AL;
  d2cVec *this_;
  float fVar2;
  float fVar3;
  u32 in_stack_ffffffffffffff8c;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_58_b.w + 32);
  in_stack_ffffffffffffff8c = (u32)(0);
  fVar2 = (float)((*(float*)ext::DAT_18079fd48) * *(float *)(param_1 + 0x1080));
  *(u32 *)(param_1 + 0x1298) = 0x40000000;
  *(float *)(param_1 + 0x12b0) =
       *(float *)(param_1 + 0x12b0) - fVar2 * *(float *)(param_1 + 0x12b8) * 0.5f;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    lVar1 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar1 + 0x1c) + lVar1), (u64)((u64)*(u32 *)(lVar1 + 0xb4) + lVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1254) = 0;
    *(float *)(param_1 + 0x1278) = *(float *)(param_1 + 0x1278) * 0.4f;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0x1260)), (float)(*(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0x1270) *
                *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54)));
  if (((int)*(float *)(param_1 + 0x1254) != (int)*(float *)(param_1 + 0x1258)) && ((int)*(float *)(param_1 + 0x1254) == 0xc)) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff8c,0xffffffff)), 0xffffffffffffffff);
  }
  fVar3 = (float)(*(float *)(param_1 + 0x1278) + 0.003f);
  fVar2 = (float)((*(float*)ext::DAT_18079fd50) * 0.05f);
  *(float *)(param_1 + 0x1278) = fVar3;
  if (fVar3 < fVar2) {
    *(float *)(param_1 + 0x1278) = fVar3 + 0.003f;
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.0f), (float)(0.0f), (float)((*(float*)ext::DAT_18079fd4c) * *(float *)(param_1 + 0x1278) * 0.06f), (float)(1.0f));
  this_ = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_58), (u64)(local_38), (float)(*(float *)(param_1 + 0x1080))));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(this_), (u64)(&local_48), (float)(*(float *)(param_1 + 0xf54)));
  ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)(&local_48));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))(param_1);
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 3;
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u32 *)(param_1 + 0x12c0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180671350[]; void FUN_1801989f0(); void FUN_180239420(); void FUN_18029cc20(); void FUN_1802da3f0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180299d40
extern "C" void FUN_180299d40(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  char xo_AL;
  d2cVec *this_;
  float fVar2;
  float fVar3;
  u32 in_stack_ffffffffffffff8c;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_58_b.w + 32);
  in_stack_ffffffffffffff8c = (u32)(0);
  *(u8 *)(param_1 + 0x12d8) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    lVar1 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar1 + 0x38) + lVar1), (u64)((u64)*(u32 *)(lVar1 + 0xcc) + lVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1254) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (((int)*(float *)(param_1 + 0x1254) != (int)*(float *)(param_1 + 0x1258)) && ((int)*(float *)(param_1 + 0x1254) == 2)) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, 0x14, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff8c,0xffffffff)), 0xffffffffffffffff);
  }
  fVar2 = (float)((float)(int)*(float *)(param_1 + 0x1254) * 0.1f);
  fVar3 = (float)(1.0f);
  if (fVar2 <= 1.0f) {
    fVar3 = (float)(fVar2);
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(fVar3 * 5.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  this_ = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_58), (u64)(local_38), (float)(*(float *)(param_1 + 0x1080))));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(this_), (u64)(&local_48), (float)(*(float *)(param_1 + 0xf54)));
  ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)(&local_48));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64, char))ext::FUN_18029cc20)((s64)(param_1), '\x01');
  }
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180671350[]; void FUN_1801989f0(); void FUN_180239420(); void FUN_18029c9f0(); void FUN_1802da3f0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180299ec0
extern "C" void FUN_180299ec0(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  char xo_AL;
  d2cVec *this_;
  float fVar2;
  float fVar3;
  u32 in_stack_ffffffffffffff8c;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_58_b.w + 32);
  in_stack_ffffffffffffff8c = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    lVar1 = (s64)(*(s64 *)(param_1 + 0x11b8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(lVar1 + 0x28) + lVar1), (u64)((u64)*(u32 *)(lVar1 + 0xc0) + lVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1254) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (((int)*(float *)(param_1 + 0x1254) != (int)*(float *)(param_1 + 0x1258)) && ((int)*(float *)(param_1 + 0x1254) == 2)) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, 0x14, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff8c,0xffffffff)), 0xffffffffffffffff);
  }
  fVar2 = (float)((float)(int)*(float *)(param_1 + 0x1254) * 0.1f);
  fVar3 = (float)(1.0f);
  if (fVar2 <= 1.0f) {
    fVar3 = (float)(fVar2);
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(fVar3 * -5.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  this_ = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_58), (u64)(local_38), (float)(*(float *)(param_1 + 0x1080))));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(this_), (u64)(&local_48), (float)(*(float *)(param_1 + 0xf54)));
  ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)(&local_48));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64))ext::FUN_18029c9f0)((s64)(param_1));
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); void FUN_18020e290(); void FUN_180239420(); void FUN_18029c9f0(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18029a290
extern "C" void FUN_18029a290(s64 param_1)
{
  char xo_AL;
  s64 lVar1;
  float fVar2;
  d2cVec local_18;
  *(u8 *)(param_1 + 0x12d8) = 0;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar2 = (float)(atan2f(local_18.x,local_18.z));
  fVar2 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + 1.5707964f)));
  ((u64(*)(s64, float, float))ext::FUN_18020e290)((s64)(param_1), (float)(fVar2), (float)(0.05235988f));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)*(u32 *)(*(s64 *)(param_1 + 0x11b8) + 0x10) +
                          *(s64 *)(param_1 + 0x11b8)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1254) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64))ext::FUN_18029c9f0)((s64)(param_1));
    return;
  }
  return;
}

// FUNCTION: MAIN 0x18029c270
extern "C" void FUN_18029c270(s64 param_1, char param_2)
{
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (*(char *)(param_1 + 0xe35) == '\x03')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 1;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029c300
extern "C" void FUN_18029c300(s64 param_1, char param_2)
{
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (*(char *)(param_1 + 0xe35) == '\x03')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 8;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029c390
extern "C" void FUN_18029c390(s64 param_1, char param_2)
{
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
        (*(char *)(param_1 + 0xe35) == '\x03')))))) &&
     ((*(char *)(param_1 + 0x1295) == '\0' && (*(int *)(param_1 + 0x25f0) != 3)))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 7;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029c440
extern "C" void FUN_18029c440(s64 param_1, char param_2)
{
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
        (*(char *)(param_1 + 0xe35) == '\x03')))))) && (*(char *)(param_1 + 0x1295) == '\0')) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))(param_1, param_2);
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 9;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029c4e0
extern "C" void FUN_18029c4e0(s64 param_1, char param_2)
{
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
        (*(char *)(param_1 + 0xe35) == '\x03')))))) && (*(int *)(param_1 + 0x12e0) == 0)) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0x12e0) = 900;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))(param_1, param_2);
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0xc;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029c590
extern "C" void FUN_18029c590(s64 param_1, char param_2)
{
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (*(char *)(param_1 + 0xe35) == '\x03')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0xd;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18029c620
extern "C" void FUN_18029c620(s64 param_1, char param_2)
{
  s64 lVar1;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (*(char *)(param_1 + 0xe35) == '\x03')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0xe;
    *(u8 *)(param_1 + 0xe37) = 0;
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar1 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 1.0471976f * *(float *)(param_1 + 0xf54)));
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18029c6f0
extern "C" void FUN_18029c6f0(s64 param_1, char param_2)
{
  s64 lVar1;
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
        (*(char *)(param_1 + 0xe35) == '\x03')))))) && (*(char *)(param_1 + 0x1295) == '\0')) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 6;
    *(u8 *)(param_1 + 0xe37) = 0;
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar1 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 1.0471976f * *(float *)(param_1 + 0xf54)));
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18029c7d0
extern "C" void FUN_18029c7d0(s64 param_1, char param_2)
{
  s64 lVar1;
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
        (*(char *)(param_1 + 0xe35) == '\x03')))))) && (*(char *)(param_1 + 0x1295) == '\0')) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 5;
    *(u8 *)(param_1 + 0xe37) = 0;
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar1 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 1.0471976f * *(float *)(param_1 + 0xf54)));
  }
  return;
}

// FUNCTION: MAIN 0x18029c8b0
extern "C" void FUN_18029c8b0(s64 param_1, char param_2)
{
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
        (*(char *)(param_1 + 0xe35) == '\x03')))))) && (*(char *)(param_1 + 0x1295) == '\0')) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))(param_1, param_2);
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 10;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029c950
extern "C" void FUN_18029c950(s64 param_1, char param_2)
{
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
        (*(char *)(param_1 + 0xe35) == '\x03')))))) && (*(char *)(param_1 + 0x1295) == '\0')) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))(param_1, param_2);
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0xb;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029cb80
extern "C" void FUN_18029cb80(s64 param_1, char param_2)
{
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (*(char *)(param_1 + 0xe35) == '\x03')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 3;
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u32 *)(param_1 + 0x12c0) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029cc20
extern "C" void FUN_18029cc20(s64 param_1, char param_2)
{
  code *pcVar1;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (*(char *)(param_1 + 0xe35) == '\x03')))))) {
    pcVar1 = (code *)(*(code **)(param_1 + 0x11a0));
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0x12c4) = 0;
    *(u32 *)(param_1 + 0x12cc) = 0;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(int *)(param_1 + 0x25f0) == 3) {
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)();
        *(u64 *)(param_1 + 0x11a0) = 0;
      }
      *(u16 *)(param_1 + 0xe35) = 3;
      *(u32 *)(param_1 + 0x12c0) = 0;
    }
    else {
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)();
        *(u64 *)(param_1 + 0x11a0) = 0;
      }
      *(u16 *)(param_1 + 0xe35) = 0xf;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029cd00
extern "C" void FUN_18029cd00(s64 param_1, char param_2)
{
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (*(char *)(param_1 + 0xe35) == '\x03')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u8 *)(param_1 + 0x12d8) = 0;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0x12;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029cda0
extern "C" void FUN_18029cda0(s64 param_1, char param_2)
{
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (*(char *)(param_1 + 0xe35) == '\x03')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u8 *)(param_1 + 0x12d8) = 0;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0x11;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029ce40
extern "C" void FUN_18029ce40(s64 param_1, char param_2)
{
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (*(char *)(param_1 + 0xe35) == '\x03')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u8 *)(param_1 + 0x12d8) = 0;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0x10;
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u32 *)(param_1 + 0x12c4) = 1;
    *(u32 *)(param_1 + 0x12cc) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029cf00
extern "C" void FUN_18029cf00(s64 param_1, char param_2)
{
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (*(char *)(param_1 + 0xe35) == '\x03')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18029cf90
extern "C" float FUN_18029cf90(s64 param_1, char param_2)
{
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (*(char *)(param_1 + 0xe35) == '\x03')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a0))();
      *(u64 *)(param_1 + 0x11a0) = 0;
    }
    xin_XMM0_Da = (float)(*(float *)(param_1 + 0x1278) * 0.8f);
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 2;
    *(float *)(param_1 + 0x1278) = xin_XMM0_Da;
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u32 *)(param_1 + 0x12c0) = 0;
  }
  return (float)(xin_XMM0_Da);
}

// FUNCTION: MAIN 0x18029d050
extern "C" void FUN_18029d050(s64 param_1, u8 param_2)
{
  if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
    (**(code **)(param_1 + 0x11a0))(param_1, param_2);
    *(u64 *)(param_1 + 0x11a0) = 0;
  }
  *(u8 *)(param_1 + 0xe35) = param_2;
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe36) = 0;
  return;
}

namespace ext { extern u8 DAT_18079fc71[]; void FUN_180166ef0(); void FUN_1802922a0(); void FUN_180292f90(); }
// FUNCTION: MAIN 0x18029d0a0
extern "C" float FUN_18029d0a0(s64 param_1, u32 param_2)
{
  u8 bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  u32 uVar5;
  u8 *pbVar6;
  s64 lVar7;
  *(u32 *)(param_1 + 0x25f0) = param_2;
  ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(param_1 + 0x11c0), 0x7fffffff);
  ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(param_1 + 0x11c0), 0xfffdffff);
  ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(param_1 + 0x11c0), 0xfffeffff);
  ((u64(*)(s64))ext::FUN_1802922a0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_180292f90)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1802922a0)((s64)(param_1));
  iVar2 = (int)(*(int *)(param_1 + 0x25f0));
  lVar7 = (s64)(2);
  uVar5 = (u32)(0);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      uVar5 = (u32)(1);
    }
    else if (iVar2 == 2) {
      uVar5 = (u32)(2);
    }
    else {
      uVar5 = (u32)(0);
      if (iVar2 == 3) {
        uVar5 = (u32)(3);
      }
    }
  }
  iVar2 = (int)(*(int *)(param_1 + 0xe88));
  if (0x251 < iVar2) {
    if (iVar2 < 0x256) {
      iVar3 = (int)(0);
      goto LAB_18029d165;
    }
    if ((0x259 < iVar2) && ((iVar3 = 1, iVar2 < 0x25e || (iVar3 = 2, iVar2 == 0x25e))))
    goto LAB_18029d165;
  }
  iVar3 = (int)(3);
LAB_18029d165:
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      uVar5 = (u32)(uVar5 + 4);
    }
    else if (iVar3 == 2) {
      uVar5 = (u32)(uVar5 + 8);
    }
  }
  pfVar4 = (float *)((float *)(param_1 + 0x10d8));
  pbVar6 = (u8 *)(((u8 *)ext::DAT_18079fc71) + (u64)uVar5 * 0x12);
  do {
    pfVar4[-1] = (float)pbVar6[-1] * 0.1f;
    *pfVar4 = (float)*pbVar6 * 0.1f;
    pfVar4[1] = (float)pbVar6[1] * 0.1f;
    pfVar4[2] = (float)pbVar6[2] * 0.1f;
    pfVar4[3] = (float)pbVar6[3] * 0.1f;
    pfVar4[4] = (float)pbVar6[4] * 0.1f;
    pfVar4[5] = (float)pbVar6[5] * 0.1f;
    pfVar4[6] = (float)pbVar6[6] * 0.1f;
    bVar1 = (u8)(pbVar6[7]);
    pfVar4[7] = (float)bVar1 * 0.1f;
    lVar7 = (s64)(lVar7 + -1);
    pfVar4 = (float *)(pfVar4 + 9);
    pbVar6 = (u8 *)(pbVar6 + 9);
  } while (lVar7 != 0);
  return (float)((float)bVar1 * 0.1f);
}

namespace ext { extern u8 DAT_180681e58[]; void FUN_1801ba330(); void FUN_18029d610(); }
namespace d2eh { struct B_18029d280 { B_18029d280() { ((void (*)(void *))ext::FUN_18029d610)(this); } ~B_18029d280(); }; struct D_18029d280 : B_18029d280 { D_18029d280(); }; }
// FUNCTION: MAIN 0x18029d280
d2eh::D_18029d280::D_18029d280()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180681e58);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x27c));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x290));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2a4));
}
