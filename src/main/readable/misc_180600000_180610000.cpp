#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180600000_180610000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801b3530(); void FUN_1801b3830(); void FUN_1801b3970(); void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b5d20(); void FUN_1801b63b0(); void FUN_1801b8180(); void FUN_1804b0750(); void FUN_1806009b0(); }
// FUNCTION: MAIN 0x1806007d0
extern "C" void FUN_1806007d0(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  s64 lVar3;
  u64 uVar4;
  u8 bVar5;
  int iVar6;
  s64 lVar7;
  s64 lVar8;
  float fVar9;
  lVar1 = (s64)(param_1 + 0x28);
  bVar5 = (u8)(6);
  lVar8 = (s64)(3);
  lVar7 = (s64)(3);
  do {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)(bVar5 + 0x1a), '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)(bVar5), '\0');
    bVar5 = (u8)(bVar5 + 1);
    lVar7 = (s64)(lVar7 + -1);
  } while (lVar7 != 0);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 9, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xc0, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xc1, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xa2, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xa3, '\0');
  if (*(char *)(param_1 + 0x17) == '\0') {
    ((u64(*)(s64))ext::FUN_1806009b0)((s64)(param_1));
  }
  else {
    lVar7 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(lVar1), 10));
    lVar3 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(lVar1), 0xb));
    iVar6 = (int)(0x20);
    fVar9 = (float)(*(float *)(lVar7 + 0xc) - *(float *)(lVar3 + 0xc));
    do {
      lVar7 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(lVar1), (u8)((char)iVar6 + -0x1e)));
      fVar2 = (float)(*(float *)(lVar7 + 0xc));
      lVar7 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), (int)(iVar6 + -0x1e)));
      *(float *)(lVar7 + 0x24) = fVar9 + fVar2;
      lVar7 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(lVar1), (u8)((char)iVar6)));
      fVar2 = (float)(*(float *)(lVar7 + 0xc));
      lVar7 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), (int)(iVar6)));
      iVar6 = (int)(iVar6 + 1);
      *(float *)(lVar7 + 0x24) = fVar9 + fVar2;
      lVar8 = (s64)(lVar8 + -1);
    } while (lVar8 != 0);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3830)((s64)(lVar1), 0x14, 0xb);
    iVar6 = (int)(0);
    do {
      bVar5 = (u8)((char)iVar6 + 0x20);
      ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(lVar1), (u8)(bVar5));
      ((u64(*)(s64, u8))ext::FUN_1801b5d20)((s64)(lVar1), (u8)(bVar5));
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)((char)iVar6 + 0x20), '\x01');
      iVar6 = (int)(iVar6 + 1);
    } while (iVar6 < 3);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(lVar1), (u8)(*(char *)(param_1 + 0x1a) + 0x20), 0xd);
  }
  uVar4 = (u64)(((u64(*)())ext::FUN_1804b0750)());
  if ((char)uVar4 != '\0') {
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3970)((s64)(lVar1), 0x17, 0x18);
    return;
  }
  return;
}

// FUNCTION: MAIN 0x180602430
extern "C" u32 * FUN_180602430(s64 param_1, u32 *param_2)
{
  *param_2 = *(u32 *)(param_1 + 0x84);
  return (u32 *)(param_2);
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180602690
extern "C" void FUN_180602690(s64 param_1, int param_2, int param_3)
{
  s64 lVar1;
  s64 lVar2;
  u8 bVar3;
  *(u64 *)(param_1 + 0x80) = 1;
  lVar1 = (s64)(param_1 + 0x28);
  *(char *)(param_1 + 0x88) = (char)param_3;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xa5, '\x01');
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0xa7));
  *(u16 *)(lVar2 + 0x78) = 0x294;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xa7, '\x01');
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0xa8));
  *(u16 *)(lVar2 + 0x78) = 0x295;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xa8, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xa9, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xaa, '\0');
  if (param_3 == 0) {
    bVar3 = (u8)(0xa9);
  }
  else {
    if (param_3 != 1) goto LAB_180602756;
    bVar3 = (u8)(0xaa);
  }
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)(bVar3), '\x01');
LAB_180602756:
  if (param_2 == 0) {
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0xa6));
    *(u16 *)(lVar2 + 0x78) = 0x334;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xa6, '\x01');
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x1806027d0
extern "C" void FUN_1806027d0()
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfeffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xff7fffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffbfffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffefffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfff7ffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfdffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0x7fffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0xdfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0xefffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0xf7ffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0xfbffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0xffbfffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0xffdfffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xffffbfff);
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x180602a30
extern "C" void FUN_180602a30()
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x4000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x800000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x400000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x100000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x20000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x20000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x40000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0x80000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0x40000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0x20000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0x10000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0x8000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0x4000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0x400000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a8), 0x200000);
  return;
}

