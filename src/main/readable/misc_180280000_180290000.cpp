#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180280000_180290000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180239420(); void FUN_180281470(); void FUN_180283da0(); void FUN_180284860(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180280100
extern "C" void FUN_180280100(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar3 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x2c8));
    }
    else {
      lVar3 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x3b0));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((s64)puVar2 + (u64)uVar1 + 0x1b8)), (u64)(lVar3 + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x1c0 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 2);
    *(u64 *)(param_1 + 0x2434) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64, float))ext::FUN_180281470)((s64)(param_1), (float)(0.025f));
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64))ext::FUN_180284860)((s64)(param_1));
    ((u64(*)(s64 *, u32))ext::FUN_180283da0)((s64 *)((s64 *)param_1), (u32)(*(u32 *)(param_1 + 0x1020)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_18079fb60[]; void FUN_18020e210(); void FUN_180239420(); void FUN_180283820(); void FUN_180284860(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180280260
extern "C" void FUN_180280260(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u64 uVar2;
  s64 lVar3;
  u64 uVar4;
  if (*(s64 *)(param_1 + 0x1250) == 0) {
    uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u64 *)(param_1 + 0x1250) = uVar2;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(*(s64 *)(param_1 + 0x1250) + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.02617994f * *(float *)(param_1 + 0xf54)));
  if (*(int *)(param_1 + 0xe88) == 0x22d) {
    *(float *)(param_1 + 0xf54) = (*(float*)ext::DAT_18079fb60);
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar3 = (s64)(*(s64 *)((s64)puVar1 + uVar4 + 0x220));
    }
    else {
      lVar3 = (s64)(*(s64 *)((s64)puVar1 + uVar4 + 0x308));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((s64)puVar1 + uVar4 + 0x68)), (u64)(lVar3 + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 2)
    ;
    ((u64(*)(s64))ext::FUN_180283820)((s64)(param_1));
    *(u64 *)(param_1 + 0x2434) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64))ext::FUN_180284860)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_18079fb60[]; void FUN_18020e210(); void FUN_180239420(); void FUN_180283820(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180280400
extern "C" float FUN_180280400(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  char xo_AL;
  u64 uVar3;
  s64 lVar4;
  u64 uVar5;
  float xo_XMM0_Da;
  float fVar6;
  float xin_XO_XMM0_Da_00;
  float local_38;
  u32 uStack_2c;
  xin_XO_XMM0_Da_00 = (float)(0);
  *(u8 *)(param_1 + 0x24ed) = 1;
  if (*(s64 *)(param_1 + 0x1250) == 0) {
    uVar3 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u64 *)(param_1 + 0x1250) = uVar3;
  }
  xo_XMM0_Da = (float)(((float(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1250) + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.02617994f * *(float *)(param_1 + 0xf54))));
  fVar2 = (float)((*(float*)ext::DAT_18079fb60));
  fVar6 = (float)(xo_XMM0_Da);
  if (*(int *)(param_1 + 0xe88) == 0x22d) {
    *(float *)(param_1 + 0xf54) = (*(float*)ext::DAT_18079fb60);
    fVar6 = (float)(fVar2);
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar5 = (u64)((u64)puVar1[*puVar1]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar4 = (s64)(*(s64 *)((s64)puVar1 + uVar5 + 0x218));
    }
    else {
      lVar4 = (s64)(*(s64 *)((s64)puVar1 + uVar5 + 0x300));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((s64)puVar1 + uVar5 + 0x58)), (u64)(lVar4 + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 2)
    ;
    ((u64(*)(s64))ext::FUN_180283820)((s64)(param_1));
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x2434) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(fVar6);
  }
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  local_38 = (float)(xin_XO_XMM0_Da_00);
  if (xo_AL != '\0') {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      local_38 = (float)(0.0f);
      *(u32 *)(param_1 + 0x11a8) = 0;
      *(u32 *)(param_1 + 0x11ac) = 0;
      *(u32 *)(param_1 + 0x11b0) = 0;
      *(u32 *)(param_1 + 0x11b4) = uStack_2c;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 9;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return (float)(local_38);
}

