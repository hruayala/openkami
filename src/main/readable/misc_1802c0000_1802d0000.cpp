#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1802c0000_1802d0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180198670(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c3190
extern "C" void FUN_1802c3190(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x108 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 600 + (s64)puVar1) +
                  (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 0);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x202;
    *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
  }
  return;
}

namespace ext { void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c3250
extern "C" void FUN_1802c3250(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x118 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x268 + (s64)puVar1) +
                  (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), '\x01');
    return;
  }
  return;
}

namespace ext { void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c3300
extern "C" void FUN_1802c3300(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0xd0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x220 + (s64)puVar1) +
                  (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), '\x01');
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180198670(); void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802ca3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c33b0
extern "C" void FUN_1802c33b0(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 10);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xe0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x230 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)((s64)param_1 + 0xe36) = 1;
    *(u64 *)((s64)param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x2d7) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xbd, 6, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,2)), 0xffffffffffffffff);
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x21, (s64)(param_1), 0, 0);
    *(u32 *)((s64)param_1 + 0x16b4) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x248 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
      *(u16 *)((s64)param_1 + 0xe36) = 3;
      *(u64 *)((s64)param_1 + 0x16bc) = 0;
      *(u32 *)(param_1 + 0x2d7) = 0;
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)param_1), 2, 2);
    }
    else if (cVar1 != '\x03') {
      return;
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL == '\0') {
      return;
    }
    ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)((s64)param_1), '\x01');
    return;
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL_00 != '\0') {
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    if (((int)param_1[0x1d1] != 0x211) && (*(u8 *)((s64)param_1 + 0xe37) < 2)) {
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x21, (s64)(param_1), 0, 0);
      return;
    }
    *(u16 *)((s64)param_1 + 0xe36) = 2;
    *(u64 *)((s64)param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x2d7) = 0;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_180239810(); void FUN_180239930(); }