namespace ext { void FUN_1801b36f0(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801b6cf0(); void FUN_180608970(); }
// FUNCTION: MAIN 0x1806062d0
extern "C" void FUN_1806062d0(s64 param_1, char param_2, char param_3)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  ((u64(*)(s64, char))ext::FUN_180608970)((s64)(param_1), (char)(param_2));
  lVar4 = (s64)(param_1 + 0xc0);
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(lVar4), 0x33, (u32)(param_2 + 1));
  ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(lVar4), 0, (u8)(param_3 + 1));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar4), 0x38));
  if (param_2 == '\0') {
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar4), 0x39));
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x20000000);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x20000000);
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar4), 0x39));
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
  }
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(lVar4));
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b4af0(); void FUN_1801b54e0(); void FUN_1801b63b0(); void FUN_1806062d0(); void FUN_180606530(); }
// FUNCTION: MAIN 0x180607a80
extern "C" void FUN_180607a80(u32 *param_1)
{
  char cVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  ((u64(*)(s64))ext::FUN_180606530)((s64)((s64)param_1));
  *param_1 = 0;
  *(u16 *)((s64)param_1 + 5) = 0;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 0x30)), 0x17, '\x01');
  lVar4 = (s64)(((u64 *(*)(s64, u32))ext::FUN_1801b4af0)((s64)(param_1 + 0x30), 0x57));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xa8), 0x20000000);
  lVar4 = (s64)(((u64 *(*)(s64, u32))ext::FUN_1801b4af0)((s64)(param_1 + 0x30), 0x58));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xa8), 0x20000000);
  cVar1 = (char)(*(char *)((s64)param_1 + 5));
  ((u64(*)(s64, char, char))ext::FUN_1806062d0)((s64)((s64)param_1), (char)(*(char *)((s64)param_1 + 6)), (char)(cVar1 + ((cVar1 / '\a' + (cVar1 >> 7)) -
                        (char)((s64)(int)cVar1 * 0x92492493 >> 0x3f)) * -7));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 0x3c)), 4, '\x01');
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x3c), 0xb));
  *(u16 *)(lVar4 + 0x78) = 0x2001;
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)((s64)(param_1 + 0x3c)));
  *(u8 *)(param_1 + 1) = 1;
  return;
}

namespace ext { void FUN_1801b3650(); void FUN_1801b63b0(); void FUN_180606410(); }
// FUNCTION: MAIN 0x1806081a0
extern "C" void FUN_1806081a0(s64 param_1, u8 param_2, u64 param_3, u8 param_4)
{
  u8 bVar1;
  s64 lVar2;
  bVar1 = (u8)(((u8(*)(u64, char, char))ext::FUN_180606410)((u64)(param_1), (char)(*(u8 *)(param_1 + 2)), (char)(param_4)));
  lVar2 = (s64)(param_1 + 0x48);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(param_2), '\x01');
  if (bVar1 != 0xff) {
    if ((bVar1 & 0x40) == 0) {
      ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(lVar2), (u8)(param_2), (u8)((bVar1 & 0xf) + 0x32));
    }
    else {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(param_2), '\0');
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6ac48[]; void FUN_1801b5860(); void FUN_1801b5bc0(); void FUN_1801b63b0(); void FUN_1801b7c50(); }
// FUNCTION: MAIN 0x180608220
extern "C" void FUN_180608220(s64 param_1, char param_2)
{
  s64 lVar1;
  lVar1 = (s64)(param_1 + 0x48);
  if (param_2 == '\x01') {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x41, '\x01');
    if ((*(u32*)ext::DAT_180b6ac48) != 1) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x30, '\x01');
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x31, '\0');
    }
    ((u64(*)(s64, u8))ext::FUN_1801b5bc0)((s64)(lVar1), 0x41);
    ((u64(*)(s64, u8))ext::FUN_1801b5860)((s64)(lVar1), 0x41);
    ((u64(*)(s64, u8))ext::FUN_1801b7c50)((s64)(lVar1), 0x41);
    return;
  }
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x41, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x30, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x31, '\x01');
  return;
}

