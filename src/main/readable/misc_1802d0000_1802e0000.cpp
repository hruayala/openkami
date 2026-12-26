#include "auto/d2auto.h"
#include "openkami/Cheats.h"
// Readable source of main.dll functions without a class, 1802d0000_1802e0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c0[]; void FUN_180170830(); void FUN_1801989f0(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d0110
extern "C" void FUN_1802d0110(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u64 uVar3;
  u32 uVar4;
  float fVar5;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x8000000) == 0) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x39, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1274) = 0x42200000;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar3 = (u64)((u64)puVar2[*puVar2]);
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x8000000) == 0) {
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)(uVar3 + 0x290 + (s64)puVar2)), (u64)(*(s64 *)(uVar3 + 0x4f0 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
        uVar4 = (u32)(0x1f);
      }
      else {
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)(uVar3 + 0x1e0 + (s64)puVar2)), (u64)(*(s64 *)(uVar3 + 0x430 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
        uVar4 = (u32)(0x39);
      }
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, (int)(uVar4), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(u32))ext::FUN_180170830)(0x44);
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x20);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u8 *)(param_1 + 0x10c1) = 0;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL == '\0') {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 1;
    return;
  }
  fVar5 = (float)(*(float *)(param_1 + 0x1274) - *(float *)(param_1 + 0x1080));
  *(float *)(param_1 + 0x1274) = fVar5;
  if (fVar5 <= 0.0f) {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180199500(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d02e0
extern "C" void FUN_1802d02e0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  s64 lVar3;
  char xo_AL;
  u64 uVar4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if ((*(u8 *)(param_1 + 0xe38) & 1) == 0) {
      lVar2 = (s64)(*(s64 *)(uVar4 + 0x460 + (s64)puVar1));
      lVar3 = (s64)(*(s64 *)(uVar4 + 0x210 + (s64)puVar1));
    }
    else {
      lVar2 = (s64)(*(s64 *)(uVar4 + 0x458 + (s64)puVar1));
      lVar3 = (s64)(*(s64 *)(uVar4 + 0x208 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + lVar3), (u64)(lVar2 + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 10);
    *(u32 *)(param_1 + 0x1240) = *(u32 *)(param_1 + 0x1240) | 1;
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffbf;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11b8), 1);
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0, 2, 0x1e);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1264) = 0;
    *(u8 *)(param_1 + 0x10c1) = 0;
    *(u16 *)(param_1 + 0x1290) = 0x101;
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

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180239100(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d0400
extern "C" void FUN_1802d0400(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x1b8 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0x40, 2, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0x40)), 0xffffffffffffffff);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 10);
    ((u64(*)(s64, int, u16))ext::FUN_180239100)((s64)(param_1), 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1291) = *(u8 *)(param_1 + 0x1290);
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

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180239100(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d0500
extern "C" void FUN_1802d0500(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x1b8 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x20, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 10);
    ((u64(*)(s64, int, u16))ext::FUN_180239100)((s64)(param_1), 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1291) = *(u8 *)(param_1 + 0x1290);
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

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180239100(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d05e0
extern "C" void FUN_1802d05e0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x1b8 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x21, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 10);
    ((u64(*)(s64, int, u16))ext::FUN_180239100)((s64)(param_1), 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1291) = *(u8 *)(param_1 + 0x1290);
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

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180239100(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d06c0
extern "C" float FUN_1802d06c0(s64 param_1)
{
  u32 *puVar1;
  float xin_XMM0_Da;
  float fVar2;
  u32 in_stack_ffffffffffffffcc;
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffcc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x1b8 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x22, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x10c1) = 0;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 10);
    ((u64(*)(s64, int, u16))ext::FUN_180239100)((s64)(param_1), 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1291) = *(u8 *)(param_1 + 0x1290);
    *(u32 *)(param_1 + 0x1274) = 0x41200000;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  fVar2 = (float)(*(float *)(param_1 + 0x1274) - *(float *)(param_1 + 0x1080));
  *(float *)(param_1 + 0x1274) = fVar2;
  if (fVar2 <= 0.0f) {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180b6b2c0[]; void FUN_1801989f0(); void FUN_180239ea0(); void FUN_1804a6070(); }
// FUNCTION: MAIN 0x1802d0f90
extern "C" float FUN_1802d0f90(s64 param_1)
{
  float xin_XMM0_Da;
  float fVar1;
  float xin_XO_XMM0_Da;
  float fVar2;
  u32 in_stack_ffffffffffffffec;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffec = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64 *, u8))ext::FUN_180239ea0)((s64 *)(param_1), 7);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1274) = 0x42200000;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  fVar1 = (float)(0.0f);
  fVar2 = (float)(*(float *)(param_1 + 0x1274) - *(float *)(param_1 + 0x1080));
  *(float *)(param_1 + 0x1274) = fVar2;
  if (fVar2 <= 0.0f) {
    ((u64(*)(u32, u64))ext::FUN_1804a6070)(2, (u64)(param_1));
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x20);
    *(u32 *)(param_1 + 0xe34) = 1;
    fVar1 = (float)(xin_XO_XMM0_Da);
  }
  return (float)(fVar1);
}

