#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180140000_180150000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180140730(); void FUN_1801be1e0(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x180140600
extern "C" void FUN_180140600(u64 *param_1)
{
  void *pvVar1;
  pvVar1 = (void *)((void *)*param_1);
  if (pvVar1 != (void *)0x0) {
    ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(pvVar1), 0x20, (u64)(*(u64 *)((s64)pvVar1 + -8)), (u64)((u8 *)((u64)ext::FUN_180140730)));
    ((u64(*)(void *))ext::FUN_1801be1e0)((void *)((u64 *)((s64)pvVar1 + -8)));
    *param_1 = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1806711c8[]; }
// FUNCTION: MAIN 0x180140680
extern "C" u32 * FUN_180140680(u32 *param_1)
{
  *param_1 = 0;
  ((u64(*)(u64))(*(void **)ext::DAT_1806711c8))((u64)((u8 *)(param_1 + 2)));
  return (u32 *)(param_1);
}

namespace ext { extern u8 DAT_1806711c0[]; void FUN_180140730(); void FUN_1801be100(); void FUN_1801be1e0(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x180140770
extern "C" void * FUN_180140770(void *param_1, u32 param_2)
{
  if ((param_2 & 2) == 0) {
    ((u64(*)(u64))(*(void **)ext::DAT_1806711c0))((u64)((u8 *)((s64)param_1 + 8)));
    if ((param_2 & 1) != 0) {
      ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x20);
    }
  }
  else {
    ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1), 0x20, (u64)(*(u64 *)((s64)param_1 + -8)), (u64)((u8 *)((u64)ext::FUN_180140730)));
    if ((param_2 & 1) != 0) {
      ((u64(*)(void *))ext::FUN_1801be1e0)((void *)((void *)((s64)param_1 + -8)));
    }
    param_1 = (void *)((void *)((s64)param_1 + -8));
  }
  return (void *)(param_1);
}

namespace ext { extern u8 DAT_180670630[]; void FUN_180141240(); void FUN_180141620(); }
// FUNCTION: MAIN 0x180140970
extern "C" void FUN_180140970(u64 param_1, u32 *param_2, int param_3, u32 param_4)
{
  int *piVar1;
  u32 uVar2;
  int iVar3;
  s64 lVar4;
  s64 lVar5;
  u64 uVar6;
  u64 uVar7;
  uVar7 = (u64)((u64)(param_3 + 1));
  uVar2 = (u32)(param_2[*param_2]);
  iVar3 = (int)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670630))((u64)((char *)((u64)uVar2 + (s64)param_2)), (u64)("RUNOFS64"), 8));
  if (iVar3 == 0) {
    uVar6 = (u64)(*(u64 *)((char *)((u64)uVar2 + (s64)param_2) + uVar7 * 8));
  }
  else {
    uVar6 = (u64)((u64)param_2[uVar7]);
  }
  piVar1 = (int *)((int *)(uVar6 + (s64)param_2));
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0x58545848)) && (*piVar1 != 0x334d4954)) {
    lVar4 = (s64)(((u64(*)(s64, u64, int))ext::FUN_180141620)((s64)(param_1), (u64)(piVar1), (int)(param_4)));
    if (lVar4 != 0) {
      lVar5 = (s64)(((s64(*)(u64, u32 *, u64))ext::FUN_180141240)((u64)(param_1), (u32 *)(param_2), (u64)((u64)*param_2)));
      *(s64 *)(lVar5 + uVar7 * 8) = lVar4 - (s64)param_2;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671198[]; extern u8 DAT_180672248[]; }
// FUNCTION: MAIN 0x180141a70
extern "C" u64 * FUN_180141a70(u64 *param_1)
{
  *param_1 = 0;
  param_1[1] = ((u64)ext::DAT_180672248);
  *(u32 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671198))((u64)(param_1 + 3), 0);
  param_1[6] = 0;
  *(u32 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 2;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(u16 *)(param_1 + 0x16) = 0;
  *(u8 *)((s64)param_1 + 0xb2) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180672258[]; void FUN_180141bc0(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x180141c10
extern "C" void FUN_180141c10(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672258);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 2), 0xb8, 0x10, (u64)((u8 *)((u64)ext::FUN_180141bc0)));
  return;
}

namespace ext { extern u8 DAT_1807929d0[]; }
// FUNCTION: MAIN 0x1801422f0
extern "C" void FUN_1801422f0(u32 *param_1, s64 param_2, s64 *param_3)
{
  char cVar1;
  char cVar2;
  int *piVar3;
  s64 lVar4;
  char *pcVar5;
  u32 uVar6;
  u64 uVar7;
  piVar3 = (int *)(*(int **)(param_1 + 6));
  *param_3 = param_2 + 0x40;
  uVar7 = (u64)(0);
  *(u32 *)(param_3 + 1) = 0;
  param_3[2] = (s64)&(*(u64*)ext::DAT_1807929d0);
  if (*(int *)(param_2 + 4) != 0) {
    *param_1 = 0xfffffffc;
    piVar3[0x26] = -4;
    piVar3[0x27] = *(int *)(param_2 + 0x658);
    return;
  }
  if ((((*(char *)((s64)piVar3 + 0xb1) == '\0') || (*(char *)((s64)piVar3 + 0xb2) == '\0')
       ) && (*(u32 *)(param_2 + 0x650) != 0)) && ((*(u32 *)(param_2 + 0x650) >> 9 & 1) != 0)) {
    *param_1 = 0xfffffffb;
    piVar3[0x26] = -5;
    return;
  }
  if (*(s64 *)(piVar3 + 0xc) != 0) {
    uVar6 = (u32)(piVar3[0x25]);
    *param_1 = (u32)(1 < uVar6);
    piVar3[0x26] = (u32)(1 < uVar6);
    return;
  }
  *param_1 = 0;
  piVar3[0x26] = 0;
  if (*piVar3 != 8) {
    (**(code **)(piVar3 + 0x28))(0xffffffff,0,0,*(u64 *)(piVar3 + 0x2a));
    return;
  }
  if (*(u32 *)(param_2 + 0x660) != 0) {
    do {
      pcVar5 = (char *)((char *)(*(s64 *)(param_2 + 0x668) + 0x28 + uVar7 * 0x38));
      lVar4 = (s64)(0x38 - (s64)pcVar5);
      do {
        cVar1 = (char)(*pcVar5);
        cVar2 = (char)(pcVar5[(s64)piVar3 + lVar4]);
        if (cVar1 != cVar2) break;
        pcVar5 = (char *)(pcVar5 + 1);
      } while (cVar2 != '\0');
      if (cVar1 == cVar2) {
        *param_1 = 1;
        piVar3[0x26] = 1;
        return;
      }
      uVar6 = (u32)((int)uVar7 + 1);
      uVar7 = (u64)((u64)uVar6);
    } while (uVar6 < *(u32 *)(param_2 + 0x660));
  }
  *param_1 = 0xfffffffc;
  piVar3[0x26] = -4;
  return;
}