namespace ext { extern u8 DAT_180671128[]; extern u8 DAT_1806712b8[]; extern u8 DAT_1807ce170[]; extern u8 DAT_1807ce172[]; void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_1806081a0(); void FUN_180608a40(); }
// FUNCTION: MAIN 0x1806082c0
extern "C" void FUN_1806082c0(s64 param_1, char param_2)
{
  u32 uVar1;
  char cVar2;
  u16 uVar3;
  int iVar4;
  u8 *this_;
  s64 lVar5;
  short sVar6;
  u16 uVar7;
  u64 uVar8;
  u64 uVar9;
  uVar7 = (u16)(*(u16 *)(((u8 *)ext::DAT_1807ce170) + (s64)*(char *)(param_1 + 2) * 8));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), 7, (char)(param_2));
  uVar8 = (u64)(0);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), 0xd, (char)(param_2));
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_1806712b8))());
  iVar4 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180671128))((u64)(this_)));
  cVar2 = (char)(*(char *)(param_1 + 3));
  if (iVar4 == 0) {
    if (cVar2 != '\0') {
      lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x22));
      uVar8 = (u64)(0);
      *(u16 *)(lVar5 + 0x78) = cVar2 + -1 + uVar7;
      ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x36, 0, (u8)(*(char *)(param_1 + 3) + -1));
    }
    cVar2 = (char)(*(char *)(param_1 + 3));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x12));
    uVar8 = (u64)(CONCAT71((s64)((u64)uVar8 >> 8),1));
    *(u16 *)(lVar5 + 0x78) = (short)cVar2 + uVar7;
    ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x37, (u64)(uVar8), (u8)(*(u8 *)(param_1 + 3)));
    cVar2 = (char)(*(char *)(param_1 + 3));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x13));
    uVar8 = (u64)(CONCAT71((s64)((u64)uVar8 >> 8),2));
    *(u16 *)(lVar5 + 0x78) = cVar2 + 1 + uVar7;
    ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x38, (u64)(uVar8), (u8)(*(char *)(param_1 + 3) + '\x01'));
    cVar2 = (char)(*(char *)(param_1 + 3));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x14));
    uVar8 = (u64)(CONCAT71((s64)((u64)uVar8 >> 8),3));
    *(u16 *)(lVar5 + 0x78) = cVar2 + 2 + uVar7;
    ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x39, (u64)(uVar8), (u8)(*(char *)(param_1 + 3) + '\x02'));
    cVar2 = (char)(*(char *)(param_1 + 3));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x15));
    uVar8 = (u64)(CONCAT71((s64)((u64)uVar8 >> 8),4));
    *(u16 *)(lVar5 + 0x78) = cVar2 + 3 + uVar7;
    ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x3a, (u64)(uVar8), (u8)(*(char *)(param_1 + 3) + '\x03'));
    cVar2 = (char)(*(char *)(param_1 + 3));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x16));
    uVar9 = (u64)(CONCAT71((s64)((u64)uVar8 >> 8),5));
    *(u16 *)(lVar5 + 0x78) = cVar2 + 4 + uVar7;
    ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x3b, (u64)(uVar9), (u8)(*(char *)(param_1 + 3) + '\x04'));
    if ((int)*(char *)(param_1 + 3) ==
        *(u16 *)(((u8 *)ext::DAT_1807ce172) + (s64)*(char *)(param_1 + 2) * 8) - 5) goto LAB_18060863e;
    sVar6 = (short)(*(char *)(param_1 + 3) + 5 + uVar7);
  }
  else {
    if (cVar2 != '\0') {
      lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x22));
      uVar8 = (u64)(0);
      *(u16 *)(lVar5 + 0x78) = cVar2 + -1 + uVar7;
      ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x36, 0, (u8)(*(char *)(param_1 + 3) + -1));
    }
    cVar2 = (char)(*(char *)(param_1 + 3));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x12));
    uVar8 = (u64)(CONCAT71((s64)((u64)uVar8 >> 8),1));
    *(u16 *)(lVar5 + 0x78) = (short)cVar2 + uVar7;
    ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x37, (u64)(uVar8), (u8)(*(u8 *)(param_1 + 3)));
    cVar2 = (char)(*(char *)(param_1 + 3));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x13));
    uVar8 = (u64)(CONCAT71((s64)((u64)uVar8 >> 8),2));
    *(u16 *)(lVar5 + 0x78) = cVar2 + 1 + uVar7;
    ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x38, (u64)(uVar8), (u8)(*(char *)(param_1 + 3) + '\x01'));
    cVar2 = (char)(*(char *)(param_1 + 3));
    if ((u32)uVar7 + (int)cVar2 == 0x20c9) {
      uVar7 = (u16)(uVar7 + 1);
    }
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x14));
    uVar8 = (u64)(CONCAT71((s64)((u64)uVar8 >> 8),3));
    *(u16 *)(lVar5 + 0x78) = cVar2 + 2 + uVar7;
    ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x39, (u64)(uVar8), (u8)(*(char *)(param_1 + 3) + '\x02'));
    cVar2 = (char)(*(char *)(param_1 + 3));
    uVar3 = (u16)(uVar7 + 1);
    if ((u32)uVar7 + (int)cVar2 != 0x20c8) {
      uVar3 = (u16)(uVar7);
    }
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x15));
    uVar8 = (u64)(CONCAT71((s64)((u64)uVar8 >> 8),4));
    *(u16 *)(lVar5 + 0x78) = cVar2 + 3 + uVar3;
    ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x3a, (u64)(uVar8), (u8)(*(char *)(param_1 + 3) + '\x03'));
    cVar2 = (char)(*(char *)(param_1 + 3));
    uVar7 = (u16)(uVar3 + 1);
    if ((u32)uVar3 + (int)cVar2 != 0x20c7) {
      uVar7 = (u16)(uVar3);
    }
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x16));
    *(u16 *)(lVar5 + 0x78) = cVar2 + 4 + uVar7;
    ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x3b, (u64)(CONCAT71((s64)((u64)uVar8 >> 8),5)), (u8)(*(char *)(param_1 + 3) + '\x04'));
    cVar2 = (char)(*(char *)(param_1 + 3));
    uVar1 = (u32)((u32)uVar7 + (int)cVar2);
    uVar9 = (u64)((u64)uVar1);
    if ((int)cVar2 == *(u16 *)(((u8 *)ext::DAT_1807ce172) + (s64)*(char *)(param_1 + 2) * 8) - 5)
    goto LAB_18060863e;
    uVar3 = (u16)(uVar7 + 1);
    if (uVar1 != 0x20c6) {
      uVar3 = (u16)(uVar7);
    }
    sVar6 = (short)(uVar3 + cVar2 + 5);
  }
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x48), 0x17));
  *(short *)(lVar5 + 0x78) = sVar6;
  ((u64(*)(s64, u8, u64, u8))ext::FUN_1806081a0)((s64)(param_1), 0x42, (u64)(CONCAT71((s64)(uVar9 >> 8),6)), (u8)(*(char *)(param_1 + 3) + '\x05'));
LAB_18060863e:
  ((u64(*)(s64))ext::FUN_180608a40)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b63b0(); void FUN_1801b6cf0(); void FUN_180608970(); }
// FUNCTION: MAIN 0x180608660
extern "C" void FUN_180608660(s64 param_1)
{
  s64 lVar1;
  *(char *)(param_1 + 6) = *(char *)(param_1 + 6) + '\x01';
  lVar1 = (s64)(param_1 + 0xc0);
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(lVar1), 0x33, (u32)(*(char *)(param_1 + 6) + 1));
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(lVar1), 0x33, 0x33);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(lVar1), 0x33, 0x33);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(lVar1), 0x38, 0x38);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(lVar1), 0x38, 0x38);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x39, '\x01');
  *(u8 *)(param_1 + 7) = 0;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0, '\x01');
  ((u64(*)(s64, char))ext::FUN_180608970)((s64)(param_1), (char)(*(char *)(param_1 + 6)));
  return;
}

