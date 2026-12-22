#include "auto/d2auto.h"
// Readable source of cEm: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_1809c1f50[]; void FUN_18023ab10(); void FUN_18023d900(); void FUN_18035a780(); void FUN_1803f69e0(); void FUN_1803fc160(); }
// FUNCTION: MAIN 0x1802389f0
extern "C" void FUN_1802389f0(s64 param_1)
{
  if ((*(char *)(param_1 + 0x1128) != '\0') && ((*(u16*)ext::DAT_1809c1f50) == 1)) {
    ((u64(*)(s64, u32))ext::FUN_1803f69e0)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xe10)), 0x78);
  }
  if (((*(u32 *)(param_1 + 0xe38) & 0x40000000) == 0) && (*(s64 *)(param_1 + 0x1098) != 0)) {
    ((u64(*)(s64, int))ext::FUN_18023d900)((s64)(*(s64 *)(param_1 + 0x1098)), (int)((int)*(char *)(param_1 + 0x10a0)));
  }
  if ((*(u32 *)(param_1 + 0xe38) & 0x10000000) == 0) {
    ((u64(*)(s64))ext::FUN_18023ab10)((s64)(param_1));
    ((u64(*)(s64, s64))ext::FUN_1803fc160)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64)(param_1));
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1));
  }
  else {
    ((u64(*)(s64))ext::FUN_18023ab10)((s64)(param_1));
  }
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff | 2;
  return;
}

namespace ext { extern u8 DAT_18067e4e0[]; extern u8 DAT_1808909c0[]; void FUN_180169490(); }
// FUNCTION: MAIN 0x180238e90
extern "C" int FUN_180238e90(u64 param_1, int param_2, float param_3)
{
  int iVar1;
  int iVar2;
  if (param_2 == 10) {
    iVar2 = (int)(0x96);
    iVar1 = (int)(((u32(*)(s64, int))ext::FUN_180169490)((s64)(((u8 *)ext::DAT_1808909c0)), 0xb));
    if ((iVar1 != 0) && (iVar1 != 1)) {
      if (iVar1 == 2) {
        iVar2 = (int)(300);
      }
      else if (iVar1 == 3) {
        iVar2 = (int)(0x1c2);
      }
    }
  }
  else {
    iVar2 = (int)((int)*(short *)(((u8 *)ext::DAT_18067e4e0) + (s64)param_2 * 2));
  }
  return (int)((int)((float)iVar2 * param_3));
}

namespace ext { extern u8 DAT_1809c8724[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x180239360
extern "C" void FUN_180239360(s64 *param_1)
{
  u8 bVar1;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    return;
  }
  *(u32 *)(param_1 + 0x211) = 0;
  if ((*(u32*)ext::DAT_1809c8724) == 0) {
    bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
    if (bVar1 < 2) {
      (**(code **)(*param_1 + 0x80))(param_1);
    }
    else {
      if (bVar1 == 2) {
        (**(code **)(*param_1 + 0x88))(param_1);
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
        return;
      }
      if (bVar1 == 3) {
        (**(code **)(*param_1 + 0xc0))(param_1);
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
        return;
      }
      if (bVar1 == 4) {
        (**(code **)(*param_1 + 0x50))(param_1);
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
        return;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_18079e5b4[]; extern u8 DAT_18079f4a0[]; }
// FUNCTION: MAIN 0x18023a460
extern "C" u32 FUN_18023a460(s64 *param_1)
{
  int iVar1;
  u32 uVar2;
  u8 *pbVar3;
  u32 uVar4;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar1 == 0x28a) && ((s64 *)param_1[0x234] != (s64 *)0x0)) {
    param_1 = (s64 *)((s64 *)param_1[0x234]);
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (((iVar1 == 0x23f) || (iVar1 == 0x22f)) || (iVar1 == 0x28b)) {
    return (u32)(0xffffffff);
  }
  uVar2 = (u32)(0xffffffff);
  if (iVar1 != 0x28c) {
    uVar4 = (u32)(0);
    pbVar3 = (u8 *)(((u8 *)ext::DAT_18079e5b4));
    do {
      if ((*(int *)(pbVar3 + -0x14) == iVar1) &&
         (uVar2 = uVar4, *pbVar3 == ((u8)(*(u32 *)(param_1 + 0x1c7) >> 0x18) & 0xf))) break;
      uVar4 = (u32)(uVar4 + 1);
      pbVar3 = (u8 *)(pbVar3 + 0x18);
      uVar2 = (u32)(0xffffffff);
    } while (uVar4 < 0xa0);
    if ((iVar1 == 0x269) || (iVar1 == 0x26c)) {
      uVar2 = (u32)(uVar2 + (u8)(((u8 *)ext::DAT_18079f4a0))[*(u32 *)(param_1 + 0x1c7) & 7]);
    }
  }
  return (u32)(uVar2);
}