// FUNCTION: MAIN 0x180142ba0
extern "C" int FUN_180142ba0(u32 param_1, int *param_2)
{
  s64 *plVar1;
  int iVar2;
  u32 uVar3;
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    iVar2 = (int)(0);
    uVar3 = (u32)(0);
    if (param_1 != 0) {
      do {
        if (*param_2 != 1) {
          return (int)(iVar2);
        }
        plVar1 = (s64 *)((s64 *)(param_2 + 0x12));
        uVar3 = (u32)(uVar3 + 1);
        param_2 = (int *)(param_2 + 0x16);
        iVar2 = iVar2 + (int)((s64)
                              (*plVar1 + 0x3ff +
                              (u64)((u32)(*plVar1 + 0x3ff >> 0x3f) & 0x3ff)) >> 10);
      } while (uVar3 < param_1);
    }
    return (int)(iVar2);
  }
  return (int)(0);
}

namespace ext { extern u8 DAT_180671188[]; extern u8 DAT_180671190[]; }
// FUNCTION: MAIN 0x180142bf0
extern "C" u64 FUN_180142bf0(s64 param_1, char *param_2, u32 param_3)
{
  s64 lVar1;
  char cVar2;
  int iVar3;
  s64 lVar4;
  u64 uVar5;
  ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(param_1 + 0xbe8));
  iVar3 = (int)(*(int *)(param_1 + 0xb98));
  uVar5 = (u64)((u64)iVar3);
  if (*(int *)(uVar5 * 0xb8 + 0x14 + param_1) == 0) {
    *(u32 *)(uVar5 * 0xb8 + 0x14 + param_1) = 1;
    *(u32 *)(param_1 + 0xb98) = *(int *)(param_1 + 0xb98) + 1U & 0xf;
    if (-1 < iVar3) {
      lVar1 = (s64)(uVar5 * 0xb8 + param_1);
      *(u32 *)(lVar1 + 0x10) = 8;
      lVar4 = (s64)(lVar1 - (s64)param_2);
      do {
        cVar2 = (char)(*param_2);
        param_2[lVar4 + 0x48] = cVar2;
        param_2 = (char *)(param_2 + 1);
      } while (cVar2 != '\0');
      *(u32 *)(lVar1 + 0xa0) = param_3;
      *(u32 *)(lVar1 + 0x88) = 0;
      *(u64 *)(lVar1 + 0x90) = 0;
      *(u64 *)(lVar1 + 0x98) = 0;
      *(u32 *)(lVar1 + 0xa4) = 0;
      *(u64 *)(lVar1 + 0xb0) = *(u64 *)(param_1 + 0xbd8);
      *(u64 *)(lVar1 + 0xb8) = *(u64 *)(param_1 + 0xbe0);
    }
  }
  else {
    uVar5 = (u64)(0xffffffff);
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(param_1 + 0xbe8));
  return (u64)(uVar5 & 0xffffffff);
}

namespace ext { extern u8 DAT_180671188[]; extern u8 DAT_180671190[]; }
// FUNCTION: MAIN 0x180142d60
extern "C" u64 FUN_180142d60(s64 param_1, char *param_2, u32 param_3, u64 param_4, u32 param_5, u32 param_6, u32 param_7)
{
  s64 lVar1;
  char cVar2;
  int iVar3;
  s64 lVar4;
  u64 uVar5;
  ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(param_1 + 0xbe8));
  iVar3 = (int)(*(int *)(param_1 + 0xb98));
  uVar5 = (u64)((u64)iVar3);
  if (*(int *)(uVar5 * 0xb8 + 0x14 + param_1) == 0) {
    *(u32 *)(uVar5 * 0xb8 + 0x14 + param_1) = 1;
    *(u32 *)(param_1 + 0xb98) = *(int *)(param_1 + 0xb98) + 1U & 0xf;
    if (-1 < iVar3) {
      lVar1 = (s64)(uVar5 * 0xb8 + param_1);
      *(u32 *)(lVar1 + 0x10) = 4;
      lVar4 = (s64)(lVar1 - (s64)param_2);
      do {
        cVar2 = (char)(*param_2);
        param_2[lVar4 + 0x48] = cVar2;
        param_2 = (char *)(param_2 + 1);
      } while (cVar2 != '\0');
      *(u32 *)(lVar1 + 0x98) = param_5;
      *(u32 *)(lVar1 + 0x9c) = param_6;
      *(u32 *)(lVar1 + 0xa0) = param_7;
      *(u32 *)(lVar1 + 0x88) = param_3;
      *(u64 *)(lVar1 + 0x90) = param_4;
      *(u32 *)(lVar1 + 0xa4) = 0;
      *(u64 *)(lVar1 + 0xb0) = *(u64 *)(param_1 + 0xbd8);
      *(u64 *)(lVar1 + 0xb8) = *(u64 *)(param_1 + 0xbe0);
    }
  }
  else {
    uVar5 = (u64)(0xffffffff);
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(param_1 + 0xbe8));
  return (u64)(uVar5 & 0xffffffff);
}

namespace ext { extern u8 DAT_180671188[]; extern u8 DAT_180671190[]; }
// FUNCTION: MAIN 0x180142e80
extern "C" u64 FUN_180142e80(s64 param_1, char *param_2, u32 param_3)
{
  s64 lVar1;
  char cVar2;
  int iVar3;
  s64 lVar4;
  u64 uVar5;
  ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(param_1 + 0xbe8));
  iVar3 = (int)(*(int *)(param_1 + 0xb98));
  uVar5 = (u64)((u64)iVar3);
  if (*(int *)(uVar5 * 0xb8 + 0x14 + param_1) == 0) {
    *(u32 *)(uVar5 * 0xb8 + 0x14 + param_1) = 1;
    *(u32 *)(param_1 + 0xb98) = *(int *)(param_1 + 0xb98) + 1U & 0xf;
    if (-1 < iVar3) {
      lVar1 = (s64)(uVar5 * 0xb8 + param_1);
      *(u32 *)(lVar1 + 0x10) = 7;
      lVar4 = (s64)(lVar1 - (s64)param_2);
      do {
        cVar2 = (char)(*param_2);
        param_2[lVar4 + 0x48] = cVar2;
        param_2 = (char *)(param_2 + 1);
      } while (cVar2 != '\0');
      *(u32 *)(lVar1 + 0xa0) = param_3;
      *(u32 *)(lVar1 + 0x88) = 0;
      *(u64 *)(lVar1 + 0x90) = 0;
      *(u64 *)(lVar1 + 0x98) = 0;
      *(u32 *)(lVar1 + 0xa4) = 0;
      *(u64 *)(lVar1 + 0xb0) = *(u64 *)(param_1 + 0xbd8);
      *(u64 *)(lVar1 + 0xb8) = *(u64 *)(param_1 + 0xbe0);
    }
  }
  else {
    uVar5 = (u64)(0xffffffff);
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(param_1 + 0xbe8));
  return (u64)(uVar5 & 0xffffffff);
}