namespace ext { void FUN_18020e210(); void FUN_180239420(); void FUN_180281470(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180280610
extern "C" void FUN_180280610(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  u32 *puVar3;
  u64 uVar4;
  s64 lVar5;
  if (*(s64 *)(param_1 + 0x1250) == 0) {
    uVar4 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u64 *)(param_1 + 0x1250) = uVar4;
  }
  lVar2 = (s64)(*(s64 *)(param_1 + 0x1250));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar3[*puVar3]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar5 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar1 + 0x200));
    }
    else {
      lVar5 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar1 + 0x2e8));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                          *(s64 *)((s64)puVar3 + (u64)uVar1 + 0x28)), (u64)(lVar5 + (s64)puVar3), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar3 +
                  *(s64 *)((u64)puVar3[*puVar3] + 0x30 + (s64)puVar3)), 0, 5, (float)(1.0f), (float)(0.0f), 2)
    ;
    *(u64 *)(param_1 + 0x2434) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64, float))ext::FUN_180281470)((s64)(param_1), (float)(0.035f));
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.034906585f * *(float *)(param_1 + 0xf54)));
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_18079fb60[]; void FUN_18020e210(); void FUN_180239420(); void FUN_180283820(); void FUN_180284d00(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802807a0
extern "C" void FUN_1802807a0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u64 uVar2;
  s64 lVar3;
  u64 uVar4;
  *(u16 *)(param_1 + 0x24ed) = 0x101;
  if (*(s64 *)(param_1 + 0x1250) == 0) {
    uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u64 *)(param_1 + 0x1250) = uVar2;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(*(s64 *)(param_1 + 0x1250) + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.02617994f * *(float *)(param_1 + 0xf54)));
  if (*(int *)(param_1 + 0xe88) == 0x22d) {
    *(float *)(param_1 + 0xf54) = (*(float*)ext::DAT_18079fb60);
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar3 = (s64)(*(s64 *)((s64)puVar1 + uVar4 + 0x208));
    }
    else {
      lVar3 = (s64)(*(s64 *)((s64)puVar1 + uVar4 + 0x2f0));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((s64)puVar1 + uVar4 + 0x38)), (u64)(lVar3 + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 2)
    ;
    ((u64(*)(s64))ext::FUN_180283820)((s64)(param_1));
    *(u64 *)(param_1 + 0x2434) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64, char))ext::FUN_180284d00)((s64)(param_1), '\x01');
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_18079fb60[]; extern u8 DAT_180b6b2bc[]; void FUN_18020e210(); void FUN_180239420(); void FUN_180283820(); void FUN_180284150(); void FUN_180284230(); void FUN_1802dbac0(); void FUN_1802ddb80(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180280950
extern "C" void FUN_180280950(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  s64 lVar2;
  s64 lVar3;
  u64 uVar4;
  float fVar5;
  u32 uStack_2c;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u16 *)(param_1 + 0x24ed) = 0x101;
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.02617994f * *(float *)(param_1 + 0xf54)));
  if (*(int *)(param_1 + 0xe88) == 0x22d) {
    *(u32 *)(param_1 + 0xf54) = d2_fbits((*(float*)ext::DAT_18079fb60));
  }
  else {
    *(u8 *)(param_1 + 0x24ec) = 1;
    *(float *)(param_1 + 0xf54) = (float)*(int *)(param_1 + 0x24e4) / 70.0f;
    if (((*(u32*)ext::DAT_180b6b2bc) >> 0x15 & 1) != 0) {
      *(u32 *)(param_1 + 0x1080) = 0x3f19999a;
    }
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar3 = (s64)(*(s64 *)((s64)puVar1 + uVar4 + 0x210));
    }
    else {
      lVar3 = (s64)(*(s64 *)((s64)puVar1 + uVar4 + 0x2f8));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((s64)puVar1 + uVar4 + 0x48)), (u64)(lVar3 + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x50 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 2)
    ;
    ((u64(*)(s64))ext::FUN_180283820)((s64)(param_1));
    if (*(int *)(param_1 + 0xe88) != 0x22d) {
      ((u64(*)(u64, u8, u8, u8))ext::FUN_1802ddb80)((u64)(param_1), 0xb, 0, 0);
    }
    *(u32 *)(param_1 + 0x24e8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x2434) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (*(int *)(param_1 + 0xe88) != 0x22d) {
    fVar5 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar2 + 0xa8)), (u64)(*(u8 **)(param_1 + 0xa8))));
    if (fVar5 < 50.0f) {
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_2c << 0x20;
      ((u64(*)(s64, char))ext::FUN_180284150)((s64)(param_1), '\x01');
    }
  }
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if ((xo_AL != '\0') && (*(int *)(param_1 + 0xe88) == 0x22d)) {
    *(u64 *)(param_1 + 0x11a8) = 0;
    *(u64 *)(param_1 + 0x11b0) = (u64)uStack_2c << 0x20;
    ((u64(*)(s64, char))ext::FUN_180284230)((s64)(param_1), '\x01');
  }
  return;
}

