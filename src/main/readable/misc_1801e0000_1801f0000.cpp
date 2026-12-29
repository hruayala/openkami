#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1801e0000_1801f0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e2700
extern "C" void FUN_1801e2700(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0xf0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1e8 + (s64)puVar1) +
                  (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x20001;
  }
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_18020e0b0(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e2790
extern "C" void FUN_1801e2790(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u64 uVar4;
  s64 lVar5;
  u64 xo_RAX;
  u64 xo_RAX_00;
  float fVar6;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    fVar6 = (float)(((float(*)())ext::FUN_1801bd580)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x38 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x138 + (s64)puVar3) + (s64)puVar3), 4, (float)(fVar6 * 1.5f + 1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe54) = 0x40000000;
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar6 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(float *)(param_1 + 0xb4) = fVar6 * 0.87266463f + 0.87266463f;
    fVar6 = (float)(((float(*)(s64, s64))ext::FUN_18020e0b0)((s64)(lVar5), (s64)(param_1)));
    if (-0.17453292f < fVar6) {
      if ((fVar6 < 0.17453292f) && (xo_RAX = ((u64(*)(u64))ext::FUN_1801bd480)(0), (xo_RAX & 1) != 0)) {
        *(u32 *)(param_1 + 0xb4) = 0;
      }
    }
    else {
      *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) * -1.0f;
    }
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(lVar5 + 0xb4) + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar6;
    fVar6 = (float)(((float(*)())ext::FUN_1801bd590)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar6 * 30.0f + 10.0f);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar2 = (u32)(puVar3[*puVar3]);
      fVar6 = (float)(((float(*)())ext::FUN_1801bd590)());
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x60 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x160 + (s64)puVar3) + (s64)puVar3), 4, (float)(fVar6 * 0.5f + 2.0f), (float)(0.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 == '\0') {
      return;
    }
    goto LAB_1801e2836;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();   // F6: 30 Hz frame timer
  if (0 < *(short *)(param_1 + 0xe3c)) {
    return;
  }
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
  if (((xo_RAX_00 & 1) != 0) && (*(int *)(param_1 + 0xe88) == 0x506)) {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    return;
  }
LAB_1801e2836:
  xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
  *(u8 *)(param_1 + 0xe37) = 0;
  *(u8 *)(param_1 + 0xe36) = xo_AL & 1;
  *(u16 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1801e2af0
extern "C" void FUN_1801e2af0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u8 xo_AL;
  float fVar3;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    fVar3 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)uVar1 + 0x98 + (s64)puVar2) + (s64)puVar2), (s64)(*(s64 *)((u64)uVar1 + 0x198 + (s64)puVar2) + (s64)puVar2), 0, (float)(fVar3 * 0.3f + 1.0f), (float)(CONCAT44(in_stack_ffffffffffffffd4,(float)(xo_AL & 0xf))), 0);
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e2ba0
extern "C" void FUN_1801e2ba0(s64 param_1)
{
  short *psVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u8 xo_AL_00;
  u64 uVar4;
  u64 xo_RAX;
  float fVar5;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 200 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1c8 + (s64)puVar3) + (s64)puVar3), 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 2:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x108 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x200 + (s64)puVar3) + (s64)puVar3), 0, (float)(fVar5 + 0.9f), (float)((float)(xo_AL_00 & 3)), 0);
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 10.0f + 10.0f);
  case 3:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 4:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x110 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x208 + (s64)puVar3) + (s64)puVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      if ((xo_RAX & 1) == 0) {
        *(u32 *)(param_1 + 0xe34) = 0x10001;
      }
      else {
        *(u32 *)(param_1 + 0xe34) = 0x301;
      }
    }
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e2db0
extern "C" void FUN_1801e2db0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  u8 xo_AL_01;
  u32 uVar3;
  u64 xo_RAX;
  s64 lVar4;
  u64 uVar5;
  s64 lVar6;
  u64 uVar7;
  float fVar8;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xffffffdf;
    if (*(char *)(param_1 + 0xe37) == '\0') {
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar5 = (u64)((u64)puVar2[*puVar2]);
      if ((xo_RAX & 1) == 0) {
        fVar8 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
        lVar4 = (s64)(*(s64 *)(uVar5 + 0x120 + (s64)puVar2));
        lVar6 = (s64)(*(s64 *)(uVar5 + 0x20 + (s64)puVar2));
      }
      else {
        fVar8 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
        lVar4 = (s64)(*(s64 *)(uVar5 + 0x118 + (s64)puVar2));
        lVar6 = (s64)(*(s64 *)(uVar5 + 0x18 + (s64)puVar2));
      }
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar6 + (s64)puVar2), (u64)(lVar4 + (s64)puVar2), 10, (float)(fVar8 * 0.3f + 1.0f), (float)(0.0f), 0);
      xo_AL_01 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
      *(u16 *)(param_1 + 0xe3c) = xo_AL_01 + 0x5a;
    }
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();   // F6: 30 Hz frame timer
    if (0 < *(short *)(param_1 + 0xe3c)) {
      return;
    }
  }
  else {
    if (cVar1 == '\x01') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
      uVar7 = (u64)(4);
      lVar6 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1d0 + (s64)puVar2) + (s64)puVar2);
      lVar4 = (s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xd0 + (s64)puVar2)
      ;
    }
    else {
      if (cVar1 == '\x02') {
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
        xo_AL_00 = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2)), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x188 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), 0.0f, 0));
        if (xo_AL_00 == '\0') {
          return;
        }
        uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
        if ((uVar3 & 3) != 0) {
          return;
        }
        goto LAB_1801e2ea2;
      }
      if (cVar1 != '\x03') {
        return;
      }
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
      uVar7 = (u64)(8);
      lVar6 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x128 + (s64)puVar2) + (s64)puVar2);
      lVar4 = (s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)
      ;
    }
    xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar4), (s64)(lVar6), (u64)(uVar7), (float)(1.0f), 0.0f, 0));
    if (xo_AL == '\0') {
      return;
    }
  }
  uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  if ((uVar3 & 3) != 0) {
    *(u32 *)(param_1 + 0xe34) = 0x201;
    return;
  }
