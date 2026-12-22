#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1803e0000_1803f0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1803e0950(); }
// FUNCTION: MAIN 0x1803e0370
extern "C" float FUN_1803e0370(s64 param_1, u32 param_2, u32 param_3, float param_4, float param_5, float param_6, float param_7, u32 param_8, char param_9, int param_10)
{
  u64 uVar1;
  u64 uVar2;
  u32 uVar3;
  u8 bVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  uVar3 = (u32)(1);
  uVar6 = (u32)(uVar3);
  if (param_2 == 0) {
LAB_1803e03c7:
    uVar2 = (u64)((u64)uVar6);
    do {
      uVar3 = (u32)(uVar3 * 10);
      uVar2 = (u64)(uVar2 - 1);
    } while (uVar2 != 0);
  }
  else {
    uVar6 = (u32)(param_2);
    if (9 < param_2) {
      uVar6 = (u32)(9);
    }
    if (uVar6 != 0) goto LAB_1803e03c7;
  }
  if (uVar3 <= param_3) {
    param_3 = (u32)(uVar3 - 1);
  }
  uVar1 = (u64)((u64)param_3 / 100000000);
  iVar7 = (int)((int)uVar1);
  uVar9 = (u32)((param_3 + iVar7 * -100000000) / 10000000);
  uVar10 = (u32)((param_3 % 10000000) / 1000000);
  uVar8 = (u32)((param_3 % 100000) / 10000);
  uVar3 = (u32)((param_3 % 10000) / 1000);
  uVar5 = (u32)((param_3 % 1000) / 100);
  uVar2 = (u64)((u64)(param_3 % 100) / 10);
  if ((param_9 == '\0') && (uVar6 = 9, (char)uVar1 == '\0')) {
    if ((char)uVar9 == '\0') {
      if ((char)uVar10 == '\0') {
        if ((char)((u32)((u64)(param_3 % 1000000) * 0x14f8b588f >> 0x21) >> 0x10) == '\0') {
          if ((char)uVar8 == '\0') {
            if ((char)uVar3 == '\0') {
              if ((char)uVar5 == '\0') {
                if ((char)uVar2 == '\0') {
                  uVar6 = (u32)(1);
                }
                else {
                  uVar6 = (u32)(2);
                }
              }
              else {
                uVar6 = (u32)(3);
              }
            }
            else {
              uVar6 = (u32)(4);
            }
          }
          else {
            uVar6 = (u32)(5);
          }
        }
        else {
          uVar6 = (u32)(6);
        }
      }
      else {
        uVar6 = (u32)(7);
      }
    }
    else {
      uVar6 = (u32)(8);
    }
  }
  if (param_10 == 0) {
    param_4 = (float)(param_4 - ((float)uVar6 * 0.5f - 0.5f) * param_6);
  }
  else {
    if (param_10 == 1) {
      param_4 = (float)(param_6 * 0.5f + param_4);
    }
    else {
      if (param_10 != 2) {
        if (param_10 == 3) {
          param_4 = (float)(param_6 * 0.5f + param_4);
        }
        else {
          if (param_10 != 4) goto LAB_1803e0680;
          param_4 = (float)(param_4 - ((float)uVar6 - 0.5f) * param_6);
        }
        xin_XMM0_Da = (float)(param_7 * 0.5f);
        param_5 = (float)(param_5 - xin_XMM0_Da);
        goto LAB_1803e0680;
      }
      param_4 = (float)(param_4 - ((float)uVar6 - 0.5f) * param_6);
    }
    xin_XMM0_Da = (float)(param_7 * 0.5f + param_5);
    param_5 = (float)(xin_XMM0_Da);
  }
LAB_1803e0680:
  bVar4 = (u8)(0);
  switch(uVar6) {
  case 9:
    if ((99999999 < param_3) || (param_9 != '\0')) {
      ((float(*)(s64, u32, float, float, float, float, u32))ext::FUN_1803e0950)((s64)(param_1), (u32)(iVar7), (float)(param_6 * 0.0f + param_4), (float)(param_5), (float)(param_6), (float)(param_7), (u32)(param_8));
      bVar4 = (u8)(1);
    }
  case 8:
    if ((9999999 < param_3) || (param_9 != '\0')) {
      ((float(*)(s64, u32, float, float, float, float, u32))ext::FUN_1803e0950)((s64)(param_1), (u32)(uVar9 & 0xff), (float)((float)bVar4 * param_6 + param_4), (float)(param_5), (float)(param_6), (float)(param_7), (u32)(param_8));
      bVar4 = (u8)(bVar4 + 1);
    }
  case 7:
    if ((999999 < param_3) || (param_9 != '\0')) {
      ((float(*)(s64, u32, float, float, float, float, u32))ext::FUN_1803e0950)((s64)(param_1), (u32)(uVar10), (float)((float)bVar4 * param_6 + param_4), (float)(param_5), (float)(param_6), (float)(param_7), (u32)(param_8))
      ;
      bVar4 = (u8)(bVar4 + 1);
    }
  case 6:
    if ((99999 < param_3) || (param_9 != '\0')) {
      ((float(*)(s64, u32, float, float, float, float, u32))ext::FUN_1803e0950)((s64)(param_1), (u32)((param_3 % 1000000) / 100000), (float)((float)bVar4 * param_6 + param_4), (float)(param_5), (float)(param_6), (float)(param_7), (u32)(param_8));
      bVar4 = (u8)(bVar4 + 1);
    }
  case 5:
    if ((9999 < param_3) || (param_9 != '\0')) {
      ((float(*)(s64, u32, float, float, float, float, u32))ext::FUN_1803e0950)((s64)(param_1), (u32)(uVar8), (float)((float)bVar4 * param_6 + param_4), (float)(param_5), (float)(param_6), (float)(param_7), (u32)(param_8));
      bVar4 = (u8)(bVar4 + 1);
    }
  case 4:
    if ((999 < param_3) || (param_9 != '\0')) {
      ((float(*)(s64, u32, float, float, float, float, u32))ext::FUN_1803e0950)((s64)(param_1), (u32)(uVar3), (float)((float)bVar4 * param_6 + param_4), (float)(param_5), (float)(param_6), (float)(param_7), (u32)(param_8));
      bVar4 = (u8)(bVar4 + 1);
    }
  case 3:
    if ((99 < param_3) || (param_9 != '\0')) {
      ((float(*)(s64, u32, float, float, float, float, u32))ext::FUN_1803e0950)((s64)(param_1), (u32)(uVar5), (float)((float)bVar4 * param_6 + param_4), (float)(param_5), (float)(param_6), (float)(param_7), (u32)(param_8));
      bVar4 = (u8)(bVar4 + 1);
    }
  case 2:
    if ((9 < param_3) || (param_9 != '\0')) {
      ((float(*)(s64, u32, float, float, float, float, u32))ext::FUN_1803e0950)((s64)(param_1), (u32)((int)uVar2), (float)((float)bVar4 * param_6 + param_4), (float)(param_5), (float)(param_6), (float)(param_7), (u32)(param_8));
      bVar4 = (u8)(bVar4 + 1);
    }
  case 1:
    xo_XMM0_Da = (float)(((float(*)(s64, u32, float, float, float, float, u32))ext::FUN_1803e0950)((s64)(param_1), (u32)((u32)(u8)((char)param_3 + (char)((u64)param_3 / 10) * -10)), (float)((float)bVar4 * param_6 + param_4), (float)(param_5), (float)(param_6), (float)(param_7), (u32)(param_8)));
    return (float)(xo_XMM0_Da);
  default:
    return (float)(xin_XMM0_Da);
  }
}