namespace ext { void FUN_1801b3650(); void FUN_1801b5b10(); }
// FUNCTION: MAIN 0x180608700
extern "C" void FUN_180608700(s64 param_1, char param_2)
{
  char cVar1;
  char cVar2;
  u32 uVar3;
  cVar1 = (char)(*(char *)(param_1 + 1));
  cVar2 = (char)(*(char *)(param_1 + 3));
  uVar3 = (u32)(0);
  do {
    ((u64(*)(s64, u8))ext::FUN_1801b5b10)((s64)(param_1 + 0x48), (u8)(uVar3 + 0x5f));
    uVar3 = (u32)(uVar3 + 1);
  } while (uVar3 < 7);
  if (param_2 == '\x01') {
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(param_1 + 0x48), (u8)((u8)(cVar1 - cVar2) + 0x60), 0x5e);
  }
  return;
}

namespace ext { void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b63b0(); void FUN_1801b6cf0(); void FUN_180608970(); }
// FUNCTION: MAIN 0x180608760
extern "C" void FUN_180608760(s64 param_1)
{
  s64 lVar1;
  *(char *)(param_1 + 6) = *(char *)(param_1 + 6) + -1;
  lVar1 = (s64)(param_1 + 0xc0);
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(lVar1), 0x33, (u32)(*(char *)(param_1 + 6) + 1));
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(lVar1), 0x33, 0x33);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(lVar1), 0x33, 0x33);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(lVar1), 0x39, 0x39);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(lVar1), 0x39, 0x39);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x38, '\x01');
  *(u8 *)(param_1 + 7) = 0;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0, '\x01');
  ((u64(*)(s64, char))ext::FUN_180608970)((s64)(param_1), (char)(*(char *)(param_1 + 6)));
  return;
}

namespace ext { void FUN_180608020(); }
// FUNCTION: MAIN 0x180608800
extern "C" void FUN_180608800(u64 param_1, u8 param_2, u8 param_3, u8 param_4)
{
  ((u64(*)(u64, u64, u64, char))ext::FUN_180608020)((u64)(param_1), (u64)(param_3), 0, (char)(param_4));
  ((u64(*)(s64, u8, char, char))ext::FUN_180608020)((s64)(param_1), (u8)(param_2), 1, (char)(param_4));
  return;
}

namespace ext { extern u8 DAT_180b6b238[]; void FUN_1801b16c0(); void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x180608970
extern "C" void FUN_180608970(s64 param_1, char param_2)
{
  s64 lVar1;
  u64 uVar2;
  u32 uVar3;
  short sVar4;
  int iVar5;
  iVar5 = (int)(0);
  uVar3 = (u32)(0x16);
  do {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0xc0), (int)(iVar5 + 8)));
    *(u64 *)(lVar1 + 100) = 0;
    *(u32 *)(lVar1 + 0x70) = 0x3f800000;
    *(u32 *)(lVar1 + 0x6c) = 0x3f800000;
    uVar2 = ((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(s64 *)
                           ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x30 +
                           (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238)), (u32)(param_2 * 7 + -7 + iVar5 + 8));
    *(u64 *)(lVar1 + 0xa0) = uVar2;
    sVar4 = (short)((short)iVar5);
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0xc0), (int)(uVar3)));
    iVar5 = (int)(iVar5 + 1);
    uVar3 = (u32)(uVar3 + 2);
    *(short *)(lVar1 + 0x78) = (param_2 + 0x4b2) * 7 + sVar4;
  } while (uVar3 < 0x24);
  return;
}

