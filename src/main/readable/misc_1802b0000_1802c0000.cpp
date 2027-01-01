#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1802b0000_1802c0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; void FUN_1801b16c0(); void FUN_18020cfd0(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802b2a40
extern "C" void FUN_1802b2a40(s64 param_1)
{
  char xo_AL;
  s64 lVar1;
  u64 uVar2;
  s64 lVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u8 *)(param_1 + 0x153d) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar2 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x7b));
    lVar3 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x3c));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), (u64)(uVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1534) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(lVar1 + 0xa8)));
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 100.0f;
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1a));
    *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x40;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1b));
    *(u32 *)(xo_RAX_00 + 0x110) = *(u32 *)(xo_RAX_00 + 0x110) | 0x40;
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1c));
    *(u32 *)(xo_RAX_01 + 0x110) = *(u32 *)(xo_RAX_01 + 0x110) | 0x40;
    *(u32 *)(param_1 + 0xe34) = 0x20801;
    *(u32 *)(param_1 + 0x11a8) = 0;
    *(u64 *)(param_1 + 0x1534) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180670df8[]; void FUN_1801b16c0(); void FUN_180239420(); void FUN_1802da3f0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802b2fe0
extern "C" void FUN_1802b2fe0(s64 param_1, float param_2)
{
  D2Buf<56> d2fr_38_b;
  char cVar1;
  char xo_AL;
  char xo_AL_00;
  u64 uVar2;
  s64 lVar3;
  d2cVec *this_;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  *(u8 *)(param_1 + 0x1561) = 1;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    if (*(u8 *)(param_1 + 0x15a0) < 2) {
      uVar2 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x4f));
      lVar3 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0xc));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), (u64)(uVar2), 3, (float)(1.0f), (float)(0.0f), 0);
    }
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1534) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      if (*(u8 *)(param_1 + 0x15a0) < 2) {
        uVar2 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x50));
        lVar3 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0xd));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), (u64)(uVar2), 7, (float)(1.0f), (float)(0.0f), 0);
      }
      *(u16 *)(param_1 + 0xe36) = 3;
      *(u64 *)(param_1 + 0x1534) = 0;
    }
    else if (cVar1 != '\x03') goto LAB_1802b3144;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x801;
      *(u32 *)(param_1 + 0x11a8) = 0;
    }
    goto LAB_1802b3144;
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    *(u16 *)(param_1 + 0xe36) = 2;
    *(u64 *)(param_1 + 0x1534) = 0;
  }
LAB_1802b3144:
  if ((*(char *)(param_1 + 0xe36) != '\x01') || (9 < (int)*(float *)(param_1 + 0x1534))) {
    this_ = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0x1590)), (u64)(local_28), (float)(*(float *)(param_1 + 0x1080))));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(this_), (u64)(&local_38), (float)(*(float *)(param_1 + 0xf54)));
    ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)(&local_38));
    *(float *)(param_1 + 0x1594) = *(float *)(param_1 + 0x1594) - *(float *)(param_1 + 0x1080) * 0.2f
    ;
  }
  if (*(float *)(param_1 + 0x1594) <= 0.0f && *(float *)(param_1 + 0x1594) != 0.0f) {
    *(u32 *)(param_1 + 0xe34) = 0x801;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1801b16c0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802b31f0
extern "C" void FUN_1802b31f0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  *(u8 *)(param_1 + 0x1561) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar1 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x4c));
    lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 9));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1534) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.06981317f * *(float *)(param_1 + 0xf54)));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801b16c0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802b32d0
extern "C" void FUN_1802b32d0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  *(u8 *)(param_1 + 0x1561) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar1 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x4b));
    lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 8));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1534) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801b16c0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802b33b0
extern "C" void FUN_1802b33b0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  *(u8 *)(param_1 + 0x1561) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar1 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x4d));
    lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 10));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1534) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801b16c0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802b3490
extern "C" void FUN_1802b3490(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  *(u8 *)(param_1 + 0x1561) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar1 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x4d));
    lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 10));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1534) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670660[]; void FUN_1801989f0(); void FUN_1801b16c0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802b6160(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802b3570
extern "C" void FUN_1802b3570(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  int iVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  *(u8 *)(param_1 + 0x1561) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar1 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x4a));
    lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 7));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1534) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar3 = (int)((int)*(float *)(param_1 + 0x1534));
  if ((iVar3 != (int)*(float *)(param_1 + 0x1538)) &&
     (iVar3 == (iVar3 / 3 + (iVar3 >> 0x1f) +
               (int)(((s64)iVar3 / 3 + ((s64)iVar3 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3))
  {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb8, 0x12, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((u8 *)(param_1 + 0x1570)), (float)(*(float *)(param_1 + 0x1580) * *(float *)(param_1 + 0x1080) *
                *(float *)(param_1 + 0xf54)));
  fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((u8 *)(param_1 + 0x1570)), (u64)(*(u8 **)(param_1 + 0xa8))));
  if (fVar4 < 3.0f) {
    ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)(param_1), '\x01');
  }
  return;
}