namespace ext { extern u8 DAT_180671160[]; extern u8 DAT_180671388[]; }
// FUNCTION: MAIN 0x180143290
extern "C" u64 FUN_180143290(s64 param_1, int param_2)
{
  u64 xin_RAX;
  void *pvVar1;
  xin_RAX = (u64)(0);
  if ((param_2 != 0) && (*(s64 *)(param_1 + 8) == 0)) {
    pvVar1 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)((s64)(param_2 * 0x58)), 0x10, (u64)((u8 *)(*(u64*)ext::DAT_180671160))));
    *(void **)(param_1 + 8) = pvVar1;
    xin_RAX = (u64)(0);
    if (pvVar1 != (void *)0x0) {
      *(int *)(param_1 + 0x10) = param_2;
      *(u64 *)(param_1 + 0x14) = 0;
      return (u64)(1);
    }
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671160[]; extern u8 DAT_180671388[]; }
// FUNCTION: MAIN 0x1801432f0
extern "C" u8 FUN_1801432f0(s64 param_1, u32 param_2, s64 param_3)
{
  u64 *puVar1;
  u64 *puVar2;
  u64 uVar3;
  u64 xin_RAX;
  void *pvVar4;
  s64 lVar5;
  u64 uVar6;
  xin_RAX = (u64)(0);
  if ((param_2 != 0) && (*(s64 *)(param_1 + 8) == 0)) {
    pvVar4 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)((s64)(int)(param_2 * 0x58)), 0x10, (u64)((u8 *)(*(u64*)ext::DAT_180671160))));
    *(void **)(param_1 + 8) = pvVar4;
    xin_RAX = (u64)(0);
    if (pvVar4 != (void *)0x0) {
      *(u32 *)(param_1 + 0x10) = param_2;
      *(u64 *)(param_1 + 0x14) = 0;
      if (param_2 != 0) {
        uVar6 = (u64)((u64)param_2);
        lVar5 = (s64)(0);
        do {
          pvVar4 = (void *)(*(void **)(param_1 + 8));
          uVar3 = (u64)(((u64 *)(lVar5 + param_3))[1]);
          *(u64 *)((s64)pvVar4 + lVar5) = *(u64 *)(lVar5 + param_3);
          ((u64 *)((s64)pvVar4 + lVar5))[1] = uVar3;
          puVar1 = (u64 *)((u64 *)(lVar5 + 0x10 + param_3));
          uVar3 = (u64)(puVar1[1]);
          puVar2 = (u64 *)((u64 *)((s64)pvVar4 + lVar5 + 0x10));
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar1 = (u64 *)((u64 *)(lVar5 + 0x20 + param_3));
          uVar3 = (u64)(puVar1[1]);
          puVar2 = (u64 *)((u64 *)((s64)pvVar4 + lVar5 + 0x20));
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar1 = (u64 *)((u64 *)(lVar5 + 0x30 + param_3));
          uVar3 = (u64)(puVar1[1]);
          puVar2 = (u64 *)((u64 *)((s64)pvVar4 + lVar5 + 0x30));
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar1 = (u64 *)((u64 *)(lVar5 + 0x40 + param_3));
          uVar3 = (u64)(puVar1[1]);
          puVar2 = (u64 *)((u64 *)((s64)pvVar4 + lVar5 + 0x40));
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          *(u64 *)((s64)pvVar4 + lVar5 + 0x50) = *(u64 *)(lVar5 + 0x50 + param_3)
          ;
          uVar6 = (u64)(uVar6 - 1);
          lVar5 = (s64)(lVar5 + 0x58);
        } while (uVar6 != 0);
      }
      return (u8)((1));
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671188[]; extern u8 DAT_180671190[]; }
// FUNCTION: MAIN 0x1801433c0
extern "C" u64 FUN_1801433c0(s64 param_1, char *param_2, u32 param_3, u64 param_4, u32 param_5)
{
  s64 lVar1;
  char cVar2;
  int iVar3;
  s64 lVar4;
  u64 uVar5;
  ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(param_1 + 0xbe8));
  iVar3 = (int)(*(int *)(param_1 + 0xb98));
  uVar5 = (u64)((u64)iVar3);
  if (*(int *)(uVar5 * 0xb8 + 0x14 + param_1) == 0) {
    *(u32 *)(uVar5 * 0xb8 + 0x14 + param_1) = 1;
    *(u32 *)(param_1 + 0xb98) = *(int *)(param_1 + 0xb98) + 1U & 0xf;
    if (-1 < iVar3) {
      lVar1 = (s64)(uVar5 * 0xb8 + param_1);
      *(u32 *)(lVar1 + 0x10) = 2;
      lVar4 = (s64)(lVar1 - (s64)param_2);
      do {
        cVar2 = (char)(*param_2);
        param_2[lVar4 + 0x48] = cVar2;
        param_2 = (char *)(param_2 + 1);
      } while (cVar2 != '\0');
      *(u64 *)(lVar1 + 0x90) = 0;
      *(u64 *)(lVar1 + 0x98) = 0;
      *(u32 *)(lVar1 + 0xa4) = 0;
      *(u64 *)(lVar1 + 0x40) = param_4;
      *(u32 *)(lVar1 + 0x88) = param_3;
      *(u32 *)(lVar1 + 0xa0) = param_5;
      *(u64 *)(lVar1 + 0xb0) = *(u64 *)(param_1 + 0xbd8);
      *(u64 *)(lVar1 + 0xb8) = *(u64 *)(param_1 + 0xbe0);
    }
  }
  else {
    uVar5 = (u64)(0xffffffff);
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(param_1 + 0xbe8));
  return (u64)(uVar5 & 0xffffffff);
}