namespace ext { void FUN_1801bd580(); void FUN_180239420(); void FUN_1802da570(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d1050
extern "C" void FUN_1802d1050(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u64 uVar2;
  s64 lVar3;
  s64 lVar4;
  float fVar5;
  float fVar6;
  if (*(char *)(param_1 + 0xe36) != '\0') {
    if (*(char *)(param_1 + 0xe36) != '\x01') {
      return;
    }
    goto LAB_1802d1271;
  }
  fVar6 = (float)(((float(*)())ext::FUN_1801bd580)());
  *(float *)(param_1 + 0xf54) = fVar6 + 0.5f;
  switch(*(u32 *)(param_1 + 0xe38) & 7) {
  case 0:
    fVar5 = (float)(0.0f);
    break;
  case 1:
    fVar5 = (float)(8.0f);
    goto LAB_1802d110c;
  case 2:
    fVar5 = (float)(16.0f);
    goto LAB_1802d1171;
  case 3:
    fVar5 = (float)(24.0f);
    goto LAB_1802d11d3;
  case 4:
    fVar5 = (float)(32.0f);
LAB_1802d110c:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u64)((u64)puVar1[*puVar1]);
    if ((*(u8 *)(param_1 + 0x1240) & 1) == 0) {
      lVar4 = (s64)(*(s64 *)(uVar2 + 0x2b8 + (s64)puVar1) + (s64)puVar1);
      lVar3 = (s64)((s64)puVar1 + *(s64 *)(uVar2 + 0x68 + (s64)puVar1));
    }
    else {
      lVar4 = (s64)(*(s64 *)(uVar2 + 0x2d0 + (s64)puVar1) + (s64)puVar1);
      lVar3 = (s64)((s64)puVar1 + *(s64 *)(uVar2 + 0x80 + (s64)puVar1));
    }
    goto LAB_1802d125c;
  case 5:
    fVar5 = (float)(40.0f);
    break;
  case 6:
    fVar5 = (float)(48.0f);
LAB_1802d1171:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u64)((u64)puVar1[*puVar1]);
    if ((*(u8 *)(param_1 + 0x1240) & 1) == 0) {
      lVar4 = (s64)(*(s64 *)(uVar2 + 0x2b0 + (s64)puVar1) + (s64)puVar1);
      lVar3 = (s64)((s64)puVar1 + *(s64 *)(uVar2 + 0x60 + (s64)puVar1));
    }
    else {
      lVar4 = (s64)(*(s64 *)(uVar2 + 0x2c8 + (s64)puVar1) + (s64)puVar1);
      lVar3 = (s64)((s64)puVar1 + *(s64 *)(uVar2 + 0x78 + (s64)puVar1));
    }
    goto LAB_1802d125c;
  case 7:
    fVar5 = (float)(56.0f);
LAB_1802d11d3:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u64)((u64)puVar1[*puVar1]);
    if ((*(u8 *)(param_1 + 0x1240) & 1) == 0) {
      lVar4 = (s64)(*(s64 *)(uVar2 + 0x2f8 + (s64)puVar1) + (s64)puVar1);
      lVar3 = (s64)((s64)puVar1 + *(s64 *)(uVar2 + 0xa8 + (s64)puVar1));
    }
    else {
      lVar4 = (s64)(*(s64 *)(uVar2 + 0x300 + (s64)puVar1) + (s64)puVar1);
      lVar3 = (s64)((s64)puVar1 + *(s64 *)(uVar2 + 0xb0 + (s64)puVar1));
    }
    goto LAB_1802d125c;
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar2 = (u64)((u64)puVar1[*puVar1]);
  if ((*(u8 *)(param_1 + 0x1240) & 1) == 0) {
    lVar4 = (s64)(*(s64 *)(uVar2 + 0x2a8 + (s64)puVar1) + (s64)puVar1);
    lVar3 = (s64)((s64)puVar1 + *(s64 *)(uVar2 + 0x58 + (s64)puVar1));
  }
  else {
    lVar4 = (s64)(*(s64 *)(uVar2 + 0x2c0 + (s64)puVar1) + (s64)puVar1);
    lVar3 = (s64)((s64)puVar1 + *(s64 *)(uVar2 + 0x70 + (s64)puVar1));
  }
LAB_1802d125c:
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), (u64)(lVar4), 0xc, (float)(fVar6 + 0.5f), (float)(fVar5), 0);
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  *(u8 *)(param_1 + 0x10c1) = 0;
LAB_1802d1271:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    fVar6 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(float *)(param_1 + 0xf54) = fVar6 + 0.5f;
  }
  fVar6 = (float)(((float(*)(float, float, float, float))ext::FUN_1802da570)((float)(*(float *)(param_1 + 0x1268)), (float)(*(float *)(param_1 + 0xb4)), (float)(0.05f), (float)(0.10471976f)));
  *(float *)(param_1 + 0xb4) = fVar6;
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023b780(); void FUN_1802cd000(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d14f0
extern "C" void FUN_1802d14f0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u8 *pcVar2;
  u8 bVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xb8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x308 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x2f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
    *(u16 *)(param_1 + 0xe3e) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x1000) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x20e01;
    }
    else {
      *(u32 *)(param_1 + 0xe34) = 0xe01;
    }
  }
  if (*(float *)(param_1 + 0xf48) <= 24.0f) {
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.06981317f));
  }
  if ((42.0f <= *(float *)(param_1 + 0xf48)) && (*(short *)(param_1 + 0xe3e) == 0)) {
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x1000000, (u32)((3 << (bVar3 & 0x1f)) << 0x10));
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x2fa0000, (u32)((5 << (bVar3 & 0x1f)) << 0x10));
    *(u16 *)(param_1 + 0xe3e) = 1;
  }
  ((u64(*)(s64, u32))ext::FUN_1802cd000)((s64)(param_1), 300);
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_1802cd000(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d1690
extern "C" void FUN_1802d1690(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x310 + (s64)puVar1) +
                  (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x30, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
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
  ((u64(*)(s64, u32))ext::FUN_1802cd000)((s64)(param_1), 300);
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023b780(); void FUN_1802cd000(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d1760
extern "C" float FUN_1802d1760(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  float xo_XMM0_Da;
  float fVar2;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    xo_XMM0_Da = (float)(((float(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 200 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x318 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xo_XMM0_Da);
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x1000) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x20e01;
    }
    else {
      *(u32 *)(param_1 + 0xe34) = 0xe01;
    }
  }
  fVar2 = (float)(60.0f);
  if (*(float *)(param_1 + 0xf48) <= 60.0f) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.05235988f)));
    fVar2 = (float)(xo_XMM0_Da_00);
  }
  if ((68.0f <= *(float *)(param_1 + 0xf48)) && (fVar2 = 90.0f, *(float *)(param_1 + 0xf48) <= 90.0f))
  {
    xo_XMM0_Da_01 = (float)(((float(*)(s64, u32))ext::FUN_1802cd000)((s64)(param_1), 300));
    return (float)(xo_XMM0_Da_01);
  }
  return (float)(fVar2);
}

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_1802cd000(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d1880
extern "C" void FUN_1802d1880(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u16 uVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if (*(char *)(param_1 + 0xe37) == '\0') {
      uVar2 = (u16)(0);
    }
    else {
      uVar2 = (u16)(2);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xd0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 800 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), (u16)(uVar2));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x30, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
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
  if ((30.0f <= *(float *)(param_1 + 0xf48)) && (*(float *)(param_1 + 0xf48) <= 70.0f)) {
    ((u64(*)(s64, u32))ext::FUN_1802cd000)((s64)(param_1), 300);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180239420(); void FUN_18023b760(); void FUN_18023b780(); void FUN_1802d46d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d2a40
extern "C" void FUN_1802d2a40(s64 param_1)
{
  float fVar1;
  s64 lVar2;
  s64 lVar3;
  u32 *puVar4;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  u64 uVar5;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0x160 + (s64)puVar4)), (u64)(*(s64 *)((u64)puVar4[*puVar4] + 0x478 + (s64)puVar4) + (s64)puVar4), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x3c, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
    *(u8 *)(param_1 + 0xe37) = 0;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    fVar1 = (float)(*(float *)(param_1 + 0xf48));
    if ((((60.0f <= fVar1) && (*(char *)(param_1 + 0xe37) == '\0')) || ((72.0f <= fVar1 && (*(char *)(param_1 + 0xe37) == '\x01')))) || ((84.0f <= fVar1 && (*(char *)(param_1 + 0xe37) == '\x02')))) {
      ((u64(*)(s64))ext::FUN_1802d46d0)((s64)(param_1));
      return;
    }
    break;
  case 2:
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar5 = (u64)((u64)puVar4[*puVar4]);
    if ((*(u8 *)(param_1 + 0x1240) & 1) == 0) {
      lVar2 = (s64)(*(s64 *)(uVar5 + 0x3f0 + (s64)puVar4));
      lVar3 = (s64)(*(s64 *)(uVar5 + 0x1a0 + (s64)puVar4));
    }
    else {
      lVar2 = (s64)(*(s64 *)(uVar5 + 0x3e0 + (s64)puVar4));
      lVar3 = (s64)(*(s64 *)(uVar5 + 400 + (s64)puVar4));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 + lVar3), (u64)(lVar2 + (s64)puVar4), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x2d, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,1)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
  case 3:
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x100);
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
LAB_1802d2d47:
      ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
      *(u32 *)(param_1 + 0xe34) = 1;
    }
    break;
  case 4:
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0x198 + (s64)puVar4)), (u64)(*(s64 *)((u64)puVar4[*puVar4] + 1000 + (s64)puVar4) + (s64)puVar4), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 5);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x2e, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11b8), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 == '\0') {
      return;
    }
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffbf;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11b8), 1);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x1000) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x20e01;
    }
    else {
      *(u32 *)(param_1 + 0xe34) = 0xe01;
    }
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x20) != 0) {
      return;
    }
    goto LAB_1802d2d47;
  default:
    break;
  }
  return;
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c0[]; void FUN_1801989f0(); void FUN_1801bd590(); void FUN_18020cfd0(); void FUN_180239420(); void FUN_18023b760(); void FUN_18023b780(); void FUN_1802da050(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d2d80
extern "C" void FUN_1802d2d80(s64 param_1)
{
  D2Buf<120> d2fr_78_b;
  u32 *puVar1;
  char xo_AL;
  s64 xo_RAX;
  s64 lVar2;
  int iVar3;
  int iVar4;
  u32 in_stack_ffffffffffffff2c;
  float &local_78 = *(float *)((u8 *)d2fr_78_b.w);
  float &local_74 = *(float *)((u8 *)d2fr_78_b.w + 4);
  u32 &local_70 = *(u32 *)((u8 *)d2fr_78_b.w + 8);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_78_b.w + 16);
  in_stack_ffffffffffffff2c = (u32)(0);
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  iVar4 = (int)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x170 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3c0 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0xb, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff2c,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL == '\0') {
    if ((54.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0x10c1) == '\0')) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_78));
      iVar3 = (int)(5);
      if (*(int *)(param_1 + 0xe88) != 0x26c) {
        iVar3 = (int)(3);
      }
      if (iVar3 != 0) {
        do {
          local_78 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
          local_78 = (float)(local_78 * 100.0f);
          local_74 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
          local_74 = (float)(local_74 * 60.0f);
          if (((*(u32*)ext::DAT_180b6b2c0) >> 0x17 & 1) != 0) {
            local_74 = (float)(local_74 + 150.0f);
          }
          local_70 = (u32)(0x42480000);
          xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 8));
          ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_68), (u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)&local_78));
          lVar2 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x647, (u64)(local_68), (s64)(param_1 + 0xb0), 6, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
          if (lVar2 != 0) {
            *(s64 *)(lVar2 + 0x1070) = param_1;
            if (*(int *)(param_1 + 0xe88) == 0x26c) {
              *(short *)(lVar2 + 0xe3e) = ((short)iVar4 + 1) * 0x14;
            }
            else {
              *(short *)(lVar2 + 0xe3e) = ((short)iVar4 + 1) * 0x2d;
            }
          }
          iVar4 = (int)(iVar4 + 1);
        } while (iVar4 < iVar3);
      }
      *(u8 *)(param_1 + 0x10c1) = 1;
    }
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 0x20e01;
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x20) == 0) {
      ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
      *(u32 *)(param_1 + 0xe34) = 1;
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_180239420(); void FUN_18023b760(); void FUN_18023b780(); void FUN_1802da050(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d30d0
extern "C" void FUN_1802d30d0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  s64 xo_RAX;
  s64 lVar2;
  float fVar3;
  u32 in_stack_ffffffffffffff6c;
  D2Buf<48> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x130 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x380 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x29, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x138 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x388 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1274) = 0;
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    fVar3 = (float)(*(float *)(param_1 + 0x1274) - *(float *)(param_1 + 0x1080));
    *(float *)(param_1 + 0x1274) = fVar3;
    if (fVar3 <= 0.0f) {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 8));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(*(float *)(xo_RAX + 0x80)), (float)(*(float *)(xo_RAX + 0x84)), (float)(*(float *)(xo_RAX + 0x88)), (float)(1.0f));
      lVar2 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x647, (u64)(local_38), (s64)(param_1 + 0xb0), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
      if (lVar2 != 0) {
        *(s64 *)(lVar2 + 0x1070) = param_1;
      }
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x69, (s64)(param_1), 0, 0);
      *(u32 *)(param_1 + 0x1274) = 0x41000000;
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x2a, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x140 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x390 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 != '\0') {
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x1000) == 0) {
        *(u32 *)(param_1 + 0xe34) = 0x20e01;
      }
      else {
        *(u32 *)(param_1 + 0xe34) = 0xe01;
      }
      if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x20) == 0) {
        ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
        *(u32 *)(param_1 + 0xe34) = 1;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_1809c1f50[]; void FUN_1801bcfa0(); void FUN_1801bd590(); void FUN_18020cfd0(); void FUN_18023b090(); void FUN_18023b790(); }