LAB_1801e2ea2:
  *(u32 *)(param_1 + 0xe34) = 0x101;
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e8bf0
extern "C" void FUN_1801e8bf0(s64 param_1)
{
  short *psVar1;
  u32 *puVar2;
  float fVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x90 + (s64)puVar2)), 0, 10, (float)(1.0f), (float)(0.0f), 0);
    fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar3 * 60.0f + 20.0f);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    return;
  }
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() != 0 && *psVar1 == 0) {
    *(u32 *)(param_1 + 0xe34) = 0x10001;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e8ca0
extern "C" void FUN_1801e8ca0(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0xa0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0xf0 + (s64)puVar1) +
                  (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x20001;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1801e8fd0
extern "C" void FUN_1801e8fd0(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  float fVar2;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    fVar2 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1) + (s64)puVar1), 0, 0, (float)(fVar2 * 0.3f + 1.0f), (float)(CONCAT44(in_stack_ffffffffffffffd4,(float)(xo_AL & 0xf))), 0);
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801e9070
extern "C" void FUN_1801e9070(s64 param_1)
{
  short *psVar1;
  u32 *puVar2;
  u8 xo_AL;
  u64 uVar3;
  float fVar4;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x80 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 2:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0xa8 + (s64)puVar2) + (s64)puVar2), 0, 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
    fVar4 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar4 * 10.0f + 10.0f);
  case 3:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 4:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xb0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x10001;
    }
  }
  return;
}

namespace ext { void FUN_1801bd6d0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1801e9240
extern "C" void FUN_1801e9240(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u32 uVar3;
  s64 lVar4;
  s64 lVar5;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xffffffdf;
    lVar4 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2));
  }
  else if (cVar1 == '\x01') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    lVar4 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2));
  }
  else {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
      lVar5 = *(s64 *)((u64)puVar2[*puVar2] + 0xc0 + (s64)puVar2) + (s64)puVar2
      ;
      lVar4 = (s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)
      ;
      goto LAB_1801e92db;
    }
    if (cVar1 != '\x03') {
      return;
    }
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    lVar4 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2));
  }
  lVar5 = (s64)(0);
LAB_1801e92db:
  xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar4), (s64)(lVar5), 4, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar3 & 3) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ebe90