namespace ext { void FUN_18027ab30(); }
// FUNCTION: MAIN 0x180284150
extern "C" void FUN_180284150(s64 param_1, char param_2)
{
  u32 uStack_c;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0xb;
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u64 *)(param_1 + 0x11a8) = ((u64)ext::FUN_18027ab30);
    *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
  }
  return;
}

namespace ext { void FUN_18027ab30(); }
// FUNCTION: MAIN 0x180284230
extern "C" void FUN_180284230(s64 param_1, char param_2)
{
  u32 uStack_c;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0xc;
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u64 *)(param_1 + 0x11a8) = ((u64)ext::FUN_18027ab30);
    *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; extern u8 DAT_1809c47a0[]; void FUN_18020cfd0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180284310
extern "C" void FUN_180284310(s64 param_1, u8 *param_2, char param_3)
{
  u32 uVar1;
  u32 *puVar2;
  s64 xo_RAX;
  s64 lVar3;
  u32 uStack_2c;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1e));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(*(u8 **)(xo_RAX + 0xa8)));
  if ((param_3 != '\0') || ((*(char *)(param_1 + 0xe34) == '\x01' && (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) || (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (param_1 == (*(u64*)ext::DAT_1809c4770)) {
      lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
    if (lVar3 != 0) {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar1 = (u32)(puVar2[*puVar2]);
      if (*(int *)(param_1 + 0xe88) == 0x22d) {
        lVar3 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x200));
      }
      else {
        lVar3 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x2e8));
      }
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((s64)puVar2 + (u64)uVar1 + 0x28)), (u64)(lVar3 + (s64)puVar2), 0xf, (float)(1.0f), (float)(0.0f), 2);
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2)), 0, 0xf, (float)(1.0f), (float)(0.0f), 2);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x24a0)), (u64)((u8 *)&(*(u64*)ext::DAT_1809c47a0)));
      *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
      *(u32 *)(param_1 + 0xe34) = 1;
      if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
        (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
        *(u64 *)(param_1 + 0x11a8) = 0;
        *(u64 *)(param_1 + 0x11b0) = (u64)uStack_2c << 0x20;
      }
      *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
      *(u16 *)(param_1 + 0xe35) = 7;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; }
