#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/cKihonObj.h"
// Readable source of cKihonObj: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x180206990
extern "C" u64 FUN_180206990(layout::cKihonObj *self, u64 param_2)
{
  ((u64(*)(layout::cKihonObj *))ext::FUN_180206860)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x11b0);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_1801bd590(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180207aa0
extern "C" float FUN_180207aa0(s64 param_1, u8 param_2, u8 *param_3, u64 param_4, float param_5)
{
  s64 xo_RAX;
  float fVar1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((u32)param_2)));
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x18;
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 0xc0) =
       (*(float *)(xo_RAX + 0x80) - **(float **)(param_1 + 0xa8)) * (fVar1 * 0.15f + 0.3f) *
       param_5;
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 200) =
       (*(float *)(xo_RAX + 0x88) - *(float *)(*(s64 *)(param_1 + 0xa8) + 8)) *
       (fVar1 * 0.15f + 0.3f) * param_5;
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 0xc4) = fVar1 * 2.0f * param_5 + 5.0f;
  *param_3 = 1;
  fVar1 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 10.0f);
  if (*(float *)(xo_RAX + 0x84) <= fVar1 && fVar1 != *(float *)(xo_RAX + 0x84)) {
    *(float *)(xo_RAX + 0x84) = fVar1;
  }
  return (float)(fVar1);
}

// FUNCTION: MAIN 0x180208c20
extern "C" void FUN_180208c20(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; extern u8 DAT_18067a150[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_1801b1770(); void FUN_180206fb0(); void FUN_18049cde0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180208c50
extern "C" float FUN_180208c50(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  s64 lVar3;
  u64 uVar4;
  u8 uVar5;
  float xin_XMM0_Da;
  float fVar6;
  float xin_XO_XMM0_Da;
  float fVar7;
  u32 in_stack_ffffffffffffffdc;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffdc = (u32)(0);
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    uVar4 = (u64)(0);
    *(u8 *)(param_1 + 0xe36) = 1;
    if ((*(u8 *)(param_1 + 0x10ec) & 4) != 0) {
      uVar4 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_18067a150)), 4));
    }
    lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 4));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), (u64)(uVar4), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0x10e0) = 1;
    if ((*(s64 *)(param_1 + 0x1120) != 0) && (uVar4 = ((u64(*)(s64))ext::FUN_18049cde0)((s64)(*(s64 *)(param_1 + 0x1120))), (char)uVar4 == '\x01')) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xf6, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
    if (((*(u32 *)(param_1 + 0x10ec) & 0x40000) == 0) && (*(s64 *)(param_1 + 0x1070) != 0)) {
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    if ((*(u32 *)(param_1 + 0x10ec) >> 0xd & 1) == 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    }
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x10;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)(param_1));
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) | 0x10;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else if (cVar2 != '\x03') {
      if (cVar2 != '\x04') {
        return (float)(xin_XMM0_Da);
      }
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x10;
      if ((*(u32 *)(param_1 + 0x10ec) >> 0x12 & 1) == 0) {
        return (float)(xin_XMM0_Da);
      }
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) & 0xffffffef;
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffef;
      *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) & 0xffffffef;
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd | 0x100;
      return (float)(xin_XMM0_Da);
    }
    fVar6 = (float)(0.0f);
    fVar7 = (float)(*(float *)(param_1 + 0xd2c) - F6RK(0.1f));
    *(float *)(param_1 + 0xd2c) = fVar7;
    if (0.0f <= fVar7) {
      return (float)(0.0f);
    }
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u32 *)(param_1 + 0xd2c) = 0;
    uVar5 = (u8)(4);
    goto LAB_180208e75;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 == '\0') {
    return (float)(xin_XO_XMM0_Da);
  }
  fVar6 = (float)(xin_XO_XMM0_Da);
  uVar5 = (u8)(4);
  if ((*(u32 *)(param_1 + 0x10ec) & 0x2000) == 0) {
    uVar5 = (u8)(2);
  }
LAB_180208e75:
  *(u8 *)(param_1 + 0xe36) = uVar5;
  return (float)(fVar6);
}