namespace ext { extern u8 DAT_180671188[]; extern u8 DAT_180671190[]; }
// FUNCTION: MAIN 0x1801434d0
extern "C" u64 FUN_1801434d0(s64 param_1, char *param_2, u32 param_3, u64 param_4, u8 param_5, u8 param_6, u32 param_7)
{
  s64 lVar1;
  char cVar2;
  int iVar3;
  s64 lVar4;
  u64 uVar5;
  ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(param_1 + 0xbe8));
  iVar3 = (int)(*(int *)(param_1 + 0xb98));
  uVar5 = (u64)((u64)iVar3);
  if (*(int *)(uVar5 * 0xb8 + 0x14 + param_1) == 0) {
    *(u32 *)(uVar5 * 0xb8 + 0x14 + param_1) = 1;
    *(u32 *)(param_1 + 0xb98) = *(int *)(param_1 + 0xb98) + 1U & 0xf;
    if (-1 < iVar3) {
      lVar1 = (s64)(uVar5 * 0xb8 + param_1);
      *(u32 *)(lVar1 + 0x10) = 3;
      lVar4 = (s64)(lVar1 - (s64)param_2);
      do {
        cVar2 = (char)(*param_2);
        param_2[lVar4 + 0x48] = cVar2;
        param_2 = (char *)(param_2 + 1);
      } while (cVar2 != '\0');
      *(u32 *)(lVar1 + 0xa0) = param_7;
      *(u64 *)(lVar1 + 0x90) = 0;
      *(u64 *)(lVar1 + 0x98) = 0;
      *(u32 *)(lVar1 + 0xa4) = 0;
      *(u64 *)(lVar1 + 0x40) = param_4;
      *(u32 *)(lVar1 + 0x88) = param_3;
      *(u64 *)(lVar1 + 0xb0) = *(u64 *)(param_1 + 0xbd8);
      *(u64 *)(lVar1 + 0xb8) = *(u64 *)(param_1 + 0xbe0);
      *(u8 *)(lVar1 + 0xc1) = param_5;
      *(u8 *)(lVar1 + 0xc2) = param_6;
    }
  }
  else {
    uVar5 = (u64)(0xffffffff);
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(param_1 + 0xbe8));
  return (u64)(uVar5 & 0xffffffff);
}

namespace ext { extern u8 DAT_180671188[]; extern u8 DAT_180671190[]; void FUN_180141a70(); void FUN_180143650(); void FUN_180143820(); void FUN_180143900(); void FUN_1801439f0(); }
// FUNCTION: MAIN 0x1801436c0
extern "C" void FUN_1801436c0(s64 param_1)
{
  int iVar1;
  int *piVar2;
  u64 uVar3;
  s64 lVar4;
  char *pcVar5;
  uVar3 = (u64)(0xfffffffffffffffe);
  piVar2 = (int *)((int *)(param_1 + 0x10 + (s64)*(int *)(param_1 + 0xb90) * 0xb8));
  iVar1 = (int)(*piVar2);
  if (iVar1 != 2) {
    if (iVar1 < 3) {
      return;
    }
    if (iVar1 < 5) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(param_1 + 0xbe8));
      ((u64(*)(u64, s64))ext::FUN_1801439f0)((u64)(param_1), (s64)((s64)piVar2));
      ((u64(*)(s64, s64))ext::FUN_180143650)((s64)(param_1), (s64)((s64)piVar2));
      goto LAB_180143804;
    }
    if (iVar1 == 7) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(param_1 + 0xbe8));
      ((u64(*)(u64, s64))ext::FUN_180143820)((u64)(param_1), (s64)((s64)piVar2));
      ((u64(*)(s64, s64))ext::FUN_180143650)((s64)(param_1), (s64)((s64)piVar2));
      goto LAB_180143804;
    }
    if (iVar1 != 8) {
      return;
    }
  }
  lVar4 = (s64)(param_1 + 0xbe8);
  pcVar5 = (char *)("SaveDataManager::threadUpdate 0");
  ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(lVar4));
  ((u64(*)(u64, s64))ext::FUN_180143900)((u64)(param_1), (s64)((s64)piVar2));
  if (*(code **)(piVar2 + 0x28) != (code *)0x0) {
    (**(code **)(piVar2 + 0x28))
              (piVar2[0x25],piVar2[0x26],piVar2[0x27],*(u64 *)(piVar2 + 0x2a),uVar3,lVar4,
               pcVar5);
  }
  *(int *)(param_1 + 0xb94) = *(int *)(param_1 + 0xb90);
  *(u32 *)(param_1 + 0xb90) = *(int *)(param_1 + 0xb90) + 1U & 0xf;
  ((u64 *(*)(u64 *))ext::FUN_180141a70)((u64 *)(piVar2));
LAB_180143804:
  ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(param_1 + 0xbe8));
  return;
}