// FUNCTION: MAIN 0x1802846b0
extern "C" void FUN_1802846b0(s64 param_1, char param_2)
{
  s64 lVar1;
  u32 uStack_c;
  if (param_2 == '\0') {
    if (*(char *)(param_1 + 0xe34) != '\x01') {
      return;
    }
    if (((*(char *)(param_1 + 0xe35) != '\0') && (*(char *)(param_1 + 0xe35) != '\x01')) &&
       (*(char *)(param_1 + 0xe35) != '\x02')) {
      return;
    }
  }
  lVar1 = (s64)((*(u64*)ext::DAT_1809c4770));
  if (param_1 == (*(u64*)ext::DAT_1809c4770)) {
    lVar1 = (s64)((*(u64*)ext::DAT_1809c4778));
  }
  if ((lVar1 != 0) && (*(s64 *)(param_1 + 0x2518) != param_1)) {
    lVar1 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (param_1 == (*(u64*)ext::DAT_1809c4770)) {
      lVar1 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
    if (*(char *)(lVar1 + 0xe34) != '\x01') {
      return;
    }
    lVar1 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (param_1 == (*(u64*)ext::DAT_1809c4770)) {
      lVar1 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
    if (*(char *)(lVar1 + 0xe35) != '\x0e') {
      return;
    }
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u32 *)(param_1 + 0xe34) = 1;
  if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
    (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
    *(u64 *)(param_1 + 0x11a8) = 0;
    *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe35) = 0xe;
  *(u8 *)(param_1 + 0xe37) = 0;
  return;
}

// FUNCTION: MAIN 0x1802847b0
extern "C" void FUN_1802847b0(s64 param_1, char param_2)
{
  u32 uStack_c;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 6;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x1802848e0
extern "C" void FUN_1802848e0(s64 param_1, char param_2)
{
  u32 uStack_c;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 3;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x180284990
extern "C" void FUN_180284990(s64 param_1, char param_2)
{
  u32 uStack_c;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 4;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x180284a40
extern "C" void FUN_180284a40(s64 param_1, char param_2)
{
  u32 uStack_c;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0xd;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x180284af0
extern "C" void FUN_180284af0(s64 param_1, char param_2)
{
  u32 uStack_c;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 8;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x180284ba0
extern "C" void FUN_180284ba0(s64 param_1, char param_2)
{
  u32 uStack_c;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x180284c50
extern "C" void FUN_180284c50(s64 param_1, char param_2)
{
  u32 uStack_c;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 9;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1809c4785[]; void FUN_180170830(); void FUN_18027ab30(); }
// FUNCTION: MAIN 0x180284d00
extern "C" void FUN_180284d00(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 uStack_c;
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1, param_2);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    uVar1 = (u32)(0x40001b);
    *(u16 *)(param_1 + 0xe35) = 10;
    *(u8 *)(param_1 + 0xe37) = 0;
    if (*(int *)(param_1 + 0xe88) != 0x22d) {
      uVar1 = (u32)(0x40001c);
    }
    ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar1));
    *(u64 *)(param_1 + 0x11a8) = ((u64)ext::FUN_18027ab30);
    *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    (*(u8*)ext::DAT_1809c4785) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180681208[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_180285210 { B_180285210() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_180285210(); }; struct D_180285210 : B_180285210 { D_180285210(); }; }
// FUNCTION: MAIN 0x180285210
d2eh::D_180285210::D_180285210()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180681208);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x236)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x239));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x246)));
}