// FUNCTION: MAIN 0x1802c3be0
extern "C" void FUN_1802c3be0(s64 *param_1)
{
  u32 *puVar1;
  u8 bVar2;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x235), 0);
  bVar2 = (u8)(*(u8 *)((s64)param_1 + 0xe36));
  if (bVar2 == 0) {
    *(u16 *)((s64)param_1 + 0xe36) = 1;
    *(u64 *)((s64)param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x2d7) = 0;
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 0);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    if (param_1[0x2e5] != 0) {
      puVar1 = (u32 *)((u32 *)(param_1[0x2e5] + 0xd40));
      *puVar1 = *puVar1 | 2;
    }
  }
  else if (2 < bVar2) {
    if (bVar2 != 3) {
      return;
    }
    goto LAB_1802c3c7c;
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xbd, 0x29, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
LAB_1802c3c7c:
  *(u16 *)((s64)param_1 + 0xe35) = 0;
  *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7;
  *(u8 *)((s64)param_1 + 0xe37) = 0;
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180679ee8[]; extern u8 DAT_180799b00[]; extern u8 DAT_180899fb0[]; extern u8 DAT_180b4dff0[]; void FUN_180189be0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_1801b1770(); void FUN_18020cf90(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1802dbac0(); void FUN_18044ea00(); void FUN_18044efd0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c3ca0
extern "C" void FUN_1802c3ca0(s64 param_1)
{
  D2Buf<72> d2fr_48_b;
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  s64 lVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  d2cVec *pcVar4;
  u32 in_stack_ffffffffffffff9c;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_48_b.w + 16);
  in_stack_ffffffffffffff9c = (u32)(0);
  *(u8 *)(param_1 + 0x171a) = 1;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x168 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2b8 + (s64)puVar2) + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
    *(u8 *)(param_1 + 0x1732) = 1;
    if (*(char *)(param_1 + 0x1740) != '\0') {
      *(u32 *)(param_1 + 0x1734) = 0x43e70000;
    }
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x2d0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2c8 + (s64)puVar2) + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
      *(u16 *)(param_1 + 0xe36) = 3;
      *(u64 *)(param_1 + 0x16bc) = 0;
      *(u32 *)(param_1 + 0x16b8) = 0;
      lVar3 = (s64)(((u64(*)(s64, u32))ext::FUN_180189be0)((s64)(((u8 *)ext::DAT_180899fb0)), 0x619));
      if ((lVar3 != 0) || (lVar3 = ((u64(*)(s64, u32))ext::FUN_180189be0)((s64)(((u8 *)ext::DAT_180799b00)), 0x619), lVar3 != 0)) {
        lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(lVar3), (s64)(((u8 *)ext::DAT_180679ee8)), 2));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x1728)), (s64)(lVar3), 0, 5, (float)(1.0f), (float)(0.0f), 0);
      }
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 100, (s64)(param_1), 0, 0);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xbd, 0x1b, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
    }
    else if (cVar1 != '\x03') {
      return;
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1728) + 0xa8)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(*(s64 *)(param_1 + 0x1728) + 0xb0)), (u64)((d2cVec *)(param_1 + 0xb0)));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL == '\0') {
      return;
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
    *(u8 *)(param_1 + 0x1740) = 0;
    *(u32 *)(param_1 + 0x174c) = 0;
    ((u64(*)(s64, s64, short, u16))ext::FUN_18044efd0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (s64)(param_1), 0x73, 0x1e);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0xf);
    *(u8 *)(param_1 + 0x1730) = 0;
    *(u32 *)(param_1 + 0x173c) = 0;
    *(u32 *)(param_1 + 0x115c) = 0x3f800000;
    ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), '\x01');
    *(u16 *)(param_1 + 0x1731) = 0;
    return;
  }
  *(u8 *)(param_1 + 0x171a) = 0;
  if ((float)(int)*(float *)(param_1 + 0x16b8) < 10.0f) {
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.061086524f * *(float *)(param_1 + 0xf54)));
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if ((xo_AL_00 != '\0') || ((float)(int)*(float *)(param_1 + 0x16b8) < 40.0f)) {
    *(u16 *)(param_1 + 0xe36) = 2;
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
  }
  if (*(s64 *)(param_1 + 0x1728) != 0) {
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_48), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1728) + 0xa8))));
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar4), (u64)(local_38), (float)(0.01f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1728) + 0xa8)), (u64)(pcVar4));
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0xb0)), (u64)(local_38), (u64)((d2cVec *)(*(s64 *)(param_1 + 0x1728) + 0xb0))));
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar4), (u64)(&local_48), (float)(0.05f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(*(s64 *)(param_1 + 0x1728) + 0xb0)), (u64)(pcVar4));
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c7cc0
extern "C" void FUN_1802c7cc0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  s64 lVar2;
  float fVar3;
  if ((float)*(int *)(param_1 + 0x1020) * 0.3f <= (float)*(int *)(param_1 + 0xe44)) {
    if ((float)*(int *)(param_1 + 0x1020) * 0.6f <= (float)*(int *)(param_1 + 0xe44))
    goto LAB_1802c7d26;
    fVar3 = (float)(*(float *)(param_1 + 0xf54) * 1.2f);
  }
  else {
    fVar3 = (float)(*(float *)(param_1 + 0xf54) * 1.4f);
  }
  *(float *)(param_1 + 0xf54) = fVar3;
