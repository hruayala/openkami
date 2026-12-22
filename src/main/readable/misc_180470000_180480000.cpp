#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180470000_180480000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806706a8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; void FUN_18013f2e0(); void FUN_1801bce70(); void FUN_1802dbac0(); void FUN_1804831b0(); }
// FUNCTION: MAIN 0x1804713d0
extern "C" void FUN_1804713d0(s64 param_1, char param_2)
{
  D2Buf<280> d2fr_118_b;
  s64 lVar1;
  float fVar2;
  d2cVec &local_118 = *(d2cVec *)((u8 *)d2fr_118_b.w);
  d2cVec &local_108 = *(d2cVec *)((u8 *)d2fr_118_b.w + 16);
  d2cVec &local_f8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 32);
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 48);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 64);
  d2cVec &local_c8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 80);
  d2cVec &local_b8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 96);
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_118_b.w + 112);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_118_b.w + 176);
  *(u16 *)(param_1 + 0x398) = 4;
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x480) + 3.1415927f)));
  *(float *)(param_1 + 0x39c) = fVar2;
  if (param_2 == '\x01') {
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(0.0f), (float)(30.0f), (float)(-100.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_c8));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_d8));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(&local_c8), (float)(0.0f), (float)(*(float *)(param_1 + 0x39c)), (float)(0.0f));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(&local_d8), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_f8), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
    local_f8.y = local_f8.y + 23.0f;
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(local_a8), (u32 *)(*(u32 **)(lVar1 + 0xa8)), (u64)(&local_c8), (u64)(&local_d8), 0);
    *(u32 *)(param_1 + 0x1d0) = 0x42820000;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_e8), (u64)(local_a8));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1a0)), (u64)(&local_e8));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 400)), (u64)(&local_f8));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_e8), (u64)(&local_108), (u64)(&local_f8));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_118));
    if ((local_108.x == 0.0f) && (local_108.z == 0.0f)) {
      local_118.y = 0.0f;
    }
    else {
      local_118.y = atan2f(local_108.x,local_108.z);
    }
    ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_68), (float)(-local_118.y));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_108), (u64)(local_68));
    if ((local_108.y == 0.0f) && (local_108.z == 0.0f)) {
      local_118.x = 0.0f;
    }
    else {
      local_118.x = atan2f(local_108.y,local_108.z);
      local_118.x = -local_118.x;
    }
    local_118.z = 0.0f;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1b0)), (u64)(&local_118));
    *(u32 *)(param_1 + 0x3bc) = 0;
    *(u16 *)(param_1 + 0x398) = 0;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_b8), (float)(0.0f), (float)(1.0f), (float)(0.0f), (float)(1.0f));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x380)), (u64)(&local_b8));
    ((u64(*)(u64))ext::FUN_1804831b0)((u64)((u8 *)param_1));
  }
  return;
}

