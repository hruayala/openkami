#include "auto/d2auto.h"
// Readable source of cCockEmLifeGauge: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_1803f6660(); }
// FUNCTION: MAIN 0x1803fbe70
extern "C" float FUN_1803fbe70(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  u8 bVar3;
  u8 uVar4;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar5;
  float xo_XMM0_Da_00;
  float fVar6;
  float fVar7;
  float fVar8;
  xin_XMM0_Da = (float)(0);
  if ((*(u16*)ext::DAT_180b6b240) != 0xc00) {
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1803f6660)((s64)(param_1)));
    uVar4 = (u8)(1);
    xin_XMM0_Da = (float)(xo_XMM0_Da);
    if ((((u8)((u32)(*(u32*)ext::DAT_180b6b2bc) >> 0x1d) & 1) != 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0)) {
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 3));
      *(u64 *)(lVar2 + 0xa0) = 0;
      if (*(s64 *)(param_1 + 0x70) == 0) {
        if (*(s64 *)(param_1 + 0x68) != 0) {
          *(u64 *)(lVar2 + 0xa0) = *(u64 *)(*(s64 *)(param_1 + 0x68) + 0x10c8);
          if ((*(int *)(*(s64 *)(param_1 + 0x68) + 0xe44) < 1) || (*(int *)(*(s64 *)(param_1 + 0x68) + 0xd40) < 0)) {
            *(u64 *)(param_1 + 0x68) = 0;
          }
        }
      }
      else {
        *(u64 *)(lVar2 + 0xa0) = *(u64 *)(*(s64 *)(param_1 + 0x70) + 0x10c8);
        if ((*(int *)(*(s64 *)(param_1 + 0x70) + 0xe44) < 1) || (*(int *)(*(s64 *)(param_1 + 0x70) + 0xd40) < 0)) {
          *(u64 *)(param_1 + 0x70) = 0;
        }
      }
      lVar2 = (s64)(*(s64 *)(param_1 + 0x70));
      fVar8 = (float)(0.0f);
      if ((lVar2 != 0) || (lVar2 = *(s64 *)(param_1 + 0x68), lVar2 != 0)) {
        fVar6 = (float)((float)*(int *)(lVar2 + 0x1020));
        uVar4 = (u8)(0);
        fVar5 = (float)(fVar6);
        if ((float)*(int *)(lVar2 + 0xe44) <= fVar6) {
          fVar5 = (float)((float)*(int *)(lVar2 + 0xe44));
        }
        fVar7 = (float)(0.0f);
        if (0.0f <= fVar5) {
          fVar7 = (float)(fVar5);
        }
        fVar7 = (float)(fVar7 / fVar6);
        lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0xc));
        *(float *)(lVar2 + 0x2c) = fVar7;
        fVar5 = (float)(*(float *)(param_1 + 0x84) - fVar7);
        if (0.0f < fVar5) {
          if (*(char *)(param_1 + 0x8a) == '\0') {
            *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x84);
          }
          fVar5 = (float)(fVar5 * 6.0f);
          *(u16 *)(param_1 + 0x88) = 6;
          *(u8 *)(param_1 + 0x8a) = 0x28;
          *(float *)(param_1 + 0x78) = fVar5;
          *(float *)(param_1 + 0x7c) = fVar5;
        }
        lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0xd));
        if (*(char *)(param_1 + 0x8a) != '\0') {
          bVar3 = (u8)(*(char *)(param_1 + 0x8a) - 1);
          *(u8 *)(param_1 + 0x8a) = bVar3;
          if (bVar3 < 0xd) {
            *(char *)(lVar2 + 0x3b) = (char)(s64)(((float)bVar3 / 12.0f) * 127.0f);
          }
          else {
            *(u8 *)(lVar2 + 0x3b) = 0x80;
          }
          *(u32 *)(lVar2 + 0x2c) = *(u32 *)(param_1 + 0x80);
        }
        *(float *)(param_1 + 0x84) = fVar7;
      }
      fVar5 = (float)(0.0f);
      if (0 < *(short *)(param_1 + 0x88)) {
        fVar8 = (float)(*(float *)(param_1 + 0x78));
        *(short *)(param_1 + 0x88) = *(short *)(param_1 + 0x88) + -1;
        fVar5 = (float)(((float(*)())ext::FUN_1801bd580)());
        fVar8 = (float)(fVar5 * fVar8 + fVar8);
        fVar5 = (float)(*(float *)(param_1 + 0x7c));
        fVar6 = (float)(((float(*)())ext::FUN_1801bd580)());
        fVar5 = (float)(fVar6 * fVar5 + fVar5);
        uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
        if ((uVar1 & 1) != 0) {
          fVar8 = (float)(fVar8 * -1.0f);
        }
        uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
        if ((uVar1 & 1) != 0) {
          fVar5 = (float)(fVar5 * -1.0f);
        }
      }
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0));
      *(float *)(lVar2 + 0x54) = fVar8;
      *(float *)(lVar2 + 0x58) = fVar5;
      xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 8)));
      xin_XMM0_Da = (float)(xo_XMM0_Da_00);
    }
    *(u8 *)(param_1 + 0x35) = uVar4;
    if (*(char *)(param_1 + 0x8b) != (*(u8*)ext::DAT_180b6ac5c)) {
      *(char *)(param_1 + 0x8b) = (*(u8*)ext::DAT_180b6ac5c);
      if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
        lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0));
        fVar8 = (float)(*(float *)(lVar2 + 0x20) + 60.0f);
        *(float *)(lVar2 + 0x20) = fVar8;
        return (float)(fVar8);
      }
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0));
      xin_XMM0_Da = (float)(*(float *)(lVar2 + 0x20) - 60.0f);
      *(float *)(lVar2 + 0x20) = xin_XMM0_Da;
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x1803fc180
extern "C" void FUN_1803fc180(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  *(u64 *)(param_1 + 0x70) = 0;
  *(u64 *)(param_1 + 0x80) = 0;
  if (*(s64 *)(param_1 + 0x68) != 0) {
    uVar1 = (u64)(*(u64 *)(*(s64 *)(param_1 + 0x68) + 0x10c8));
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 3));
    *(u64 *)(lVar2 + 0xa0) = uVar1;
    return;
  }
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 3));
  *(u64 *)(lVar2 + 0xa0) = 0;
  return;
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x1803fc240
extern "C" void FUN_1803fc240(s64 param_1, s64 *param_2, char param_3)
{
  s64 lVar1;
  int iVar2;
  s64 lVar3;
  float fVar4;
  if ((((param_2 != (s64 *)0x0) &&
       (iVar2 = (**(code **)(*param_2 + 0x60))(param_2), iVar2 != 0x216)) &&
      (iVar2 = (**(code **)(*param_2 + 0x60))(param_2), iVar2 != 0x226)) &&
     (iVar2 = (**(code **)(*param_2 + 0x60))(param_2), iVar2 != 0x28a)) {
    if (param_3 == '\0') {
      if (*(s64 *)(param_1 + 0x70) != 0) {
        return;
      }
      if (*(s64 **)(param_1 + 0x68) == param_2) {
        return;
      }
      *(s64 **)(param_1 + 0x68) = param_2;
    }
    else {
      if (*(s64 **)(param_1 + 0x70) == param_2) {
        return;
      }
      *(s64 **)(param_1 + 0x70) = param_2;
    }
    fVar4 = (float)((float)*(int *)((s64)param_2 + 0xe44) / (float)(int)param_2[0x204]);
    *(float *)(param_1 + 0x84) = fVar4;
    *(float *)(param_1 + 0x80) = fVar4;
    lVar1 = (s64)(param_2[0x219]);
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 3));
    *(s64 *)(lVar3 + 0xa0) = lVar1;
  }
  return;
}