namespace ext { void FUN_1803df4a0(); }
// FUNCTION: MAIN 0x1803e41f0
extern "C" s64 FUN_1803e41f0(s64 param_1)
{
  *(u16 *)(param_1 + 0x18) = 0;
  *(u64 *)(param_1 + 0x1c) = 0;
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x58));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x78));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x98));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0xb8));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0xd8));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0xf8));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x118));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x138));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x158));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x178));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x198));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x1b8));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x1d8));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x1f8));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x218));
  ((u64 *(*)(u64 *))ext::FUN_1803df4a0)((u64 *)(param_1 + 0x238));
  return (s64)(param_1);
}

namespace ext { void FUN_1803e86d0(); }
// FUNCTION: MAIN 0x1803e7300
extern "C" void FUN_1803e7300(u64 param_1, u64 param_2)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1803e86d0)((u64)(param_1), (u64)(param_2), 0, 0, 10, 3);
  return;
}

namespace ext { void FUN_1803e86d0(); }
// FUNCTION: MAIN 0x1803e7330
extern "C" void FUN_1803e7330(u64 param_1, u64 param_2)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1803e86d0)((u64)(param_1), (u64)(param_2), 1, 0, 10, 3);
  return;
}

namespace ext { extern u8 DAT_1806706d0[]; extern u8 DAT_1806706d8[]; extern u8 DAT_180671130[]; }
// FUNCTION: MAIN 0x1803e7530
extern "C" void FUN_1803e7530(int param_1, s64 param_2, u32 param_3, u32 *param_4)
{
  u64 uVar1;
  u32 uVar2;
  u8 *pGVar3;
  u8 *pGVar4;
  u32 *puVar5;
  u8 *pGVar6;
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pGVar4 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_1806706d0))((u64)(pGVar3), (s32)(param_1)));
  if (param_1 != 0) {
    pGVar6 = (u8 *)(pGVar4 + 0x14);
    puVar5 = (u32 *)((u32 *)(param_2 + 0x14));
    do {
      uVar1 = (u64)(*(u64 *)(puVar5 + -3));
      *(u64 *)(pGVar4 + (-0x14 - param_2) + (s64)puVar5) = *(u64 *)(puVar5 + -5);
      *(u64 *)(pGVar4 + (-0x14 - param_2) + (s64)puVar5 + 8) = uVar1;
      *(u32 *)(pGVar6 + -4) = puVar5[-1];
      *(u32 *)pGVar6 = *puVar5;
      uVar2 = (u32)(param_3);
      if (param_4 != (u32 *)0x0) {
        uVar2 = (u32)(*param_4);
        param_4 = (u32 *)(param_4 + 1);
      }
      *(u32 *)(pGVar6 + -8) = uVar2;
      puVar5 = (u32 *)(puVar5 + 8);
      pGVar6 = (u8 *)(pGVar6 + 0x20);
      param_1 = (int)(param_1 + -1);
    } while (param_1 != 0);
  }
  pGVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806706d8))((u64)(pGVar3));
  return;
}