namespace ext { extern u8 DAT_1806706a8[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b65dd0[]; void FUN_1802dbac0(); void FUN_1804831b0(); void FUN_1804839f0(); void FUN_180483a00(); void FUN_180483a30(); void FUN_180483d70(); }
// FUNCTION: MAIN 0x180472e80
extern "C" void FUN_180472e80(s64 param_1)
{
  D2Buf<168> d2fr_a8_b;
  u16 uVar1;
  s64 lVar2;
  d2cVec *pcVar3;
  float fVar4;
  float fVar5;
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_a8_b.w);
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 16);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 32);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 48);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 64);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_a8_b.w + 80);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_a8));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0x183) == '\b') {
    pcVar3 = (d2cVec *)((d2cVec *)((u64(*)(s64, u64))ext::FUN_180483a30)((s64)(((u8 *)ext::DAT_180b65dd0)), (u64)(&local_98)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_78), (u64)(pcVar3));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_a8), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
    fVar4 = (float)(((float(*)(s64))ext::FUN_1804839f0)((s64)(((u8 *)ext::DAT_180b65dd0))));
    uVar1 = (u16)(((u16(*)(s64))ext::FUN_180483d70)((s64)(((u8 *)ext::DAT_180b65dd0))));
    if ((char)uVar1 != '\0') {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      if ((-2.0f < *(float *)(lVar2 + 0xe54) || *(float *)(lVar2 + 0xe54) == -2.0f) ||
         (*(float *)(*(s64 *)(lVar2 + 0xa8) + 4) == *(float *)(lVar2 + 0xe50))) {
        *(short *)(param_1 + 0x290) = *(short *)(param_1 + 0x290) + -1;
        if (*(short *)(param_1 + 0x290) < 1) {
          *(u16 *)(param_1 + 0x290) = 0;
        }
        fVar4 = fVar4 - ((float)(int)*(short *)(param_1 + 0x290) +
                        (float)(int)*(short *)(param_1 + 0x290));
      }
      else {
        *(short *)(param_1 + 0x290) = *(short *)(param_1 + 0x290) + 2;
        fVar5 = (float)((float)(int)*(short *)(param_1 + 0x290));
        fVar4 = (float)(fVar4 - (fVar5 + fVar5));
        if (fVar4 < -20.0f) {
          *(short *)(param_1 + 0x290) = *(short *)(param_1 + 0x290) + -2;
          local_a8.y = local_a8.y + fVar4;
          goto LAB_180472ffa;
        }
      }
    }
    local_a8.y = local_a8.y + fVar4;
  }
  else {
    pcVar3 = (d2cVec *)((d2cVec *)((u64(*)(s64, u64))ext::FUN_180483a30)((s64)(((u8 *)ext::DAT_180b65dd0)), (u64)(&local_98)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_78), (u64)(pcVar3));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_a8), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
    local_a8.y = ((float(*)(s64))ext::FUN_180483a00)((s64)(((u8 *)ext::DAT_180b65dd0)));
  }
LAB_180472ffa:
  pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)(&local_a8), (u64)(&local_98), (u64)(&local_78)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(pcVar3));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 400)), (u64)(&local_a8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1a0)), (u64)(&local_68));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_68), (u64)(&local_98), (u64)(&local_a8));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
  if ((local_98.x == 0.0f) && (local_98.z == 0.0f)) {
    local_88.y = 0.0f;
  }
  else {
    local_88.y = atan2f(local_98.x,local_98.z);
  }
  ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_58), (float)(-local_88.y));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_98), (u64)(local_58));
  if ((local_98.y == 0.0f) && (local_98.z == 0.0f)) {
    local_88.x = 0.0f;
  }
  else {
    local_88.x = atan2f(local_98.y,local_98.z);
    local_88.x = -local_88.x;
  }
  local_88.z = 0.0f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1b0)), (u64)(&local_88));
  ((u64(*)(u64))ext::FUN_1804831b0)((u64)((u8 *)param_1));
  return;
}

