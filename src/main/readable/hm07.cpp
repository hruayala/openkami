#include "auto/d2auto.h"
// Readable source of hm07: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802dbac0(); void FUN_180305390(); void FUN_18033d7d0(); void FUN_1803f3360(); }
// FUNCTION: MAIN 0x180318ee0
extern "C" u64 FUN_180318ee0(s64 *param_1)
{
  char cVar1;
  u8 *puVar2;
  s64 lVar3;
  u8 *xo_RAX;
  u8 *xo_RAX_00;
  u64 uVar4;
  lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (lVar3 != 0) {
    puVar2 = (u8 *)((u8 *)((u64(*)(s64))ext::FUN_18033d7d0)((s64)(lVar3)));
    if ((char)puVar2 != '\0') {
      if ((*(char *)(lVar3 + 0xe34) == '\x01') && (*(char *)(lVar3 + 0xe35) == '\0')) {
        lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
        cVar1 = (char)(((u8(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0x1b));
        puVar2 = (u8 *)((u8 *)(cVar1));
        if (cVar1 == '\0') {
          xo_RAX = (u8 *)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar3), 0x33));
          puVar2 = (u8 *)(xo_RAX);
          if ((char)xo_RAX != '\0') {
            uVar4 = (u64)(0x1b);
LAB_180318f8b:
            uVar4 = (u64)((**(code **)(*param_1 + 200))(param_1,uVar4));
            return (u64)(uVar4);
          }
        }
      }
      else {
        cVar1 = (char)(((u8(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0x1c));
        puVar2 = (u8 *)((u8 *)(cVar1));
        if (cVar1 == '\0') {
          xo_RAX_00 = (u8 *)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar3), 0x33));
          puVar2 = (u8 *)(xo_RAX_00);
          if ((char)xo_RAX_00 != '\0') {
            uVar4 = (u64)(0x1c);
            goto LAB_180318f8b;
          }
        }
      }
    }
  }
  return (u64)((u64)puVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802dbac0(); void FUN_180305390(); void FUN_1803f3360(); }
// FUNCTION: MAIN 0x180318fb0
extern "C" s64 FUN_180318fb0(s64 *param_1)
{
  char cVar1;
  char xo_AL;
  s64 lVar2;
  u64 uVar4;
  u64 uVar3;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(((u8(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0x1e));
  uVar4 = (u64)(0);
  if (cVar1 == '\0') {
    xo_AL = (char)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar2), 0x33));
    uVar4 = (u64)(0);
    if (xo_AL != '\0') {
      uVar3 = (u64)((**(code **)(*param_1 + 200))(param_1,0x1e));
      return (s64)(uVar3);
    }
  }
  return (s64)((u64)uVar4 << 8);
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802e1a80(); }
// FUNCTION: MAIN 0x1803191c0
extern "C" void FUN_1803191c0(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  u32 *puVar3;
  u8 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    lVar2 = (s64)(*(s64 *)(param_1 + 0xf38));
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar3[*puVar3]);
    bVar5 = (bool)(lVar2 != *(s64 *)((s64)puVar3 + (u64)uVar1 + 0x388) + (s64)puVar3);
    bVar6 = (bool)(lVar2 != *(s64 *)((s64)puVar3 + (u64)uVar1 + 0x3f0) + (s64)puVar3);
    bVar7 = (bool)(lVar2 != *(s64 *)((s64)puVar3 + (u64)uVar1 + 0x3f8) + (s64)puVar3);
    bVar8 = (bool)(lVar2 != *(s64 *)((s64)puVar3 + (u64)uVar1 + 0x400) + (s64)puVar3);
    bVar9 = (bool)(lVar2 != *(s64 *)((s64)puVar3 + (u64)uVar1 + 0x408) + (s64)puVar3);
    bVar10 = (bool)(lVar2 != *(s64 *)((s64)puVar3 + (u64)uVar1 + 0x410) + (s64)puVar3);
    bVar11 = (bool)(lVar2 != *(s64 *)((s64)puVar3 + (u64)uVar1 + 0x418) + (s64)puVar3);
    if (*(s64 *)(param_1 + 0x1320) != 0) {
      ((u64(*)(s64))ext::FUN_1802e1a80)((s64)(*(s64 *)(param_1 + 0x1320)));
      if ((bVar11 && (bVar10 && (bVar9 && (bVar8 && (bVar7 && (bVar6 && bVar5)))))) ||
         ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x10) != 0)) {
        uVar4 = (u8)(0);
      }
      else {
        uVar4 = (u8)(1);
      }
      *(u8 *)(*(s64 *)(param_1 + 0x1320) + 0x1078) = uVar4;
    }
    if (*(s64 *)(param_1 + 0x1328) != 0) {
      ((u64(*)(s64))ext::FUN_1802e1a80)((s64)(*(s64 *)(param_1 + 0x1328)));
      if ((bVar11 && (bVar10 && (bVar9 && (bVar8 && (bVar7 && (bVar6 && bVar5)))))) ||
         ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x10) == 0)) {
        uVar4 = (u8)(0);
      }
      else {
        uVar4 = (u8)(1);
      }
      *(u8 *)(*(s64 *)(param_1 + 0x1328) + 0x1078) = uVar4;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180319310
extern "C" void FUN_180319310(u64 param_1)
{
  s64 lVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (lVar1 = *(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0), lVar1 != 0)) {
    xo_RAX = (s64)((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0);
    xo_RAX_00 = (s64)((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1);
    if ((*(char *)(lVar1 + 0xe34) == '\x01') && (*(char *)(lVar1 + 0xe35) == '\x06')) {
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
      *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
      return;
    }
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
  }
  return;
}