namespace ext { extern u8 DAT_1806706d0[]; extern u8 DAT_1806706d8[]; extern u8 DAT_180671130[]; }
// FUNCTION: MAIN 0x1803e78a0
extern "C" void FUN_1803e78a0(int *param_1, int param_2, int *param_3, int param_4, int *param_5, u64 param_6, float param_7, s64 param_8, s64 param_9)
{
  u32 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  u8 *pGVar6;
  u8 *pGVar7;
  u64 uVar8;
  u64 uVar9;
  u64 uVar10;
  u64 uVar11;
  float fVar12;
  iVar2 = (int)(param_1[1]);
  iVar3 = (int)(*param_1);
  iVar4 = (int)(param_3[1]);
  iVar5 = (int)(*param_3);
  pGVar6 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pGVar7 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_1806706d0))((u64)(pGVar6), 4));
  uVar10 = (u64)((u64)(iVar2 < iVar3));
  uVar9 = (u64)((u64)(iVar4 < iVar5));
  fVar12 = (float)((float)(param_1[uVar10] + param_2) * 0.0625f);
  *(float *)(pGVar7 + 0x40) = fVar12;
  *(float *)pGVar7 = fVar12;
  uVar8 = (u64)((u64)(iVar3 <= iVar2));
  fVar12 = (float)((float)(param_3[uVar9] + param_4) * 0.0625f);
  *(float *)(pGVar7 + 0x24) = fVar12;
  *(float *)(pGVar7 + 4) = fVar12;
  fVar12 = (float)((float)*param_5);
  *(float *)(pGVar7 + 0x68) = fVar12;
  *(float *)(pGVar7 + 0x48) = fVar12;
  *(float *)(pGVar7 + 0x28) = fVar12;
  *(float *)(pGVar7 + 8) = fVar12;
  uVar11 = (u64)((u64)(iVar5 <= iVar4));
  fVar12 = (float)((float)(param_1[uVar8] + param_2) * 0.0625f);
  *(float *)(pGVar7 + 0x60) = fVar12;
  *(float *)(pGVar7 + 0x20) = fVar12;
  fVar12 = (float)((float)(param_3[uVar11] + param_4) * 0.0625f);
  *(float *)(pGVar7 + 100) = fVar12;
  *(float *)(pGVar7 + 0x44) = fVar12;
  uVar1 = (u32)(*(u32 *)(param_8 + uVar10 * 4));
  *(u32 *)(pGVar7 + 0x50) = uVar1;
  *(u32 *)(pGVar7 + 0x10) = uVar1;
  uVar1 = (u32)(*(u32 *)(param_9 + uVar9 * 4));
  *(u32 *)(pGVar7 + 0x34) = uVar1;
  *(u32 *)(pGVar7 + 0x14) = uVar1;
  uVar1 = (u32)(*(u32 *)(param_8 + uVar8 * 4));
  *(u32 *)(pGVar7 + 0x70) = uVar1;
  *(u32 *)(pGVar7 + 0x30) = uVar1;
  uVar1 = (u32)(*(u32 *)(param_9 + uVar11 * 4));
  *(u32 *)(pGVar7 + 0x74) = uVar1;
  *(u32 *)(pGVar7 + 0x54) = uVar1;
  *(float *)(pGVar7 + 0x6c) = param_7;
  *(float *)(pGVar7 + 0x4c) = param_7;
  *(float *)(pGVar7 + 0x2c) = param_7;
  *(float *)(pGVar7 + 0xc) = param_7;
  pGVar6 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806706d8))((u64)(pGVar6));
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_1803e6bc0(); }
// FUNCTION: MAIN 0x1803ea450
extern "C" void FUN_1803ea450(u32 *param_1, u32 param_2)
{
  D2Buf<104> d2fr_68_b;
  s64 lVar1;
  u8 *this_;
  u8 auStack_88 [32];
  u32 &local_68 = *(u32 *)((u8 *)d2fr_68_b.w);
  u32 &local_64 = *(u32 *)((u8 *)d2fr_68_b.w + 4);
  u32 &local_60 = *(u32 *)((u8 *)d2fr_68_b.w + 8);
  u32 &local_58 = *(u32 *)((u8 *)d2fr_68_b.w + 16);
  u32 &local_54 = *(u32 *)((u8 *)d2fr_68_b.w + 20);
  u32 &local_50 = *(u32 *)((u8 *)d2fr_68_b.w + 24);
  u32 &local_48 = *(u32 *)((u8 *)d2fr_68_b.w + 32);
  u32 &local_44 = *(u32 *)((u8 *)d2fr_68_b.w + 36);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_68_b.w + 40);
  u32 &local_38 = *(u32 *)((u8 *)d2fr_68_b.w + 48);
  u32 &local_34 = *(u32 *)((u8 *)d2fr_68_b.w + 52);
  u32 &local_30 = *(u32 *)((u8 *)d2fr_68_b.w + 56);
  u32 &local_28 = *(u32 *)((u8 *)d2fr_68_b.w + 64);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_68_b.w + 68);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_68_b.w + 72);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_68_b.w + 80);
  this_ = (u8 *)((u8 *)&local_68);
  lVar1 = (s64)(5);
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  local_58 = (u32)(param_1[4]);
  local_54 = (u32)(param_1[5]);
  local_68 = (u32)(*param_1);
  local_64 = (u32)(param_1[1]);
  local_60 = (u32)(param_1[2]);
  local_50 = (u32)(param_1[6]);
  local_44 = (u32)(param_1[0xd]);
  local_48 = (u32)(param_1[0xc]);
  local_38 = (u32)(param_1[8]);
  local_40 = (u32)(param_1[0xe]);
  local_30 = (u32)(param_1[10]);
  local_34 = (u32)(param_1[9]);
  local_28 = (u32)(local_68);
  local_24 = (u32)(local_64);
  local_20 = (u32)(local_60);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)((u8 *)&local_68), 5, (u32)(param_2));
  local_58 = (u32)(param_1[0x14]);
  local_54 = (u32)(param_1[0x15]);
  local_68 = (u32)(param_1[0x10]);
  local_64 = (u32)(param_1[0x11]);
  local_60 = (u32)(param_1[0x12]);
  local_50 = (u32)(param_1[0x16]);
  local_44 = (u32)(param_1[0x1d]);
  local_48 = (u32)(param_1[0x1c]);
  local_38 = (u32)(param_1[0x18]);
  local_40 = (u32)(param_1[0x1e]);
  local_30 = (u32)(param_1[0x1a]);
  local_34 = (u32)(param_1[0x19]);
  local_28 = (u32)(local_68);
  local_24 = (u32)(local_64);
  local_20 = (u32)(local_60);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)((u8 *)&local_68), 5, (u32)(param_2));
  local_68 = (u32)(*param_1);
  local_64 = (u32)(param_1[1]);
  local_60 = (u32)(param_1[2]);
  local_58 = (u32)(param_1[0x10]);
  local_54 = (u32)(param_1[0x11]);
  local_50 = (u32)(param_1[0x12]);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)((u8 *)&local_68), 2, (u32)(param_2));
  local_68 = (u32)(param_1[4]);
  local_64 = (u32)(param_1[5]);
  local_60 = (u32)(param_1[6]);
  local_58 = (u32)(param_1[0x14]);
  local_50 = (u32)(param_1[0x16]);
  local_54 = (u32)(param_1[0x15]);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)((u8 *)&local_68), 2, (u32)(param_2));
  local_68 = (u32)(param_1[8]);
  local_64 = (u32)(param_1[9]);
  local_60 = (u32)(param_1[10]);
  local_58 = (u32)(param_1[0x18]);
  local_54 = (u32)(param_1[0x19]);
  local_50 = (u32)(param_1[0x1a]);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)((u8 *)&local_68), 2, (u32)(param_2));
  local_68 = (u32)(param_1[0xc]);
  local_64 = (u32)(param_1[0xd]);
  local_60 = (u32)(param_1[0xe]);
  local_58 = (u32)(param_1[0x1c]);
  local_54 = (u32)(param_1[0x1d]);
  local_50 = (u32)(param_1[0x1e]);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)((u8 *)&local_68), 2, (u32)(param_2));
  return;
}