namespace ext { extern u8 DAT_1806706a8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1809a7c40[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b65e18[]; void FUN_1801bb200(); void FUN_1801bb2b0(); void FUN_1802dbac0(); void FUN_1804831b0(); void FUN_1804839c0(); void FUN_1804839e0(); void FUN_1804bd080(); }
// FUNCTION: MAIN 0x180473a20
extern "C" void FUN_180473a20(s64 param_1)
{
  D2Buf<280> d2fr_118_b;
  char cVar1;
  char cVar2;
  u16 uVar3;
  int iVar4;
  s64 lVar5;
  s64 lVar6;
  s64 lVar7;
  d2cVec *pcVar8;
  float fVar9;
  u8 auStackY_148 [32];
  d2cVec &local_118 = *(d2cVec *)((u8 *)d2fr_118_b.w);
  d2cVec &local_108 = *(d2cVec *)((u8 *)d2fr_118_b.w + 16);
  d2cVec &local_f8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 32);
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 48);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 64);
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_118_b.w + 80);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_118_b.w + 144);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_118_b.w + 160);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_118_b.w + 176);
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_118_b.w + 192);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_118_b.w + 208);
  pcVar8 = (d2cVec *)(&local_88);
  lVar6 = (s64)(4);
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(pcVar8));
    pcVar8 = (d2cVec *)(pcVar8 + 1);
    lVar6 = (s64)(lVar6 + -1);
  } while (lVar6 != 0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_e8));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_f8));
  if ((*(u64*)ext::DAT_180b65e18) != 0) {
    cVar1 = (char)(*(char *)((*(u64*)ext::DAT_180b65e18) + 0x10));
    cVar2 = (char)(*(char *)((*(u64*)ext::DAT_180b65e18) + 0x11));
    if ((-1 < cVar1) && (-1 < cVar2)) {
      lVar6 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_d8), (float)(*(float *)(lVar6 + 0x80)), (float)(*(float *)(lVar6 + 0x84)), (float)(*(float *)(lVar6 + 0x88)), (float)(1.0f));
      lVar6 = (s64)(((s64(*)(s64, char))ext::FUN_1804839c0)((s64)(((u8 *)ext::DAT_180b65dd0)), (char)(cVar1)));
      lVar5 = (s64)(((s64(*)(s64, char))ext::FUN_1804839c0)((s64)(((u8 *)ext::DAT_180b65dd0)), (char)(cVar2)));
      uVar3 = (u16)(((u16(*)(s64, char))ext::FUN_1804839e0)((s64)(((u8 *)ext::DAT_180b65dd0)), (char)(cVar1)));
      fVar9 = (float)(((float(*)(u64, u64, u64, u32))ext::FUN_1804bd080)(0, (u64)(&local_d8), (u64)(lVar5 + 0x10), (u32)(uVar3 - 2)));
      fVar9 = (float)(fVar9 * (float)(uVar3 - 3));
      iVar4 = (int)((int)fVar9);
      lVar7 = (s64)((s64)iVar4 * 0x10);
      pcVar8 = (d2cVec *)((d2cVec *)(lVar6 + lVar7));
      fVar9 = (float)((fVar9 - (float)iVar4) + 1.0f);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar8));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_78), (u64)(pcVar8 + 1));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(pcVar8 + 2));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar8 + 3));
      ((u64(*)(u32 *, u32 *))ext::FUN_1801bb2b0)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809a7c40)), (u32 *)(&local_88.x));
      ((u64(*)(u64, u64, float))ext::FUN_1801bb200)((u64)((d2cVec *)&(*(u64*)ext::DAT_1809a7c40)), (u64)(&local_e8), (float)(fVar9));
      pcVar8 = (d2cVec *)((d2cVec *)(lVar5 + lVar7));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar8));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_78), (u64)(pcVar8 + 1));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(pcVar8 + 2));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar8 + 3));
      ((u64(*)(u32 *, u32 *))ext::FUN_1801bb2b0)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809a7c40)), (u32 *)(&local_88.x));
      ((u64(*)(u64, u64, float))ext::FUN_1801bb200)((u64)((d2cVec *)&(*(u64*)ext::DAT_1809a7c40)), (u64)(&local_f8), (float)(fVar9));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 400)), (u64)(&local_f8));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1a0)), (u64)(&local_e8));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_e8), (u64)(&local_108), (u64)(&local_f8));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_118));
      if ((local_108.x == 0.0f) && (local_108.z == 0.0f)) {
        local_118.y = 0.0f;
      }
      else {
        local_118.y = atan2f(local_108.x,local_108.z);
      }
      ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_c8), (float)(-local_118.y));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_108), (u64)(local_c8));
      if ((local_108.y == 0.0f) && (local_108.z == 0.0f)) {
        local_118.x = 0.0f;
      }
      else {
        local_118.x = atan2f(local_108.y,local_108.z);
        local_118.x = -local_118.x;
      }
      local_118.z = 0.0f;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1b0)), (u64)(&local_118));
      ((u64(*)(u64))ext::FUN_1804831b0)((u64)((u8 *)param_1));
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180b6b240[]; void FUN_18020f0b0(); void FUN_1802dbac0(); void FUN_18045b640(); }
// FUNCTION: MAIN 0x180475050
extern "C" u64 FUN_180475050(u64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  u64 uVar3;
  u64 uVar4;
  u32 local_res10 [2];
  D2Buf<16> local_res18_b; u8 *const local_res18 = (u8 *)local_res18_b.w;
  d2cVec local_38;
  d2cVec local_28;
  d2cVec local_18;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  uVar1 = (u32)(((u32(*)(s64))ext::FUN_18020f0b0)((s64)(lVar2)));
  uVar4 = (u64)((uVar1));
  if ((*(u16*)ext::DAT_180b6b240) == 0x305) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
    local_28.y = local_28.y + 5.0f;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_38), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
    local_38.y = local_38.y + -1500.0f;
    ((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_18), (u64)(&local_28), (u64)(&local_38), 0, (u32 *)(local_res18), (u32 *)(local_res10));
    uVar3 = (u64)((u64)(local_res10[0] >> 0x13) & 0xffffffffffffff18);
    uVar4 = (u64)(CONCAT71((s64)(uVar3 >> 8),(u8)uVar3 | (u8)(local_res10[0] >> 0x1d)));
  }
  return (u64)(uVar4);
}

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180475850
extern "C" u32 FUN_180475850(s64 param_1)
{
  s64 lVar1;
  u32 uVar2;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((*(u32 *)(lVar1 + 0x1010) & 0x4000) == 0) {
    if ((*(char *)(lVar1 + 0x1145) == '\0') || (*(float *)(param_1 + 0x1b0) < -0.7853982f)) {
      uVar2 = (u32)(0x41700000);
    }
    else {
      uVar2 = (u32)(0xc0f00001);
    }
    if (*(char *)(lVar1 + 0xe34) == '\x01') {
      if (*(char *)(lVar1 + 0xe35) == 'B') {
        uVar2 = (u32)(0);
      }
      if (*(char *)(lVar1 + 0xe35) == ',') {
        return (u32)(0xc1a00000);
      }
    }
  }
  else {
    uVar2 = (u32)(0x41200000);
  }
  return (u32)(uVar2);
}