namespace ext { extern u8 DAT_1807ce3c0[]; extern u8 DAT_1807ce3c1[]; extern u8 DAT_1807ce3c2[]; extern u8 DAT_1807ce3c3[]; extern u8 DAT_1807ce3e0[]; extern u8 DAT_1807ce3e1[]; void FUN_1801b32f0(); void FUN_1801b5860(); void FUN_1801b63b0(); void FUN_180606410(); }
// FUNCTION: MAIN 0x180608a40
extern "C" void FUN_180608a40(s64 param_1)
{
  u8 *pbVar1;
  char cVar2;
  int iVar3;
  u32 uVar4;
  s64 lVar5;
  char cVar6;
  u8 *pbVar7;
  cVar6 = (char)(*(char *)(param_1 + 3) + -1);
  iVar3 = (int)(0);
  do {
    cVar2 = (char)(((u8(*)(u64, char, char))ext::FUN_180606410)((u64)(param_1), (char)(*(u8 *)(param_1 + 2)), (char)(cVar6 + (char)iVar3)));
    lVar5 = (s64)((s64)iVar3);
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), (u8)((((u8 *)ext::DAT_1807ce3c0))[lVar5 * 4]), '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), (u8)((((u8 *)ext::DAT_1807ce3c1))[lVar5 * 4]), '\0');
    pbVar7 = (u8 *)(((u8 *)ext::DAT_1807ce3c2) + lVar5 * 4);
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), (u8)(*pbVar7), '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), (u8)((((u8 *)ext::DAT_1807ce3c3))[lVar5 * 4]), '\0');
    pbVar1 = (u8 *)(((u8 *)ext::DAT_1807ce3e0) + lVar5 * 2);
    ((u64(*)(s64, u8))ext::FUN_1801b5860)((s64)(param_1 + 0x48), (u8)((((u8 *)ext::DAT_1807ce3e0))[lVar5 * 2]));
    ((u64(*)(s64, u8))ext::FUN_1801b5860)((s64)(param_1 + 0x48), (u8)(((char *)ext::DAT_1807ce3e1)[lVar5 * 2]));
    if ((cVar2 != -1) && (cVar2 < '\0')) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), (u8)(*pbVar7), '\x01');
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), (u8)((((u8 *)ext::DAT_1807ce3c3))[lVar5 * 4]), '\x01');
      uVar4 = (u32)(cVar6 + iVar3);
      if ((*(u32 *)(param_1 + 8 + ((u64)(uVar4 >> 5) + (s64)*(char *)(param_1 + 2)) * 4)
          & 0x80000000U >> ((u8)uVar4 & 0x1f)) == 0) {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), (u8)((((u8 *)ext::DAT_1807ce3c0))[lVar5 * 4]), '\x01');
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), (u8)(*pbVar7), '\x01');
        cVar2 = (char)(*(char *)(param_1 + 1));
      }
      else {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), (u8)((((u8 *)ext::DAT_1807ce3c1))[lVar5 * 4]), '\x01');
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x48), (u8)((((u8 *)ext::DAT_1807ce3c3))[lVar5 * 4]), '\x01');
        cVar2 = (char)(*(char *)(param_1 + 1));
        pbVar1 = (u8 *)((u8 *)(((char *)ext::DAT_1807ce3e1) + lVar5 * 2));
      }
      if (uVar4 == (int)cVar2) {
        ((u64(*)(s64, u8, u8))ext::FUN_1801b32f0)((s64)(param_1 + 0x48), (u8)(*pbVar1), 0x4f);
      }
    }
    iVar3 = (int)(iVar3 + 1);
  } while (iVar3 < 7);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180609960(); }
// FUNCTION: MAIN 0x180609860
extern "C" void FUN_180609860()
{
  u8 *puVar1;
  int iVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x1e & 1) != 0) {
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40000000);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180609960)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x1806098e0
extern "C" u64 FUN_1806098e0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar5 = (u64)(0x1014);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb7c) & 0x20000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xb7c), 0x20000000);
    uVar5 = (u64)(0x1012);
  }
  return (u64)(uVar5);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180609b30(); }
// FUNCTION: MAIN 0x180609a80
extern "C" void FUN_180609a80()
{
  u8 *puVar1;
  int iVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x1e & 1) != 0) {
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40000000);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180609b30)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b308[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_18048ef60(); }
// FUNCTION: MAIN 0x180609b30
extern "C" void FUN_180609b30()
{
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100f, 0, 0, (u64)((*(u64*)ext::DAT_180b6b2d0)));
  ((u64(*)(u64))ext::FUN_18048ef60)((u64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180609dc0(); }
// FUNCTION: MAIN 0x180609c90
extern "C" void FUN_180609c90()
{
  u8 *puVar1;
  int iVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x1e & 1) != 0) {
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40000000);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180609dc0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  return;
}

namespace ext { extern u8 DAT_180b6b308[]; void FUN_18048f090(); }
// FUNCTION: MAIN 0x180609d10
extern "C" u64 FUN_180609d10()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_18048f090)((s64)((*(u64*)ext::DAT_180b6b308))));
  switch (iVar1) {
  case 0:
    return (u64)(0x1019);
    break;
  case 1:
    break;
  case 2:
    return (u64)(0x101d);
    break;
  default:
  return (u64)(0xffff);
    break;
  }
  return (u64)(0x1013);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18060a1c0(); }