// FUNCTION: MAIN 0x1802d4460
extern "C" void FUN_1802d4460(s64 *param_1, int param_2)
{
  D2Buf<168> d2fr_a8_b;
  int iVar1;
  s64 xo_RAX;
  u64 uVar2;
  float fVar3;
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_a8_b.w);
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 16);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 32);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 48);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_a8_b.w + 64);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_98), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(0.0f), (float)(-10.0f), (float)(55.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(*(float *)((s64)param_1 + 0xb4)), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_68), (u64)(&local_78), 0);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_a8), (u64)(local_68), (u64)(&local_a8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(&local_98), (u64)(&local_a8));
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x269) {
    iVar1 = (int)(((int(*)(s64 *, int))ext::FUN_18023b090)((s64 *)(((u8 *)ext::DAT_1809c1f50)), 0x20f));
    if (iVar1 < iVar1 + param_2) {
      uVar2 = (u64)((u64)(u32)((iVar1 + param_2) - iVar1));
      do {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_88), (u64)((d2cVec *)(param_1 + 0x16)));
        fVar3 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
        local_88.y = fVar3 * 0.34906584f + *(float *)((s64)param_1 + 0xb4);
        ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)(0x20f, (u64)(&local_98), (s64)(&local_88), 0x80000001, 0, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000);
        uVar2 = (u64)(uVar2 - 1);
      } while (uVar2 != 0);
    }
  }
  else {
    iVar1 = (int)(((int(*)(s64 *, int))ext::FUN_18023b090)((s64 *)(((u8 *)ext::DAT_1809c1f50)), 0x210));
    if (iVar1 < iVar1 + param_2) {
      uVar2 = (u64)((u64)(u32)((iVar1 + param_2) - iVar1));
      do {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_88), (u64)((d2cVec *)(param_1 + 0x16)));
        fVar3 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
        local_88.y = fVar3 * 0.34906584f + *(float *)((s64)param_1 + 0xb4);
        ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)(0x210, (u64)(&local_98), (s64)(&local_88), 0x80000001, 0, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000);
        uVar2 = (u64)(uVar2 - 1);
      } while (uVar2 != 0);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180683798[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_1802d7760 { B_1802d7760() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_1802d7760(); }; struct D_1802d7760 : B_1802d7760 { D_1802d7760(); }; }