namespace ext { void FUN_1801b16c0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802b4400(); void FUN_1802b5b20(); void FUN_1802b6160(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802b36c0
extern "C" void FUN_1802b36c0(s64 param_1)
{
  char xo_AL;
  s64 lVar1;
  s64 lVar2;
  u64 uVar3;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar3 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x65));
    lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x22));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar3), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1534) = 0;
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar1 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.27925268f * *(float *)(param_1 + 0xf54)));
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xf54) = 0x3f333333;
  if ((*(int *)(param_1 + 0xe88) == 0x224) && (*(char *)(param_1 + 0x1200) == '\x01')) {
    *(u32 *)(param_1 + 0xf54) = 0x3fb33333;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if ((xo_AL != '\0') || (0x50 < (int)*(float *)(param_1 + 0x1534))) {
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
    if (((int)uVar3 == 2) && (*(char *)(param_1 + 0x15a3) != '\0')) {
      ((u64(*)(s64, char))ext::FUN_1802b5b20)((s64)(param_1), '\x01');
      return;
    }
    ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)(param_1), '\x01');
  }
  return;
}

namespace ext { void FUN_1801b16c0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802b4400(); void FUN_1802b5b20(); void FUN_1802b6160(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802b3810
extern "C" void FUN_1802b3810(s64 param_1)
{
  char xo_AL;
  s64 lVar1;
  s64 lVar2;
  u64 uVar3;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar3 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x5c));
    lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x19));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar3), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1534) = 0;
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar1 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.27925268f * *(float *)(param_1 + 0xf54)));
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xf54) = 0x3f333333;
  if ((*(int *)(param_1 + 0xe88) == 0x224) && (*(char *)(param_1 + 0x1200) == '\x01')) {
    *(u32 *)(param_1 + 0xf54) = 0x3fb33333;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
    if (((int)uVar3 == 2) && (*(char *)(param_1 + 0x15a3) != '\0')) {
      ((u64(*)(s64, char))ext::FUN_1802b5b20)((s64)(param_1), '\x01');
      return;
    }
    ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)(param_1), '\x01');
  }
  return;
}

namespace ext { void FUN_1801b16c0(); void FUN_1801bd580(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802b3b90
extern "C" void FUN_1802b3b90(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  float fVar3;
  *(u8 *)(param_1 + 0x1561) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    uVar1 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x47));
    lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 4));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar1), 5, (float)(fVar3 * 3.0f + 1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1534) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.008726646f * *(float *)(param_1 + 0xf54)));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x1802b40a0