namespace ext { extern u8 DAT_180671160[]; extern u8 DAT_180671380[]; extern u8 DAT_180671388[]; extern u8 DAT_1807929f8[]; extern u8 DAT_180792a18[]; extern u8 DAT_180792a20[]; extern u8 DAT_180792a28[]; void FUN_180142840(); void FUN_180142860(); void FUN_180151070(); void FUN_1801516b0(); }
namespace ext { extern u8 DAT_180672498[]; extern u8 DAT_180672528[]; }
// FUNCTION: MAIN 0x180143ae0
extern "C" u64 * FUN_180143ae0(u64 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(u32 *)(param_1 + 4) = 0;
  param_1[6] = ((u64)ext::DAT_180672498);
  param_1[7] = 0;
  param_1[8] = 0;
  *(u32 *)(param_1 + 9) = 0;
  *param_1 = ((u64)ext::DAT_180672528);
  *(u32 *)((s64)param_1 + 0x54) = 0;
  param_1[0xb] = 0;
  *(u32 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  *(u32 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(u8 *)(param_1 + 0x11) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180672498[]; extern u8 DAT_1806724e8[]; void FUN_1801c4820(); }
// FUNCTION: MAIN 0x180143ba0
extern "C" u64 * FUN_180143ba0(u64 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(u32 *)(param_1 + 4) = 0;
  param_1[6] = ((u64)ext::DAT_180672498);
  param_1[7] = 0;
  param_1[8] = 0;
  *(u32 *)(param_1 + 9) = 0;
  *(u32 *)((s64)param_1 + 0x54) = 0;
  param_1[0xb] = 0;
  *(u32 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  *(u32 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(u8 *)(param_1 + 0x11) = 0;
  *param_1 = ((u64)ext::DAT_1806724e8);
  *(u32 *)(param_1 + 0x12) = 0;
  ((u64 *(*)(u64 *))ext::FUN_1801c4820)((u64 *)((s64)param_1 + 0x94));
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x180144000
extern "C" void FUN_180144000(s64 param_1, int param_2, u32 param_3)
{
  if (param_2 == -5) {
    *(u32 *)(param_1 + 0x14) = 4;
  }
  else {
    if (param_2 == -4) {
      *(u32 *)(param_1 + 0x14) = 3;
      return;
    }
    if (param_2 == -3) {
      *(u32 *)(param_1 + 0x14) = 2;
      return;
    }
    if (param_2 == -2) {
      *(u32 *)(param_1 + 0x14) = 5;
      return;
    }
    *(u32 *)(param_1 + 0x14) = 8;
    if (param_2 == -1) {
      *(u32 *)(param_1 + 0x18) = param_3;
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671198[]; extern u8 DAT_1809a9e90[]; void FUN_180141b00(); void FUN_1801431e0(); void FUN_180143de0(); void FUN_1801be040(); void FUN_1801c3490(); }
// FUNCTION: MAIN 0x180144140
extern "C" u8 FUN_180144140(s64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  s64 xo_RAX;
  s64 lVar1;
  u64 uVar2;
  xo_RAX = (D2_TYPEOF(xo_RAX))((s64)(((u64(*)(u64))ext::FUN_1801be040)(0xc00)));
  lVar1 = (D2_TYPEOF(lVar1))((s64)(0));
  if (xo_RAX != 0) {
    lVar1 = (D2_TYPEOF(lVar1))((s64)(((u64 *(*)(u64 *))ext::FUN_180141b00)((u64 *)(xo_RAX))));
  }
  param_1[5] = (D2_TYPEOF(param_1[5]))(lVar1);
  uVar2 = (D2_TYPEOF(uVar2))((u64)(0));
  if ((lVar1 != 0) && (uVar2 = ((u64(*)(s64))ext::FUN_1801431e0)((s64)(lVar1)), (char)uVar2 != '\0')) {
    *(u8 **)(param_1[5] + 0xbd8) = (D2_TYPEOF(*(u8 **)(param_1[5] + 0xbd8)))(((u64)ext::FUN_180143de0));
    *(s64 **)(param_1[5] + 0xbe0) = (D2_TYPEOF(*(s64 **)(param_1[5] + 0xbe0)))(param_1);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671198))((u64)(param_1 + 1), 1);
    uVar2 = (D2_TYPEOF(uVar2))((u64)((**(code **)(*param_1 + 0x18))(param_1)));
    if ((char)uVar2 != '\0') {
      param_1[2] = (D2_TYPEOF(param_1[2]))(1);
      *(u32 *)(param_1 + 3) = (D2_TYPEOF(*(u32 *)(param_1 + 3)))(0);
      *(u8 *)(param_1 + 0x11) = (D2_TYPEOF(*(u8 *)(param_1 + 0x11)))(0);
      ((u64(*)(s64, s64))ext::FUN_1801c3490)((s64)((u64)(((u8 *)ext::DAT_1809a9e90))), (s64)(param_1[5]));
      return (u8)((1));
    }
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671160[]; extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_180671388[]; extern u8 DAT_18079a4b0[]; void FUN_180144050(); void FUN_1801afe30(); }
// FUNCTION: MAIN 0x180144870
extern "C" u8 FUN_180144870(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  u64 xin_RAX;
  void *pvVar3;
  u8 *this_;
  char *pcVar4;
  xin_RAX = (u64)(0);
  if ((*(s64 *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x10) == 1)) {
    ((u64(*)(s64))ext::FUN_180144050)((s64)(param_1));
    pvVar3 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))(0x2b6ec0, 0x10, (u64)((u8 *)(*(u64*)ext::DAT_180671160))));
    *(void **)(param_1 + 0x80) = pvVar3;
    xin_RAX = (u64)(0);
    if (pvVar3 != (void *)0x0) {
      this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_1806712b8))());
      iVar1 = (int)(((s32(*)(u64))(*(void **)ext::DAT_1806712b0))((u64)(this_)));
      pcVar4 = (char *)("etc/McFile_j.dat");
      if (iVar1 != 0) {
        pcVar4 = (char *)("etc/McFile.dat");
      }
      uVar2 = (u32)(((u32(*)(s64 *, u64, u64 *, u64, u32, u32 *, u32, u32))ext::FUN_1801afe30)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (u64)(pcVar4), (u64 *)(param_1 + 0x58), (u64)((*(u64*)ext::DAT_180671160)), 0, (u32 *)(param_1 + 0x54), 0, 0));
      *(u32 *)(param_1 + 0x50) = uVar2;
      *(u32 *)(param_1 + 0x20) = 0;
      *(u32 *)(param_1 + 0x10) = 2;
      return (u8)((1));
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180672574[]; void FUN_180142e80(); }
// FUNCTION: MAIN 0x180144930
extern "C" u8 FUN_180144930(s64 param_1)
{
  if ((*(s64 *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x10) == 1)) {
    ((u64(*)(s64, char *, u32))ext::FUN_180142e80)((s64)(*(s64 *)(param_1 + 0x28)), (char *)(((u8 *)ext::DAT_180672574)), 0);
    *(u32 *)(param_1 + 0x1c) = 3;
    *(u32 *)(param_1 + 0x10) = 2;
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_180b6acf4[]; }
// FUNCTION: MAIN 0x1801452e0
extern "C" int FUN_1801452e0(u64 param_1, int param_2)
{
  int iVar1;
  iVar1 = (int)(param_2);
  if ((*(u32*)ext::DAT_180b6acf4) == 0) {
    if ((param_2 == 0x18) || (param_2 == 0x19)) {
      iVar1 = (int)(1);
    }
    else if (param_2 == 0x1a) {
      iVar1 = (int)(0);
    }
    if (param_2 == 0x16) {
      return (int)(0);
    }
    if (param_2 == 0x17) {
      return (int)(2);
    }
  }
  else {
    if (param_2 == 0x18) {
      iVar1 = (int)(3);
    }
    else if (param_2 == 0x19) {
      iVar1 = (int)(1);
    }
    else if (param_2 == 0x1a) {
      iVar1 = (int)(0);
    }
    if (param_2 == 0x16) {
      return (int)(2);
    }
    if (param_2 == 0x17) {
      return (int)(0);
    }
  }
  return (int)(iVar1);
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180672990[]; void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x1801479f0
extern "C" u64 * FUN_1801479f0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672830);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 3));
  *(u32 *)(param_1 + 0x10) = 0;
  *param_1 = ((u64)ext::DAT_180672990);
  *(u16 *)(param_1 + 0x11) = 1;
  *(u32 *)((s64)param_1 + 0x8c) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180672a08[]; void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x1801480b0