// FUNCTION: MAIN 0x1802d7760
d2eh::D_1802d7760::D_1802d7760()
{
  u64 *param_1 = (u64 *)this;
  u8 *this_;
  s64 lVar1;
  *param_1 = ((u64)ext::DAT_180683798);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x241)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x244)));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25c));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x270));
  lVar1 = (s64)(4);
  this_ = (u8 *)((u8 *)(param_1 + 0x288));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x290), 0x68, 4, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
}

namespace ext { extern u8 DAT_180683798[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_1802d7840 { ~B_1802d7840() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802d7840 : B_1802d7840 { ~D_1802d7840(); }; }
// FUNCTION: MAIN 0x1802d7840
d2eh::D_1802d7840::~D_1802d7840()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180683798);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x234)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x290), 0x68, 4, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x270));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x25c));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x248));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x241)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x234));
  return;
}

namespace ext { void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d9390
extern "C" void FUN_1802d9390(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u16 uVar2;
  u32 uVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    uVar3 = (u32)(4);
    do {
      if (*(char *)((u64)(uVar3 - 1 & 0xff) + 0x1420 + param_1) == '\x01') {
        *(u8 *)((u64)(uVar3 - 1 & 0xff) + 0x1420 + param_1) = 6;
        break;
      }
      uVar2 = (u16)((short)uVar3 - 1);
      uVar3 = (u32)((u32)uVar2);
    } while (uVar2 != 0);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b66380[]; extern u8 DAT_180b6b2a0[]; void FUN_18013f2e0(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d9940
extern "C" float FUN_1802d9940(s64 param_1)
{
  short sVar1;
  u32 *puVar2;
  s64 lVar3;
  float *pfVar4;
  float *pfVar5;
  s64 lVar6;
  float xo_XMM0_Da;
  float fVar7;
  float fVar8;
  lVar6 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    xo_XMM0_Da = (float)(((float(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0));
    *(u64 *)(param_1 + 0xe10) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0x1c2;
    *(u32 *)(param_1 + 0xe18) = 0;
    *(u32 *)(param_1 + 0x1238) = 0;
    *(u32 *)(param_1 + 0xe20) = 0;
    *(u8 *)(param_1 + 0xd77) = 0xf6;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xo_XMM0_Da);
  }
  sVar1 = (short)(*(short *)(param_1 + 0xe40));
  lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(short *)(param_1 + 0xe40) = sVar1 + 1;
  fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)((float)(((int)sVar1 % 0x168) * 6) * 0.017453292f)));
  fVar7 = (float)(sinf(fVar7));
  *(float *)(lVar3 + 4) =
       ((fVar7 * 3.0f + *(float *)(param_1 + 0xe50) + 20.0f) - *(float *)(lVar3 + 4)) * 0.05f + *(float *)(lVar3 + 4);
  fVar7 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(((u8 *)ext::DAT_180b66380)), (float)(0.05235988f)));
  fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar7;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  pfVar4 = (float *)(*(float **)(lVar6 + 0xa8));
  pfVar5 = (float *)(*(float **)(param_1 + 0xa8));
  *pfVar5 = (*pfVar4 - *pfVar5) * *(float *)(param_1 + 0xe20) + *pfVar5;
  lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar3 + 4) =
       ((pfVar4[1] + 28.0f) - *(float *)(lVar3 + 4)) * *(float *)(param_1 + 0xe20) + *(float *)(lVar3 + 4);
  lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar3 + 8) =
       (*(float *)(*(s64 *)(lVar6 + 0xa8) + 8) - *(float *)(lVar3 + 8)) *
       *(float *)(param_1 + 0xe20) + *(float *)(lVar3 + 8);
  fVar7 = (float)(*(float *)(param_1 + 0xe20) + 0.02f);
  *(float *)(param_1 + 0xe20) = fVar7;
  if (1.0f <= fVar7) {
    *(u32 *)(param_1 + 0xe20) = 0x3f800000;
  }
  fVar7 = (float)(*(float *)(param_1 + 0xd2c));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    fVar8 = (float)((0.3f - fVar7) * 0.2f);
  }
  else {
    fVar8 = (float)((0.6f - fVar7) * 0.1f);
  }
  *(float *)(param_1 + 0xd2c) = fVar8 + fVar7;
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && (sVar1 = *(short *)(param_1 + 0xe3c), *(short *)(param_1 + 0xe3c) = sVar1 + -1, sVar1 == 0)) {
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u16 *)(param_1 + 0x1230) = 0x96;
  }
  return (float)(fVar7);
}

namespace ext { void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d9c00
extern "C" void FUN_1802d9c00(s64 param_1)
{
  short *psVar1;
  char cVar2;
  u32 *puVar3;
  s64 lVar4;
  s64 lVar5;
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = 0x13b;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 != '\x02') {
      return;
    }
    goto LAB_1802d9ca7;
  }
  puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x300;
  *(u8 *)(param_1 + 0xe36) = 2;
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                        *(s64 *)((u64)puVar3[*puVar3] + 0x30 + (s64)puVar3)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -0xf;
LAB_1802d9ca7:
  lVar4 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(param_1 + 0xd2c) =
       (1.0f - *(float *)(param_1 + 0xd2c)) * 0.2f + *(float *)(param_1 + 0xd2c);
  *(float *)(lVar4 + 4) =
       (*(float *)(lVar5 + 0xe50) - *(float *)(lVar4 + 4)) * 0.1f + *(float *)(lVar4 + 4);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 < 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffcff;
    *(u16 *)(param_1 + 0x1230) = 0x96;
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11b4) = *(u32 *)(param_1 + 0x11b4) & 0xffffffbf;
  }
  return;
}