namespace ext { extern u8 DAT_1807aa0d8[]; void FUN_1802dbac0(); void FUN_180475050(); }
// FUNCTION: MAIN 0x1804758e0
extern "C" float FUN_1804758e0(s64 param_1)
{
  s64 lVar1;
  u64 uVar2;
  float fVar3;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  uVar2 = (u64)(((u64(*)(u64))ext::FUN_180475050)((u64)(param_1)));
  if ((*(u32 *)(lVar1 + 0x1010) & 0x4000) == 0) {
    fVar3 = (float)((*(float*)ext::DAT_1807aa0d8));
    if ((((*(char *)(lVar1 + 0x1145) != '\0') && (-0.7853982f <= *(float *)(param_1 + 0x1b0))) &&
        (fVar3 = -7.5000005f,
        *(float *)(param_1 + 0x194) - 7.5000005f < (*(float*)ext::DAT_1807aa0d8) + *(float *)(lVar1 + 0xe50))) &&
       (*(float *)(lVar1 + 0xe54) <= 0.0f && *(float *)(lVar1 + 0xe54) != 0.0f)) {
      fVar3 = (float)((*(float*)ext::DAT_1807aa0d8));
    }
    if (*(char *)(lVar1 + 0xe34) == '\x01') {
      if (*(char *)(lVar1 + 0xe35) == 'B') {
        fVar3 = (float)(0.0f);
      }
      if (((*(char *)(lVar1 + 0xe35) == ',') && (*(u8 *)(lVar1 + 0xe36) < 2)) &&
         ((fVar3 = -20.0f,
          *(float *)(param_1 + 0x194) - 20.0f < (*(float*)ext::DAT_1807aa0d8) + *(float *)(lVar1 + 0xe50) &&
          (*(float *)(lVar1 + 0xe54) <= 0.0f && *(float *)(lVar1 + 0xe54) != 0.0f)))) {
        fVar3 = (float)((*(float*)ext::DAT_1807aa0d8));
      }
    }
  }
  else {
    fVar3 = (float)(10.0f);
  }
  if ((char)uVar2 != '\v') {
    return (float)(fVar3);
  }
  return (float)(20.0f);
}