// FUNCTION: MAIN 0x18060a110
extern "C" void FUN_18060a110()
{
  u8 *puVar1;
  int iVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x1e & 1) != 0) {
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40000000);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18060a1c0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b308[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_18048ef60(); }
// FUNCTION: MAIN 0x18060a1c0
extern "C" void FUN_18060a1c0()
{
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100f, 0, 0, (u64)((*(u64*)ext::DAT_180b6b2d0)));
  ((u64(*)(u64))ext::FUN_18048ef60)((u64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18060a3a0(); }
// FUNCTION: MAIN 0x18060a2f0
extern "C" void FUN_18060a2f0()
{
  u8 *puVar1;
  int iVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x1e & 1) != 0) {
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40000000);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18060a3a0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b308[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_18048ef60(); }
// FUNCTION: MAIN 0x18060a3a0
extern "C" void FUN_18060a3a0()
{
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100f, 0, 0, (u64)((*(u64*)ext::DAT_180b6b2d0)));
  ((u64(*)(u64))ext::FUN_18048ef60)((u64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18060a650(); }
// FUNCTION: MAIN 0x18060a3f0
extern "C" void FUN_18060a3f0()
{
  u64 uVar1;
  u16 uVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc48) >> 0x18 & 1) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc48) >> 0x19 & 1) == 0) {
      uVar2 = (u16)(0x100c);
      ((u64(*)(u32))ext::FUN_180170830)(0x470066);
    }
    else {
      uVar2 = (u16)(0x100d);
    }
  }
  else {
    uVar2 = (u16)(0x100e);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18060a650)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18060a650)();
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1801993f0(); void FUN_1802dfe00(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_18045ae30(); }
// FUNCTION: MAIN 0x18060a540
extern "C" void FUN_18060a540()
{
  u32 uVar1;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xb);
  }
  else {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xc);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xd);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0);
  }
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x2a);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x2d);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xf);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x38, '\x01');
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x37, '\0');
    uVar1 = (u32)(0x50);
  }
  else {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x38, '\0');
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x37, '\x01');
    uVar1 = (u32)(0x51);
  }
  ((u64(*)(u32, u32))ext::FUN_18045ae30)((u32)(uVar1), 1);
  uVar1 = (u32)(7);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) {
    uVar1 = (u32)(8);
  }
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), (u32)(uVar1), '\0');
  return;
}

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ceda0[]; extern u8 DAT_1807cee70[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b75018[]; extern u8 DAT_180b75020[]; void FUN_180170830(); void FUN_1801b19e0(); void FUN_180213a80(); void FUN_1802df660(); void FUN_1803ef3c0(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f5430(); void FUN_1803f56e0(); void FUN_1804379a0(); void FUN_1804afcf0(); void FUN_18060a540(); void FUN_18060a7d0(); void FUN_18060aa00(); void FUN_18060aa90(); void FUN_18060ad10(); void FUN_18060b090(); void FUN_18060b930(); }
// FUNCTION: MAIN 0x18060ab20
extern "C" void FUN_18060ab20()
{
  u8 *puVar1;
  int iVar2;
  u64 xo_RAX;
  s64 lVar3;
  (*(u64*)ext::DAT_180b75020) = (D2_TYPEOF((*(u64*)ext::DAT_180b75020)))((s64 *)((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x18));
  (*(u64*)ext::DAT_180b75018) = (D2_TYPEOF((*(u64*)ext::DAT_180b75018)))(((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  ((u64(*)())ext::FUN_18060ad10)();
  ((u64(*)())ext::FUN_18060aa00)();
  xo_RAX = (D2_TYPEOF(xo_RAX))((u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4794)))));
  ((u64(*)(s64, u64, u64))ext::FUN_1804afcf0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), (u64)(xo_RAX), (u64)(xo_RAX));
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807ceda0)));
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807cee70)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18060aa90)), 0);
  ((u64(*)())ext::FUN_18060a540)();
  lVar3 = (D2_TYPEOF(lVar3))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)));
  *(*(u64 **)ext::DAT_180b75020) = (D2_TYPEOF(*(*(u64 **)ext::DAT_180b75020)))(lVar3);
  ((u64(*)(s64, u32))ext::FUN_180213a80)((s64)(lVar3), 0x470005);
  lVar3 = (D2_TYPEOF(lVar3))((s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc09, 0, 0)));
  *(u32 *)(lVar3 + 0x108c) = (D2_TYPEOF(*(u32 *)(lVar3 + 0x108c)))(*(u32 *)(lVar3 + 0x108c) | 1);
  lVar3 = (D2_TYPEOF(lVar3))((s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc11, 0, 0)));
  *(u32 *)(lVar3 + 0x108c) = (D2_TYPEOF(*(u32 *)(lVar3 + 0x108c)))(*(u32 *)(lVar3 + 0x108c) | 1);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x20000000) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x470002);
      ((u64(*)(s64, u16))ext::FUN_1803f56e0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0x10bc);
      goto LAB_18060ac49;
    }
  }
  else {
LAB_18060ac49:
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) goto LAB_18060ace4;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x8000000) == 0) {
    *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x120) = (D2_TYPEOF(*(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x120)))(*(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x120) | 8);
    puVar1 = (D2_TYPEOF(puVar1))((u8 *)((*(u8 **)ext::DAT_1807a8cb0)));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (D2_TYPEOF(iVar2))((int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18060b930)), 0xffffffff)));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  puVar1 = (D2_TYPEOF(puVar1))((u8 *)((*(u8 **)ext::DAT_1807a8cb0)));
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x4000000) == 0)) {
    iVar2 = (D2_TYPEOF(iVar2))((int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18060b090)), 0xffffffff)));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
LAB_18060ace4:
  puVar1 = (D2_TYPEOF(puVar1))((u8 *)((*(u8 **)ext::DAT_1807a8cb0)));
  iVar2 = (D2_TYPEOF(iVar2))((int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18060a7d0)), 0xffffffff)));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2bc[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_18060b4d0(); }
// FUNCTION: MAIN 0x18060ade0
extern "C" void FUN_18060ade0()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) == 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x2000000) == 0)) && (!D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)))
  {
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0xb, 1, 1));
    if (xo_AL != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x470006);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18060b4d0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180170830(); void FUN_1802df170(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18060b880(); }
// FUNCTION: MAIN 0x18060ae80
extern "C" void FUN_18060ae80()
{
  u8 *puVar1;
  char cVar2;
  int iVar3;
  if ((((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && (!D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d))) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) >> 0x1a & 1) == 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) >> 0x1c & 1) == 0)) {
    cVar2 = (char)(((u8(*)())ext::FUN_1802df170)());
    if (cVar2 == '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x470003);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18060b880)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18060ba80(); }
// FUNCTION: MAIN 0x18060af10
extern "C" void FUN_18060af10()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x4000000) == 0))
     && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e4) & 0x2000) != 0)) {
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0xd, 0, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (xo_AL != '\0') {
      ((u64(*)(u64))ext::FUN_1803f4900)(0);
      iVar2 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar2) {
        uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar5 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
        if (plVar5[3] != 0) {
          plVar5[3] = 0;
        }
        lVar4 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_18060ba80)), 1, (int)(uVar3)));
        plVar5[3] = lVar4;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18060aaa0(); }