namespace ext { void FUN_1801674c0(); }
// FUNCTION: MAIN 0x1802d9d90
extern "C" u8 FUN_1802d9d90(u64 *param_1, s64 param_2)
{
  u32 uVar1;
  char cVar2;
  *param_1 = 0;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_2)));
  if (cVar2 != '\0') {
    uVar1 = (u32)(*(u32 *)(param_2 + 0x50));
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 1) != 0) {
          *param_1 = *param_1 | 1;
        }
      }
      else {
        *param_1 = *param_1 | 2;
      }
    }
    else {
      *param_1 = *param_1 | 4;
    }
  }
  if ((*(u32 *)(param_2 + 0x50) >> 0xf & 1) != 0) {
    *param_1 = *param_1 | 0x8000;
  }
  if ((*(u32 *)(param_2 + 0x50) >> 0x10 & 1) != 0) {
    *param_1 = *param_1 | 0x10000;
  }
  if ((*(u32 *)(param_2 + 0x50) >> 0xc & 1) != 0) {
    *param_1 = *param_1 | 0x1000;
  }
  if ((*(u32 *)(param_2 + 0x50) >> 0xd & 1) != 0) {
    *param_1 = *param_1 | 0x1000;
  }
  if ((*(u32 *)(param_2 + 0x50) >> 10 & 1) != 0) {
    *param_1 = *param_1 | 0x400;
  }
  if ((*(u32 *)(param_2 + 0x50) >> 0xb & 1) != 0) {
    *param_1 = *param_1 | 0x800;
  }
  if ((*(u32 *)(param_2 + 0x50) >> 8 & 1) != 0) {
    *param_1 = *param_1 | 0x100;
  }
  uVar1 = (u32)(*(u32 *)(param_2 + 0x50));
  if ((uVar1 >> 9 & 1) != 0) {
    *param_1 = *param_1 | 0x200;
  }
  if ((*(u8 *)(param_2 + 0x50) & 0x10) != 0) {
    *param_1 = *param_1 | 0x10;
  }
  if ((*(u8 *)(param_2 + 0x50) & 0x20) != 0) {
    *param_1 = *param_1 | 0x20;
  }
  if ((*(u8 *)(param_2 + 0x50) & 0x40) != 0) {
    *param_1 = *param_1 | 0x40;
  }
  if ((*(u8 *)(param_2 + 0x50) & 0x80) != 0) {
    *param_1 = *param_1 | 0x80;
  }
  return (u8)((*param_1 != 0));
}

// FUNCTION: MAIN 0x1802d9ea0
extern "C" u8 FUN_1802d9ea0(u32 *param_1)
{
  return (u8)(((*param_1 & 0x18000) != 0));
}

// FUNCTION: MAIN 0x1802d9eb0
extern "C" u8 FUN_1802d9eb0(u32 *param_1)
{
  return (u8)(((*param_1 & 0x3000) != 0));
}

// FUNCTION: MAIN 0x1802d9ed0
extern "C" u8 FUN_1802d9ed0(u32 *param_1)
{
  return (u8)(((*param_1 & 0xc00) != 0));
}

// FUNCTION: MAIN 0x1802d9ef0
extern "C" u8 FUN_1802d9ef0(u32 *param_1)
{
  return (u8)(((*param_1 & 0x300) != 0));
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); void FUN_18020d670(); }
// FUNCTION: MAIN 0x1802da350
extern "C" void FUN_1802da350(u64 param_1, char param_2)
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
  ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0);
  ((u64(*)(s64))ext::FUN_18020d670)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809c6da8[]; extern u8 DAT_180b321c0[]; void FUN_1802daaa0(); void FUN_18035af90(); void FUN_180437b90(); void FUN_180437dd0(); }
// FUNCTION: MAIN 0x1802daa00
extern "C" void FUN_1802daa00(u32 param_1, char param_2)
{
  s64 *plVar1;
  s64 *plVar2;
  if (param_2 == '\x0f') {
    ((u64(*)(u8))ext::FUN_1802daaa0)(0xf);
    ((u64(*)(s64 *))ext::FUN_180437b90)((s64 *)(((u8 *)ext::DAT_180b321c0)));
    return;
  }
  if ((-1 < (int)param_1) &&
     (plVar2 = (D2_TYPEOF(plVar2))((s64 *)*(*(u64 **)ext::DAT_1809c6da8)), plVar1 = (D2_TYPEOF(plVar1))((*(u64*)ext::DAT_1809c6da8)),
     plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6da8)[1])) {
    do {
      if (*(u8 *)(*plVar2 + 0xe7a) == param_1) {
        ((u64(*)(s64))ext::FUN_18035af90)((s64)(*plVar2));
        plVar1 = (D2_TYPEOF(plVar1))((s64 *)((*(u64*)ext::DAT_1809c6da8)));
      }
      plVar2 = (D2_TYPEOF(plVar2))((s64 *)(plVar2 + 1));
    } while (plVar2 != (s64 *)plVar1[1]);
  }
  ((u64(*)(u8))ext::FUN_1802daaa0)((u8)(param_2));
  ((u64(*)(s64 *, int))ext::FUN_180437dd0)((s64 *)(((u8 *)ext::DAT_180b321c0)), (int)((u32)(u8)param_2));
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; }
// FUNCTION: MAIN 0x1802daaa0
extern "C" void FUN_1802daaa0(u8 param_1)
{
  s64 lVar1;
  u32 uVar2;
  s64 *plVar3;
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      uVar2 = (u32)((**(code **)(*(s64 *)*plVar3 + 0x60))((s64 *)*plVar3));
      if ((uVar2 & 0xf00) == 0xb00) {
        lVar1 = (s64)(*plVar3);
        if ((*(u8 *)(lVar1 + 0xe79) & 0xf) == param_1) {
          if ((*(u8 *)(lVar1 + 0xe79) & 0x40) == 0) {
            *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xfffffffd;
            *(u32 *)(*plVar3 + 0xd2c) = 0x3f800000;
          }
          else {
            *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
          }
        }
      }
      plVar3 = (s64 *)(plVar3 + 1);
    } while (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b6b2bc[]; }