namespace ext { extern u8 DAT_180679ee8[]; extern u8 DAT_18067a150[]; void FUN_180166f40(); void FUN_1801b1770(); void FUN_180206fb0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180209410
extern "C" float FUN_180209410(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  u64 uVar3;
  s64 lVar4;
  float xin_XMM0_Da;
  float fVar5;
  xin_XMM0_Da = (float)(0);
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  uVar3 = (u64)(0);
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    if ((*(u8 *)(param_1 + 0x10ec) & 4) != 0) {
      uVar3 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_18067a150)), 1));
    }
    lVar4 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar4), (u64)(uVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0x10e0) = 1;
    if (*(s64 *)(param_1 + 0x1070) != 0) {
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x10;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)(param_1));
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) | 0x10;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x10;
    if ((*(u32 *)(param_1 + 0x10ec) >> 0x12 & 1) == 0) {
      return (float)(xin_XMM0_Da);
    }
    *(u32 *)(param_1 + 0xe34) = 0x101;
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) & 0xffffffef;
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffef;
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) & 0xffffffef;
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd | 0x100;
    return (float)(xin_XMM0_Da);
  }
  fVar5 = (float)(*(float *)(param_1 + 0xd2c) - F6RK(0.1f));
  *(float *)(param_1 + 0xd2c) = fVar5;
  if (fVar5 < 0.0f) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u32 *)(param_1 + 0xd2c) = 0;
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return (float)(fVar5);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e710(); }
// FUNCTION: MAIN 0x18020a220
// Returns what the original leaves in rax (callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" u64 FUN_18020a220(s64 param_1, u8 param_2)
{
  if ((*(u32 *)(param_1 + 0x10ec) & 0x10000000) == 0) {
    return ((u64(*)(s64, int, int, u64, u32, u32))ext::FUN_18044e710)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u16 *)(param_1 + 0xe70)), (int)(param_2), (u64)(param_1), 0, 0);
  }
  return 0;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x18020a280
extern "C" void FUN_18020a280(s64 param_1)
{
  u32 *puVar1;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff | 2;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
  *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x10;
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
  if (*(s64 *)(param_1 + 0x1070) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  return;
}

// FUNCTION: MAIN 0x18020a920
extern "C" u8 FUN_18020a920(s64 param_1)
{
  return (u8)(*(u8 *)(param_1 + 0xe72) >> 4 & 1);
}

// FUNCTION: MAIN 0x18020a930
extern "C" u32 FUN_18020a930(s64 param_1)
{
  return (u32)(*(u32 *)(param_1 + 0x10ec) >> 0x13 & 0xffffff01);
}

// FUNCTION: MAIN 0x18020a940
extern "C" u64 FUN_18020a940(s64 param_1)
{
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (((*(u8 *)(param_1 + 0xd40) & 2) == 0) &&
     (0.003921569f < *(float *)(param_1 + 0xd2c) || *(float *)(param_1 + 0xd2c) == 0.003921569f)) {
    return (u64)((u64)(~(*(u8 *)(param_1 + 0xe72) >> 6) & 1));
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18020a990
extern "C" void FUN_18020a990(s64 param_1)
{
  s64 xo_RAX;
  s64 lVar1;
  u32 uVar2;
  uVar2 = (u32)(0);
  if (*(char *)(param_1 + 0xd76) != '\0') {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(uVar2 & 0xff)));
      *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) & 0xffffffe7;
      *(u32 *)(xo_RAX + 0xc0) = 0x3f800000;
      *(u32 *)(xo_RAX + 0xc4) = 0x3f800000;
      *(u32 *)(xo_RAX + 200) = 0x3f800000;
      lVar1 = (s64)((s64)(int)uVar2);
      uVar2 = (u32)(uVar2 + 1);
      *(u8 *)(lVar1 + 0x1134 + param_1) = 0;
    } while ((int)uVar2 < (int)(u32)*(u8 *)(param_1 + 0xd76));
  }
  return;
}