namespace ext { extern u8 DAT_180681208[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_180238680(); }
namespace d2eh { struct B_180285270 { ~B_180285270() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_180285270 : B_180285270 { ~D_180285270(); }; }
// FUNCTION: MAIN 0x180285270
d2eh::D_180285270::~D_180285270()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180681208);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x239)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x246)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x239));
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_1806706a8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2bc[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_18020cfd0(); void FUN_180239420(); void FUN_18023b670(); void FUN_18023b6d0(); void FUN_1802da510(); void FUN_1802dc7b0(); void FUN_18044e3c0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802860d0
extern "C" float FUN_1802860d0(s64 param_1, float param_2)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u32 uVar3;
  s64 xo_RAX;
  d2cVec *pcVar4;
  float fVar5;
  float fVar6;
  u32 in_stack_fffffffffffffeec;
  d2cVec local_f8;
  d2cVec local_e8;
  d2cVec local_d8;
  d2cVec local_c8;
  d2cVec local_b8;
  d2cVec local_a8;
  d2cVec local_98;
  d2cVec local_88;
  d2cVec local_78;
  D2Buf<96> local_68_b; u8 *const local_68 = (u8 *)local_68_b.w;
  in_stack_fffffffffffffeec = (u32)(0);
  *(u8 *)(param_1 + 0xe76) = 6;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_f8));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_e8));
    ((u64(*)(s64, u64))ext::FUN_18023b670)((s64)(((u8 *)ext::DAT_1809c1f50)), (u64)(&local_e8));
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_a8), (u64)(&local_e8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_f8), (u64)(pcVar4));
    fVar5 = (float)(sqrtf(local_f8.z * local_f8.z + local_f8.x * local_f8.x));
    fVar6 = (float)(((float(*)(s64))ext::FUN_18023b6d0)((s64)(((u8 *)ext::DAT_1809c1f50))));
    if (fVar6 < fVar5) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_b8));
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_b8), (u64)(&local_88), (u64)(*(d2cVec **)(param_1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar4));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
      *(u32 *)(param_1 + 0xe14) = 0;
      ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(7.5f));
      *(u32 *)(param_1 + 0xe54) = 0x41300000;
    }
    else {
      *(u8 *)(param_1 + 0x1137) = 0;
      if (*(char *)(param_1 + 0x1260) == '\x01') {
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_d8));
        pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_d8), (u64)(&local_98), (u64)(*(d2cVec **)(param_1 + 0xa8))));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar4));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
        *(u32 *)(param_1 + 0xe14) = 0;
      }
      else {
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_c8));
        pcVar4 = (d2cVec *)((d2cVec *)(param_1 + 0xe10));
        *(u32 *)(param_1 + 0xe14) = 0x40000000;
        pcVar4->x = 0.0f;
        fVar5 = (float)(((float(*)())ext::FUN_1801bd590)());
        *(float *)(param_1 + 0xe18) = fVar5 * 20.0f + 50.0f;
        fVar5 = (float)(((float(*)())ext::FUN_1801bd580)());
        local_c8.y = ((float(*)(float))ext::FUN_18013f2e0)((float)(fVar5 * 6.2831855f));
        ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_68), (float)(local_c8.y));
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(pcVar4), (u64)(local_68), (u64)(pcVar4));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(pcVar4), (u64)(pcVar4));
      }
      ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(5.5f));
      *(u32 *)(param_1 + 0xe54) = 0x41000000;
    }
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x1000);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c8), 0);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 2.5f;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
LAB_180286448:
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xd4, 6, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_fffffffffffffeec,0xffffffff)), 0xffffffffffffffff);
    if (*(char *)(param_1 + 0x10c1) == '\0') {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(10.0f), 0x34, 100, 0x40, 0x1e, 0));
      *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar3;
    }
    fVar5 = (float)(*(float *)(param_1 + 0xe50) + 2.0f);
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar5) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar5;
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x67, (u64)(param_1), 0, 0, 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      goto LAB_180286561;
    }
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_78), (float)(*(float *)(param_1 + 0x1080))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(pcVar4));
    fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1080) * 0.5235988f + *(float *)(param_1 + 0xb0))));
  }
  else {
    if (cVar1 == '\x01') goto LAB_180286448;
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2) + (s64)puVar2), 0, (float)(2.0f), (float)(0.0f), 0);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 5, (s64)(param_1), 0, (u64)((u64)in_stack_fffffffffffffeec << 0x20), 0xffffffffffffffff);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u8 *)(param_1 + 0x1137) = 0;
    }
    else if (cVar1 != '\x03') goto LAB_180286561;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c8), 1);
      *(u32 *)(param_1 + 0xe34) = 0x101;
      goto LAB_180286561;
    }
    fVar5 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(0.0f), (float)(*(float *)(param_1 + 0xb0)), (float)(0.15f)));
  }
  *(float *)(param_1 + 0xb0) = fVar5;
LAB_180286561:
  if ((*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= -20.0f) && (*(float *)(param_1 + 0xe54) <= 0.0f)) {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  return (float)(-20.0f);
}

