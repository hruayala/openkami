#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180420000_180430000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1804202f0
extern "C" void FUN_1804202f0(s64 param_1)
{
  int *piVar1;
  float fVar2;
  float fVar3;
  s64 lVar4;
  s64 lVar5;
  lVar4 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), (u8)(*(char *)(param_1 + 0xd0) + '\x06')));
  lVar5 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), 6));
  fVar2 = (float)(*(float *)(lVar4 + 0xc));
  fVar3 = (float)(*(float *)(lVar5 + 0xc));
  if (*(char *)(param_1 + 0x52) == '\0') {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 6, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 7, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 8, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 9, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 10, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 0x13, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 0x14, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 0x15, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 0x16, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 0x17, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 0x10, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 0, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), (u8)(*(char *)(param_1 + 0xa1) + 6), '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), (u8)(*(char *)(param_1 + 0xa1) + 0x1e), '\0');
    *(u32 *)(param_1 + 0xd4) = 0xf;
    *(u8 *)(param_1 + 0x52) = 1;
  }
  else if (*(char *)(param_1 + 0x52) == '\x01') {
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), (int)(*(u8 *)(param_1 + 0xa1) + 6)));
    *(float *)(lVar4 + 0x24) = *(float *)(lVar4 + 0x24) - (fVar2 - fVar3) / 15.0f;
    piVar1 = (int *)((int *)(param_1 + 0xd4));
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(u16 *)(param_1 + 0x51) = 2;
      *(u8 *)(param_1 + 0x53) = 0;
    }
  }
  return;
}

namespace ext { void FUN_1801b3530(); }
// FUNCTION: MAIN 0x180421650
extern "C" void FUN_180421650(s64 param_1, u8 param_2)
{
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(param_1 + 0x18), (u8)(*(u8 *)(param_1 + 0x69)), 0xcf);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(param_1 + 0x18), (u8)(param_2), 0xc9);
  *(u8 *)(param_1 + 0x69) = param_2;
  return;
}

// FUNCTION: MAIN 0x180426310
extern "C" u32 FUN_180426310(s64 param_1, char param_2)
{
  char cVar1;
  u32 uVar2;
  u32 uVar3;
  float fVar4;
  float fVar5;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x4c), 0x40000000);
  if (*(char *)(param_1 + 0x1ad) == '\0') {
    *(u8 *)(param_1 + 0x1ae) = 0xff;
    *(u8 *)(param_1 + 0x1ad) = 1;
  }
  else if (*(char *)(param_1 + 0x1ad) != '\x01') {
    return (u32)(uVar3 & 0xffffff00);
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x4c), 0x40000000);
  *(char *)(param_1 + 0x1ae) = *(char *)(param_1 + 0x1ae) + '\x01';
  cVar1 = (char)(*(char *)(param_1 + 0x1ae));
  uVar3 = (u32)(0);
  if (cVar1 < '\x06') {
    if ('\0' < cVar1) {
      uVar3 = (u32)((u32)cVar1);
      if (param_2 == '\0') {
        fVar4 = (float)(1.0f - (float)(int)uVar3 / 5.0f);
      }
      else {
        fVar4 = (float)((float)(int)uVar3 / 5.0f);
      }
      *(float *)(param_1 + 0x134) = fVar4;
      fVar5 = (float)(0.0f);
      if ((0.0f <= fVar4) && (fVar5 = 1.0f, fVar4 <= 1.0f)) {
        fVar5 = (float)(fVar4);
      }
      *(float *)(param_1 + 0x134) = fVar5;
    }
    return (u32)(uVar3 & 0xffffff00);
  }
  *(u16 *)(param_1 + 0x1ad) = 0x500;
  return (u32)(1);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_18079ba28[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b204d0[]; extern u8 DAT_180b204d8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; void FUN_180168100(); void FUN_1801b8750(); void FUN_1803e0260(); void FUN_1803e2890(); void FUN_18042bcb0(); }