// FUNCTION: MAIN 0x18020aa80
extern "C" u8 FUN_18020aa80(s64 param_1)
{
  u8 bVar1;
  int iVar2;
  s64 lVar3;
  int iVar4;
  u32 uVar5;
  int iVar6;
  u64 uVar7;
  bVar1 = (u8)(*(u8 *)(param_1 + 0xd76));
  uVar7 = (u64)((u64)bVar1);
  iVar4 = (int)(0);
  iVar6 = (int)(0);
  uVar5 = (u32)(0);
  lVar3 = (s64)(0);
  if (1 < uVar7) {
    do {
      iVar4 = (int)(iVar4 + (u32)*(u8 *)(param_1 + 0x1134 + lVar3));
      iVar6 = (int)(iVar6 + (u32)*(u8 *)(param_1 + 0x1135 + lVar3));
      lVar3 = (s64)(lVar3 + 2);
    } while (lVar3 < (s64)(uVar7 - 1));
  }
  if (lVar3 < (s64)uVar7) {
    uVar5 = (u32)((u32)*(u8 *)(lVar3 + 0x1134 + param_1));
  }
  iVar2 = (int)((u32)bVar1 + (u32)bVar1 * 4);
  return (u8)((iVar6 + iVar4 + uVar5 == iVar2));
}

// FUNCTION: MAIN 0x18020adc0
extern "C" u8 FUN_18020adc0(s64 param_1)
{
  return (u8)(~(*(u8 *)(param_1 + 0x10e4) >> 4) & 1);
}

namespace ext { void FUN_1801674b0(); }
// FUNCTION: MAIN 0x18020add0
extern "C" u8 FUN_18020add0(s64 param_1)
{
  char cVar1;
  if (((u8)*(u32 *)(param_1 + 0xe38) & 0xf) != 2) {
    cVar1 = (char)(((u8(*)(s64))ext::FUN_1801674b0)((s64)(param_1 + 0x1078)));
    if (cVar1 == '\0') {
      return (u8)(0);
    }
  }
  return (u8)(1);
}

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_18019da10(); }
// FUNCTION: MAIN 0x18020b210
extern "C" void FUN_18020b210(s64 *param_1, int param_2)
{
  if (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) != 0) {
    return;
  }
  if (param_2 != 0) {
    ((u64(*)(s64 *, u32, u8 *, u32))ext::FUN_18019da10)((s64 *)(param_1), (u32)(param_2), (u8 *)((u8 *)0x0), 0xffffffff);
    return;
  }
  ((u64(*)(s64 *, u32, u8 *, u32))ext::FUN_18019da10)((s64 *)(param_1), 0, (u8 *)((u8 *)0x0), 0);
  return;
}

// FUNCTION: MAIN 0x18020b240
extern "C" void FUN_18020b240(s64 param_1)
{
  if ((*(u8 *)(param_1 + 0x1158) & 2) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 1;
    if (*(int *)(param_1 + 0x1158) < 0) {
      *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 2;
    }
    if ((*(u32 *)(param_1 + 0x1158) & 0x40000000) != 0) {
      *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 4;
    }
  }
  if ((*(u8 *)(param_1 + 0x1158) & 4) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 1;
    if (*(int *)(param_1 + 0x1158) < 0) {
      *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) & 0xfffffffffffffffe;
      *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 2;
    }
    if ((*(u32 *)(param_1 + 0x1158) & 0x40000000) != 0) {
      *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) & 0xfffffffffffffffe;
      *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 4;
    }
  }
  if ((*(u8 *)(param_1 + 0x1158) & 8) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 1;
    if (*(int *)(param_1 + 0x1158) < 0) {
      *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) & 0xfffffffffffffffe;
      *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 2;
    }
    if ((*(u32 *)(param_1 + 0x1158) & 0x40000000) != 0) {
      *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) & 0xfffffffffffffffe;
      *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 4;
    }
  }
  if ((*(u8 *)(param_1 + 0x1158) & 0x10) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 8;
  }
  if ((*(u8 *)(param_1 + 0x1158) & 0x20) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x10;
  }
  if ((*(u8 *)(param_1 + 0x1158) & 0x40) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x20;
  }
  if ((*(u8 *)(param_1 + 0x1158) & 0x80) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x40;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x100) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x80;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x200) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x100;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x400) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x200;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x800) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x400;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x1000) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x800;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x2000) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x1000;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x4000) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x2000;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x8000) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x4000;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x10000) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x8000;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x20000) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x10000;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x40000) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x20000;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x80000) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x40000;
  }
  if ((*(u32 *)(param_1 + 0x1158) & 0x100000) != 0) {
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x80000;
  }
  return;
}