extern "C" void FUN_1801ebe90(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x98 + (s64)puVar1)), 0, 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ebfb0
extern "C" void FUN_1801ebfb0(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0xa8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x120 + (s64)puVar1) +
                  (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x10001;
  }
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; void FUN_1801bd480(); void FUN_1801bd590(); void FUN_18020e210(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ec110
extern "C" void FUN_1801ec110(s64 param_1)
{
  short *psVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u8 xo_AL_02;
  d2cVec *this_;
  u64 xo_RAX;
  u64 uVar3;
  float fVar4;
  d2cVec local_18;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    fVar4 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(u32 *)(param_1 + 0xe14) = *(u32 *)(param_1 + 0x1114);
    *(float *)(param_1 + 0xe10) = fVar4 * 20.0f + *(float *)(param_1 + 0x1110);
    fVar4 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(float *)(param_1 + 0xe18) = fVar4 * 20.0f + *(float *)(param_1 + 0x1118);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar3 = (u64)((u64)puVar2[*puVar2]);
    if (xo_AL < 0xa1) {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)(uVar3 + 0x48 + (s64)puVar2)), (u64)(*(s64 *)(uVar3 + 0xf0 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
      xo_AL_01 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe3c) = xo_AL_01 + 0x5a;
    }
    else {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)(uVar3 + 0x50 + (s64)puVar2)), (u64)(*(s64 *)(uVar3 + 0xf8 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
      xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe3c) = (xo_AL_00 & 0x7f) + 0x3c;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0xe10)), (float)(F6RK(0.034906585f)));   // F6: turn limit per 30 Hz frame
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  fVar4 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(this_)));
  if (fVar4 < 5.0f) {
    *(u16 *)(param_1 + 0xe3c) = 1;
  }
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() != 0 && *psVar1 == 0) {
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    if (((xo_RAX & 1) != 0) && ((*(u8 *)(param_1 + 0xe38) & 1) != 0)) {
      *(u32 *)(param_1 + 0xe34) = 0x201;
      return;
    }
    xo_AL_02 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u16 *)(param_1 + 0xe34) = 1;
    *(u8 *)(param_1 + 0xe36) = xo_AL_02 & 3;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671368[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18019a000(); void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1801be000(); void FUN_18020e210(); void FUN_1802dbac0(); void FUN_18044e620(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ec2c0
extern "C" void FUN_1801ec2c0(s64 *param_1)
{
  short *psVar1;
  u32 *puVar2;
  s64 lVar3;
  u8 xo_AL;
  u8 xo_AL_00;
  int xo_EAX;
  int xo_EAX_00;
  u32 uVar4;
  s64 lVar5;
  float fVar6;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x50 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2) + (s64)puVar2), 4, (float)(3.0f), (float)(0.0f), 0);
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x22c)), (float)(0.0f), (float)(0.0f), (float)(1000.0f));
    ((u64(*)(u64, u64, u64, u8))ext::FUN_1801be000)((u64)((u8 *)(param_1 + 0x22c)), (u64)((u8 *)(param_1 + 0x22c)), (u64)((u8 *)(param_1 + 0x16)), 0);
    xo_EAX = (int)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u32 *)(param_1 + 0x22e) = xo_EAX - 0xeU & 0x1f;
    ((u32(*)(s64, u16, s64, u32, u32))ext::FUN_18044e620)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, (s64)(param_1), 0, 0);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = xo_AL + 0x78;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_1801ec4a4;
  fVar6 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((u8 *)param_1[0x15]), (u64)(*(u8 **)(lVar5 + 0xa8))));
  if (150.0f < fVar6) {
LAB_1801ec3ee:
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u16 *)((s64)param_1 + 0xe34) = 1;
    *(u8 *)((s64)param_1 + 0xe36) = xo_AL_00 & 3;
    *(u8 *)((s64)param_1 + 0xe37) = 0;
  }
  else {
    psVar1 = (short *)((short *)((s64)param_1 + 0xe3c));
    { int n = F6RN30(); *psVar1 = *psVar1 - n;   // F6: 30 Hz frame timer
    if (n != 0 && *psVar1 == 0) goto LAB_1801ec3ee; }
  }
  lVar3 = (s64)(param_1[0x22e]);
  *(int *)(param_1 + 0x22e) = (int)lVar3 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() != 0 && (int)lVar3 == 0) {
    fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(float *)(param_1 + 0x22c) = fVar6 * 220.0f + **(float **)(lVar5 + 0xa8);
    fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(float *)((s64)param_1 + 0x1164) =
         fVar6 * 220.0f + *(float *)(*(s64 *)(lVar5 + 0xa8) + 4);
    fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(float *)(param_1 + 0x22d) = fVar6 * 220.0f + *(float *)(*(s64 *)(lVar5 + 0xa8) + 8);
    xo_EAX_00 = (int)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u32 *)(param_1 + 0x22e) = xo_EAX_00 - 2U & 0x1f;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)((u8 *)(param_1 + 0x22c)), (float)(F6RK(0.2617994f)));   // F6: turn limit per 30 Hz frame