LAB_1802c7d26:
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 400 + (s64)puVar1) + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  fVar3 = (float)((float)(int)*(float *)(param_1 + 0x16b8));
  if ((4.0f < fVar3) && (fVar3 <= 15.0f)) {
    if (8.0f < fVar3) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.061086524f);
    }
    else {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.13962634f);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), F6RK((float)(fVar3 * *(float *)(param_1 + 0xf54))));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x115c) = 0x3f800000;
    ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), '\x01');
    return;
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c7e70
extern "C" void FUN_1802c7e70(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  s64 lVar2;
  float fVar3;
  if ((float)*(int *)(param_1 + 0x1020) * 0.3f <= (float)*(int *)(param_1 + 0xe44)) {
    if ((float)*(int *)(param_1 + 0x1020) * 0.6f <= (float)*(int *)(param_1 + 0xe44))
    goto LAB_1802c7ed6;
    fVar3 = (float)(*(float *)(param_1 + 0xf54) * 1.2f);
  }
  else {
    fVar3 = (float)(*(float *)(param_1 + 0xf54) * 1.4f);
  }
  *(float *)(param_1 + 0xf54) = fVar3;
LAB_1802c7ed6:
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x58 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1a8 + (s64)puVar1) + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  fVar3 = (float)((float)(int)*(float *)(param_1 + 0x16b8));
  if ((4.0f < fVar3) && (fVar3 <= 35.0f)) {
    if (fVar3 <= 8.0f) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), F6RK((float)(*(float *)(param_1 + 0x1080) * 0.2617994f * *(float *)(param_1 + 0xf54))));
    }
    if (15.0f < (float)(int)*(float *)(param_1 + 0x16b8)) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.017453292f);
    }
    else {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.06981317f);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), F6RK((float)(fVar3 * *(float *)(param_1 + 0xf54))));
  }
  fVar3 = (float)((float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4));
  if (fVar3 - 50.0f < *(float *)(param_1 + 0xf48)) {
    if (fVar3 - 20.0f < *(float *)(param_1 + 0xf48)) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), F6RK((float)(*(float *)(param_1 + 0x1080) * 0.017453292f * *(float *)(param_1 + 0xf54))));
    }
    if (*(float *)(param_1 + 0xf48) <= (float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 40.0f
       ) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.017453292f);
    }
    else {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.034906585f);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), F6RK((float)(fVar3 * *(float *)(param_1 + 0xf54))));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x115c) = 0x3f800000;
    ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), '\x01');
    return;
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c8120
extern "C" void FUN_1802c8120(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  s64 lVar2;
  float fVar3;
  if ((float)*(int *)(param_1 + 0x1020) * 0.3f <= (float)*(int *)(param_1 + 0xe44)) {
    if ((float)*(int *)(param_1 + 0x1020) * 0.6f <= (float)*(int *)(param_1 + 0xe44))
    goto LAB_1802c8186;
    fVar3 = (float)(*(float *)(param_1 + 0xf54) * 1.2f);
  }
  else {
    fVar3 = (float)(*(float *)(param_1 + 0xf54) * 1.4f);
  }
  *(float *)(param_1 + 0xf54) = fVar3;
LAB_1802c8186:
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x50 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1a0 + (s64)puVar1) + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  fVar3 = (float)((float)(int)*(float *)(param_1 + 0x16b8));
  if ((4.0f < fVar3) && (fVar3 <= 35.0f)) {
    if (fVar3 <= 8.0f) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), F6RK((float)(*(float *)(param_1 + 0x1080) * 0.2617994f * *(float *)(param_1 + 0xf54))));
    }
    if (15.0f < (float)(int)*(float *)(param_1 + 0x16b8)) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.017453292f);
    }
    else {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.06981317f);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), F6RK((float)(fVar3 * *(float *)(param_1 + 0xf54))));
  }
  fVar3 = (float)((float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4));
  if (fVar3 - 50.0f < *(float *)(param_1 + 0xf48)) {
    if (fVar3 - 20.0f < *(float *)(param_1 + 0xf48)) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), F6RK((float)(*(float *)(param_1 + 0x1080) * 0.017453292f * *(float *)(param_1 + 0xf54))));
    }
    if (*(float *)(param_1 + 0xf48) <= (float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 40.0f
       ) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.017453292f);
    }
    else {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.034906585f);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), F6RK((float)(fVar3 * *(float *)(param_1 + 0xf54))));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x115c) = 0x3f800000;
    ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), '\x01');
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_180239420(); void FUN_1802dc7b0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c83e0
extern "C" void FUN_1802c83e0(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  u32 uVar1;
  char cVar2;
  u32 *puVar3;
  char xo_AL;
  char xo_AL_00;
  d2cVec *pcVar4;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x78 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x1c8 + (s64)puVar3) + (s64)puVar3), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x80 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x1d0 + (s64)puVar3) + (s64)puVar3), 5, (float)(1.0f), (float)(0.0f), 0);
      *(u16 *)(param_1 + 0xe36) = 3;
      *(u64 *)(param_1 + 0x16bc) = 0;
      *(u32 *)(param_1 + 0x16b8) = 0;
    }
    else if (cVar2 != '\x03') {
      return;
    }
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xc0) * 50.0f), 2, (int)(*(u32 *)(param_1 + 0x1704)), 0x80, 0x32, 0);
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL == '\0') {
      return;
    }
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
    if (*(u8 *)(param_1 + 0xe37) < 3) {
      return;
    }
    uVar1 = (u32)(*(u32 *)(param_1 + 0x16e0));
    pcVar4 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_38), (u64)((d2cVec *)(param_1 + 0x16d0))));
    *(u32 *)(param_1 + 0xe34) = 0x801;
    *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
    pcVar4 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(pcVar4)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x16d0)), (u64)(pcVar4));
    *(u32 *)(param_1 + 0x16e0) = uVar1;
    return;
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    *(u16 *)(param_1 + 0xe36) = 2;
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
  }
  return;
}