namespace ext { extern u8 DAT_180670800[]; extern u8 DAT_180670808[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1803e6bc0(); }
// FUNCTION: MAIN 0x1803ea730
extern "C" void FUN_1803ea730(u64 *param_1, u8 *param_2, float param_3, float param_4, u32 param_5)
{
  D2Buf<408> d2fr_198_b;
  s64 lVar1;
  d2cVec *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  u8 auStackY_1c8 [32];
  d2cVec &local_198 = *(d2cVec *)((u8 *)d2fr_198_b.w);
  u8 *const local_188 = (u8 *)((u8 *)d2fr_198_b.w + 16);
  u64 &local_158 = *(u64 *)((u8 *)d2fr_198_b.w + 64);
  u64 &uStack_150 = *(u64 *)((u8 *)d2fr_198_b.w + 72);
  d2cVec &local_148 = *(d2cVec *)((u8 *)d2fr_198_b.w + 80);
  float &local_138 = *(float *)((u8 *)d2fr_198_b.w + 96);
  float &local_134 = *(float *)((u8 *)d2fr_198_b.w + 100);
  float &local_130 = *(float *)((u8 *)d2fr_198_b.w + 104);
  float &local_128 = *(float *)((u8 *)d2fr_198_b.w + 112);
  float &local_124 = *(float *)((u8 *)d2fr_198_b.w + 116);
  float &local_120 = *(float *)((u8 *)d2fr_198_b.w + 120);
  float &local_118 = *(float *)((u8 *)d2fr_198_b.w + 128);
  float &local_114 = *(float *)((u8 *)d2fr_198_b.w + 132);
  float &local_110 = *(float *)((u8 *)d2fr_198_b.w + 136);
  float &local_108 = *(float *)((u8 *)d2fr_198_b.w + 144);
  float &local_104 = *(float *)((u8 *)d2fr_198_b.w + 148);
  float &local_100 = *(float *)((u8 *)d2fr_198_b.w + 152);
  d2cVec &local_f8 = *(d2cVec *)((u8 *)d2fr_198_b.w + 160);
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_198_b.w + 176);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_198_b.w + 192);
  d2cVec &local_c8 = *(d2cVec *)((u8 *)d2fr_198_b.w + 208);
  d2cVec &local_b8 = *(d2cVec *)((u8 *)d2fr_198_b.w + 224);
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_198_b.w + 240);
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_198_b.w + 256);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_198_b.w + 272);
  u64 &local_78 = *(u64 *)((u8 *)d2fr_198_b.w + 288);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(&local_198), (u64)((d2cVec *)param_1));
  fVar4 = (float)(local_198.x * local_198.x);
  fVar5 = (float)(local_198.z * local_198.z);
  fVar3 = (float)(sqrtf(local_198.y * local_198.y + fVar4 + fVar5));
  ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(local_188));
  fVar4 = (float)(sqrtf(fVar4 + fVar5));
  fVar4 = (float)(atan2f(local_198.y,fVar4));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670800))((u64)(local_188), (u64)(local_188), (float)(-fVar4));
  fVar4 = (float)(atan2f(local_198.x,local_198.z));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670808))((u64)(local_188), (u64)(local_188), (float)(fVar4));
  local_158 = (u64)(*param_1);
  uStack_150 = (u64)(param_1[1]);
  pcVar2 = (d2cVec *)(&local_148);
  lVar1 = (s64)(5);
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(pcVar2));
    pcVar2 = (d2cVec *)(pcVar2 + 1);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  fVar4 = (float)(-param_3);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_f8), (float)(fVar4), (float)(param_4), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(param_3), (float)(param_4), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_d8), (float)(fVar4), (float)(param_4), (float)(fVar3), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_c8), (float)(param_3), (float)(param_4), (float)(fVar3), (float)(1.0f));
  fVar5 = (float)(-param_4);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_b8), (float)(fVar4), (float)(fVar5), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(param_3), (float)(fVar5), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(fVar4), (float)(fVar5), (float)(fVar3), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(param_3), (float)(fVar5), (float)(fVar3), (float)(1.0f));
  pcVar2 = (d2cVec *)(&local_f8);
  lVar1 = (s64)(8);
  do {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(pcVar2), (u64)(local_188));
    pcVar2 = (d2cVec *)(pcVar2 + 1);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  local_138 = (float)(local_e8.x);
  local_130 = (float)(local_e8.z);
  local_134 = (float)(local_e8.y);
  local_124 = (float)(local_c8.y);
  local_128 = (float)(local_c8.x);
  local_118 = (float)(local_d8.x);
  local_120 = (float)(local_c8.z);
  local_110 = (float)(local_d8.z);
  local_148.x = local_f8.x;
  local_148.y = local_f8.y;
  local_148.z = local_f8.z;
  local_114 = (float)(local_d8.y);
  local_108 = (float)(local_f8.x);
  local_104 = (float)(local_f8.y);
  local_100 = (float)(local_f8.z);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(&local_148), 5, (u32)(param_5));
  local_138 = (float)(local_a8.x);
  local_130 = (float)(local_a8.z);
  local_134 = (float)(local_a8.y);
  local_124 = (float)(local_88.y);
  local_128 = (float)(local_88.x);
  local_118 = (float)(local_98.x);
  local_120 = (float)(local_88.z);
  local_110 = (float)(local_98.z);
  local_148.x = local_b8.x;
  local_148.y = local_b8.y;
  local_148.z = local_b8.z;
  local_114 = (float)(local_98.y);
  local_108 = (float)(local_b8.x);
  local_104 = (float)(local_b8.y);
  local_100 = (float)(local_b8.z);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(&local_148), 5, (u32)(param_5));
  local_148.x = local_f8.x;
  local_148.y = local_f8.y;
  local_148.z = local_f8.z;
  local_138 = (float)(local_b8.x);
  local_134 = (float)(local_b8.y);
  local_130 = (float)(local_b8.z);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(&local_148), 2, (u32)(param_5));
  local_148.x = local_e8.x;
  local_148.y = local_e8.y;
  local_138 = (float)(local_a8.x);
  local_148.z = local_e8.z;
  local_130 = (float)(local_a8.z);
  local_134 = (float)(local_a8.y);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(&local_148), 2, (u32)(param_5));
  local_148.x = local_d8.x;
  local_148.y = local_d8.y;
  local_148.z = local_d8.z;
  local_138 = (float)(local_98.x);
  local_134 = (float)(local_98.y);
  local_130 = (float)(local_98.z);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(&local_148), 2, (u32)(param_5));
  local_148.x = local_c8.x;
  local_148.y = local_c8.y;
  local_148.z = local_c8.z;
  local_138 = (float)(local_88.x);
  local_134 = (float)(local_88.y);
  local_130 = (float)(local_88.z);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(&local_148), 2, (u32)(param_5));
  return;
}