// FUNCTION: MAIN 0x180427210
extern "C" void FUN_180427210(s64 param_1)
{
  D2Buf<200> d2fr_c8_b;
  char cVar1;
  s64 lVar2;
  u8 uVar3;
  u64 uVar4;
  u8 *pcVar5;
  u64 uVar6;
  u32 uVar7;
  u64 uVar9;
  u32 uVar10;
  float local_res8 [2];
  float local_res10 [2];
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_c8_b.w);
  u8 *const local_b8 = (u8 *)((u8 *)d2fr_c8_b.w + 16);
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_c8_b.w + 32);
  u32 &local_88 = *(u32 *)((u8 *)d2fr_c8_b.w + 64);
  u32 &local_78 = *(u32 *)((u8 *)d2fr_c8_b.w + 80);
  u32 &local_74 = *(u32 *)((u8 *)d2fr_c8_b.w + 84);
  u64 &local_70 = *(u64 *)((u8 *)d2fr_c8_b.w + 88);
  u32 &local_68 = *(u32 *)((u8 *)d2fr_c8_b.w + 96);
  u64 &local_64 = *(u64 *)((u8 *)d2fr_c8_b.w + 100);
  u16 &local_5c = *(u16 *)((u8 *)d2fr_c8_b.w + 108);
  u64 uVar8;
  if ((*(s64 *)(param_1 + 0x68) != 0) && (*(s64 *)(param_1 + 0x70) != 0)) {
    uVar8 = (u64)(0);
    local_70 = (u64)(local_70 & 0xffff000000000000);
    local_68 = (u32)(0);
    local_64 = (u64)(0x100000001);
    ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_a8));
    local_64 = (u64)((*(u64*)ext::DAT_180b204d0));
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x17 & 1) == 0) {
      local_88 = (u32)(*(u32 *)(param_1 + 0x134));
      local_70 = (u64)((*(u64*)ext::DAT_180b204d8));
      local_5c = (u16)(900);
    }
    else {
      local_88 = (u32)(0x3f000000);
      local_78 = (u32)(8);
      local_74 = (u32)(1);
      *(u32 *)(param_1 + 0x170) = 0x43c40000;
    }
    ((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, 0x57);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_c8));
    uVar3 = (u8)(((bool(*)(s64, u32))ext::FUN_180168100)((s64)(((u8 *)ext::DAT_1808909c0)), 0x1e));
    uVar9 = (u64)(uVar8);
    if (0 < *(int *)(*(s64 *)(param_1 + 0x68) + 4)) {
      do {
        if ((*(u16*)ext::DAT_180b6b240) != *(short *)(uVar9 + *(s64 *)(param_1 + 0x70))) goto LAB_1804274bd;
        cVar1 = (char)(*(char *)(uVar9 + 2 + *(s64 *)(param_1 + 0x70)));
        if (cVar1 == '\0') {
          uVar10 = (u32)(0x59);
LAB_1804273dd:
          uVar4 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, (u32)(uVar10)));
          lVar2 = (s64)(*(s64 *)(param_1 + 0x70));
          pcVar5 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_b8), (float)(*(float *)(uVar9 + 8 + lVar2)), (float)(*(float *)(uVar9 + 0xc + lVar2)), (float)(*(float *)(uVar9 + 0x10 + lVar2)), (float)(1.0f)));
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_c8), (u64)(pcVar5));
          uVar6 = (u64)(((u64(*)(s64, float *, float *, u64, u32, char, char))ext::FUN_18042bcb0)((s64)(param_1), (float *)(local_res10), (float *)(local_res8), (u64)(local_c8), 1, 0, 0));
          if ((char)uVar6 != '\0') {
            ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)local_a8), (u64)(uVar4), (float)(local_res10[0]), (float)(local_res8[0]), (float)(16.0f), (float)(16.0f), (float)(0.0f), 0, 0, 0x3f800000, 0x3f800000, 0x80808080, (float)(1.0f), 0);
          }
        }
        else {
          if (cVar1 == '\x01') {
            uVar10 = (u32)(0x5c);
            goto LAB_1804273dd;
          }
          if (cVar1 == '\x02') {
            if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x4a0) & 0x8000000) != 0) {
              uVar10 = (u32)(0x5b);
              goto LAB_1804273dd;
            }
          }
          else if ((cVar1 == '\x03') && ((int)(uVar3) != 0)) {
            uVar10 = (u32)(0x5a);
            goto LAB_1804273dd;
          }
        }