extern "C" void FUN_1802b40a0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  puVar1 = (u32 *)((u32 *)(param_1 + 0xc));
  lVar2 = (s64)(2);
  do {
    *puVar1 = puVar1[-1];
    puVar1[0x30] = puVar1[0x2f];
    puVar1[0x60] = puVar1[0x5f];
    puVar1[0x90] = puVar1[0x8f];
    puVar1[0xc0] = puVar1[0xbf];
    puVar1[0xf0] = puVar1[0xef];
    puVar1[0x120] = puVar1[0x11f];
    puVar1[0x150] = puVar1[0x14f];
    puVar1 = (u32 *)(puVar1 + 0x180);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

// FUNCTION: MAIN 0x1802b4770
extern "C" u8 FUN_1802b4770(s64 param_1)
{
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if ((*(char *)(param_1 + 0xe34) == '\x01') &&
     ((((*(char *)(param_1 + 0xe35) == '\0' ||
        ((((*(char *)(param_1 + 0xe35) == '\r' &&
           (xin_RAX = (u64)(u32)(int)*(float *)(param_1 + 0x1534),
           0x1e < (int)*(float *)(param_1 + 0x1534))) || (*(char *)(param_1 + 0xe35) == '\x01')) ||
         ((*(char *)(param_1 + 0xe35) == '\x02' || (*(char *)(param_1 + 0xe35) == '\x04')))))) ||
       (*(char *)(param_1 + 0xe35) == '\x05')) ||
      ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\a')))))) {
    return (u8)((1));
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1802b5250
extern "C" void FUN_1802b5250(s64 param_1, u8 *param_2, float param_3, float param_4)
{
  float fVar1;
  float fVar2;
  d2cVec local_38 [3];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(local_38), (u64)(local_38));
  fVar1 = (float)(asinf(local_38[0].y));
  fVar1 = (float)(fVar1 + *(float *)(param_1 + 0xb0));
  fVar2 = (float)(-param_3);
  if ((-param_3 <= fVar1) && (fVar2 = param_3, fVar1 <= param_3)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(*(float *)(param_1 + 0xb0) - fVar2);
  *(float *)(param_1 + 0xb0) = fVar2;
  fVar1 = (float)(-1.0471976f);
  if ((-1.0471976f <= fVar2) && (fVar1 = 1.0471976f, fVar2 <= 1.0471976f)) {
    fVar1 = (float)(fVar2);
  }
  *(float *)(param_1 + 0xb0) = fVar1;
  fVar2 = (float)(atan2f(local_38[0].x,local_38[0].z));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 - *(float *)(param_1 + 0xb4))));
  fVar2 = (float)(-param_4);
  if ((-param_4 <= fVar1) && (fVar2 = param_4, fVar1 <= param_4)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1802b4400(); void FUN_1802b4770(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802b5b20
extern "C" void FUN_1802b5b20(s64 param_1, char param_2)
{
  s64 lVar1;
  u64 uVar2;
  u8 *pcVar3;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((((param_2 != '\0') || (uVar2 = ((u64(*)(s64))ext::FUN_1802b4770)((s64)(param_1)), (char)uVar2 != '\0')) &&
      (uVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), (int)uVar2 != 0)) &&
     (uVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), (int)uVar2 != 1)) {
    if (*(int *)(param_1 + 0xe88) == 0x224) {
      if ((*(char *)(param_1 + 0x1200) == '\x01') &&
         (uVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), (int)uVar2 != 1)) {
        *(u32 *)(param_1 + 0xe34) = 0x1101;
        *(u32 *)(param_1 + 0x11a8) = 0;
        *(u32 *)(param_1 + 0x15dc) = 0;
        return;
      }
    }
    else if (*(char *)(lVar1 + 0xe34) == '\x06') {
      *(u8 *)(param_1 + 0x15a3) = 0;
      *(u32 *)(param_1 + 0x11a8) = 0;
      *(u32 *)(param_1 + 0xe34) = 0x1401;
      pcVar3 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(*(u8 **)(lVar1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1570)), (u64)(pcVar3));
      *(u32 *)(param_1 + 0x1580) = 0x3e8efa35;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5d80
extern "C" void FUN_1802b5d80(s64 param_1, u8 *param_2, u8 param_3, char param_4)
{
  u64 uVar1;
  if ((param_4 != '\0') || (uVar1 = ((u64(*)(s64))ext::FUN_1802b4770)((s64)(param_1)), (char)uVar1 != '\0')) {
    if (*(int *)(param_1 + 0xe88) == 0x224) {
      if (*(char *)(param_1 + 0x1200) == '\0') {
        return;
      }
      if (*(char *)(param_1 + 0x1200) == '\x01') {
        *(float *)param_2 = *(float *)param_2 * 0.6f;
        *(float *)(param_2 + 4) = *(float *)(param_2 + 4) * 0.7f;
        *(float *)(param_2 + 8) = *(float *)(param_2 + 8) * 0.6f;
      }
    }
    *(u32 *)(param_1 + 0xe34) = 0x301;
    *(u32 *)(param_1 + 0x11a8) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1590)), (u64)(param_2));
    *(u8 *)(param_1 + 0x15a0) = param_3;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5fa0
extern "C" void FUN_1802b5fa0(s64 param_1, u8 *param_2, float param_3_f, char param_4)
{
  u64 uVar1;
  u8 *pcVar2;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if ((param_4 == '\0') && (uVar1 = ((u64(*)(s64))ext::FUN_1802b4770)((s64)(param_1)), (char)uVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x02')) {
    *(u32 *)(param_1 + 0xe34) = 0x201;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1570)), (u64)(pcVar2));
  *(float *)(param_1 + 0x1580) = param_3_f;
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b6160
extern "C" void FUN_1802b6160(s64 param_1, char param_2)
{
  bool bVar1;
  u64 uVar2;
  float fVar3;
  if ((param_2 != '\0') || (uVar2 = ((u64(*)(s64))ext::FUN_1802b4770)((s64)(param_1)), (char)uVar2 != '\0')) {
    bVar1 = (bool)(false);
    if (*(int *)(param_1 + 0xe88) == 0x260) {
      fVar3 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
      bVar1 = (bool)(false);
      if (fVar3 < 0.6f) {
        bVar1 = (bool)(true);
      }
    }
    if ((*(int *)(param_1 + 0xe88) == 0x223) && (fVar3 = (float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), fVar3 < 0.9f))
    {
      bVar1 = (bool)(true);
    }
    if ((*(int *)(param_1 + 0xe88) == 0x221) && (fVar3 = (float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), fVar3 < 0.7f))
    {
      bVar1 = (bool)(true);
    }
    if ((*(int *)(param_1 + 0xe88) == 0x223) && (fVar3 = (float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), fVar3 < 0.5f))
    {
      bVar1 = (bool)(true);
    }
    if (((*(int *)(param_1 + 0xe88) == 0x224) && (fVar3 = (float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), fVar3 < 0.5f)
        ) || (bVar1)) {
      if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 1;
    }
    else {
      if (((*(int *)(param_1 + 0xe88) == 0x224) && (*(char *)(param_1 + 0x1200) == '\x01')) &&
         (fVar3 = (float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), fVar3 < 0.5f)) {
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 0xd01;
    }
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b6300
extern "C" void FUN_1802b6300(s64 param_1, u8 *param_2, float param_3_f, char param_4)
{
  u64 uVar1;
  u8 *pcVar2;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if ((param_4 == '\0') && (uVar1 = ((u64(*)(s64))ext::FUN_1802b4770)((s64)(param_1)), (char)uVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1570)), (u64)(pcVar2));
  *(float *)(param_1 + 0x1580) = param_3_f;
  return;
}

namespace ext { extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_18020cfd0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802b6400
extern "C" void FUN_1802b6400(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 lVar1;
  d2cVec *pcVar2;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_38_b.w + 16);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_38_b.w + 32);
  if (0 <= *(int *)(param_1 + 0x154c)) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 5));
    if (xo_RAX != 0) {
      *(float *)(xo_RAX + 0xb0) =
           *(float *)(param_1 + 0x1550) + *(float *)(xo_RAX + 0xb0);
      *(float *)(xo_RAX + 0xb4) =
           *(float *)(param_1 + 0x1554) + *(float *)(xo_RAX + 0xb4);
    }
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1d));
    if (xo_RAX_00 != 0) {
      *(float *)(xo_RAX_00 + 0xb0) =
           *(float *)(param_1 + 0x1550) + *(float *)(xo_RAX_00 + 0xb0);
    }
    *(int *)(param_1 + 0x154c) = *(int *)(param_1 + 0x154c) + -1;
    *(float *)(param_1 + 0x1550) = *(float *)(param_1 + 0x1550) * 0.9f;
    *(float *)(param_1 + 0x1558) = *(float *)(param_1 + 0x1558) * 0.9f;
    *(float *)(param_1 + 0x1554) = *(float *)(param_1 + 0x1554) * 0.9f;
    *(float *)(param_1 + 0x155c) = *(float *)(param_1 + 0x155c) * 0.77f;
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_38), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_38), (u64)(&local_28)));
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar2), (u64)(&local_18), (float)(*(float *)(param_1 + 0x155c))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_38), (u64)(pcVar2));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_38));
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180682860[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_1802b6550 { B_1802b6550() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_1802b6550(); }; struct D_1802b6550 : B_1802b6550 { D_1802b6550(); }; }
// FUNCTION: MAIN 0x1802b6550
d2eh::D_1802b6550::D_1802b6550()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180682860);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x236)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x238), 0x18, 2, (u64)(((u64)ext::FUN_18020e2f0)), (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x23e), 0x68, 2, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 600), 0x68, 3, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
}