namespace ext { extern u8 DAT_180670800[]; extern u8 DAT_180670808[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1803e6bc0(); }
// FUNCTION: MAIN 0x1803eabf0
extern "C" void FUN_1803eabf0(u64 *param_1, u8 *param_2, float param_3, u32 param_4)
{
  D2Buf<600> d2fr_258_b;
  u32 uVar1;
  s64 lVar2;
  d2cVec *pcVar3;
  u64 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  u8 auStackY_288 [32];
  d2cVec &local_258 = *(d2cVec *)((u8 *)d2fr_258_b.w);
  u8 *const local_248 = (u8 *)((u8 *)d2fr_258_b.w + 16);
  u64 &local_218 = *(u64 *)((u8 *)d2fr_258_b.w + 64);
  u64 &uStack_210 = *(u64 *)((u8 *)d2fr_258_b.w + 72);
  d2cVec &local_208 = *(d2cVec *)((u8 *)d2fr_258_b.w + 80);
  float &local_1f8 = *(float *)((u8 *)d2fr_258_b.w + 96);
  float &local_1f4 = *(float *)((u8 *)d2fr_258_b.w + 100);
  float &local_1f0 = *(float *)((u8 *)d2fr_258_b.w + 104);
  d2cVec &local_1b8 = *(d2cVec *)((u8 *)d2fr_258_b.w + 160);
  d2cVec &local_1a8 = *(d2cVec *)((u8 *)d2fr_258_b.w + 176);
  d2cVec &local_198 = *(d2cVec *)((u8 *)d2fr_258_b.w + 192);
  d2cVec &local_188 = *(d2cVec *)((u8 *)d2fr_258_b.w + 208);
  d2cVec &local_178 = *(d2cVec *)((u8 *)d2fr_258_b.w + 224);
  d2cVec &local_168 = *(d2cVec *)((u8 *)d2fr_258_b.w + 240);
  d2cVec &local_158 = *(d2cVec *)((u8 *)d2fr_258_b.w + 256);
  d2cVec &local_148 = *(d2cVec *)((u8 *)d2fr_258_b.w + 272);
  d2cVec &local_138 = *(d2cVec *)((u8 *)d2fr_258_b.w + 288);
  d2cVec &local_128 = *(d2cVec *)((u8 *)d2fr_258_b.w + 304);
  d2cVec &local_118 = *(d2cVec *)((u8 *)d2fr_258_b.w + 320);
  d2cVec &local_108 = *(d2cVec *)((u8 *)d2fr_258_b.w + 336);
  d2cVec &local_f8 = *(d2cVec *)((u8 *)d2fr_258_b.w + 352);
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_258_b.w + 368);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_258_b.w + 384);
  d2cVec &local_c8 = *(d2cVec *)((u8 *)d2fr_258_b.w + 400);
  d2cVec &local_b8 = *(d2cVec *)((u8 *)d2fr_258_b.w + 416);
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_258_b.w + 432);
  u64 &local_98 = *(u64 *)((u8 *)d2fr_258_b.w + 448);
  pcVar3 = (d2cVec *)(&local_208);
  lVar2 = (s64)(5);
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(pcVar3));
    pcVar3 = (d2cVec *)(pcVar3 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(&local_258), (u64)((d2cVec *)param_1));
  fVar8 = (float)(local_258.x * local_258.x);
  fVar6 = (float)(local_258.z * local_258.z);
  fVar9 = (float)(local_258.y * local_258.y);
  ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(local_248));
  fVar7 = (float)(sqrtf(fVar8 + fVar6));
  fVar7 = (float)(atan2f(local_258.y,fVar7));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670800))((u64)(local_248), (u64)(local_248), (float)(-fVar7));
  fVar7 = (float)(atan2f(local_258.x,local_258.z));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670808))((u64)(local_248), (u64)(local_248), (float)(fVar7));
  local_218 = (u64)(*param_1);
  uStack_210 = (u64)(param_1[1]);
  fVar6 = (float)(sqrtf(fVar9 + fVar8 + fVar6));
  fVar9 = (float)(-param_3);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_1b8), (float)(fVar9), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  fVar7 = (float)(param_3 / 1.414f);
  fVar8 = (float)(param_3 / -1.414f);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_1a8), (float)(fVar8), (float)(fVar7), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_198), (float)(0.0f), (float)(param_3), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_188), (float)(fVar7), (float)(fVar7), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_178), (float)(param_3), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_168), (float)(fVar7), (float)(fVar8), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_158), (float)(0.0f), (float)(fVar9), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_148), (float)(fVar8), (float)(fVar8), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_138), (float)(fVar9), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_128), (float)(fVar9), (float)(0.0f), (float)(fVar6), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_118), (float)(fVar8), (float)(fVar7), (float)(fVar6), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_108), (float)(0.0f), (float)(param_3), (float)(fVar6), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_f8), (float)(fVar7), (float)(fVar7), (float)(fVar6), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(param_3), (float)(0.0f), (float)(fVar6), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_d8), (float)(fVar7), (float)(fVar8), (float)(fVar6), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_c8), (float)(0.0f), (float)(fVar9), (float)(fVar6), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_b8), (float)(fVar8), (float)(fVar8), (float)(fVar6), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(fVar9), (float)(0.0f), (float)(fVar6), (float)(1.0f));
  pcVar3 = (d2cVec *)(&local_1b8);
  lVar2 = (s64)(0x12);
  do {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(pcVar3), (u64)(local_248));
    pcVar3 = (d2cVec *)(pcVar3 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(&local_1b8), 9, (u32)(param_4));
  ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(&local_128), 9, (u32)(param_4));
  iVar5 = (int)(8);
  uVar4 = (u64)(0);
  do {
    uVar1 = (u32)((int)uVar4 + 9);
    local_208.x = (&local_1b8)[uVar4].x;
    local_208.y = (&local_1b8)[uVar4].y;
    local_208.z = (&local_1b8)[uVar4].z;
    local_1f8 = (float)((&local_1b8)[uVar1].x);
    local_1f0 = (float)((&local_1b8)[uVar1].z);
    local_1f4 = (float)((&local_1b8)[uVar1].y);
    ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(&local_208), 2, (u32)(param_4));
    iVar5 = (int)(iVar5 + -1);
    uVar4 = (u64)((u64)((int)uVar4 + 1));
  } while (iVar5 != 0);
  return;
}