namespace ext { extern u8 DAT_1806706a8[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_1801bd580(); void FUN_18020cfd0(); void FUN_1802389f0(); void FUN_180239420(); void FUN_1802397c0(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_18044e3c0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802865b0
extern "C" void FUN_1802865b0(s64 param_1, float param_2)
{
  D2Buf<216> d2fr_d8_b;
  char cVar1;
  u32 *puVar2;
  u32 uVar3;
  d2cVec *pcVar4;
  s64 lVar5;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  float fVar6;
  float fVar7;
  u8 auStackY_118 [32];
  u32 in_stack_ffffffffffffff0c;
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_d8_b.w);
  d2cVec &local_c8 = *(d2cVec *)((u8 *)d2fr_d8_b.w + 16);
  u8 *const local_b8 = (u8 *)((u8 *)d2fr_d8_b.w + 32);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_d8_b.w + 96);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_d8_b.w + 112);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_d8_b.w + 128);
  in_stack_ffffffffffffff0c = (u32)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_d8));
  fVar6 = (float)(*(float *)(param_1 + 0x115c) + 0.05f);
  *(u32 *)(param_1 + 0xe54) = 0;
  *(float *)(param_1 + 0x115c) = fVar6;
  if (1.0f < fVar6) {
    *(u32 *)(param_1 + 0x115c) = 0x3f800000;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x70 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0x1137) = 1;
    fVar6 = (float)(((float(*)())ext::FUN_1801bd580)());
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6)));
    *(float *)(param_1 + 0x1258) = fVar6;
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_d8), (u64)(*(d2cVec **)(lVar5 + 0xa8)));
    local_d8.y = local_d8.y + 5.0f;
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_d8), (u64)(&local_c8), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_d8), (u64)(pcVar4));
    *(u32 *)(param_1 + 0xe10) = 0;
    *(u32 *)(param_1 + 0xe14) = *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4);
    *(u32 *)(param_1 + 0xe18) = 0;
    *(u32 *)(param_1 + 0xe20) = 0;
    *(float *)(param_1 + 0xe24) = *(float *)(*(s64 *)(lVar5 + 0xa8) + 4) + 5.0f;
    fVar6 = (float)(sqrtf(local_d8.x * local_d8.x + local_d8.y * local_d8.y + local_d8.z * local_d8.z));
    *(float *)(param_1 + 0xe28) = fVar6;
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0xe20)), (u64)(&local_c8), (u64)((d2cVec *)(param_1 + 0xe10))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar4));
    fVar6 = (float)(atan2f(*(float *)(param_1 + 0xe14),*(float *)(param_1 + 0xe18)));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(float *)(param_1 + 0xe20) = -fVar6;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u64 *)(param_1 + 0xe10) = 0;
      *(u8 *)(param_1 + 0xe36) = 3;
      *(u32 *)(param_1 + 0xe18) = 0xc0000000;
      *(u32 *)(param_1 + 0xe28) = 0x42700000;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
    else if (cVar1 != '\x03') goto LAB_180286beb;
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_78), (float)(*(float *)(param_1 + 0x1080))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_d8), (u64)(pcVar4));
    ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)(&local_d8));
    fVar6 = (float)(*(float *)(param_1 + 0xe18) + *(float *)(param_1 + 0x1080));
    *(float *)(param_1 + 0xe18) = fVar6;
    if ((0.0f < fVar6) && (*(char *)(param_1 + 0xe37) == '\0')) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xf0, (u64)(param_1), 0, 0, 0);
      *(u8 *)(param_1 + 0xe37) = 1;
    }
    if (10.0f <= *(float *)(param_1 + 0xe18)) {
      *(u32 *)(param_1 + 0xe18) = 0x41200000;
    }
    fVar6 = (float)(*(float *)(param_1 + 0xe28) - *(float *)(param_1 + 0x1080));
    *(float *)(param_1 + 0xe28) = fVar6;
    if (48.0f <= fVar6) {
      lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_d8), (u64)(*(d2cVec **)(lVar5 + 0xa8)));
      local_d8.y = local_d8.y + 2.0f;
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_d8), (u64)(&local_c8), (u64)(*(d2cVec **)(param_1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_d8), (u64)(pcVar4));
      (*(u64 *)((u8 *)&local_68 + 0)) = (u64)*(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) << 0x20;
      (*(u64 *)((u8 *)&local_68 + 8)) = (u64)(u32)local_68.w << 0x20;
      local_78.y = *(float *)(*(s64 *)(lVar5 + 0xa8) + 4) + 2.0f;
      local_78.x = 0.0f;
      local_78.z = sqrtf(local_d8.x * local_d8.x + local_d8.y * local_d8.y + local_d8.z * local_d8.z
                        );
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_78), (u64)(&local_c8), (u64)(&local_68)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(pcVar4));
      fVar6 = (float)(atan2f(local_68.y,local_68.z));
      fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6)));
      (*(u64 *)((u8 *)&local_78 + 0)) = CONCAT44(local_78.y,fVar6) ^ 0x80000000;
      fVar6 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(-fVar6), (float)(*(float *)(param_1 + 0xb0)), (float)(0.3f)));
      *(float *)(param_1 + 0xb0) = fVar6;
      fVar6 = ((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar5 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.10471976f))
      ;
      fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
      *(float *)(param_1 + 0xb4) = fVar6;
    }
    if (*(float *)(param_1 + 0xe28) <= 0.0f) {
      ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
      ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1));
    }
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) + *(float *)(param_1 + 0xe54) <=
        *(float *)(param_1 + 0xe50)) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
      ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
      ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1));
    }
    goto LAB_180286beb;
  }
  fVar6 = (float)(*(float *)(param_1 + 0x11a8) - *(float *)(param_1 + 0x1080));
  *(float *)(param_1 + 0x11a8) = fVar6;
  if (0.0f < fVar6) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(*(float *)(param_1 + 0x11c0)), (float)(35.0f), (float)(1.0f));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1080) * 0.10471976f + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar6;
    ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_b8), (float)(fVar6));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_78), (u64)(local_b8), (u64)(&local_78));
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)((d2cVec *)(param_1 + 0x11b0)), (u64)(&local_c8), (u64)(&local_78)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(pcVar4));
    fVar6 = (float)(*(float *)(param_1 + 0x1080));
    lVar5 = (s64)(*(s64 *)(param_1 + 0xa8));
    *(float *)(param_1 + 0x11c0) = fVar6 + *(float *)(param_1 + 0x11c0);
    fVar7 = (float)(sinf(*(float *)(param_1 + 0x1258)));
    *(float *)(lVar5 + 4) = fVar7 * 0.7f * fVar6 + *(float *)(lVar5 + 4);
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1080) * 0.24f + *(float *)(param_1 + 0x1258))));
    *(float *)(param_1 + 0x1258) = fVar6;
    *(u8 *)(param_1 + 0x10c1) = 0;
  }
  else {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
LAB_180286beb:
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xd4, 6, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff0c,0xffffffff)), 0xffffffffffffffff);
  if (*(char *)(param_1 + 0x10c1) == '\0') {
    local_78.x = 0.0f;
    local_78.y = 0.0f;
    local_78.z = -12.0f;
    local_78.w = 0.0f;
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_78), (u64)((u8 *)(xo_RAX + 0x50)), (u64)(&local_78));
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    (*(u64 *)((u8 *)&local_68 + 0)) = *(u64 *)(xo_RAX_00 + 0x80);
    (*(u64 *)((u8 *)&local_68 + 8)) = *(u64 *)(xo_RAX_00 + 0x88);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_68), (u64)(&local_68), (u64)(&local_78));
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x360) & 2) == 0) {
      uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_68), (float)(10.0f), 2, 0x96, 0x80, 2, 0));
      *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar3;
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_01 + 0x80), (float)(10.0f), 2, 0x96, 0x80, 2, 0));
      *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar3;
    }
  }
  else {
    ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
    ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1));
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180239100(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180286d60
extern "C" void FUN_180286d60(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1) +
                  (s64)puVar1), 8, (float)(1.0), (float)(0.0), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
    *(u32 *)(param_1 + 0xb0) = 0;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
    break;
  }
  ((u64(*)(s64, int, u16))ext::FUN_180239100)((s64)(param_1), 1, 0x3c);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xd4, 6, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  fVar2 = (float)(*(float *)(param_1 + 0x125c) - *(float *)(param_1 + 0x1080));
  *(float *)(param_1 + 0x125c) = fVar2;
  if (fVar2 <= 0.0) {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806813c8[]; void FUN_180238680(); void FUN_18045b050(); }
namespace d2eh { struct B_180287290 { ~B_180287290() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_180287290 : B_180287290 { ~D_180287290(); }; }
// FUNCTION: MAIN 0x180287290
d2eh::D_180287290::~D_180287290()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806813c8);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x236]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x236]));
  return;
}

namespace ext { void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180287690
extern "C" void FUN_180287690(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x10c1) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  fVar2 = (float)(*(float *)(param_1 + 0x115c) - *(float *)(param_1 + 0x1080) * 0.05f);
  *(float *)(param_1 + 0x115c) = fVar2;
  if (fVar2 <= 0.1f) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180681578[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }
// FUNCTION: MAIN 0x180287c00
extern "C" u8 * FUN_180287c00(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_180681578));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x11b0)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x11c8));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180681578[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); }
// FUNCTION: MAIN 0x180287c50
extern "C" void FUN_180287c50(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180681578);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0xa5, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x239));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x239));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x236)));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  return;
}