namespace ext { extern u8 DAT_180682860[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_1802b6610 { ~B_1802b6610() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802b6610 : B_1802b6610 { ~D_1802b6610(); }; }
// FUNCTION: MAIN 0x1802b6610
d2eh::D_1802b6610::~D_1802b6610()
{
  u64 *param_1 = (u64 *)this;
  u64 *puVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_180682860);
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0xb9);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x23e)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x24b)));
  puVar1 = (u64 *)(param_1 + 600);
  lVar2 = (s64)(3);
  do {
    ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)puVar1));
    puVar1 = (u64 *)(puVar1 + 0xd);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 600), 0x68, 3, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x23e), 0x68, 2, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x238), 0x18, 2, (u64)(((u64)ext::FUN_18020e310)));
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802bd4c0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802b96d0
extern "C" void FUN_1802b96d0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  float fVar2;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 4, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x158 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), 0.0f, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 1, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x140 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), 0.0f, 0);
    fVar2 = (float)(((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar2 * 60.0f);
  case 3:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.02617994f));
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    if (F6RTick30()) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    }
    if (*(short *)(param_1 + 0xe3c) < 1) {
      *(u8 *)(param_1 + 0xe36) = 4;
    }
    if ((*(u8 *)(param_1 + 0x1418) & 1) == 0) {
      if (*(float *)(param_1 + 0x10a4) <= 100.0f && *(float *)(param_1 + 0x10a4) != 100.0f) {
        *(u8 *)(param_1 + 0xe36) = 4;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
    }
    else if (*(float *)(param_1 + 0x10a4) <= 70.0f && *(float *)(param_1 + 0x10a4) != 70.0f) {
      *(u8 *)(param_1 + 0xe36) = 4;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 5, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x160 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), 0.0f, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 1;
      if ((*(short *)(param_1 + 0x1410) < 1) || (*(short *)(param_1 + 0x1412) < 1)) {
        *(u32 *)(param_1 + 0xe34) = 0x201;
      }
      if (((0 < *(short *)(param_1 + 0xe3c)) && (*(float *)(param_1 + 0x10a4) <= 100.0f && *(float *)(param_1 + 0x10a4) != 100.0f)) && ((*(u32 *)(param_1 + 0xe34) = 0x801, *(short *)(param_1 + 0x1410) < 1 || (*(short *)(param_1 + 0x1412) < 1)))) {
        *(u32 *)(param_1 + 0xe34) = 0x901;
      }
      if (((*(u8 *)(param_1 + 0x1418) & 1) != 0) && (*(float *)(param_1 + 0x10a4) <= 100.0f && *(float *)(param_1 + 0x10a4) != 100.0f)) {
        *(u32 *)(param_1 + 0x1438) = 0x42b40000;
        *(u32 *)(param_1 + 0xe34) = 0xb01;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802bd4c0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802b99b0
extern "C" void FUN_1802b99b0(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 2, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x148 + (s64)puVar1) +
                  (s64)puVar1), 4, (float)(1.0f), 0.0f, 0);
    fVar2 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar2 * 30.0f);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.05235988f));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  if (F6RTick30()) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
  if ((*(short *)(param_1 + 0xe3c) < 1) &&
     (*(u32 *)(param_1 + 0xe34) = 1,
     *(float *)(param_1 + 0x10a4) <= 100.0f && *(float *)(param_1 + 0x10a4) != 100.0f)) {
    if ((*(short *)(param_1 + 0x1410) < 1) || (*(short *)(param_1 + 0x1412) < 1)) {
      *(u32 *)(param_1 + 0xe34) = 0x901;
    }
    if ((*(u8 *)(param_1 + 0x1418) & 1) != 0) {
      *(u32 *)(param_1 + 0x1438) = 0x42b40000;
      *(u32 *)(param_1 + 0xe34) = 0xb01;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x1802b9ad0
extern "C" float FUN_1802b9ad0(s64 param_1)
{
  char cVar1;
  float fVar2;
  if ((*(short *)(param_1 + 0x1410) < 1) || (*(short *)(param_1 + 0x1412) < 1)) {
    fVar2 = (float)(100.0f);
    if ((*(float *)(param_1 + 0x10a4) <= 100.0f && *(float *)(param_1 + 0x10a4) != 100.0f) &&
       (*(u32 *)(param_1 + 0xe34) = 0x901, (*(u8 *)(param_1 + 0x1418) & 1) != 0)) {
      fVar2 = (float)(*(float *)(param_1 + 0x1438));
      if (0.0f < fVar2) {
        fVar2 = (float)(fVar2 - F6RK(*(float *)(param_1 + 0x1080)));   // F6 (enemy): 30 Hz wait timer
        *(float *)(param_1 + 0x1438) = fVar2;
      }
      if (*(float *)(param_1 + 0x1438) <= 0.0f) {
        *(u32 *)(param_1 + 0x1438) = 0x42b40000;
        *(u32 *)(param_1 + 0xe34) = 0xb01;
      }
    }
    return (float)(fVar2);
  }
  fVar2 = (float)(*(float *)(param_1 + 0x1438));
  if (0.0f < fVar2) {
    fVar2 = (float)(fVar2 - F6RK(*(float *)(param_1 + 0x1080)));   // F6 (enemy): 30 Hz wait timer
    *(float *)(param_1 + 0x1438) = fVar2;
  }
  if (0.0f < *(float *)(param_1 + 0x1438)) {
    if ((*(u8 *)(param_1 + 0x1418) & 1) != 0) {
      return (float)(fVar2);
    }
    if (100.0f < *(float *)(param_1 + 0x10a4) || *(float *)(param_1 + 0x10a4) == 100.0f) {
      return (float)(100.0f);
    }
    *(u32 *)(param_1 + 0xe34) = 0xa01;
    return (float)(100.0f);
  }
  cVar1 = (char)(*(char *)(param_1 + 0x1414));
  if ((*(u8 *)(param_1 + 0x1418) & 1) == 0) {
    *(u32 *)(param_1 + 0x1438) = 0x43160000;
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        *(u32 *)(param_1 + 0xe34) = 0xe01;
        goto LAB_1802b9b8e;
      }
      if (cVar1 != '\x02') {
        if (cVar1 == '\x03') {
          *(u32 *)(param_1 + 0xe34) = 0xd01;
        }
        goto LAB_1802b9b8e;
      }
    }
  }
  else {
    *(u32 *)(param_1 + 0x1438) = 0x42b40000;
    if (((cVar1 != '\0') && (cVar1 != '\x01')) && (cVar1 != '\x02')) {
      if (cVar1 == '\x03') {
        *(u8 *)(param_1 + 0x1414) = 2;
      }
      goto LAB_1802b9b8e;
    }
  }
  *(u32 *)(param_1 + 0xe34) = 0x701;
LAB_1802b9b8e:
  *(u8 *)(param_1 + 0x1414) = *(char *)(param_1 + 0x1414) + 1U & 3;
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_180239420(); void FUN_1802bd4c0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802b9ff0
extern "C" void FUN_1802b9ff0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u8 *pcVar2;
  u8 bVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 7, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x170 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), 0.0f, 0);
    *(u8 *)(param_1 + 0x13fd) = 0;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  if ((26.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0x13fd) == '\0')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 7, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x1000000, (u32)((3 << (bVar3 & 0x1f)) << 0x10));
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x2960000, (u32)((8 << (bVar3 & 0x1f)) << 0x10));
    *(u8 *)(param_1 + 0x13fd) = 1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_180239420(); void FUN_1802bd4c0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802ba180