namespace ext { void FUN_1803ebb40(); }
// FUNCTION: MAIN 0x1803eba30
extern "C" void FUN_1803eba30(u64 *param_1, u64 *param_2, u64 *param_3)
{
  u64 uVar1;
  u64 *puVar2;
  u64 *puVar3;
  s64 lVar4;
  lVar4 = (s64)(0x100);
  puVar2 = (u64 *)(param_2);
  puVar3 = (u64 *)(param_1);
  do {
    uVar1 = (u64)(puVar2[1]);
    *puVar3 = *puVar2;
    puVar3[1] = uVar1;
    uVar1 = (u64)(puVar2[3]);
    puVar3[2] = puVar2[2];
    puVar3[3] = uVar1;
    uVar1 = (u64)(puVar2[5]);
    puVar3[4] = puVar2[4];
    puVar3[5] = uVar1;
    uVar1 = (u64)(puVar2[7]);
    puVar3[6] = puVar2[6];
    puVar3[7] = uVar1;
    uVar1 = (u64)(puVar2[9]);
    puVar3[8] = puVar2[8];
    puVar3[9] = uVar1;
    uVar1 = (u64)(puVar2[0xb]);
    puVar3[10] = puVar2[10];
    puVar3[0xb] = uVar1;
    uVar1 = (u64)(puVar2[0xd]);
    puVar3[0xc] = puVar2[0xc];
    puVar3[0xd] = uVar1;
    uVar1 = (u64)(puVar2[0xf]);
    puVar3[0xe] = puVar2[0xe];
    puVar3[0xf] = uVar1;
    lVar4 = (s64)(lVar4 + -1);
    puVar2 = (u64 *)(puVar2 + 0x10);
    puVar3 = (u64 *)(puVar3 + 0x10);
  } while (lVar4 != 0);
  uVar1 = (u64)(param_3[1]);
  param_1[0x1000] = *param_3;
  param_1[0x1001] = uVar1;
  uVar1 = (u64)(param_3[3]);
  param_1[0x1002] = param_3[2];
  param_1[0x1003] = uVar1;
  uVar1 = (u64)(param_3[5]);
  param_1[0x1004] = param_3[4];
  param_1[0x1005] = uVar1;
  uVar1 = (u64)(param_3[7]);
  param_1[0x1006] = param_3[6];
  param_1[0x1007] = uVar1;
  uVar1 = (u64)(param_3[9]);
  param_1[0x1008] = param_3[8];
  param_1[0x1009] = uVar1;
  uVar1 = (u64)(param_3[0xb]);
  param_1[0x100a] = param_3[10];
  param_1[0x100b] = uVar1;
  uVar1 = (u64)(param_3[0xd]);
  param_1[0x100c] = param_3[0xc];
  param_1[0x100d] = uVar1;
  uVar1 = (u64)(param_3[0xf]);
  param_1[0x100e] = param_3[0xe];
  param_1[0x100f] = uVar1;
  ((u64(*)(s64, u8 *, s64))ext::FUN_1803ebb40)((s64)((s64)param_1), (u8 *)((u8 *)param_2), (s64)((s64)param_3));
  return;
}