LAB_1804274bd:
        uVar7 = (u32)((int)uVar8 + 1);
        uVar8 = (u64)((u64)uVar7);
        uVar9 = (u64)(uVar9 + 0x14);
      } while ((int)uVar7 < *(int *)(*(s64 *)(param_1 + 0x68) + 4));
    }
  }
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b8750(); void FUN_1803e0260(); void FUN_1803e21e0(); }
// FUNCTION: MAIN 0x1804286e0
extern "C" void FUN_1804286e0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u64 uVar2;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 &local_50 = *(u32 *)((u8 *)d2fr_88_b.w + 56);
  u16 &local_4c = *(u16 *)((u8 *)d2fr_88_b.w + 60);
  u32 &local_48 = *(u32 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_44 = *(u32 *)((u8 *)d2fr_88_b.w + 68);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  uVar1 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 7, 5));
  uVar2 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 7, 6));
  local_44 = (u32)(1);
  local_40 = (u32)(1);
  local_4c = (u16)(0);
  local_50 = (u32)(0);
  local_48 = (u32)(0);
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_88));
  ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e21e0)((s64)((s64)local_88), (u64)(uVar1), (float)(69.0f), (float)(65.5f), (float)(*(float *)(param_1 + 0x170)), (float)(20.0f), d2_fbits(*(float *)(param_1 + 0x16c) * 5.0f), 0x3c23d70a, 0x40a00000, 0x3f800000, 0x80808080);
  ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e21e0)((s64)((s64)local_88), (u64)(uVar2), (float)(69.0f), (float)(392.5f), (float)(*(float *)(param_1 + 0x170)), (float)(20.0f), d2_fbits(*(float *)(param_1 + 0x16c) * 7.0f), 0x3c23d70a, 0x40e00000, 0x3f800000, 0x80808080);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180b204d0[]; extern u8 DAT_180b204d8[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b16c0(); void FUN_1803e0260(); void FUN_1803e2890(); void FUN_18042c6e0(); }
// FUNCTION: MAIN 0x180429610
extern "C" void FUN_180429610(s64 param_1)
{
  D2Buf<168> d2fr_a8_b;
  float fVar1;
  short sVar2;
  short sVar3;
  u64 uVar4;
  float local_res8 [2];
  float local_res10 [2];
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_a8_b.w);
  u8 *const local_98 = (u8 *)((u8 *)d2fr_a8_b.w + 16);
  u32 &local_78 = *(u32 *)((u8 *)d2fr_a8_b.w + 48);
  u32 &local_68 = *(u32 *)((u8 *)d2fr_a8_b.w + 64);
  u32 &local_64 = *(u32 *)((u8 *)d2fr_a8_b.w + 68);
  u64 &local_60 = *(u64 *)((u8 *)d2fr_a8_b.w + 72);
  u32 &local_58 = *(u32 *)((u8 *)d2fr_a8_b.w + 80);
  u64 &local_54 = *(u64 *)((u8 *)d2fr_a8_b.w + 84);
  u16 &local_4c = *(u16 *)((u8 *)d2fr_a8_b.w + 92);
  if (*(s64 *)(param_1 + 0x60) != 0) {
    local_60 = (u64)(local_60 & 0xffff000000000000);
    local_58 = (u32)(0);
    local_54 = (u64)(0x100000001);
    ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_98));
    local_54 = (u64)((*(u64*)ext::DAT_180b204d0));
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x17 & 1) == 0) {
      local_78 = (u32)(*(u32 *)(param_1 + 0x134));
      local_60 = (u64)((*(u64*)ext::DAT_180b204d8));
      local_4c = (u16)(900);
    }
    else {
      local_78 = (u32)(0x3f333333);
      local_68 = (u32)(8);
      local_64 = (u32)(1);
      *(u32 *)(param_1 + 0x170) = 0x43c40000;
    }
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_a8), (float)((float)(int)**(short **)(param_1 + 0x60)), (float)(0.0f), (float)((float)(int)(*(short **)(param_1 + 0x60))[1]), (float)(1.0f));
    ((u64(*)(s64, float *, float *, u64, u16))ext::FUN_18042c6e0)((s64)(param_1), (float *)(local_res10), (float *)(local_res8), (u64)(local_a8), (u16)(*(u16 *)(param_1 + 0x18e)));
    fVar1 = (float)(*(float *)(param_1 + 0x13c));
    sVar2 = (short)(*(short *)(*(s64 *)(param_1 + 0x60) + 6));
    sVar3 = (short)(*(short *)(*(s64 *)(param_1 + 0x60) + 4));
    uVar4 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0xa0)), 2));
    ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)local_98), (u64)(uVar4), (float)(local_res10[0]), (float)(local_res8[0]), (float)((float)(int)sVar3 * fVar1), (float)((float)(int)sVar2 * fVar1), (float)(0.0f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3f7d70a4, 0x80808080, (float)(1.0f), 0);
  }
  return;
}