extern "C" u64 * FUN_1801480b0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672830);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 3));
  *(u32 *)(param_1 + 0x10) = 0;
  *param_1 = ((u64)ext::DAT_180672a08);
  *(u8 *)(param_1 + 0x11) = 1;
  *(u32 *)(param_1 + 0x12) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180672ac8[]; void FUN_18014d210(); void FUN_18014d250(); void FUN_1801b23e0(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x180148c00
extern "C" u64 * FUN_180148c00(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672830);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 3));
  *(u32 *)(param_1 + 0x10) = 0;
  *param_1 = ((u64)ext::DAT_180672ac8);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x11), 0x30, 2, (u64)((u8 *)((u64)ext::FUN_18014d210)), (u64)((u8 *)((u64)ext::FUN_18014d250)));
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806727f0[]; extern u8 DAT_180672ac8[]; void FUN_18014d250(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x180148c70
extern "C" void FUN_180148c70(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672ac8);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x11), 0x30, 2, (u64)((u8 *)((u64)ext::FUN_18014d250)));
  *param_1 = ((u64)ext::DAT_1806727f0);
  return;
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180672c60[]; void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x180149650
extern "C" u64 * FUN_180149650(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672830);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 3));
  *(u32 *)(param_1 + 0x10) = 0;
  *param_1 = ((u64)ext::DAT_180672c60);
  *(u8 *)(param_1 + 0x11) = 0;
  *(u32 *)((s64)param_1 + 0x8c) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180672cc8[]; void FUN_1801459a0(); void FUN_1801479f0(); void FUN_1801480b0(); void FUN_180148c00(); void FUN_1801490d0(); void FUN_180149650(); void FUN_18014b160(); void FUN_18014d1f0(); void FUN_1801534d0(); void FUN_180153660(); void FUN_1801559c0(); void FUN_180158750(); void FUN_18015a340(); void FUN_18015d2d0(); void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x180149b60