namespace ext { void FUN_1803ec0d0(); void FUN_1803ec1e0(); }
// FUNCTION: MAIN 0x1803ec040
extern "C" u8 FUN_1803ec040(float *param_1, float *param_2, char param_3)
{
  u8 bVar1;
  u8 uVar2;
  float fVar3;
  if ((param_3 != '\x01') || ((*(u8 *)((s64)param_1 + 0x29) & 1) != 0)) {
    bVar1 = (u8)(*(u8 *)((s64)param_1 + 0x29) & 6);
    if ((*(u8 *)((s64)param_1 + 0x29) & 6) == 0) {
      uVar2 = (u8)(((u8(*)(float *, float *))ext::FUN_1803ec0d0)((float *)(param_1), (float *)(param_2)));
      return (u8)(uVar2);
    }
    if (bVar1 == 2) {
      uVar2 = (u8)(((u8(*)(float *, float *))ext::FUN_1803ec1e0)((float *)(param_1), (float *)(param_2)));
      return (u8)(uVar2);
    }
    if (bVar1 == 4) {
      fVar3 = sqrtf((param_2[1] - param_1[8]) * (param_2[1] - param_1[8]) +
                    (*param_2 - *param_1) * (*param_2 - *param_1) +
                    (param_2[2] - param_1[1]) * (param_2[2] - param_1[1]));
      return (u8)(fVar3 < param_1[2] || fVar3 == param_1[2]);
    }
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x1803ec0d0
extern "C" u8 FUN_1803ec0d0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  fVar1 = (float)(param_2[1]);
  if ((fVar1 < param_1[8]) || (param_1[9] <= fVar1 && fVar1 != param_1[9])) {
    return (u8)(0);
  }
  fVar1 = (float)(*param_1);
  fVar2 = (float)(param_1[1]);
  fVar5 = (float)(*param_2 - fVar1);
  fVar6 = (float)(param_2[2] - fVar2);
  if (((param_1[2] - fVar1) * fVar6 <= (param_1[3] - fVar2) * fVar5) &&
     ((param_1[7] - fVar2) * fVar5 <= (param_1[6] - fVar1) * fVar6)) {
    fVar3 = (float)(param_1[4] - fVar1);
    fVar4 = (float)(param_1[5] - fVar2);
    if ((((param_1[3] - fVar2) - fVar4) * (fVar5 - fVar3) <=
         ((param_1[2] - fVar1) - fVar3) * (fVar6 - fVar4)) &&
       (((param_1[6] - fVar1) - fVar3) * (fVar6 - fVar4) <=
        ((param_1[7] - fVar2) - fVar4) * (fVar5 - fVar3))) {
      return (u8)(1);
    }
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x1803ec1e0
extern "C" u8 FUN_1803ec1e0(float *param_1, float *param_2)
{
  float fVar1;
  fVar1 = (float)(param_2[1]);
  if ((param_1[8] <= fVar1) && (fVar1 < param_1[9] || fVar1 == param_1[9])) {
    fVar1 = sqrtf((param_2[2] - param_1[1]) * (param_2[2] - param_1[1]) +
                  (*param_2 - *param_1) * (*param_2 - *param_1));
    return (u8)(fVar1 < param_1[2] || fVar1 == param_1[2]);
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x1803ec240
extern "C" bool FUN_1803ec240(float *param_1, float *param_2)
{
  float fVar1;
  fVar1 = sqrtf((param_2[1] - param_1[0]) * (param_2[1] - param_1[0]) +
                (*param_2 - *param_1) * (*param_2 - *param_1) +
                (param_2[2] - param_1[1]) * (param_2[2] - param_1[1]));
  return fVar1 <= param_1[2];
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65e60[]; extern u8 DAT_180b65e74[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; void FUN_1803f1e10(); void FUN_1804892b0(); void FUN_180489770(); }
// FUNCTION: MAIN 0x1803ec2a0
extern "C" u64 FUN_1803ec2a0(s64 param_1)
{
  u64 uVar1;
  u64 xo_RAX;
  uVar1 = (u64)((u64)((*(u32*)ext::DAT_180b6b2b8) >> 0x13));
  if (((((*(u32*)ext::DAT_180b6b2b8) >> 0x13 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0)) && (uVar1 = 0, ((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) == 0)) {
    uVar1 = (u64)(((u64(*)(s64, u8, u8, u8, char))ext::FUN_1804892b0)((s64)(((u8 *)ext::DAT_180b65e60)), (u8)(*(u8 *)(param_1 + 0x85)), (u8)(*(u8 *)(param_1 + 0x72)), (u8)(*(u8 *)(param_1 + 0x86)), 0));
    if ((char)uVar1 != '\0') {
      if (*(s64 *)(param_1 + 0x90) != 0) {
        ((u64(*)(s64, u64, u64))ext::FUN_1803f1e10)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(s64 *)(param_1 + 0x90)), (u64)(*(u64 *)(param_1 + 0x88)));
        if ((*(u16*)ext::DAT_180b65e74) != 0) {
          *(u64 *)(param_1 + 0x90) = 0;
        }
      }
      xo_RAX = (u64)(((u64(*)(s64))ext::FUN_180489770)((s64)((u64)(((u8 *)ext::DAT_180b65e60)))));
      uVar1 = (u64)(xo_RAX);
    }
  }
  return (u64)(uVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b65bb8[]; }
// FUNCTION: MAIN 0x1803eed80
extern "C" void FUN_1803eed80(u64 param_1, s64 param_2)
{
  float fVar1;
  if (*(char *)(param_2 + 9) == '\x01') {
    *(s64 *)(param_2 + 0x78) = (D2_TYPEOF(*(s64 *)(param_2 + 0x78)))(param_2);
    *(u32 *)(param_2 + 0x88) = (D2_TYPEOF(*(u32 *)(param_2 + 0x88)))(*(u32 *)(param_2 + 0x18));
    *(u32 *)(param_2 + 0x8c) = (D2_TYPEOF(*(u32 *)(param_2 + 0x8c)))(*(u32 *)(param_2 + 0x18));
    *(u32 *)(param_2 + 0x98) = (D2_TYPEOF(*(u32 *)(param_2 + 0x98)))(*(u32 *)(param_2 + 0x1c));
    *(u32 *)(param_2 + 0x9c) = (D2_TYPEOF(*(u32 *)(param_2 + 0x9c)))(*(u32 *)(param_2 + 0x1c));
    if (*(float *)(param_2 + 0x20) < *(float *)(param_2 + 0x88)) {
      *(float *)(param_2 + 0x88) = (D2_TYPEOF(*(float *)(param_2 + 0x88)))(*(float *)(param_2 + 0x20));
    }
    fVar1 = (D2_TYPEOF(fVar1))((float)(*(float *)(param_2 + 0x20)));
    if (*(float *)(param_2 + 0x8c) <= fVar1 && fVar1 != *(float *)(param_2 + 0x8c)) {
      *(float *)(param_2 + 0x8c) = (D2_TYPEOF(*(float *)(param_2 + 0x8c)))(fVar1);
    }
    if (*(float *)(param_2 + 0x24) < *(float *)(param_2 + 0x98)) {
      *(float *)(param_2 + 0x98) = (D2_TYPEOF(*(float *)(param_2 + 0x98)))(*(float *)(param_2 + 0x24));
    }
    fVar1 = (D2_TYPEOF(fVar1))((float)(*(float *)(param_2 + 0x24)));
    if (*(float *)(param_2 + 0x9c) <= fVar1 && fVar1 != *(float *)(param_2 + 0x9c)) {
      *(float *)(param_2 + 0x9c) = (D2_TYPEOF(*(float *)(param_2 + 0x9c)))(fVar1);
    }
    if (*(float *)(param_2 + 0x28) < *(float *)(param_2 + 0x88)) {
      *(float *)(param_2 + 0x88) = (D2_TYPEOF(*(float *)(param_2 + 0x88)))(*(float *)(param_2 + 0x28));
    }
    fVar1 = (D2_TYPEOF(fVar1))((float)(*(float *)(param_2 + 0x28)));
    if (*(float *)(param_2 + 0x8c) <= fVar1 && fVar1 != *(float *)(param_2 + 0x8c)) {
      *(float *)(param_2 + 0x8c) = (D2_TYPEOF(*(float *)(param_2 + 0x8c)))(fVar1);
    }
    if (*(float *)(param_2 + 0x2c) < *(float *)(param_2 + 0x98)) {
      *(float *)(param_2 + 0x98) = (D2_TYPEOF(*(float *)(param_2 + 0x98)))(*(float *)(param_2 + 0x2c));
    }
    fVar1 = (D2_TYPEOF(fVar1))((float)(*(float *)(param_2 + 0x2c)));
    if (*(float *)(param_2 + 0x9c) <= fVar1 && fVar1 != *(float *)(param_2 + 0x9c)) {
      *(float *)(param_2 + 0x9c) = (D2_TYPEOF(*(float *)(param_2 + 0x9c)))(fVar1);
    }
    if (*(float *)(param_2 + 0x30) < *(float *)(param_2 + 0x88)) {
      *(float *)(param_2 + 0x88) = (D2_TYPEOF(*(float *)(param_2 + 0x88)))(*(float *)(param_2 + 0x30));
    }
    fVar1 = (D2_TYPEOF(fVar1))((float)(*(float *)(param_2 + 0x30)));
    if (*(float *)(param_2 + 0x8c) <= fVar1 && fVar1 != *(float *)(param_2 + 0x8c)) {
      *(float *)(param_2 + 0x8c) = (D2_TYPEOF(*(float *)(param_2 + 0x8c)))(fVar1);
    }
    if (*(float *)(param_2 + 0x34) < *(float *)(param_2 + 0x98)) {
      *(float *)(param_2 + 0x98) = (D2_TYPEOF(*(float *)(param_2 + 0x98)))(*(float *)(param_2 + 0x34));
    }
    fVar1 = (D2_TYPEOF(fVar1))((float)(*(float *)(param_2 + 0x34)));
    if (*(float *)(param_2 + 0x9c) <= fVar1 && fVar1 != *(float *)(param_2 + 0x9c)) {
      *(float *)(param_2 + 0x9c) = (D2_TYPEOF(*(float *)(param_2 + 0x9c)))(fVar1);
    }
    *(float *)(param_2 + 0x90) = (D2_TYPEOF(*(float *)(param_2 + 0x90)))(*(float *)(param_2 + 0xc));
    *(float *)(param_2 + 0x94) = (D2_TYPEOF(*(float *)(param_2 + 0x94)))(*(float *)(param_2 + 0xc) + *(float *)(param_2 + 0x10));
    *(u32 *)(param_2 + 0x80) = (D2_TYPEOF(*(u32 *)(param_2 + 0x80)))(*(u32 *)(param_2 + 0x80) | 0xc0);
    if (((*(u8 *)(param_2 + 0x38) & 1) != 0) && (*(char *)(param_2 + 9) == '\x01')) {
      *(s64 *)(param_2 + 0x70) = (D2_TYPEOF(*(s64 *)(param_2 + 0x70)))((s64)(*(u64*)ext::DAT_180b65bb8));
      (*(u64*)ext::DAT_180b65bb8) = (D2_TYPEOF((*(u64*)ext::DAT_180b65bb8)))((s64 *)(param_2 + 0x70));
    }
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801c89a0(); void FUN_1803ef1b0(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1803ef0c0
extern "C" void FUN_1803ef0c0(s64 param_1)
{
  u16 uVar1;
  u16 uVar2;
  u32 uVar3;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1803ef1b0)), (u64)(param_1), 0xffffffff, 1);
  uVar1 = (u16)(*(u16 *)(param_1 + 0x72));
  if (uVar1 < 0x1000) {
    uVar1 = (u16)(((u16(*)(s64, u64, short))ext::FUN_1801c89a0)((s64)((*(u8 **)ext::DAT_18079bef8)), (u64)(*(u16 *)(param_1 + 0x70)), (short)(uVar1)));
  }
  uVar3 = (u32)(0);
  uVar2 = (u16)(((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f3640)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar1), 0, 0, 0));
  *(u16 *)(param_1 + 0x7a) = uVar2;
  ((u64(*)(u64, u64, u64))ext::FUN_1803f3970)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar2), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar3,0xffffffff)), 1);
  if (*(s64 *)(param_1 + 0x80) != 0) {
    ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  }
  if (*(code **)(param_1 + 0x88) != (code *)0x0) {
    (**(code **)(param_1 + 0x88))(*(u64 *)(param_1 + 0x90));
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { void FUN_1803f0650(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); }
// FUNCTION: MAIN 0x1803ef3c0
extern "C" int FUN_1803ef3c0(s64 *param_1, u64 param_2, u32 param_3)
{
  int iVar1;
  u32 uVar2;
  u64 uVar3;
  s64 lVar4;
  iVar1 = (int)((**(code **)(*param_1 + 0x10))(param_1,param_3));
  if (-1 < iVar1) {
    uVar2 = (u32)((**(code **)(*param_1 + 8))(param_1));
    lVar4 = (s64)((s64)iVar1 * 0x70 + param_1[1]);
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar4));
    if (*(s64 *)(lVar4 + 0x18) != 0) {
      *(u64 *)(lVar4 + 0x18) = 0;
    }
    uVar3 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(param_2), (int)(uVar2)));
    *(u64 *)(lVar4 + 0x18) = uVar3;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)(lVar4));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar4));
  }
  return (int)(iVar1);
}