namespace ext { extern u8 DAT_1807a90b8[]; void FUN_1802dbac0(); void FUN_180475ba0(); void FUN_180475c40(); }
// FUNCTION: MAIN 0x180475b00
extern "C" u64 FUN_180475b00(s64 param_1)
{
  s64 *plVar1;
  int *piVar2;
  u32 *puVar3;
  u32 uVar4;
  u32 local_res10 [2];
  D2Buf<8> local_res18_b; u8 *const local_res18 = (u8 *)local_res18_b.w;
  local_res10[0] = 0;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  piVar2 = (int *)((int *)0x0);
  if (plVar1 != (s64 *)0x0) {
    piVar2 = (int *)((int *)((u32 *(*)(s64, u32 *))ext::FUN_180475ba0)((s64)(plVar1), (u32 *)(local_res10)));
    if (*piVar2 == 0) {
      piVar2 = (int *)((int *)((u32 *(*)(s64, u32 *))ext::FUN_180475c40)((s64)((*(u8 **)ext::DAT_1807a90b8)), (u32 *)(local_res18)));
      if (*piVar2 == 0) {
        puVar3 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
        uVar4 = (u32)(0);
        if ((*(char *)(param_1 + 0x180) == '\x02') &&
           (uVar4 = 0,
           *(s64 *)(param_1 + 0x340) ==
           (s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x3f8 + (s64)puVar3)))
        {
          uVar4 = (u32)(1);
        }
        return (u64)((u64)uVar4);
      }
    }
  }
  return (u64)((u64)piVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180670d78[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6b120[]; extern u8 DAT_180b6b124[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_180145fc0(); void FUN_1802dbac0(); void FUN_1803ce460(); void FUN_180472e80(); void FUN_180473120(); void FUN_1804734f0(); void FUN_180473a20(); void FUN_180473d50(); void FUN_180476030(); void FUN_180477f90(); void FUN_18047a3a0(); void FUN_1804817a0(); void FUN_1804836e0(); }
// FUNCTION: MAIN 0x1804760e0
extern "C" void FUN_1804760e0(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  char cVar1;
  bool bVar2;
  u64 uVar3;
  u8 local_res8;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  s64 &local_30 = *(s64 *)((u8 *)d2fr_38_b.w + 8);
  u8 *const local_28 = (u8 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u8 *const local_18 = (u8 *)((u8 *)d2lb_18_b.w);
  s64 &local_10 = *(s64 *)((u8 *)d2lb_18_b.w + 8);
  uVar3 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(((u8(*)(s64, u16))ext::FUN_1804836e0)((s64)(((u8 *)ext::DAT_180b65dd0)), 8));
  if (cVar1 != '\0') goto LAB_1804762c2;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  d2_lbe_bit<1>((void *)(local_38), (u64)(0x40));
  local_30 = (s64)(1);
  d2_lbe_bit<1>((void *)(local_28), (u64)(0x40));
  local_20 = (u64)(1);
  d2_lbe_and<2>((void *)(local_18), (const void *)(((u8 *)ext::DAT_180b6ad00)), (const void *)(local_28));
  if ((((local_10 == local_30) &&
       (bVar2 = ((bool(*)(u64, u64))(*(void **)ext::DAT_180670d78))((u64)((u8 *)local_18), (u64)((u8 *)local_38)), bVar2)) &&
      (((*(u32*)ext::DAT_180b6b2a0) >> 5 & 1) == 0)) && (uVar3 = ((u64(*)(s64))ext::FUN_1803ce460)((s64)(uVar3)), (char)uVar3 == '\x01')) {
    *(char *)(param_1 + 0x47c) = *(char *)(param_1 + 0x47c) + '\x01';
    if (10 < *(u8 *)(param_1 + 0x47c)) {
      if (*(char *)(param_1 + 0x47d) != '\x01') {
        if (*(char *)(param_1 + 0x183) != '\0') {
          *(char *)(param_1 + 0x337) = *(char *)(param_1 + 0x183);
          *(u16 *)(param_1 + 0x182) = 0;
          *(u8 *)(param_1 + 0x47d) = 1;
          goto LAB_18047625a;
        }
        ((u64(*)(s64))ext::FUN_1804817a0)((s64)(param_1));
      }
      *(u8 *)(param_1 + 0x47d) = 1;
    }
  }
  else if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0) {
    if ((*(char *)(param_1 + 0x183) == '\0') && (*(char *)(param_1 + 0x47d) == '\x01')) {
      *(u8 *)(param_1 + 0x183) = *(u8 *)(param_1 + 0x337);
      ((u64(*)(u64))ext::FUN_180145fc0)(0x15);
      ((u64(*)(s64))ext::FUN_1804817a0)((s64)(param_1));
    }
    if (*(char *)(param_1 + 0x47c) != '\0') {
      ((u64(*)(u64))ext::FUN_180145fc0)(0x15);
    }
    *(u16 *)(param_1 + 0x47c) = 0;
  }
LAB_18047625a:
  if (((*(u32*)ext::DAT_180b6b124) + 8U < 0x11) && ((*(u32*)ext::DAT_180b6b120) + 8U < 0x11)) {
    if ((*(char *)(param_1 + 0x183) != '\0') || (*(char *)(param_1 + 0x47d) != '\0'))
    goto LAB_1804762c2;
    *(u8 *)(param_1 + 0x183) = *(u8 *)(param_1 + 0x337);
  }
  else {
    if ((*(char *)(param_1 + 0x183) == '\0') || (*(char *)(param_1 + 0x47d) == '\x01'))
    goto LAB_1804762c2;
    *(char *)(param_1 + 0x337) = *(char *)(param_1 + 0x183);
    *(u16 *)(param_1 + 0x182) = 0;
  }
  ((u64(*)(s64))ext::FUN_1804817a0)((s64)(param_1));
LAB_1804762c2:
  switch(*(u8 *)(param_1 + 0x183)) {
  case 0:
    break;
  case 2:
  case 3:
  case 4:
    ((u64(*)(s64))ext::FUN_180473120)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_180476030)((s64)(param_1));
    return;
  case 5:
    ((u64(*)(s64))ext::FUN_1804734f0)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_180476030)((s64)(param_1));
    return;
  case 6:
    ((u64(*)(s64))ext::FUN_180473a20)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_180476030)((s64)(param_1));
    return;
  case 8:
  case 9:
    ((u64(*)(s64))ext::FUN_180472e80)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_180476030)((s64)(param_1));
    return;
  case 10:
    ((u64(*)(s64))ext::FUN_180473d50)((s64)(param_1));
  default:
    ((u64(*)(s64))ext::FUN_180476030)((s64)(param_1));
    return;
  }
  if (*(char *)(param_1 + 0x47d) != '\x01') {
    ((u64(*)(s64))ext::FUN_18047a3a0)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_180476030)((s64)(param_1));
    return;
  }
  *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) | 1;
  ((u64(*)(s64))ext::FUN_180477f90)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_180476030)((s64)(param_1));
  return;
}