// FUNCTION: MAIN 0x1802db640
extern "C" u64 FUN_1802db640(u64 param_1)
{
  u64 *puVar1;
  u64 uVar2;
  u64 *puVar3;
  u64 uVar4;
  u64 uVar5;
  u64 uVar6;
  u64 uVar7;
  float fVar8;
  float fVar9;
  uVar4 = (u64)(0);
  puVar1 = (u64 *)((u64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  puVar3 = (u64 *)((u64 *)*(*(u64 **)ext::DAT_1809c6db0));
  fVar9 = (float)(200.0f);
  if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0) {
    uVar5 = (u64)((u64)((s64)puVar1 + (7 - (s64)puVar3)) >> 3);
    if (puVar1 < puVar3) {
      uVar5 = (u64)(uVar4);
    }
    uVar7 = (u64)(uVar4);
    if (uVar5 != 0) {
      do {
        uVar6 = (u64)(*puVar3);
        if ((((param_1 != uVar6) && ((*(u8 *)(uVar6 + 0xe72) & 0x50) == 0)) &&
            ((*(u32 *)(uVar6 + 0xe58) & 0x3000) != 0)) &&
           (((*(u32 *)(uVar6 + 0xd40) & 0xe0000000) == 0 &&
            (fVar8 = ((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(uVar6 + 0xa8))), fVar8 < fVar9)
            ))) {
          uVar7 = (u64)(*puVar3);
          fVar9 = (float)(fVar8);
        }
        puVar3 = (u64 *)(puVar3 + 1);
        uVar4 = (u64)(uVar4 + 1);
      } while (uVar4 != uVar5);
    }
  }
  else {
    fVar9 = (float)(400.0f);
    uVar5 = (u64)((u64)((s64)puVar1 + (7 - (s64)puVar3)) >> 3);
    if (puVar1 < puVar3) {
      uVar5 = (u64)(uVar4);
    }
    uVar6 = (u64)(uVar4);
    uVar7 = (u64)(uVar4);
    if (uVar5 != 0) {
      do {
        uVar2 = (u64)(*puVar3);
        if ((((param_1 != uVar2) && ((*(u16 *)(uVar2 + 0xe72) & 0x10) == 0)) &&
            (((*(u8 *)(uVar2 + 0xe30) & 0x40) != 0 &&
             ((((*(u16 *)(uVar2 + 0xe72) & 0x40) == 0 &&
               ((*(u32 *)(uVar2 + 0xe58) & 0x2000) != 0)) &&
              ((*(u32 *)(uVar2 + 0xd40) & 0xe0200000) == 0)))))) &&
           (fVar8 = ((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(uVar2 + 0xa8)))
           , fVar8 < fVar9)) {
          uVar7 = (u64)(*puVar3);
          fVar9 = (float)(fVar8);
        }
        puVar3 = (u64 *)(puVar3 + 1);
        uVar6 = (u64)(uVar6 + 1);
      } while (uVar6 != uVar5);
      if (uVar7 != 0) {
        return (u64)(uVar7);
      }
    }
    uVar7 = (u64)(0);
    puVar3 = (u64 *)((u64 *)*(*(u64 **)ext::DAT_1809c6db0));
    uVar5 = (u64)((u64)((s64)puVar1 + (7 - (s64)puVar3)) >> 3);
    if (puVar1 < puVar3) {
      uVar5 = (u64)(uVar4);
    }
    if (uVar5 != 0) {
      do {
        uVar6 = (u64)(*puVar3);
        if ((((param_1 != uVar6) && ((*(u16 *)(uVar6 + 0xe72) & 0x10) == 0)) &&
            ((((*(u8 *)(uVar6 + 0xe30) & 0x40) != 0 &&
              (((*(u16 *)(uVar6 + 0xe72) & 0x40) == 0 &&
               ((*(u32 *)(uVar6 + 0xe58) & 0x2000) != 0)))) &&
             ((*(u32 *)(uVar6 + 0xd40) & 0xe0000000) == 0)))) &&
           (fVar8 = ((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(uVar6 + 0xa8)))
           , fVar8 < fVar9)) {
          uVar7 = (u64)(*puVar3);
          fVar9 = (float)(fVar8);
        }
        puVar3 = (u64 *)(puVar3 + 1);
        uVar4 = (u64)(uVar4 + 1);
      } while (uVar4 != uVar5);
    }
  }
  return (u64)(uVar7);
}

// FUNCTION: MAIN 0x1802dba70
extern "C" float FUN_1802dba70(float param_1, float param_2)
{
  param_1 = (float)(param_1 - param_2);
  if (3.1415927f < param_1) {
    return (float)(param_1 - 6.2831855f);
  }
  if (param_1 < -3.1415927f) {
    param_1 = (float)(param_1 + 6.2831855f);
  }
  return (float)(param_1);
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809c47e8[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6c398[]; void FUN_1801af5a0(); void FUN_1801afc20(); void FUN_1801b15f0(); void FUN_18043abd0(); void FUN_18044fa40(); }
// FUNCTION: MAIN 0x1802dbda0
extern "C" void FUN_1802dbda0()
{
  D2Buf<40> d2fr_28_b;
  u32 uVar1;
  u8 auStack_68 [32];
  u32 local_48;
  u32 local_40;
  u32 local_38;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_28_b.w + 16);
  uVar1 = (u32)(((u64(*)())ext::FUN_18043abd0)());
  ((u32 *(*)(u32 *, u32))ext::FUN_1801b15f0)((u32 *)(local_28), (u32)(uVar1));
  local_38 = (u32)(0);
  local_40 = (u32)(0);
  local_48 = (u32)(0);
  (*(u32*)ext::DAT_1809c47e8) = ((u32(*)(u64, u64, u64, u64, u64, u64, u64))ext::FUN_1801afc20)((u64)(((u8 *)ext::DAT_18079a4b0)), (u64)(local_28), (u64)((*(u64*)ext::DAT_180b6c398)), 0, (u64)(local_48), (u64)(local_40), (u64)(local_38));
  ((u64(*)(u64, u32))ext::FUN_1801af5a0)((u64)(((u8 *)ext::DAT_18079a4b0)), (u32)((*(u32*)ext::DAT_1809c47e8)));
  ((u64(*)(s64, int))ext::FUN_18044fa40)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(uVar1));
  return;
}

namespace ext { extern u8 DAT_1807a90b8[]; extern u8 DAT_180b6b2d0[]; void FUN_180413b60(); void FUN_18043aaa0(); }
// FUNCTION: MAIN 0x1802ddaf0
extern "C" int FUN_1802ddaf0(u64 param_1, int param_2)
{
  char cVar1;
  short sVar2;
  int iVar3;
  iVar3 = (int)((int)((float)(int)*(short *)((*(u64*)ext::DAT_180b6b2d0) + 0x1148) * 0.0625f * (float)param_2));
  cVar1 = (char)(((u64(*)(u64, u64))ext::FUN_180413b60)((u64)((*(u8 **)ext::DAT_1807a90b8)), 7));
  if (cVar1 != '\0' || openkami::CheatStrong()) {
    iVar3 = (int)(iVar3 + (int)((float)iVar3 * 9.0f));
  }
  sVar2 = (short)(((u16(*)())ext::FUN_18043aaa0)());
  if (sVar2 != 0) {
    return (int)((int)(float)iVar3 + iVar3);
  }
  return (int)(iVar3);
}