extern "C" void FUN_1802ba180(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u8 *pcVar2;
  u8 bVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 8, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x178 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), 0.0f, 0);
    *(u8 *)(param_1 + 0x13fd) = 0;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  if ((26.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0x13fd) == '\0')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 7, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x1000000, (u32)((3 << (bVar3 & 0x1f)) << 0x10));
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x2960000, (u32)((8 << (bVar3 & 0x1f)) << 0x10));
    *(u8 *)(param_1 + 0x13fd) = 1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802bd4c0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802ba310
extern "C" void FUN_1802ba310(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u64 xo_RAX;
  u8 *pcVar2;
  u8 bVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 9, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x180 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), 0.0f, 0);
    *(u8 *)(param_1 + 0x13fd) = 0;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.20943952f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if ((xo_AL != '\0') && (*(u32 *)(param_1 + 0xe34) = 1,*(float *)(param_1 + 0x10a4) <= 100.0f && *(float *)(param_1 + 0x10a4) != 100.0f)) {
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 1) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x20301;
    }
    else {
      *(u32 *)(param_1 + 0xe34) = 0x301;
    }
  }
  if ((26.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0x13fd) == '\0')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 7, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x1000000, (u32)((3 << (bVar3 & 0x1f)) << 0x10));
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x2960000, (u32)((8 << (bVar3 & 0x1f)) << 0x10));
    *(u8 *)(param_1 + 0x13fd) = 1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b2c0[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802bd4c0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802bb250
extern "C" void FUN_1802bb250(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  u32 uVar2;
  u8 *pcVar3;
  u8 bVar4;
  u32 uVar5;
  u32 uVar6;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 0x1c, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x218 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), 0.0f, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0xf, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(short *)(param_1 + 0x1410) = *(short *)(param_1 + 0x1410) + -1000;
    if ((*(u8 *)(param_1 + 0x1418) & 1) != 0) {
      *(char *)(param_1 + 0x144a) = *(char *)(param_1 + 0x144a) + '\x01';
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0xe37) = 0;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 0x1d, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x220 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), 0.0f, 0);
    bVar4 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar3), 0x1000000, (u32)((3 << (bVar4 & 0x1f)) << 0x10));
    bVar4 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar3), 0x2fa0000, (u32)((5 << (bVar4 & 0x1f)) << 0x10));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0xd, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.05235988f));
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      if (*(char *)(param_1 + 0xe37) == '\0') {
        *(u8 *)(param_1 + 0xe36) = 2;
        *(u8 *)(param_1 + 0xe37) = 1;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
      *(u8 *)(param_1 + 0xe36) = 4;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 0x1e, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x228 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), 0.0f, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0xe, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 1;
      uVar6 = (u32)((u32)(*(u64*)ext::DAT_180b6b2c0));
      uVar2 = (u32)((u32)((*(u64*)ext::DAT_180b6b2c0) >> 0x1f) & 1);
      uVar5 = (u32)(uVar2 + 1);
      if ((uVar6 >> 0x1e & 1) == 0) {
        uVar5 = (u32)(uVar2);
      }
      uVar2 = (u32)(uVar5 + 1);
      if ((uVar6 >> 0x1d & 1) == 0) {
        uVar2 = (u32)(uVar5);
      }
      uVar5 = (u32)(uVar2 + 1);
      if ((uVar6 >> 0x1c & 1) == 0) {
        uVar5 = (u32)(uVar2);
      }
      uVar2 = (u32)(uVar5 + 1);
      if ((uVar6 >> 0x1b & 1) == 0) {
        uVar2 = (u32)(uVar5);
      }
      uVar5 = (u32)(uVar2 + 1);
      if ((uVar6 >> 0x1a & 1) == 0) {
        uVar5 = (u32)(uVar2);
      }
      uVar2 = (u32)(uVar5 + 1);
      if ((uVar6 >> 0x19 & 1) == 0) {
        uVar2 = (u32)(uVar5);
      }
      uVar5 = (u32)(uVar2 + 1);
      if ((uVar6 >> 0x18 & 1) == 0) {
        uVar5 = (u32)(uVar2);
      }
      if (uVar5 != 0) {
        *(u32 *)(param_1 + 0xe34) = 0xc01;
      }
      if (((*(u8 *)(param_1 + 0x1418) & 1) != 0) && (5 < *(u8 *)(param_1 + 0x144a))) {
        *(u32 *)(param_1 + 0xe34) = 0xf01;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b6b2c0[]; void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802bd4c0(); void FUN_1802da3d0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1802bb590
extern "C" void FUN_1802bb590(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  u32 uVar5;
  u32 uVar6;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 0x1f, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x230 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), 0.0f, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x26, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(short *)(param_1 + 0x1410) = *(short *)(param_1 + 0x1410) + -1000;
    if ((*(u8 *)(param_1 + 0x1418) & 1) != 0) {
      *(char *)(param_1 + 0x144a) = *(char *)(param_1 + 0x144a) + '\x01';
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.10471976f));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 0x20, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x238 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), 0.0f, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x27, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
    *(u8 *)(param_1 + 0xe37) = 4;
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 == '\0') {
      if (*(char *)(param_1 + 0x10c1) == '\0') {
        uVar3 = (u32)(300);
        if ((*(u8 *)(param_1 + 0x1418) & 1) != 0) {
          uVar3 = (u32)(0x1c2);
        }
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
        uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), 25.0f, 2, (int)(uVar3), 0x80, 0x1e, 0));
        *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
        xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 4));
        uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_00 + 0x80), 25.0f, 2, (int)(uVar3), 0x80, 0x1e, 0));
        *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
        xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 7));
        uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_01 + 0x80), 25.0f, 2, (int)(uVar3), 0x80, 0x1e, 0));
        *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar3;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
    }
    else {
      if (*(u8 *)(param_1 + 0xe37) < 5) {
        *(u8 *)(param_1 + 0xe37) = *(u8 *)(param_1 + 0xe37) + 1;
      }
      else {
        *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      }
      if (*(char *)(param_1 + 0x10c1) != '\0') {
        *(u8 *)(param_1 + 0xe36) = 4;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 0x21, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x240 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), 0.0f, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x28, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 1;
      uVar6 = (u32)((u32)(*(u64*)ext::DAT_180b6b2c0));
      uVar4 = (u32)((u32)((*(u64*)ext::DAT_180b6b2c0) >> 0x1f) & 1);
      uVar5 = (u32)(uVar4 + 1);
      if ((uVar6 >> 0x1e & 1) == 0) {
        uVar5 = (u32)(uVar4);
      }
      uVar4 = (u32)(uVar5 + 1);
      if ((uVar6 >> 0x1d & 1) == 0) {
        uVar4 = (u32)(uVar5);
      }
      uVar5 = (u32)(uVar4 + 1);
      if ((uVar6 >> 0x1c & 1) == 0) {
        uVar5 = (u32)(uVar4);
      }
      uVar4 = (u32)(uVar5 + 1);
      if ((uVar6 >> 0x1b & 1) == 0) {
        uVar4 = (u32)(uVar5);
      }
      uVar5 = (u32)(uVar4 + 1);
      if ((uVar6 >> 0x1a & 1) == 0) {
        uVar5 = (u32)(uVar4);
      }
      uVar4 = (u32)(uVar5 + 1);
      if ((uVar6 >> 0x19 & 1) == 0) {
        uVar4 = (u32)(uVar5);
      }
      uVar5 = (u32)(uVar4 + 1);
      if ((uVar6 >> 0x18 & 1) == 0) {
        uVar5 = (u32)(uVar4);
      }
      if (uVar5 != 0) {
        *(u32 *)(param_1 + 0xe34) = 0xc01;
      }
      if (((*(u8 *)(param_1 + 0x1418) & 1) != 0) && (5 < *(u8 *)(param_1 + 0x144a))) {
        *(u32 *)(param_1 + 0xe34) = 0xf01;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_180239420(); void FUN_1802bd4c0(); void FUN_1802bd6f0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802bb9a0
extern "C" void FUN_1802bb9a0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  int iVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)(param_1), 0x16, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1e8 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), 0.0f, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    if (*(s64 **)(param_1 + 0x1420) != (s64 *)0x0) {
      iVar2 = (int)((**(code **)(**(s64 **)(param_1 + 0x1420) + 0x60))(*(s64 **)(param_1 + 0x1420)));
      if (iVar2 == 0x262) {
        ((u64(*)(s64))ext::FUN_1802bd6f0)((s64)(*(s64 *)(param_1 + 0x1420)));
      }
    }
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  if ((50.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0xe37) == '\0')) {
    if (*(s64 **)(param_1 + 0x1420) != (s64 *)0x0) {
      iVar2 = (int)((**(code **)(**(s64 **)(param_1 + 0x1420) + 0x60))(*(s64 **)(param_1 + 0x1420)));
      if (iVar2 == 0x262) {
        ((u64(*)(s64))ext::FUN_1802bd6f0)((s64)(*(s64 *)(param_1 + 0x1420)));
      }
    }
    *(u8 *)(param_1 + 0xe37) = 1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1801bd480(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802bd4c0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802bc4a0
extern "C" void FUN_1802bc4a0(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u64 xo_RAX;
  u64 xo_RAX_00;
  float fVar3;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)((s64)param_1 + 0x1444) = 0x43160000;
    *(u8 *)((s64)param_1 + 0x144a) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    goto LAB_1802bc544;
  }
  puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
  ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)((s64)param_1), 0xe, (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1a8 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), 0.0f, 0);
  *(u16 *)((s64)param_1 + 0x13fd) = 0;
  *(u8 *)((s64)param_1 + 0x13ff) = 0;
  *(u8 *)((s64)param_1 + 0xe36) = 2;