LAB_1801ec4a4:
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + F6RN30();   // F6: counts 30 Hz frames
  if (2 < *(short *)((s64)param_1 + 0xe3e)) {
    uVar4 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar4 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar4)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar4), 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(u16 *)((s64)param_1 + 0xe3e) = 0;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1801ec510
extern "C" void FUN_1801ec510(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  float fVar2;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    fVar2 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1) + (s64)puVar1), 0, 0, (float)(fVar2 * 0.3f + 1.0f), (float)(CONCAT44(in_stack_ffffffffffffffd4,(float)(xo_AL & 0xf))), 0);
  }
  return;
}

namespace ext { extern u8 DAT_180670da8[]; extern u8 DAT_180670db8[]; extern u8 DAT_180671350[]; extern u8 DAT_1809c1cb8[]; extern u8 DAT_1809c6c18[]; }
// FUNCTION: MAIN 0x1801ec860
extern "C" float FUN_1801ec860(s64 param_1)
{
  D2Buf<72> d2fr_48_b;
  s64 lVar1;
  int iVar2;
  s64 *plVar3;
  float fVar4;
  float fVar5;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_48_b.w + 16);
  fVar5 = (float)(9999.0f);
  fVar4 = (float)(fVar5);
  if ((param_1 != (*(u64*)ext::DAT_1809c1cb8)) &&
     (plVar3 = (s64 *)*(*(u64 **)ext::DAT_1809c6c18), plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1])) {
    do {
      fVar4 = (float)(fVar5);
      if (((*(u32 *)((s64 *)*plVar3 + 0x1a8) & 0x80008000) == 0) &&
         ((iVar2 = (**(code **)(*(s64 *)*plVar3 + 0x60))((s64 *)*plVar3), iVar2 == 0x50c &&
          (*plVar3 != param_1)))) {
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_48), (float)(*(float *)(param_1 + 0x80)), (float)(*(float *)(param_1 + 0x84)), (float)(*(float *)(param_1 + 0x88)), (float)(1.0f));
        lVar1 = (s64)(*plVar3);
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(*(float *)(lVar1 + 0x80)), (float)(*(float *)(lVar1 + 0x84)), (float)(*(float *)(lVar1 + 0x88)), (float)(1.0f));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180670da8))((u64)(&local_48), (u64)(local_38));
        fVar4 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_48)));
        if (fVar5 <= fVar4) {
          fVar4 = (float)(fVar5);
        }
      }
      plVar3 = (s64 *)(plVar3 + 1);
      fVar5 = (float)(fVar4);
    } while (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_1806708b0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671360[]; extern u8 DAT_1809c1cc0[]; void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); }
// FUNCTION: MAIN 0x1801ec980
extern "C" void FUN_1801ec980(s64 param_1)
{
  int iVar1;
  u8 xo_AL;
  float fVar2;
  iVar1 = (int)(*(int *)(param_1 + 0x1170));
  *(int *)(param_1 + 0x1170) = iVar1 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() != 0 && iVar1 == 0) {
    if (*(char *)(param_1 + 0x1230) == '\x01') {
      fVar2 = (float)((float)((float(*)())ext::FUN_1801bd590)());
      *(float *)(param_1 + 0x1160) = fVar2 * 50.0f + *(float *)(param_1 + 0x1110);
      fVar2 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      *(float *)(param_1 + 0x1164) = fVar2 * 100.0f + *(float *)(param_1 + 0x1114);
      fVar2 = (float)((float)((float(*)())ext::FUN_1801bd590)());
      *(float *)(param_1 + 0x1168) = fVar2 * 50.0f + *(float *)(param_1 + 0x1118);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&(*(u64*)ext::DAT_1809c1cc0)), (u64)((u8 *)(param_1 + 0x1160)));
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      *(u32 *)(param_1 + 0x1170) = ((u32)xo_AL * 0x100) / 0xff + 0x5a;
      return;
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1160)), (u64)((u8 *)&(*(u64*)ext::DAT_1809c1cc0)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((u8 *)(param_1 + 0x1160)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(u64, float))(*(void **)ext::DAT_1806708b0))((u64)((u8 *)(param_1 + 0x1160)), (float)(2.0f));
    *(u32 *)(param_1 + 0x1170) = 2;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801ef300