namespace ext { extern u8 DAT_1806707e0[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670dd8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671178[]; void FUN_1802df550(); void FUN_1804bd280(); }
// FUNCTION: MAIN 0x1802de2a0
extern "C" void FUN_1802de2a0(u8 *param_1, u64 *param_2, u8 *param_3, u8 *param_4, float param_5)
{
  D2Buf<248> d2fr_f8_b;
  u64 uVar1;
  float fVar2;
  u8 auStack_118 [32];
  u8 *const local_f8 = (u8 *)((u8 *)d2fr_f8_b.w);
  u64 &local_e8 = *(u64 *)(((u8 *)d2fr_f8_b.w + 16));
  u64 &uStack_e0 = *(u64 *)(((u8 *)d2fr_f8_b.w + 16) + 8);
  u64 &local_d8 = *(u64 *)(((u8 *)d2fr_f8_b.w + 16) + 16);
  u64 &uStack_d0 = *(u64 *)(((u8 *)d2fr_f8_b.w + 16) + 24);
  u64 &local_c8 = *(u64 *)(((u8 *)d2fr_f8_b.w + 16) + 32);
  u64 &uStack_c0 = *(u64 *)(((u8 *)d2fr_f8_b.w + 16) + 40);
  u32 &local_b8 = *(u32 *)(((u8 *)d2fr_f8_b.w + 16) + 48);
  u64 &local_b4 = *(u64 *)(((u8 *)d2fr_f8_b.w + 16) + 52);
  u32 &local_ac = *(u32 *)(((u8 *)d2fr_f8_b.w + 16) + 60);
  u64 &local_a8 = *(u64 *)(((u8 *)d2fr_f8_b.w + 16) + 64);
  u64 &uStack_a0 = *(u64 *)(((u8 *)d2fr_f8_b.w + 16) + 72);
  u8 *const local_98 = (u8 *)(((u8 *)d2fr_f8_b.w + 16) + 80);
  u8 *const local_88 = (u8 *)(((u8 *)d2fr_f8_b.w + 16) + 96);
  u32 &local_7c = *(u32 *)(((u8 *)d2fr_f8_b.w + 16) + 108);
  u8 *const local_78 = (u8 *)(((u8 *)d2fr_f8_b.w + 16) + 112);
  u64 &local_68 = *(u64 *)(((u8 *)d2fr_f8_b.w + 16) + 128);
  local_e8 = (u64)(*(u64 *)param_3);
  uStack_e0 = (u64)(*(u64 *)(param_3 + 8));
  local_a8 = (u64)(0);
  uStack_a0 = (u64)(0x3f800000bf800000);
  local_d8 = (u64)(*(u64 *)(param_3 + 0x10));
  uStack_d0 = (u64)(*(u64 *)(param_3 + 0x18));
  local_c8 = (u64)(*(u64 *)(param_3 + 0x20));
  uStack_c0 = (u64)(*(u64 *)(param_3 + 0x28));
  local_b4 = (u64)(0);
  local_b8 = (u32)(0);
  local_ac = (u32)(0x3f800000);
  ((u64(*)(u64))ext::FUN_1802df550)((u64)((u8 *)&local_e8));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_98), (u64)((u8 *)&local_e8), (u64)((u8 *)&local_a8));
  local_e8 = (u64)(*param_2);
  uStack_e0 = (u64)(param_2[1]);
  local_d8 = (u64)(param_2[2]);
  uStack_d0 = (u64)(param_2[3]);
  local_c8 = (u64)(param_2[4]);
  uStack_c0 = (u64)(param_2[5]);
  ((u64(*)(u64))ext::FUN_1802df550)((u64)((u8 *)&local_e8));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_78), (u64)((u8 *)&local_e8), (u64)((u8 *)&local_a8));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dd8))((u64)(local_f8), (u64)((u8 *)(param_2 + 6)), (u64)(param_4));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(local_f8), (u64)(local_f8));
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_1806707e0))((u64)(local_98), (u64)(local_f8)));
  fVar2 = (float)(acosf(fVar2));
  param_5 = (param_5 < fVar2) ? param_5 : fVar2;   // minss param_5, acos: a NaN acos wins, as in the original
  if (param_5 == 0.0f) {
    uVar1 = (u64)(param_2[1]);
    *(u64 *)param_1 = *param_2;
    *(u64 *)(param_1 + 8) = uVar1;
    uVar1 = (u64)(param_2[3]);
    *(u64 *)(param_1 + 0x10) = param_2[2];
    *(u64 *)(param_1 + 0x18) = uVar1;
    uVar1 = (u64)(param_2[5]);
    *(u64 *)(param_1 + 0x20) = param_2[4];
    *(u64 *)(param_1 + 0x28) = uVar1;
    uVar1 = (u64)(param_2[7]);
    *(u64 *)(param_1 + 0x30) = param_2[6];
    *(u64 *)(param_1 + 0x38) = uVar1;
  }
  else {
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dc8))((u64)(local_88), (u64)(local_98), (u64)(local_f8));
    local_7c = (u32)(0x3f800000);
    ((u64(*)(u64, float *, u64, float))ext::FUN_1804bd280)((u64)((u8 *)&local_e8), (float *)((float *)local_88), (u64)((u8 *)(param_2 + 6)), (float)(param_5));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(param_1), (u64)((u8 *)&local_e8), (u64)(param_3));
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_1802de940(); }
// FUNCTION: MAIN 0x1802de450
extern "C" float FUN_1802de450(s64 param_1, float *param_2)
{
  float fVar1;
  d2cVec local_18;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
  ((u64(*)(s64, u64))ext::FUN_1802de940)((s64)(param_1), (u64)(&local_18));
  fVar1 = (float)(local_18.x * 0.1f + *param_2);
  param_2[2] = local_18.z * 0.1f + param_2[2];
  *param_2 = fVar1;
  **(float **)(param_1 + 0xa8) = fVar1 + **(float **)(param_1 + 0xa8);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + param_2[2];
  fVar1 = (float)(param_2[2]);
  *param_2 = *param_2 * 0.9f;
  param_2[2] = fVar1 * 0.9f;
  return (float)(fVar1 * 0.9f);
}

namespace ext { extern u8 DAT_180b321c0[]; void FUN_180437770(); }
// FUNCTION: MAIN 0x1802df130
extern "C" bool FUN_1802df130(s64 param_1)
{
  char cVar1;
  if ((param_1 != 0) && ((*(u32 *)(param_1 + 0x1010) & 0x1000000) != 0)) {
    cVar1 = (char)(((u8(*)(s64 *))ext::FUN_180437770)((s64 *)(((u8 *)ext::DAT_180b321c0))));
    return (bool)(cVar1 != '\0');
  }
  return (bool)(true);
}