namespace ext { extern u8 DAT_1806711c0[]; extern u8 DAT_180671380[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; void FUN_180140bf0(); void FUN_1801af560(); void FUN_1801afed0(); void FUN_1801be100(); void FUN_1803eb870(); }
// FUNCTION: MAIN 0x18042ba10
extern "C" void FUN_18042ba10(s64 param_1)
{
  u8 *this_;
  u64 uVar1;
  if (*(int *)(param_1 + 0x128) != 0) {
    uVar1 = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(int *)(param_1 + 0x128))));
    if ((int)uVar1 != 0) {
      ((u64(*)(s64 *, int))ext::FUN_1801afed0)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(param_1 + 0x128)));
    }
    *(u32 *)(param_1 + 0x128) = 0;
    if (*(char *)(param_1 + 0x1b2) == '\0') {
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0xa0)));
    }
    else {
      ((u64(*)(s64))ext::FUN_1803eb870)((s64)((s64)*(void **)(param_1 + 0xa0)));
    }
    this_ = (u8 *)(*(u8 **)(param_1 + 0xa8));
    if (this_ == (u8 *)0x0) {
      ((u64(*)(s64, int))ext::FUN_180140bf0)((s64)((u64)(((u8 *)ext::DAT_180792020))), 7);
    }
    else {
      ((u64(*)(u64))(*(void **)ext::DAT_1806711c0))((u64)(this_));
      ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(this_), 0x18);
      *(u64 *)(param_1 + 0xa8) = 0;
    }
    *(u64 *)(param_1 + 0xa0) = 0;
    *(u8 *)(param_1 + 0x1b2) = 0;
    *(u8 *)(param_1 + 0x1a8) = 0;
  }
  return;
}

namespace ext { void FUN_1801b16c0(); }
// FUNCTION: MAIN 0x18042cd00
extern "C" u64 FUN_18042cd00(s64 param_1, short param_2)
{
  u32 *puVar1;
  s64 lVar2;
  short *psVar3;
  u32 uVar4;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xa0));
  if ((puVar1 != (u32 *)0x0) && (2 < *puVar1)) {
    lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(puVar1), 3));
    uVar4 = (u32)(0);
    psVar3 = (short *)((short *)(lVar2 + 0x10));
    if (*(u32 *)(lVar2 + 4) != 0) {
      do {
        if (*psVar3 == param_2) {
          return (u64)((short *)(lVar2 + 0x10) + (u64)uVar4 * 8);
        }
        uVar4 = (u32)(uVar4 + 1);
        psVar3 = (short *)(psVar3 + 8);
      } while (uVar4 < *(u32 *)(lVar2 + 4));
    }
  }
  return (u64)(0);
}