extern "C" void FUN_1801ef300(s64 param_1)
{
  short *psVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u64 uVar4;
  float fVar5;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x70 + (s64)puVar3)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 2:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x88 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0xd0 + (s64)puVar3) + (s64)puVar3), 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 10.0f + 10.0f);
  case 3:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 4:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x90 + (s64)puVar3)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
  }
  return;
}

namespace ext { void FUN_1801bd6d0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1801ef4d0
extern "C" void FUN_1801ef4d0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0x1184) = ((u16)uVar2 & 0x1f) + 10;
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0xa0 + (s64)puVar1) + (s64)puVar1), 10, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return;
}

namespace ext { extern u8 DAT_1809c1cb8[]; void FUN_1801bd6d0(); void FUN_1802030b0(); void FUN_18020e210(); void FUN_18020e920(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1801ef560
extern "C" float FUN_1801ef560(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  char xo_AL;
  u32 uVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u32 *)(param_1 + 0x1170) = 0;
    uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    *(u32 *)(param_1 + 0xe54) = 0;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0x1184) = ((u16)uVar3 & 0x1f) + 10;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1801ef683;
  ((u64(*)(s64, float, int))ext::FUN_1802030b0)((s64)(param_1), (float)(50.0f), 0x5a);
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  xo_AL = (char)((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 10, (float)(1.0f), 0.0f, 0);
  if (xo_AL != '\0') {
    if ((*(char *)(param_1 + 0x1230) == '\x01') || ((*(u64*)ext::DAT_1809c1cb8) == 0)) {
      uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      if ((uVar4 & 1) == 0) {
        uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
        if ((uVar4 & 3) != 0) goto LAB_1801ef63b;
        *(u32 *)(param_1 + 0xe34) = 0x201;
      }
      else {
LAB_1801ef665:
        *(u8 *)(param_1 + 0xe36) = 0;
      }
    }
    else if (*(char *)((*(u64*)ext::DAT_1809c1cb8) + 0xe35) == '\x02') {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
    else {
      uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      if ((uVar4 & 1) != 0) goto LAB_1801ef665;
LAB_1801ef63b:
      *(u32 *)(param_1 + 0xe34) = 1;
    }
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0x1160)), (float)(F6RK(0.05235988f)));   // F6: turn limit per 30 Hz frame
LAB_1801ef683:
  ((u64(*)(s64, float))ext::FUN_18020e920)((s64)(param_1), (float)(0.3f));
  fVar1 = (float)(*(float *)(param_1 + 0xe50));
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar1) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar1;
    *(u32 *)(param_1 + 0xe54) = 0;
  }
  return (float)(fVar1);
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801efcc0
extern "C" void FUN_1801efcc0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u64 uVar3;
  u64 xo_RAX;
  float fVar4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    fVar4 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar1 + 0x20 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar1 + 0x40 + (s64)puVar2) + (s64)puVar2), 10, (float)(fVar4 * 0.3f + 1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 7) == 0) {
      *(u8 *)(param_1 + 0xe36) = 0;
    }
  }
  return;
}

namespace ext { void FUN_1801bd590(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801efd80
extern "C" void FUN_1801efd80(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u64 uVar3;
  float fVar4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    fVar4 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar1 + 0x18 + (s64)puVar2) +
                          (s64)puVar2), (u64)(*(s64 *)((u64)uVar1 + 0x38 + (s64)puVar2) + (s64)puVar2), 10, (float)(fVar4 * 0.3f + 1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    *(u8 *)(param_1 + 0xe36) = 0;
  }
  return;
}