LAB_1802bc544:
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL == '\0') {
    if ((4.0f <= *(float *)(param_1 + 0x1e9)) && (*(char *)((s64)param_1 + 0x13fd) == '\0')) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x32, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      *(u8 *)((s64)param_1 + 0x13fd) = 1;
    }
    if ((30.0f <= *(float *)(param_1 + 0x1e9)) && (*(char *)((s64)param_1 + 0x13fe) == '\0')) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x32, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      *(u8 *)((s64)param_1 + 0x13fe) = 1;
    }
    if ((58.0f <= *(float *)(param_1 + 0x1e9)) && (*(char *)((s64)param_1 + 0x13ff) == '\0')) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x32, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      *(u8 *)((s64)param_1 + 0x13ff) = 1;
    }
  }
  else {
    *(u16 *)((s64)param_1 + 0x13fd) = 0;
    *(u8 *)((s64)param_1 + 0x13ff) = 0;
  }
  fVar3 = (float)(*(float *)((s64)param_1 + 0x1444) - F6RK(*(float *)(param_1 + 0x210)));   // F6 (enemy): 30 Hz timer
  *(float *)((s64)param_1 + 0x1444) = fVar3;
  if (fVar3 <= 0.0f) {
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    if (200.0f < *(float *)((s64)param_1 + 0x10a4)) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x101;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 1) != 0) {
      xo_RAX_00 = (u64)(((u64(*)())ext::FUN_1801bd480)());
      if ((xo_RAX_00 & 1) != 0) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x301;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
        return;
      }
      *(u32 *)((s64)param_1 + 0xe34) = 0x20301;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1802be300(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802bd4c0
extern "C" void FUN_1802bd4c0(s64 param_1, int param_2, u64 param_3, int param_4, float param_5, float param_6, u16 param_7)
{
  if (((*(u8 *)(param_1 + 0x1418) & 1) != 0) && (param_2 != 0x22)) {
    param_5 = (float)(param_5 * 1.5f);
  }
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)
                        *(u32 *)(*(s64 *)(param_1 + 0xe80) + (u64)(param_2 + 3) * 4) +
                        *(s64 *)(param_1 + 0xe80)), (u64)(param_3), (int)(param_4), (float)(param_5), (float)(param_6), (u16)(param_7));
  *(short *)(param_1 + 0x13f8) = (short)param_2;
  *(short *)(param_1 + 0x13fa) = (short)param_4;
  if (*(s64 *)(param_1 + 0x1420) != 0) {
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_1802be300)((s64)(*(s64 *)(param_1 + 0x1420)), (int)(param_2), (int)(param_4), (float)(param_5), (float)(param_6), (u16)(param_7));
  }
  return;
}