namespace ext { void FUN_1801b16c0(); }
// FUNCTION: MAIN 0x18042cd90
extern "C" u64 FUN_18042cd90(s64 param_1, short param_2)
{
  u64 uVar1;
  s64 lVar2;
  int iVar3;
  iVar3 = (int)(0);
  if ('\0' < *(char *)(param_1 + 0x19e)) {
    do {
      iVar3 = (int)(iVar3 + 1);
      uVar1 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x98)), (u32)(iVar3)));
      lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(uVar1), 1));
      if (param_2 == *(short *)(lVar2 + 0x14)) {
        return (u64)(lVar2 + 4);
      }
    } while (iVar3 < *(char *)(param_1 + 0x19e));
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b1c40[]; extern u8 DAT_1806b1c44[]; void FUN_1802f8bf0(); void FUN_1802fe6c0(); void FUN_18042d9a0(); }
namespace ext { extern u8 DAT_1806b1c40[]; }
// FUNCTION: MAIN 0x18042d820
extern "C" u8 FUN_18042d820(s64 param_1, u64 param_2, u64 param_3, int *param_4, int param_5, char param_6)
{
  D2Buf<56> d2fr_38_b;
  char cVar1;
  u8 uVar2;
  u64 xin_RAX;
  u64 uVar4;
  s64 lVar5;
  short *psVar6;
  u64 uVar7;
  s64 lVar8;
  int iVar9;
  u32 uVar10;
  u32 *const local_38 = (u32 *)((u8 *)d2fr_38_b.w);
  u32 &local_30 = *(u32 *)((u8 *)d2fr_38_b.w + 8);
  int iVar3;
  xin_RAX = (u64)(0);
  if ((*(s64 *)(param_1 + 0x68) == 0) || (*(s64 *)(param_1 + 0x70) == 0)) {
    return (u8)(xin_RAX & 0xffffffffffffff00);
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)local_38));
  uVar4 = (u64)(*(u64 *)(param_1 + 0x68));
  uVar10 = (u32)(0);
  iVar9 = (int)(0);
  if (0 < *(int *)(uVar4 + 4)) {
    lVar8 = (s64)(0);
    do {
      lVar5 = (s64)(*(s64 *)(param_1 + 0x70));
      cVar1 = (char)(*(char *)(lVar8 + 2 + lVar5));
      if (cVar1 == '\0') {
        if (param_6 != '\0') {
          uVar2 = (u8)(((u8(*)(u8))ext::FUN_1802f8bf0)((u8)(*(u8 *)(lVar8 + 3 + lVar5))));
          iVar3 = (int)((int)(uVar2));
          goto LAB_18042d8d2;
        }
      }
      else if ((cVar1 == '\x02') && (param_6 == '\0')) {
        uVar2 = (u8)(((u8(*)(u8))ext::FUN_1802fe6c0)((u8)(*(u8 *)(lVar8 + 3 + lVar5))));
        iVar3 = (int)((int)(uVar2));
LAB_18042d8d2:
        if (iVar3 == param_5) {
          lVar5 = (s64)((s64)iVar9);
          lVar8 = (s64)(*(s64 *)(param_1 + 0x70));
          local_38[0] = *(u32 *)(lVar8 + 8 + lVar5 * 0x14);
          local_30 = (u32)(*(u32 *)(lVar8 + 0x10 + lVar5 * 0x14));
          psVar6 = (short *)(((u8 *)ext::DAT_1806b1c40));
          goto LAB_18042d942;
        }
      }
      uVar4 = (u64)(*(u64 *)(param_1 + 0x68));
      iVar9 = (int)(iVar9 + 1);
      lVar8 = (s64)(lVar8 + 0x14);
    } while (iVar9 < *(int *)(uVar4 + 4));
  }
  return (u8)(uVar4 & 0xffffffffffffff00);
  while( true ) {
    uVar10 = (u32)(uVar10 + 1);
    psVar6 = (short *)(psVar6 + 5);
    if (0x3f < uVar10) break;
LAB_18042d942:
    if (*(short *)(lVar8 + lVar5 * 0x14) == *psVar6) {
      if ((u64)uVar10 * 10 != -((s64)ext::DAT_1806b1c40)) {
        *param_4 = (int)(char)(((u8 *)ext::DAT_1806b1c44))[(u64)uVar10 * 10];
      }
      break;
    }
  }
  uVar7 = (u64)(((u64(*)(s64, float *, float *, u64, u16))ext::FUN_18042d9a0)((s64)(param_1), (float *)(param_2), (float *)(param_3), (u64)(local_38), (u16)(*(u16 *)(*(s64 *)(param_1 + 0x70) + lVar5 * 0x14))));
  return (u8)((1));
}