namespace ext { void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c85f0
extern "C" void FUN_1802c85f0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x88 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1d8 + (s64)puVar1) +
                  (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x115c) = 0x3f800000;
    ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), '\x01');
    return;
  }
  return;
}

namespace ext { void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c86b0
extern "C" void FUN_1802c86b0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x178 + (s64)puVar1) +
                  (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), '\x01');
    return;
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c8760
extern "C" void FUN_1802c8760(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  s64 lVar2;
  float fVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x180 + (s64)puVar1) + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (1.0f <= *(float *)(param_1 + 0x115c)) {
    *(u32 *)(param_1 + 0x115c) = 0x3f800000;
  }
  else {
    *(float *)(param_1 + 0x115c) = *(float *)(param_1 + 0x115c) + F6RK(0.05f);
  }
  if (*(int *)(param_1 + 0xe88) - 0x266U < 2) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.031415924f);
  }
  else {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.02617994f);
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), F6RK((float)(fVar3 * *(float *)(param_1 + 0xf54))));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x115c) = 0x3f800000;
    ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), '\x01');
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_18079ffb0[]; void FUN_18020e210(); void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802c88a0
extern "C" float FUN_1802c88a0(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  float xo_XMM0_Da;
  fVar2 = (float)((*(float*)ext::DAT_18079ffb0) * *(float *)(param_1 + 0xf54));
  *(float *)(param_1 + 0xf54) = fVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x188 + (s64)puVar1) + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x16bc) = 0;
    *(u32 *)(param_1 + 0x16b8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(fVar2);
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0x16d0)), F6RK((float)(*(float *)(param_1 + 0x16e0) * *(float *)(param_1 + 0x1080) *
                *(float *)(param_1 + 0xf54))));
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((d2cVec *)(param_1 + 0x16d0)), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  if (fVar2 < 3.0f) {
    xo_XMM0_Da = (float)(((float(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), '\x01'));
    fVar2 = (float)(xo_XMM0_Da);
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180683250[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }
// FUNCTION: MAIN 0x1802ca760
extern "C" u8 * FUN_1802ca760(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_180683250));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x11a0)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x11b8));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180683250[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_180238680(); void FUN_18045b050(); }
namespace d2eh { struct B_1802ca7b0 { ~B_1802ca7b0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802ca7b0 : B_1802ca7b0 { ~D_1802ca7b0(); }; }
// FUNCTION: MAIN 0x1802ca7b0
d2eh::D_1802ca7b0::~D_1802ca7b0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180683250);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x237)));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x244]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x244]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x245]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x245]));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x237));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x234)));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x1802ccbf0
extern "C" void FUN_1802ccbf0(s64 param_1, int param_2)
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (param_2 != 1) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar2 + 0x35c), 0xffffff7f);
    *(u64 *)(param_1 + 0x123c) = 0;
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x35c), 0x80);
  *(u64 *)(param_1 + 0x123c) = 0x42f00000;
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x1802ccc90
extern "C" float FUN_1802ccc90(s64 param_1, int param_2, int param_3)
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (param_2 != 1) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar2 + 0x35c), 0xfffffeff);
    *(u32 *)(param_1 + 0x1238) = 0;
    return (float)(xin_XMM0_Da);
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x35c), 0x100);
  *(float *)(param_1 + 0x1238) = (float)param_3;
  return (float)((float)param_3);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806833f8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_1802cce70 { B_1802cce70() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_1802cce70(); }; struct D_1802cce70 : B_1802cce70 { D_1802cce70(); }; }
// FUNCTION: MAIN 0x1802cce70
d2eh::D_1802cce70::D_1802cce70()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806833f8);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x234)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x237));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x24a)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x250)));
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806833f8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1802ccee0
extern "C" void FUN_1802ccee0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 *puVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_1806833f8);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0xc1, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  puVar1 = (u64 *)(param_1 + 0x244);
  lVar2 = (s64)(3);
  do {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(*puVar1));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*puVar1));
    puVar1 = (u64 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x237));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x234)));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_180199500(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802cf880
extern "C" void FUN_1802cf880(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x1a8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3f8 + (s64)puVar1) +
                  (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, int, int, u32))ext::FUN_180199500)((s64)(param_1), 0x41, 2, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  return;
}

namespace ext { void FUN_180199500(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802cf930
extern "C" void FUN_1802cf930(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x1b8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x408 + (s64)puVar1) +
                  (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, int, int, u32))ext::FUN_180199500)((s64)(param_1), 0x41, 2, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  return;
}