namespace ext { extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2d0[]; void FUN_180437770(); }
// FUNCTION: MAIN 0x1802df170
extern "C" bool FUN_1802df170()
{
  char cVar1;
  if (((*(u64*)ext::DAT_180b6b2d0) != 0) && ((*(u32 *)((*(u64*)ext::DAT_180b6b2d0) + 0x1010) & 0x1000000) != 0)) {
    cVar1 = (char)(((u8(*)(s64 *))ext::FUN_180437770)((s64 *)(((u8 *)ext::DAT_180b321c0))));
    return (bool)(cVar1 != '\0');
  }
  return (bool)(true);
}

namespace ext { extern u8 DAT_180b321c0[]; void FUN_180437770(); void FUN_1804378a0(); }
// FUNCTION: MAIN 0x1802df1b0
extern "C" u8 FUN_1802df1b0(char param_1)
{
  u8 uVar1;
  if (param_1 == '\0') {
    return (u8)(0);
  }
  if (param_1 == '\x0f') {
    uVar1 = (u8)(((u8(*)(s64 *))ext::FUN_180437770)((s64 *)(((u8 *)ext::DAT_180b321c0))));
    return (u8)(uVar1);
  }
  uVar1 = (u8)(((u64(*)(s64 *, int))ext::FUN_1804378a0)((s64 *)(((u8 *)ext::DAT_180b321c0)), (int)(param_1)));
  return (u8)(uVar1);
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180b6b2d0[]; }
// FUNCTION: MAIN 0x1802df210
extern "C" bool FUN_1802df210(u8 *param_1, float param_2)
{
  float fVar1;
  fVar1 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)((*(u64*)ext::DAT_180b6b2d0) + 0xa8)), (u64)(param_1)));
  return (bool)(fVar1 < param_2);
}

namespace ext { extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2d0[]; void FUN_180437770(); }
// FUNCTION: MAIN 0x1802df250
extern "C" bool FUN_1802df250()
{
  char cVar1;
  if (((*(u64*)ext::DAT_180b6b2d0) != 0) && ((*(u32 *)((*(u64*)ext::DAT_180b6b2d0) + 0x1010) & 0x2000000) != 0)) {
    cVar1 = (char)(((u8(*)(s64 *))ext::FUN_180437770)((s64 *)(((u8 *)ext::DAT_180b321c0))));
    return (bool)(cVar1 != '\0');
  }
  return (bool)(true);
}

namespace ext { extern u8 DAT_180b321c0[]; void FUN_180437770(); void FUN_1804378a0(); }
// FUNCTION: MAIN 0x1802df290
extern "C" bool FUN_1802df290(char param_1)
{
  char cVar1;
  if (0x1e < (u8)(param_1 - 1U)) {
    return (bool)(true);
  }
  if (param_1 == '\x0f') {
    cVar1 = (char)(((u8(*)(s64 *))ext::FUN_180437770)((s64 *)(((u8 *)ext::DAT_180b321c0))));
    return (bool)(cVar1 != '\0');
  }
  cVar1 = (char)(((u64(*)(s64 *, int))ext::FUN_1804378a0)((s64 *)(((u8 *)ext::DAT_180b321c0)), (int)(param_1)));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809c47e8[]; extern u8 DAT_180b6c398[]; void FUN_1801afc20(); void FUN_1801b15f0(); }
// FUNCTION: MAIN 0x1802df350
extern "C" bool FUN_1802df350(u32 param_1)
{
  D2Buf<40> d2fr_28_b;
  u8 auStack_68 [32];
  u32 local_48;
  u32 local_40;
  u32 local_38;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_28_b.w + 16);
  ((u32 *(*)(u32 *, u32))ext::FUN_1801b15f0)((u32 *)(local_28), (u32)(param_1));
  local_38 = (u32)(0);
  local_40 = (u32)(0);
  local_48 = (u32)(0);
  (*(u32*)ext::DAT_1809c47e8) = ((u32(*)(u64, u64, u64, u64, u64, u64, u64))ext::FUN_1801afc20)((u64)(((u8 *)ext::DAT_18079a4b0)), (u64)(local_28), (u64)((*(u64*)ext::DAT_180b6c398)), 0, (u64)(local_48), (u64)(local_40), (u64)(local_38));
  return (bool)((*(u32*)ext::DAT_1809c47e8) != 0);
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809c47ec[]; extern u8 DAT_180b6c3a0[]; void FUN_1801afc20(); void FUN_1801b15f0(); }
// FUNCTION: MAIN 0x1802df430
extern "C" bool FUN_1802df430(int param_1)
{
  D2Buf<40> d2fr_28_b;
  int iVar1;
  u8 auStack_68 [32];
  u32 local_48;
  u32 local_40;
  u32 local_38;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_28_b.w + 16);
  if (param_1 == 0) {
    return (bool)(true);
  }
  iVar1 = (int)(0x630);
  if (param_1 != 0xffff) {
    iVar1 = (int)(param_1);
  }
  ((u32 *(*)(u32 *, u32))ext::FUN_1801b15f0)((u32 *)(local_28), (u32)(iVar1));
  local_38 = (u32)(0);
  local_40 = (u32)(0);
  local_48 = (u32)(0);
  (*(u32*)ext::DAT_1809c47ec) = ((u32(*)(u64, u64, u64, u64, u64, u64, u64))ext::FUN_1801afc20)((u64)(((u8 *)ext::DAT_18079a4b0)), (u64)(local_28), (u64)((*(u64*)ext::DAT_180b6c3a0)), 0, (u64)(local_48), (u64)(local_40), (u64)(local_38));
  return (bool)((*(u32*)ext::DAT_1809c47ec) != 0);
}

namespace ext { extern u8 DAT_1809c6c18[]; }
// FUNCTION: MAIN 0x1802dff90
extern "C" void FUN_1802dff90(u8 param_1)
{
  s64 lVar1;
  u32 uVar2;
  s64 *plVar3;
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      uVar2 = (u32)((**(code **)(*(s64 *)*plVar3 + 0x60))((s64 *)*plVar3));
      if ((uVar2 & 0xf00) == 0xb00) {
        lVar1 = (s64)(*plVar3);
        if ((*(u8 *)(lVar1 + 0xe79) & 0xf) == param_1) {
          if ((*(u8 *)(lVar1 + 0xe79) & 0x40) == 0) {
            *(u32 *)(lVar1 + 0xe34) = 0x10301;
          }
          else {
            *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xfffffffd;
            *(u32 *)(*plVar3 + 0xe34) = 0x10201;
          }
        }
      }
      plVar3 = (s64 *)(plVar3 + 1);
    } while (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}