// FUNCTION: MAIN 0x18060b880
extern "C" void FUN_18060b880()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18060aaa0)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10be, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18060ed70(); }
// FUNCTION: MAIN 0x18060c000
extern "C" void FUN_18060c000()
{
  u64 uVar1;
  u16 uVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc48) >> 0x18 & 1) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc48) >> 0x19 & 1) == 0) {
      uVar2 = (u16)(0x1025);
      ((u64(*)(u32))ext::FUN_180170830)(0x470066);
    }
    else {
      uVar2 = (u16)(0x1026);
    }
  }
  else {
    uVar2 = (u16)(0x1027);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18060ed70)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18060ed70)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180482240(); void FUN_18060ec60(); }
// FUNCTION: MAIN 0x18060c870
extern "C" void FUN_18060c870()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u64 uVar6;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc48), 0x400000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18060ec60)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  uVar6 = (u64)(((u64(*)(s64 *, u32))ext::FUN_180436450)((s64 *)(((u8 *)ext::DAT_180b205c0)), 9));
  if ((char)uVar6 == '\0') {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1021, (u64)(uVar5), (u64)(uVar5));
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1022, (u64)(uVar5), (u64)(uVar5));
  ((u64(*)())ext::FUN_18060ec60)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801c9460(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804567c0(); void FUN_180610ca0(); }
// FUNCTION: MAIN 0x18060cab0
extern "C" void FUN_18060cab0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  uVar6 = (u16)(0x1028);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) != 0) {
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc44) & 4) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc44), 4);
  }
  else {
    uVar6 = (u16)(0x1029);
  }
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180610ca0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), (u64)(uVar5), (u64)(uVar5));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  ((u64(*)())ext::FUN_180610ca0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807aa0a0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_180457400(); void FUN_1804574b0(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804965d0(); void FUN_18060fe40(); }
// FUNCTION: MAIN 0x18060cdb0
extern "C" void FUN_18060cdb0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  u32 uVar6;
  u64 uVar7;
  u64 uVar8;
  u16 uVar9;
  uVar7 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar8 = (u64)(((u64(*)(u64, int))ext::FUN_180457400)((u64)((*(u8 **)ext::DAT_1807aa0a0)), 0));
  uVar5 = (u32)(((u32(*)(u64, int))ext::FUN_1804574b0)((u64)((*(u8 **)ext::DAT_1807aa0a0)), 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((char)uVar8 == (char)uVar5) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc48), 0x8000);
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xc48), 0x4000);
    ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x9e, 1);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18060fe40)), 0, 0xffffffff, 1);
    ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar7), 0);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x104b, (u64)(uVar7), (u64)(uVar7));
  }
  else if ('\0' < (char)uVar8) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc48) & 0x20000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x47006e);
      uVar9 = (u16)(0x1049);
    }
    else {
      uVar9 = (u16)(0x104a);
    }
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18060fe40)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar9), (u64)(uVar7), (u64)(uVar7));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804af670(); void FUN_180611170(); }
// FUNCTION: MAIN 0x18060de40
extern "C" void FUN_18060de40()
{
  u64 uVar1;
  u64 uVar2;
  short sVar3;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 1) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 8) == 0) {
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc4c) & 0x200000) == 0) {
        sVar3 = (short)(0x1105);
        ((u64(*)(u32))ext::FUN_180170830)(0x47008a);
      }
      else {
        uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
        sVar3 = (short)(0x1108 - (u16)((char)uVar2 != '\0'));
      }
    }
    else if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc4c) & 0x100000) == 0) {
      sVar3 = (short)(0x110c);
      ((u64(*)(u32))ext::FUN_180170830)(0x47008b);
    }
    else {
      sVar3 = (short)(0x110d);
    }
  }
  else if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc4c) & 0x80000) == 0) {
    sVar3 = (short)(0x110e);
    ((u64(*)(u32))ext::FUN_180170830)(0x47008c);
  }
  else {
    uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
    sVar3 = (short)(0x1110 - (u16)((char)uVar2 != '\0'));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180611170)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(sVar3), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180611170)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180611d40(); }