namespace ext { extern u8 DAT_180682a88[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_1802bd5a0 { B_1802bd5a0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_1802bd5a0(); }; struct D_1802bd5a0 : B_1802bd5a0 { D_1802bd5a0(); }; }
// FUNCTION: MAIN 0x1802bd5a0
d2eh::D_1802bd5a0::D_1802bd5a0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180682a88);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x234)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x237), 0x68, 8, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
}

namespace ext { extern u8 DAT_180682a88[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_1802bd610 { ~B_1802bd610() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802bd610 : B_1802bd610 { ~D_1802bd610(); }; }
// FUNCTION: MAIN 0x1802bd610
d2eh::D_1802bd610::~D_1802bd610()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180682a88);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x237), 0x68, 8, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x234)));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180682bd0[]; void FUN_18013f2e0(); void FUN_18019c620(); void FUN_18020cfd0(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1802be180
extern "C" void FUN_1802be180(s64 param_1, u32 param_2, int param_3)
{
  D2Buf<56> d2fr_38_b;
  int iVar1;
  s64 xo_RAX;
  s64 lVar2;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  iVar1 = (int)((param_3 + 1) * 5);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(iVar1)));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*(float *)(xo_RAX + 0x80)), (float)(*(float *)(xo_RAX + 0x84)), (float)(*(float *)(xo_RAX + 0x88)), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  if (((u8)param_2 & 3) == 2) {
    ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0xb9, 0xb, (u64)(param_1), (u8)((char)iVar1), 0, 0, 0, 0x3f800000, 0xffffffff);
  }
  local_38.y = ((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(((u8 *)ext::DAT_180682bd0) + (s64)param_3 * 4) + *(float *)(param_1 + 0xb4)));
  lVar2 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x60f, (u64)(local_28), (s64)(&local_38), (u32)(param_2), 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  if (lVar2 != 0) {
    *(s64 *)(lVar2 + 0x1070) = param_1;
  }
  return;
}