extern "C" void FUN_180149b60(u64 *param_1)
{
  s64 lVar1;
  *param_1 = ((u64)ext::DAT_180672cc8);
  param_1[0xd] = (D2_TYPEOF(param_1[0xd]))(((u64)ext::DAT_180672830));
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x10));
  ((u64 *(*)(u64 *))ext::FUN_1801480b0)((u64 *)(param_1 + 0x1d));
  ((u64 *(*)(u64 *))ext::FUN_1801479f0)((u64 *)(param_1 + 0x30));
  ((u64 *(*)(u64 *))ext::FUN_1801459a0)((u64 *)(param_1 + 0x42));
  ((u64 *(*)(u64 *))ext::FUN_180149650)((u64 *)(param_1 + 0x57));
  ((u64 *(*)(u64 *))ext::FUN_18014b160)((u64 *)(param_1 + 0x6a));
  ((u64 *(*)(u64 *))ext::FUN_180148c00)((u64 *)(param_1 + 0x85));
  ((u64 *(*)(u64 *))ext::FUN_180148c00)((u64 *)(param_1 + 0xa4));
  ((u64 *(*)(u64 *))ext::FUN_18015a340)((u64 *)(param_1 + 0xc3));
  ((u64 *(*)(u64 *))ext::FUN_180153660)((u64 *)(param_1 + 0xdb));
  ((u64 *(*)(u64 *))ext::FUN_1801559c0)((u64 *)(param_1 + 0xf0));
  ((u64 *(*)(u64 *))ext::FUN_180158750)((u64 *)(param_1 + 0x110));
  ((u64 *(*)(u64 *))ext::FUN_18015d2d0)((u64 *)(param_1 + 0x123));
  ((u64 *(*)(u64 *))ext::FUN_1801534d0)((u64 *)(param_1 + 0x139));
  ((u64 *(*)(u64 *))ext::FUN_18014d1f0)((u64 *)(param_1 + 0x14c));
  param_1[1] = (D2_TYPEOF(param_1[1]))(param_1 + 0xd);
  param_1[2] = (D2_TYPEOF(param_1[2]))(param_1 + 0xdb);
  param_1[3] = (D2_TYPEOF(param_1[3]))(param_1 + 0x30);
  param_1[4] = (D2_TYPEOF(param_1[4]))(param_1 + 0x42);
  param_1[5] = (D2_TYPEOF(param_1[5]))(param_1 + 0x57);
  param_1[6] = (D2_TYPEOF(param_1[6]))(param_1 + 0xc3);
  param_1[7] = (D2_TYPEOF(param_1[7]))(param_1 + 0x85);
  param_1[8] = (D2_TYPEOF(param_1[8]))(param_1 + 0xa4);
  param_1[9] = (D2_TYPEOF(param_1[9]))(param_1 + 0xf0);
  param_1[10] = (D2_TYPEOF(param_1[10]))(param_1 + 0x123);
  param_1[0xb] = (D2_TYPEOF(param_1[0xb]))(param_1 + 0x110);
  param_1[0xc] = (D2_TYPEOF(param_1[0xc]))(param_1 + 0x139);
  *(u32 *)(param_1 + 0xe) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe)))(0x1b);
  *(u32 *)((s64)param_1 + 0x74) = (D2_TYPEOF(*(u32 *)((s64)param_1 + 0x74)))(5);
  param_1[0xf] = (D2_TYPEOF(param_1[0xf]))(param_1);
  lVar1 = (D2_TYPEOF(lVar1))((s64)(param_1[2]));
  *(u32 *)(lVar1 + 8) = (D2_TYPEOF(*(u32 *)(lVar1 + 8)))(0x1b);
  *(u32 *)(lVar1 + 0xc) = (D2_TYPEOF(*(u32 *)(lVar1 + 0xc)))(7);
  *(u64 **)(lVar1 + 0x10) = (D2_TYPEOF(*(u64 **)(lVar1 + 0x10)))(param_1);
  lVar1 = (D2_TYPEOF(lVar1))((s64)(param_1[3]));
  *(u32 *)(lVar1 + 8) = (D2_TYPEOF(*(u32 *)(lVar1 + 8)))(0x24);
  *(u32 *)(lVar1 + 0xc) = (D2_TYPEOF(*(u32 *)(lVar1 + 0xc)))(1);
  *(u64 **)(lVar1 + 0x10) = (D2_TYPEOF(*(u64 **)(lVar1 + 0x10)))(param_1);
  lVar1 = (D2_TYPEOF(lVar1))((s64)(param_1[4]));
  *(u32 *)(lVar1 + 8) = (D2_TYPEOF(*(u32 *)(lVar1 + 8)))(0x25);
  *(u32 *)(lVar1 + 0xc) = (D2_TYPEOF(*(u32 *)(lVar1 + 0xc)))(1);
  *(u64 **)(lVar1 + 0x10) = (D2_TYPEOF(*(u64 **)(lVar1 + 0x10)))(param_1);
  lVar1 = (D2_TYPEOF(lVar1))((s64)(param_1[5]));
  *(u32 *)(lVar1 + 8) = (D2_TYPEOF(*(u32 *)(lVar1 + 8)))(0x26);
  *(u32 *)(lVar1 + 0xc) = (D2_TYPEOF(*(u32 *)(lVar1 + 0xc)))(1);
  *(u64 **)(lVar1 + 0x10) = (D2_TYPEOF(*(u64 **)(lVar1 + 0x10)))(param_1);
  lVar1 = (D2_TYPEOF(lVar1))((s64)(param_1[6]));
  *(u32 *)(lVar1 + 8) = (D2_TYPEOF(*(u32 *)(lVar1 + 8)))(0x1b);
  *(u32 *)(lVar1 + 0xc) = (D2_TYPEOF(*(u32 *)(lVar1 + 0xc)))(6);
  *(u64 **)(lVar1 + 0x10) = (D2_TYPEOF(*(u64 **)(lVar1 + 0x10)))(param_1);
  lVar1 = (D2_TYPEOF(lVar1))((s64)(param_1[7]));
  *(u32 *)(lVar1 + 8) = (D2_TYPEOF(*(u32 *)(lVar1 + 8)))(0x28);
  *(u32 *)(lVar1 + 0xc) = (D2_TYPEOF(*(u32 *)(lVar1 + 0xc)))(1);
  *(u64 **)(lVar1 + 0x10) = (D2_TYPEOF(*(u64 **)(lVar1 + 0x10)))(param_1);
  lVar1 = (D2_TYPEOF(lVar1))((s64)(param_1[8]));
  *(u32 *)(lVar1 + 8) = (D2_TYPEOF(*(u32 *)(lVar1 + 8)))(0x29);
  *(u32 *)(lVar1 + 0xc) = (D2_TYPEOF(*(u32 *)(lVar1 + 0xc)))(1);
  *(u64 **)(lVar1 + 0x10) = (D2_TYPEOF(*(u64 **)(lVar1 + 0x10)))(param_1);
  lVar1 = (D2_TYPEOF(lVar1))((s64)(param_1[9]));
  *(u32 *)(lVar1 + 8) = (D2_TYPEOF(*(u32 *)(lVar1 + 8)))(0x23);
  *(u32 *)(lVar1 + 0xc) = (D2_TYPEOF(*(u32 *)(lVar1 + 0xc)))(3);
  *(u64 **)(lVar1 + 0x10) = (D2_TYPEOF(*(u64 **)(lVar1 + 0x10)))(param_1);
  lVar1 = (D2_TYPEOF(lVar1))((s64)(param_1[10]));
  *(u32 *)(lVar1 + 8) = (D2_TYPEOF(*(u32 *)(lVar1 + 8)))(0x1b);
  *(u32 *)(lVar1 + 0xc) = (D2_TYPEOF(*(u32 *)(lVar1 + 0xc)))(8);
  *(u64 **)(lVar1 + 0x10) = (D2_TYPEOF(*(u64 **)(lVar1 + 0x10)))(param_1);
  lVar1 = (D2_TYPEOF(lVar1))((s64)(param_1[0xb]));
  *(u32 *)(lVar1 + 8) = (D2_TYPEOF(*(u32 *)(lVar1 + 8)))(0x1b);
  *(u32 *)(lVar1 + 0xc) = (D2_TYPEOF(*(u32 *)(lVar1 + 0xc)))(9);
  *(u64 **)(lVar1 + 0x10) = (D2_TYPEOF(*(u64 **)(lVar1 + 0x10)))(param_1);
  lVar1 = (D2_TYPEOF(lVar1))((s64)(param_1[0xc]));
  *(u32 *)(lVar1 + 8) = (D2_TYPEOF(*(u32 *)(lVar1 + 8)))(0x1b);
  *(u32 *)(lVar1 + 0xc) = (D2_TYPEOF(*(u32 *)(lVar1 + 0xc)))(10);
  *(u64 **)(lVar1 + 0x10) = (D2_TYPEOF(*(u64 **)(lVar1 + 0x10)))(param_1);
  ((u64(*)(s64, int))ext::FUN_1801490d0)((s64)((s64)(param_1 + 0x85)), 1);
  ((u64(*)(s64, int))ext::FUN_1801490d0)((s64)((s64)(param_1 + 0xa4)), 0);
  *(u32 *)((s64)param_1 + 0xa54) = (D2_TYPEOF(*(u32 *)((s64)param_1 + 0xa54)))(0);
  *(u32 *)(param_1 + 0x14b) = (D2_TYPEOF(*(u32 *)(param_1 + 0x14b)))(0xc);
  *(u8 *)(param_1 + 0x152) = (D2_TYPEOF(*(u8 *)(param_1 + 0x152)))(0);
  return;
}

namespace ext { extern u8 DAT_180672e10[]; }
// FUNCTION: MAIN 0x18014a9d0
extern "C" u64 * FUN_18014a9d0(u64 *param_1, u32 param_2)
{
  *(u32 *)(param_1 + 6) = param_2;
  param_1[1] = 0;
  *param_1 = ((u64)ext::DAT_180672e10);
  *(u16 *)((s64)param_1 + 0x24) = 0x2008;
  param_1[2] = 0;
  *(u32 *)(param_1 + 3) = 0;
  *(u32 *)(param_1 + 4) = 0;
  *(u32 *)(param_1 + 5) = 0;
  *(u8 *)((s64)param_1 + 0x2c) = 0;
  *(u32 *)((s64)param_1 + 0x34) = 0;
  *(u32 *)(param_1 + 7) = 0xffffffff;
  *(u32 *)((s64)param_1 + 0x3c) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180672e10[]; void FUN_1801440b0(); void FUN_1801451d0(); }