// FUNCTION: MAIN 0x18060dfa0
extern "C" void FUN_18060dfa0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc4c), 0x400000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180611d40)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1099, (u64)(uVar5), (u64)(uVar5));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180611d40)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18060fe40(); }
// FUNCTION: MAIN 0x18060f6c0
extern "C" void FUN_18060f6c0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18060fe40)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1061, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1809c2190[]; extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x18060f970
extern "C" void FUN_18060f970()
{
  short sVar1;
  s64 lVar2;
  int iVar3;
  s64 *plVar4;
  int iVar5;
  bool bVar6;
  if ((*(u64*)ext::DAT_1809c2190) != 0) {
    iVar5 = (D2_TYPEOF(iVar5))((int)(1));
    lVar2 = (D2_TYPEOF(lVar2))((s64)((*(u64*)ext::DAT_180b205c0)));
    plVar4 = (D2_TYPEOF(plVar4))((s64 *)((*(u64*)ext::DAT_1809c2190)));
    do {
      iVar3 = (D2_TYPEOF(iVar3))((int)(0));
      sVar1 = (D2_TYPEOF(sVar1))((short)(*(short *)(*plVar4 + 0x12)));
      if (sVar1 == 0xb) {
        bVar6 = (D2_TYPEOF(bVar6))((bool)((*(u8 *)(lVar2 + 0xc3c) & 8) == 0));
LAB_18060f9e6:
        iVar3 = (D2_TYPEOF(iVar3))((int)(iVar5));
        if (!bVar6) {
          iVar3 = (D2_TYPEOF(iVar3))((int)(-1));
        }
LAB_18060f9ed:
        if (iVar3 != -1) goto LAB_18060f9f2;
        *(u32 *)((s64)plVar4 + 0x24) = (D2_TYPEOF(*(u32 *)((s64)plVar4 + 0x24)))(*(u32 *)((s64)plVar4 + 0x24) | 0x8000);
        lVar2 = (D2_TYPEOF(lVar2))((s64)((*(u64*)ext::DAT_180b205c0)));
      }
      else {
        if (sVar1 == 0xc) {
          iVar3 = (D2_TYPEOF(iVar3))((int)(-1));
          if ((*(u8 *)(lVar2 + 0xc3c) & 8) != 0) {
            iVar3 = (D2_TYPEOF(iVar3))((int)(iVar5));
          }
          goto LAB_18060f9ed;
        }
        if (sVar1 == 0x1e) {
          bVar6 = (D2_TYPEOF(bVar6))((bool)((*(u32 *)(lVar2 + 0x57c) & 0x40000000) == 0));
          goto LAB_18060f9e6;
        }
        if (sVar1 == 0x1f) {
          iVar3 = (D2_TYPEOF(iVar3))((int)(-1));
          if ((*(u32 *)(lVar2 + 0x57c) & 0x40000000) != 0) {
            iVar3 = (D2_TYPEOF(iVar3))((int)(iVar5));
          }
          goto LAB_18060f9ed;
        }
LAB_18060f9f2:
        if (iVar3 == 1) {
          *(u32 *)((s64)plVar4 + 0x24) = (D2_TYPEOF(*(u32 *)((s64)plVar4 + 0x24)))(*(u32 *)((s64)plVar4 + 0x24) & 0xffff7fff);
          lVar2 = (D2_TYPEOF(lVar2))((s64)((*(u64*)ext::DAT_180b205c0)));
        }
      }
      plVar4 = (D2_TYPEOF(plVar4))((s64 *)((s64 *)plVar4[1]));
    } while (plVar4 != 0);
  }
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d0888[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b251[]; void FUN_180133280(); void FUN_1801707c0(); void FUN_180170830(); void FUN_1801993f0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18043b3a0(); void FUN_18044c200(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804927f0(); void FUN_1804afdc0(); void FUN_18060f070(); void FUN_1806114f0(); void FUN_180614d10(); void FUN_180614e80(); void FUN_180616980(); void FUN_180617570(); void FUN_1806178a0(); void FUN_18061b0c0(); }
// FUNCTION: MAIN 0x18060fec0
extern "C" void FUN_18060fec0()
{
  int iVar1;
  u32 uVar2;
  s64 lVar3;
  code *pcVar4;
  s64 *plVar5;
  u8 *puVar6;
  if (((*(u16*)ext::DAT_180b6b248) == 0xf01) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x800000) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x470008);
    puVar6 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x400000) == 0) {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar6 + 0x20), (u64)(((u64)ext::FUN_1806114f0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar6), (int)(iVar1));
    }
    else {
      ((u64(*)(u16))ext::FUN_18043b3a0)(0x1e);
    }
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) != 0) {
    if (((*(u16*)ext::DAT_180b6b248) == 0x202) && ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 1) == 0)) {
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x11, '\x01');
      ((u64(*)(u32))ext::FUN_1801707c0)(0x25);
      ((u64(*)(u32))ext::FUN_180170830)(0x470057);
      ((u64(*)(s64, u32, int))ext::FUN_1804afdc0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), 4, 900);
      puVar6 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar6 + 0x20), (u64)(((u64)ext::FUN_180617570)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar6), (int)(iVar1));
    }
    puVar6 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) != 0) && ((*(u16*)ext::DAT_180b6b248) == 0x112)) &&
       ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 1) == 0)) {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar6 + 0x20), (u64)(((u64)ext::FUN_180616980)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar6), (int)(iVar1));
    }
  }
  puVar6 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18060f070)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar6), (int)(iVar1));
  puVar6 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x200) == 0) {
    iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18061b0c0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar6), (int)(iVar1));
  }
  puVar6 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 4) == 0) {
    iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1806178a0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar6), (int)(iVar1));
  }
  puVar6 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 8) != 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) == 0) {
      iVar1 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                        ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
      if (-1 < iVar1) {
        uVar2 = (u32)((**(code **)(*(s64 *)(puVar6 + 0x20) + 8))(puVar6 + 0x20));
        plVar5 = (s64 *)((s64 *)((s64)iVar1 * 0x70 + *(s64 *)(puVar6 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
        if (plVar5[3] != 0) {
          plVar5[3] = 0;
        }
        lVar3 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804927f0)), (u64)(((u8 *)ext::DAT_1807d0888)), (int)(uVar2)));
        plVar5[3] = lVar3;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar6), (int)(iVar1));
    }
    if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 8) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc44) & 0x2000) == 0)) {
      ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x102, (u64)*(u16 *)ext::DAT_180b6b240);
      if ((*(u8*)ext::DAT_180b6b251) == '\a') {
        pcVar4 = (code *)(((u64)ext::FUN_180614e80));
        puVar6 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      }
      else {
        ((u64(*)(u32))ext::FUN_180170830)(0x470052);
        puVar6 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
        pcVar4 = (code *)(((u64)ext::FUN_180614d10));
      }
      iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar6 + 0x20), (u64)(pcVar4), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar6), (int)(iVar1));
      return;
    }
  }
  return;
}