namespace ext { void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802be300
extern "C" void FUN_1802be300(s64 param_1, int param_2, int param_3, float param_4, float param_5, u16 param_6)
{
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)
                        *(u32 *)(*(s64 *)(param_1 + 0xe80) + (u64)(param_2 + 3) * 4) +
                        *(s64 *)(param_1 + 0xe80)), 0, (int)(param_3), (float)(param_4), (float)(param_5), (u16)(param_6));
  return;
}

namespace ext { extern u8 DAT_180682c20[]; void FUN_1801ba330(); void FUN_180238600(); }
// FUNCTION: MAIN 0x1802be350
extern "C" u8 * FUN_1802be350(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_180682c20));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(this_ + 0x11a0));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18019c620(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da410(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802bf0f0
extern "C" float FUN_1802bf0f0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  float fVar3;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x50 + (s64)puVar2) + (s64)puVar2), 2, (float)(0.25f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe3c) = 0x78;
    *(u32 *)(param_1 + 0xe18) = 0x40400000;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x48 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') goto LAB_1802bf1eb;
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    goto LAB_1802bf1eb;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
LAB_1802bf1eb:
  fVar3 = (float)(*(float *)(param_1 + 0x11a0) - F6RK(*(float *)(param_1 + 0x1080)));   // F6 (enemy): 30 Hz timer
  *(float *)(param_1 + 0x11a0) = fVar3;
  if (fVar3 <= 0.0f) {
    ((u64(*)(u32, u32, u64, u32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0xb9, 0x30, (u64)(param_1), 5, 0, 0, 0, 0x3f800000, 0xffffffff);
    *(u32 *)(param_1 + 0x11a0) = 0x40400000;
  }
  *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) - F6RN30();   // F6 (enemy): 30 Hz countdown
  if (*(short *)(param_1 + 0xe3e) < 1) {
    ((u64(*)(s64, u32, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x52, (s64)(param_1), 0, 0);
    *(u16 *)(param_1 + 0xe3e) = 0x2d;
  }
  if (*(float *)(param_1 + 0xe18) <= 10.0f) {
    if (*(float *)(param_1 + 0xe18) <= 7.0f) {
      fVar3 = (float)(0.02617994f);
    }
    else {
      fVar3 = (float)(0.05235988f);
    }
  }
  else {
    fVar3 = (float)(0.08726646f);
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(fVar3));
  if (*(float *)(param_1 + 0x10a4) <= 55.0f && *(float *)(param_1 + 0x10a4) != 55.0f) {
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.034906585f));
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();   // F6 (enemy): 30 Hz countdown
  if ((*(short *)(param_1 + 0xe3c) < 1) || (*(float *)(param_1 + 0x10a4) <= 25.0f && *(float *)(param_1 + 0x10a4) != 25.0f)) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(*(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xe18))));
  fVar3 = (float)(F6RPerFrame(*(float *)(param_1 + 0x1080) * 0.5f) + *(float *)(param_1 + 0xe18));
  *(float *)(param_1 + 0xe18) = fVar3;
  if (11.0f < fVar3) {
    *(u32 *)(param_1 + 0xe18) = 0x41300000;
  }
  return (float)(fVar3);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180682fa8[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); }
// FUNCTION: MAIN 0x1802bf780
extern "C" u64 * FUN_1802bf780(u64 *param_1)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(param_1));
  *param_1 = ((u64)ext::DAT_180682fa8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x235));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x244)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x247)));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x24a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x272));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x286));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2ae));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2c2));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2da)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2de)));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x2da)), (u64)(pcVar1));
  *(u32 *)(param_1 + 0x2dc) = 0;
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x2de)), (u64)(pcVar1));
  *(u16 *)(param_1 + 0x2e3) = 0x100;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806830f8[]; void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_1802bf8e0 { B_1802bf8e0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802bf8e0(); }; struct D_1802bf8e0 : B_1802bf8e0 { D_1802bf8e0(); }; }
// FUNCTION: MAIN 0x1802bf8e0
d2eh::D_1802bf8e0::D_1802bf8e0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806830f8);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x212));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x226));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x23a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x24e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
}