// FUNCTION: MAIN 0x18014aa20
extern "C" void FUN_18014aa20(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 *puVar1;
  *param_1 = ((u64)ext::DAT_180672e10);
  if (param_1[1] != 0) {
    ((u64(*)(s64))ext::FUN_1801451d0)((s64)(param_1[1]));
    ((u64(*)(s64 *))ext::FUN_1801440b0)((s64 *)(param_1[1]));
    puVar1 = (u64 *)((u64 *)param_1[1]);
    if (puVar1 != (u64 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
      param_1[1] = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6acc4[]; }
// FUNCTION: MAIN 0x18014ab00
extern "C" void FUN_18014ab00(u64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)&(*(u64*)ext::DAT_180b6acc4) + ((param_1 & 0xffffffff) >> 5));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)param_1 & 0x1f)) & uVar2, uVar2));
  return;
}

namespace ext { extern u8 DAT_180b6acc8[]; void FUN_180143ae0(); void FUN_180143ba0(); void FUN_180144140(); void FUN_1801be040(); }
// FUNCTION: MAIN 0x18014ac30
extern "C" void FUN_18014ac30(s64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  s64 xo_RAX;
  u64 uVar1;
  s64 xo_RAX_00;
  u64 uVar2;
  u32 uVar3;
  u64 uVar4;
  uVar1 = (u64)(0);
  uVar3 = (u32)(0);
  uVar4 = (u64)((u64)(*(u32*)ext::DAT_180b6acc8));
  uVar2 = (u64)((u64)(*(u32*)ext::DAT_180b6acc8));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc8), 0x20000);
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar4 = (u64)(0);
    uVar2 = (u64)(0);
    xo_RAX_00 = (s64)(((u64(*)(u64))ext::FUN_1801be040)(0x90));
    if (xo_RAX_00 != 0) {
      uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180143ae0)((u64 *)(xo_RAX_00)));
    }
    uVar3 = (u32)(0x118);
  }
  else {
    if (*(int *)(param_1 + 0x30) != 1) goto LAB_18014acd6;
    uVar4 = (u64)(0);
    uVar2 = (u64)(0);
    xo_RAX = (s64)(((u64(*)(u64))ext::FUN_1801be040)(0xa0));
    if (xo_RAX != 0) {
      uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180143ba0)((u64 *)(xo_RAX)));
    }
    uVar3 = (u32)(0x96);
  }
  *(u64 *)(param_1 + 8) = uVar1;
LAB_18014acd6:
  if ((*(s64 *)(param_1 + 8) != 0) && (uVar1 = ((u64(*)(s64 *, u64, u64, u64))ext::FUN_180144140)((s64 *)(*(s64 *)(param_1 + 8)), (u64)(uVar2), (u64)(uVar4), (u64)(param_4)), (char)uVar1 != '\0')) {
    *(u32 *)(param_1 + 0x18) = 0;
    (**(code **)(**(s64 **)(param_1 + 8) + 0x10))(*(s64 **)(param_1 + 8));
  }
  *(u16 *)(param_1 + 0x24) = 0x2008;
  *(u32 *)(param_1 + 0x3c) = 0;
  *(u32 *)(param_1 + 0x34) = 1;
  *(u32 *)(param_1 + 0x28) = 0;
  *(u8 *)(param_1 + 0x2c) = 1;
  *(u32 *)(param_1 + 0x18) = 0;
  *(u32 *)(param_1 + 0x1c) = uVar3;
  *(u32 *)(param_1 + 0x38) = 0xffffffff;
  return;
}

namespace ext { extern u8 DAT_1807aa148[]; void FUN_18014ad40(); void FUN_18014b020(); void FUN_18048a170(); }
// FUNCTION: MAIN 0x18014adb0
extern "C" u8 FUN_18014adb0(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  u64 uVar3;
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_18014b020)((s64)(param_1)));
  if ((char)uVar3 == '\0') {
    if ((*(char *)(param_1 + 0x2c) != '\0') && (iVar1 = *(int *)(param_1 + 0x1c), 0 < iVar1)) {
      uVar2 = (u32)(*(u32 *)(param_1 + 0x18));
      uVar3 = (u64)((u64)uVar2);
      if ((int)uVar2 < iVar1) {
        uVar2 = (u32)(uVar2 + 1);
        uVar3 = (u64)((u64)uVar2);
        *(u32 *)(param_1 + 0x18) = uVar2;
        *(float *)(param_1 + 0x20) = (float)(int)uVar2 / (float)iVar1;
      }
    }
    return (u8)(uVar3 & 0);
  }
  ((u64(*)(s64))ext::FUN_18014ad40)((s64)(param_1));
  if (*(int *)(param_1 + 0x3c) == 2) {
    ((u64(*)(u32 *, u8))ext::FUN_18048a170)((u32 *)((u32 *)(*(u8 **)ext::DAT_1807aa148)), 7);
  }
  *(u32 *)(param_1 + 0x28) = 0;
  *(u16 *)(param_1 + 0x24) = 0x2012;
  *(u8 *)(param_1 + 0x2c) = 0;
  return (u8)(0x2001);
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180672ea0[]; void FUN_1801b23e0(); void FUN_1801c4820(); }
// FUNCTION: MAIN 0x18014b160
extern "C" u64 * FUN_18014b160(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672830);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 3));
  *(u32 *)(param_1 + 0x10) = 0;
  *param_1 = ((u64)ext::DAT_180672ea0);
  *(u64 *)((s64)param_1 + 0xb4) = 0;
  *(u8 *)((s64)param_1 + 0xbc) = 0;
  ((u64 *(*)(u64 *))ext::FUN_1801c4820)((u64 *)((s64)param_1 + 0xbd));
  param_1[0x1a] = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671118[]; extern u8 DAT_180671130[]; extern u8 DAT_180792ca0[]; extern u8 DAT_18079bef0[]; }
// FUNCTION: MAIN 0x18014cff0
extern "C" void FUN_18014cff0()
{
  u8 *this_;
  float fVar1;
  fVar1 = (float)(1.0f);
  if ((*(u32*)ext::DAT_18079bef0) < 8) {
    if ((*(u32*)ext::DAT_18079bef0) < 7) {
      fVar1 = (float)((float)(7 - (*(u32*)ext::DAT_18079bef0)) * (*(float*)ext::DAT_180792ca0) + 1.0f);
    }
  }
  else {
    fVar1 = (float)(1.0f - (float)((*(u32*)ext::DAT_18079bef0) + -7) * (*(float*)ext::DAT_180792ca0));
  }
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, float))(*(void **)ext::DAT_180671118))((u64)(this_), (float)(fVar1));
  return;
}
