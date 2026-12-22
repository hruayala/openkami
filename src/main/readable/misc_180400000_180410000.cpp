#include "auto/d2auto.h"
#include "openkami/Trophies.h"
// Readable source of main.dll functions without a class, 180400000_180410000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x180400330
extern "C" void FUN_180400330(s64 param_1, u64 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)(param_1 + ((param_2 & 0xffffffff) >> 5) * 4));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_1807a8b50[]; void FUN_1801b8750(); void FUN_1803e0260(); void FUN_1803e2290(); void FUN_1803e2890(); }
// FUNCTION: MAIN 0x180400f50
extern "C" void FUN_180400f50(s64 param_1)
{
  u8 *puVar1;
  u64 uVar2;
  int iVar3;
  u32 uVar4;
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)));
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x30) = 8;
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x34) = 1;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = 0x3f800000;
  *(u32 *)(puVar1 + 0x18) = 0x3f800000;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
  if (6 < *(int *)(param_1 + 0x70)) {
    if (((*(u32 *)(param_1 + 0x74) & 0xfc000000) == 0xfc000000) && (*(u8 *)(param_1 + 0x39c) < 6)
       ) {
      *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = 0x3f99999a;
      *(u32 *)(puVar1 + 0x18) = 0x3f99999a;
      uVar2 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, 0x5e));
      uVar4 = (u32)(0x80808080);
    }
    else {
      uVar2 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, 0x5f));
      uVar4 = (u32)(0x80000080);
    }
    ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e2290)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar2), (float)(370.0f), (float)(350.0f), (float)(64.0f), (float)(80.0f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3f7d70a4, (u32)(uVar4));
  }
  uVar2 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, 0x10));
  iVar3 = (int)(*(int *)(param_1 + 0x70));
  uVar4 = (u32)(0);
  if (iVar3 < 7) {
    if (iVar3 < 1) {
      return;
    }
  }
  else {
    iVar3 = (int)(6);
  }
  do {
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
    if ((*(u32 *)(param_1 + 0x74 + (u64)(uVar4 >> 5) * 4) &
        0x80000000U >> ((u8)uVar4 & 0x1f)) == 0) {
      *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = 0x3f800000;
      *(u32 *)(puVar1 + 0x18) = 0x3f800000;
    }
    else {
      *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = 0x40000000;
      *(u32 *)(puVar1 + 0x18) = 0x40000000;
    }
    ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar2), (float)((float)(int)uVar4 * 50.0f + 50.0f), (float)((float)(uVar4 & 1) * 15.0f + 350.0f), (float)(32.0f), (float)(32.0f), (float)(1.5707964f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3f7d70a4, 0x80000000, (float)(1.0f), 0);
    uVar4 = (u32)(uVar4 + 1);
  } while ((int)uVar4 < iVar3);
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_1807a8b50[]; void FUN_1801b8750(); void FUN_1803e0260(); void FUN_1803e2290(); void FUN_1803e2890(); }
// FUNCTION: MAIN 0x1804014d0
extern "C" void FUN_1804014d0(s64 param_1)
{
  u8 *puVar1;
  u64 uVar2;
  int iVar3;
  u32 uVar4;
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)));
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x30) = 9;
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x34) = 1;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = 0x3f800000;
  *(u32 *)(puVar1 + 0x18) = 0x3f800000;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
  if (6 < *(int *)(param_1 + 0x70)) {
    if (((*(u32 *)(param_1 + 0x74) & 0xfc000000) == 0xfc000000) && (*(u8 *)(param_1 + 0x39c) < 6)
       ) {
      *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = 0x3f99999a;
      *(u32 *)(puVar1 + 0x18) = 0x3f99999a;
      uVar2 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, 0x5e));
      uVar4 = (u32)(0x80808080);
    }
    else {
      uVar2 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, 0x5f));
      uVar4 = (u32)(0x80000080);
    }
    ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e2290)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar2), (float)(370.0f), (float)(350.0f), (float)(64.0f), (float)(80.0f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3f7d70a4, (u32)(uVar4));
  }
  uVar2 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, 0x10));
  iVar3 = (int)(*(int *)(param_1 + 0x70));
  uVar4 = (u32)(0);
  if (iVar3 < 7) {
    if (iVar3 < 1) {
      return;
    }
  }
  else {
    iVar3 = (int)(6);
  }
  do {
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
    if ((*(u32 *)(param_1 + 0x74 + (u64)(uVar4 >> 5) * 4) &
        0x80000000U >> ((u8)uVar4 & 0x1f)) == 0) {
      *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = 0x3f800000;
      *(u32 *)(puVar1 + 0x18) = 0x3f800000;
    }
    else {
      *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = 0x40000000;
      *(u32 *)(puVar1 + 0x18) = 0x40000000;
    }
    ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar2), (float)((float)(int)uVar4 * 50.0f + 50.0f), (float)((float)(uVar4 & 1) * 15.0f + 350.0f), (float)(32.0f), (float)(32.0f), (float)(1.5707964f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3f7d70a4, 0x80808080, (float)(1.0f), 0);
    uVar4 = (u32)(uVar4 + 1);
  } while ((int)uVar4 < iVar3);
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_180b6b2b0[]; void FUN_1801b8750(); void FUN_1803e0260(); void FUN_1803e21e0(); }
// FUNCTION: MAIN 0x1804017c0
extern "C" void FUN_1804017c0(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  u64 uVar1;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u32 &local_38 = *(u32 *)((u8 *)d2fr_58_b.w + 32);
  u32 &local_28 = *(u32 *)((u8 *)d2fr_58_b.w + 48);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_58_b.w + 52);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_58_b.w + 56);
  u16 &local_1c = *(u16 *)((u8 *)d2fr_58_b.w + 60);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_58_b.w + 64);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_58_b.w + 68);
  u32 &local_10 = *(u32 *)((u8 *)d2fr_58_b.w + 72);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x200);
  uVar1 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, 2));
  local_14 = (u32)(1);
  local_10 = (u32)(1);
  local_1c = (u16)(0);
  local_20 = (u32)(0);
  local_18 = (u32)(0);
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_58));
  local_38 = (u32)(*(u32 *)(param_1 + 0xa8));
  local_28 = (u32)(8);
  local_24 = (u32)(1);
  ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e21e0)((s64)((s64)local_58), (u64)(uVar1), (float)(-91.0f), (float)(-42.0f), (float)(700.0f), (float)(528.0f), 0x3c23d70a, 0x3c23d70a, 0x40400000, 0x40000000, 0x5a0a0a0a);
  return;
}

namespace ext { extern u8 DAT_1807a90b8[]; void FUN_180426ef0(); void FUN_180427210(); void FUN_180427520(); void FUN_180427970(); }
// FUNCTION: MAIN 0x1804018f0
extern "C" void FUN_1804018f0(u64 param_1)
{
  u8 *puVar1;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a90b8) + 0x218);
  if (*(s64 *)((*(u8 **)ext::DAT_1807a90b8) + 0x2b8) != 0) {
    ((u64(*)(s64))ext::FUN_180427970)((s64)((s64)puVar1));
    ((u64(*)(s64))ext::FUN_180427210)((s64)((s64)puVar1));
    ((u64(*)(s64))ext::FUN_180426ef0)((s64)((s64)puVar1));
    ((u64(*)(s64))ext::FUN_180427520)((s64)((s64)puVar1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a90b8[]; void FUN_180428cf0(); void FUN_180429610(); void FUN_180429820(); }
// FUNCTION: MAIN 0x180401940
extern "C" void FUN_180401940(u64 param_1)
{
  u8 *puVar1;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a90b8) + 0x218);
  if (*(s64 *)((*(u8 **)ext::DAT_1807a90b8) + 0x278) != 0) {
    ((u64(*)(s64))ext::FUN_180429820)((s64)((s64)puVar1));
    ((u64(*)(s64))ext::FUN_180428cf0)((s64)((s64)puVar1));
    ((u64(*)(s64))ext::FUN_180429610)((s64)((s64)puVar1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180679520[]; extern u8 DAT_1806afcb8[]; extern u8 DAT_1806afce8[]; extern u8 DAT_1806afd18[]; extern u8 DAT_1806afd48[]; extern u8 DAT_1806afd78[]; extern u8 DAT_1806afda8[]; extern u8 DAT_1806afdd8[]; extern u8 DAT_1806afe08[]; extern u8 DAT_1806afe38[]; extern u8 DAT_1806afe68[]; extern u8 DAT_1806afe98[]; extern u8 DAT_1806afec8[]; extern u8 DAT_1806afef8[]; extern u8 DAT_1806aff28[]; extern u8 DAT_1806aff58[]; extern u8 DAT_1806aff88[]; extern u8 DAT_1806affb8[]; extern u8 DAT_1806affe8[]; extern u8 DAT_1806b0018[]; extern u8 DAT_1806b0048[]; extern u8 DAT_1806b0078[]; extern u8 DAT_1806b00a8[]; extern u8 DAT_1806b00d8[]; extern u8 DAT_1806b0108[]; extern u8 DAT_1806b0138[]; extern u8 DAT_1806b0168[]; void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x1804035b0
extern "C" u64 * FUN_1804035b0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 1));
  *param_1 = ((u64)ext::DAT_1806b0168);
  param_1[0x13] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x14));
  param_1[0x13] = ((u64)ext::DAT_1806afce8);
  param_1[0x26] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x27));
  param_1[0x26] = ((u64)ext::DAT_1806afd78);
  param_1[0x36] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x37));
  param_1[0x36] = ((u64)ext::DAT_1806afd48);
  param_1[0x48] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x49));
  param_1[0x48] = ((u64)ext::DAT_1806afef8);
  param_1[0x5c] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x5d));
  param_1[0x5c] = ((u64)ext::DAT_1806afda8);
  param_1[0x6b] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x6c));
  param_1[0x6b] = ((u64)ext::DAT_1806afdd8);
  param_1[0x7d] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x7e));
  param_1[0x7d] = ((u64)ext::DAT_1806afcb8);
  param_1[0x8d] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x8e));
  param_1[0x8d] = ((u64)ext::DAT_1806afd18);
  param_1[0x9b] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x9c));
  param_1[0x9b] = ((u64)ext::DAT_1806afe08);
  param_1[0xb2] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0xb3));
  param_1[0xb2] = ((u64)ext::DAT_1806afe38);
  param_1[0xc2] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0xc3));
  param_1[0xc2] = ((u64)ext::DAT_1806afe68);
  param_1[0xd0] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0xd1));
  param_1[0xd0] = ((u64)ext::DAT_1806afe98);
  param_1[0xe1] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0xe2));
  param_1[0xe1] = ((u64)ext::DAT_1806afec8);
  param_1[0xfd] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0xfe));
  param_1[0xfd] = ((u64)ext::DAT_1806aff28);
  param_1[0x10c] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x10d));
  param_1[0x10c] = ((u64)ext::DAT_1806aff88);
  param_1[0x182] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x183));
  param_1[0x182] = ((u64)ext::DAT_1806affb8);
  param_1[0x191] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x192));
  param_1[0x191] = ((u64)ext::DAT_1806b0018);
  param_1[0x1a3] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x1a4));
  param_1[0x1a3] = ((u64)ext::DAT_1806b0048);
  param_1[0x1b5] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x1b6));
  param_1[0x1b5] = ((u64)ext::DAT_1806b00a8);
  param_1[0x1c2] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x1c3));
  param_1[0x1c2] = ((u64)ext::DAT_1806aff58);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x1e6));
  param_1[0x1f7] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x1f8));
  param_1[0x1f7] = ((u64)ext::DAT_1806affe8);
  param_1[0x209] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x20a));
  param_1[0x209] = ((u64)ext::DAT_1806b0078);
  param_1[0x218] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x219));
  param_1[0x218] = ((u64)ext::DAT_1806b00d8);
  param_1[0x227] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x228));
  param_1[0x227] = ((u64)ext::DAT_1806b0108);
  param_1[599] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 600));
  param_1[599] = ((u64)ext::DAT_1806b0138);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b1e0f1[]; void FUN_1801bd580(); void FUN_1801bd6d0(); }
// FUNCTION: MAIN 0x180404050
extern "C" void FUN_180404050(s64 param_1)
{
  u32 uVar1;
  float fVar2;
  float fVar3;
  if (*(char *)(param_1 + 0x14ce) != '\0') {
    (*(u8*)ext::DAT_180b1e0f1) = 0;
    fVar2 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    fVar2 = (float)(fVar2 + 1.0f);
    fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    fVar3 = (float)(fVar3 + 1.0f);
    uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar1 & 1) != 0) {
      fVar2 = (float)(fVar2 * -1.0f);
    }
    uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar1 & 1) != 0) {
      fVar3 = (float)(fVar3 * -1.0f);
    }
    *(float *)(param_1 + 0xe8) = fVar2;
    *(float *)(param_1 + 0xec) = fVar3;
    return;
  }
  if ((*(u8*)ext::DAT_180b1e0f1) == '\0') {
    (*(u8*)ext::DAT_180b1e0f1) = '\x01';
    *(u64 *)(param_1 + 0xe8) = 0;
  }
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1801bd6d0(); }
// FUNCTION: MAIN 0x180404250
extern "C" void FUN_180404250(s64 param_1)
{
  short *psVar1;
  char cVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  s64 lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  cVar2 = (char)(*(char *)(param_1 + 0x14c6));
  if (cVar2 != '\0') {
    if (cVar2 == '\x01') {
      fVar9 = (float)(*(float *)(param_1 + 0x14bc));
      fVar7 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      fVar9 = (float)(fVar7 * fVar9 + fVar9);
      fVar7 = (float)(*(float *)(param_1 + 0x14c0));
      fVar8 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      fVar7 = (float)(fVar8 * fVar7 + fVar7);
      uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      if ((uVar4 & 1) != 0) {
        fVar9 = (float)(fVar9 * -1.0f);
      }
      uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      if ((uVar4 & 1) != 0) {
        fVar7 = (float)(fVar7 * -1.0f);
      }
      psVar1 = (short *)((short *)(param_1 + 0x14c4));
      *psVar1 = *psVar1 + -1;
      if (*psVar1 < 0) {
        *(char *)(param_1 + 0x14c6) = *(char *)(param_1 + 0x14c6) + '\x01';
      }
      plVar5 = (s64 *)((s64 *)(param_1 + 0x1340));
      lVar6 = (s64)(5);
      do {
        lVar3 = (s64)(plVar5[-2]);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x5f) == '\0')) {
          *(float *)(lVar3 + 0x50) = fVar9;
          *(float *)(lVar3 + 0x54) = fVar7;
        }
        lVar3 = (s64)(*plVar5);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x5f) == '\0')) {
          *(float *)(lVar3 + 0x50) = fVar9;
          *(float *)(lVar3 + 0x54) = fVar7;
        }
        lVar3 = (s64)(plVar5[2]);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x5f) == '\0')) {
          *(float *)(lVar3 + 0x50) = fVar9;
          *(float *)(lVar3 + 0x54) = fVar7;
        }
        lVar3 = (s64)(plVar5[4]);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x5f) == '\0')) {
          *(float *)(lVar3 + 0x50) = fVar9;
          *(float *)(lVar3 + 0x54) = fVar7;
        }
        lVar3 = (s64)(plVar5[6]);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x5f) == '\0')) {
          *(float *)(lVar3 + 0x50) = fVar9;
          *(float *)(lVar3 + 0x54) = fVar7;
        }
        plVar5 = (s64 *)(plVar5 + 10);
        lVar6 = (s64)(lVar6 + -1);
      } while (lVar6 != 0);
    }
    else if (cVar2 == '\x02') {
      plVar5 = (s64 *)((s64 *)(param_1 + 0x1340));
      lVar6 = (s64)(5);
      do {
        lVar3 = (s64)(plVar5[-2]);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x5f) == '\0')) {
          *(u64 *)(lVar3 + 0x50) = 0;
        }
        lVar3 = (s64)(*plVar5);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x5f) == '\0')) {
          *(u64 *)(lVar3 + 0x50) = 0;
        }
        lVar3 = (s64)(plVar5[2]);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x5f) == '\0')) {
          *(u64 *)(lVar3 + 0x50) = 0;
        }
        lVar3 = (s64)(plVar5[4]);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x5f) == '\0')) {
          *(u64 *)(lVar3 + 0x50) = 0;
        }
        lVar3 = (s64)(plVar5[6]);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x5f) == '\0')) {
          *(u64 *)(lVar3 + 0x50) = 0;
        }
        plVar5 = (s64 *)(plVar5 + 10);
        lVar6 = (s64)(lVar6 + -1);
      } while (lVar6 != 0);
      *(u8 *)(param_1 + 0x14c6) = 0;
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; }
// FUNCTION: MAIN 0x180404560
extern "C" void FUN_180404560(s64 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  bool bVar3;
  (**(code **)(*(s64 *)(param_1 + 0x468) + 0x10))((s64 *)(param_1 + 0x468));
  (**(code **)(*(s64 *)(param_1 + 0x610) + 0x10))((s64 *)(param_1 + 0x610));
  (**(code **)(*(s64 *)(param_1 + 0xe10) + 0x10))((s64 *)(param_1 + 0xe10));
  (**(code **)(*(s64 *)(param_1 + 0x1048) + 0x10))((s64 *)(param_1 + 0x1048));
  plVar1 = (s64 *)((s64 *)(param_1 + 0x1330));
  lVar2 = (s64)(0x19);
  do {
    if ((s64 *)*plVar1 != (s64 *)0x0) {
      (**(code **)(*(s64 *)*plVar1 + 0x10))((s64 *)*plVar1);
    }
    plVar1 = (s64 *)(plVar1 + 2);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  bVar3 = (bool)((*(u16*)ext::DAT_180b6b240) != 0x102);
  *(bool *)(param_1 + 0xe07) = bVar3;
  *(bool *)(param_1 + 0xe08) = bVar3;
  bVar3 = (bool)((*(u16*)ext::DAT_180b6b240) != 0x10c);
  *(u16 *)(param_1 + 0x1017) = 0x101;
  *(bool *)(param_1 + 0xce7) = bVar3;
  *(bool *)(param_1 + 0xce8) = bVar3;
  *(u64 *)(param_1 + 0x14c0) = 0;
  *(u32 *)(param_1 + 0x14bc) = 0;
  *(u16 *)(param_1 + 0x14c8) = 0;
  *(u8 *)(param_1 + 0x14ce) = 0;
  return;
}

namespace ext { void FUN_1803f67f0(); }
// FUNCTION: MAIN 0x180404680
extern "C" void FUN_180404680(s64 param_1, char param_2)
{
  u32 *puVar1;
  s64 lVar2;
  puVar1 = (u32 *)((u32 *)(param_1 + 0x1328));
  lVar2 = (s64)(0x19);
  do {
    if ((*(s64 *)(puVar1 + 2) != 0) &&
       ((0x11 < *puVar1 || ((0x20802U >> (*puVar1 & 0x1f) & 1) == 0)))) {
      ((u64(*)(s64, u8))ext::FUN_1803f67f0)((s64)(*(s64 *)(puVar1 + 2)), (u8)(param_2));
    }
    puVar1 = (u32 *)(puVar1 + 4);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(s64, u8))ext::FUN_1803f67f0)((s64)(param_1), 0);
  *(u16 *)(param_1 + 0x86) = 0xf0;
  if (param_2 == '\0') {
    *(u16 *)(param_1 + 0x10c) = 0xf0;
    *(u16 *)(param_1 + 0x1ac) = 0xf0;
    *(u32 *)(param_1 + 0x3d8) = 0xf0;
    *(u16 *)(param_1 + 0x12ac) = 0xf0;
  }
  return;
}

namespace ext { void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x180404a10
extern "C" void FUN_180404a10(s64 param_1)
{
  s64 *plVar1;
  s64 *plVar2;
  u64 uVar3;
  u64 uVar4;
  u64 uVar5;
  int iVar6;
  u64 uVar7;
  u64 uVar8;
  s64 lVar9;
  s64 *plVar10;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)(param_1 + 0x1328)), 0, 400);
  uVar5 = (u64)(0);
  *(u32 *)(param_1 + 0x14b8) = 0;
  (**(code **)(*(s64 *)(param_1 + 0x468) + 8))((s64 *)(param_1 + 0x468));
  (**(code **)(*(s64 *)(param_1 + 0x610) + 8))((s64 *)(param_1 + 0x610));
  (**(code **)(*(s64 *)(param_1 + 0xe10) + 8))((s64 *)(param_1 + 0xe10));
  (**(code **)(*(s64 *)(param_1 + 0x1048) + 8))((s64 *)(param_1 + 0x1048));
  plVar10 = (s64 *)((s64 *)(param_1 + 0x1330));
  plVar1 = (s64 *)(plVar10);
  uVar3 = (u64)(uVar5);
  uVar7 = (u64)(uVar5);
  do {
    iVar6 = (int)((int)uVar7);
    plVar2 = (s64 *)(plVar10);
    uVar4 = (u64)(uVar5);
    uVar8 = (u64)(uVar5);
    if (*plVar1 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x4d8;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 10;
      }
      break;
    }
    uVar7 = (u64)((u64)(iVar6 + 1));
    uVar3 = (u64)(uVar3 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
  } while ((s64)uVar3 < 0x19);
  do {
    iVar6 = (int)((int)uVar8);
    plVar1 = (s64 *)(plVar10);
    uVar3 = (u64)(uVar5);
    uVar7 = (u64)(uVar5);
    if (*plVar2 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 1;
      }
      break;
    }
    uVar4 = (u64)(uVar4 + 1);
    plVar2 = (s64 *)(plVar2 + 2);
    uVar8 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar4 < 0x19);
  do {
    iVar6 = (int)((int)uVar7);
    plVar2 = (s64 *)(plVar10);
    uVar4 = (u64)(uVar5);
    uVar8 = (u64)(uVar5);
    if (*plVar1 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x98;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 2;
      }
      break;
    }
    uVar3 = (u64)(uVar3 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
    uVar7 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar3 < 0x19);
  do {
    iVar6 = (int)((int)uVar8);
    plVar1 = (s64 *)(plVar10);
    uVar3 = (u64)(uVar5);
    uVar7 = (u64)(uVar5);
    if (*plVar2 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x130;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 3;
      }
      break;
    }
    uVar4 = (u64)(uVar4 + 1);
    plVar2 = (s64 *)(plVar2 + 2);
    uVar8 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar4 < 0x19);
  do {
    iVar6 = (int)((int)uVar7);
    plVar2 = (s64 *)(plVar10);
    uVar4 = (u64)(uVar5);
    uVar8 = (u64)(uVar5);
    if (*plVar1 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x1b0;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 4;
      }
      break;
    }
    uVar3 = (u64)(uVar3 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
    uVar7 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar3 < 0x19);
  do {
    iVar6 = (int)((int)uVar8);
    plVar1 = (s64 *)(plVar10);
    uVar3 = (u64)(uVar5);
    uVar7 = (u64)(uVar5);
    if (*plVar2 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x358;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 7;
      }
      break;
    }
    uVar4 = (u64)(uVar4 + 1);
    plVar2 = (s64 *)(plVar2 + 2);
    uVar8 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar4 < 0x19);
  do {
    iVar6 = (int)((int)uVar7);
    plVar2 = (s64 *)(plVar10);
    uVar4 = (u64)(uVar5);
    uVar8 = (u64)(uVar5);
    if (*plVar1 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 1000;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 8;
      }
      break;
    }
    uVar3 = (u64)(uVar3 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
    uVar7 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar3 < 0x19);
  do {
    iVar6 = (int)((int)uVar8);
    plVar1 = (s64 *)(plVar10);
    uVar3 = (u64)(uVar5);
    uVar7 = (u64)(uVar5);
    if (*plVar2 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x590;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0xb;
      }
      break;
    }
    uVar4 = (u64)(uVar4 + 1);
    plVar2 = (s64 *)(plVar2 + 2);
    uVar8 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar4 < 0x19);
  do {
    iVar6 = (int)((int)uVar7);
    plVar2 = (s64 *)(plVar10);
    uVar4 = (u64)(uVar5);
    uVar8 = (u64)(uVar5);
    if (*plVar1 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x680;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0xd;
      }
      break;
    }
    uVar3 = (u64)(uVar3 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
    uVar7 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar3 < 0x19);
  do {
    iVar6 = (int)((int)uVar8);
    plVar1 = (s64 *)(plVar10);
    uVar3 = (u64)(uVar5);
    uVar7 = (u64)(uVar5);
    if (*plVar2 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x708;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0xe;
      }
      break;
    }
    uVar4 = (u64)(uVar4 + 1);
    plVar2 = (s64 *)(plVar2 + 2);
    uVar8 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar4 < 0x19);
  do {
    iVar6 = (int)((int)uVar7);
    plVar2 = (s64 *)(plVar10);
    uVar4 = (u64)(uVar5);
    uVar8 = (u64)(uVar5);
    if (*plVar1 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x240;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 5;
      }
      break;
    }
    uVar3 = (u64)(uVar3 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
    uVar7 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar3 < 0x19);
  do {
    iVar6 = (int)((int)uVar8);
    plVar1 = (s64 *)(plVar10);
    uVar3 = (u64)(uVar5);
    uVar7 = (u64)(uVar5);
    if (*plVar2 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x7e8;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0xf;
      }
      break;
    }
    uVar4 = (u64)(uVar4 + 1);
    plVar2 = (s64 *)(plVar2 + 2);
    uVar8 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar4 < 0x19);
  do {
    iVar6 = (int)((int)uVar7);
    plVar2 = (s64 *)(plVar10);
    uVar4 = (u64)(uVar5);
    uVar8 = (u64)(uVar5);
    if (*plVar1 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0xc10;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0x11;
      }
      break;
    }
    uVar3 = (u64)(uVar3 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
    uVar7 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar3 < 0x19);
  do {
    iVar6 = (int)((int)uVar8);
    plVar1 = (s64 *)(plVar10);
    uVar3 = (u64)(uVar5);
    uVar7 = (u64)(uVar5);
    if (*plVar2 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0xd18;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0x13;
      }
      break;
    }
    uVar4 = (u64)(uVar4 + 1);
    plVar2 = (s64 *)(plVar2 + 2);
    uVar8 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar4 < 0x19);
  do {
    iVar6 = (int)((int)uVar7);
    plVar2 = (s64 *)(plVar10);
    uVar4 = (u64)(uVar5);
    uVar8 = (u64)(uVar5);
    if (*plVar1 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0xda8;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0x14;
      }
      break;
    }
    uVar3 = (u64)(uVar3 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
    uVar7 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar3 < 0x19);
  do {
    iVar6 = (int)((int)uVar8);
    plVar1 = (s64 *)(plVar10);
    uVar3 = (u64)(uVar5);
    uVar7 = (u64)(uVar5);
    if (*plVar2 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0xc88;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0x12;
      }
      break;
    }
    uVar4 = (u64)(uVar4 + 1);
    plVar2 = (s64 *)(plVar2 + 2);
    uVar8 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar4 < 0x19);
  do {
    iVar6 = (int)((int)uVar7);
    plVar2 = (s64 *)(plVar10);
    uVar4 = (u64)(uVar5);
    uVar8 = (u64)(uVar5);
    if (*plVar1 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0xfb8;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0x16;
      }
      break;
    }
    uVar3 = (u64)(uVar3 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
    uVar7 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar3 < 0x19);
  do {
    iVar6 = (int)((int)uVar8);
    plVar1 = (s64 *)(plVar10);
    uVar3 = (u64)(uVar5);
    uVar7 = (u64)(uVar5);
    if (*plVar2 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x10c0;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0x17;
      }
      break;
    }
    uVar4 = (u64)(uVar4 + 1);
    plVar2 = (s64 *)(plVar2 + 2);
    uVar8 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar4 < 0x19);
  do {
    iVar6 = (int)((int)uVar7);
    plVar2 = (s64 *)(plVar10);
    uVar4 = (u64)(uVar5);
    if (*plVar1 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x1138;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0x18;
      }
      break;
    }
    uVar3 = (u64)(uVar3 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
    uVar7 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar3 < 0x19);
  do {
    lVar9 = (s64)(0x19);
    iVar6 = (int)((int)uVar4);
    if (*plVar2 == 0) {
      if (-1 < iVar6) {
        *(s64 *)(param_1 + ((s64)iVar6 + 0x133) * 0x10) = param_1 + 0x12b8;
        *(u32 *)(param_1 + 0x1328 + (s64)iVar6 * 0x10) = 0x19;
      }
      break;
    }
    uVar5 = (u64)(uVar5 + 1);
    plVar2 = (s64 *)(plVar2 + 2);
    uVar4 = (u64)((u64)(iVar6 + 1));
  } while ((s64)uVar5 < 0x19);
  do {
    if ((s64 *)*plVar10 != (s64 *)0x0) {
      (**(code **)(*(s64 *)*plVar10 + 8))((s64 *)*plVar10);
    }
    plVar10 = (s64 *)(plVar10 + 2);
    lVar9 = (s64)(lVar9 + -1);
  } while (lVar9 != 0);
  *(u64 *)(param_1 + 0x14c0) = 0;
  *(u32 *)(param_1 + 0x14bc) = 0;
  *(u16 *)(param_1 + 0x14c8) = 0;
  *(u32 *)(param_1 + 0x14cb) = 0;
  *(u8 *)(param_1 + 0x60) = 1;
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x180405100
extern "C" void FUN_180405100(s64 param_1)
{
  s64 *plVar1;
  s64 *plVar2;
  s64 lVar3;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x12 & 1) == 0) {
    plVar2 = (s64 *)((s64 *)(param_1 + 0x1330));
    lVar3 = (s64)(0x19);
    do {
      plVar1 = (s64 *)((s64 *)*plVar2);
      if ((plVar1 != (s64 *)0x0) && ((char)plVar1[0xc] == '\0')) {
        (**(code **)(*plVar1 + 0x20))(plVar1);
        if (openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn)
          openkami::TrophyToastDraw((void *)plVar1, (void *)param_1);   // OpenKami: trophy toast strip (behind the name)
      }
      plVar2 = (s64 *)(plVar2 + 2);
      lVar3 = (s64)(lVar3 + -1);
    } while (lVar3 != 0);
    return;
  }
  if (*(char *)(param_1 + 0x210) == '\0') {
    (**(code **)(*(s64 *)(param_1 + 0x1b0) + 0x20))((s64 *)(param_1 + 0x1b0));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x180405180
extern "C" void FUN_180405180(s64 param_1)
{
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x12 & 1) == 0) {
    if (*(char *)(param_1 + 0x1018) == '\0') {
      (**(code **)(*(s64 *)(param_1 + 0xfb8) + 0x20))((s64 *)(param_1 + 0xfb8));
    }
    if (*(char *)(param_1 + 0x10a8) == '\0') {
      (**(code **)(*(s64 *)(param_1 + 0x1048) + 0x20))((s64 *)(param_1 + 0x1048));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a90b8[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b6ad40[]; void FUN_1801b5360(); void FUN_180413c70(); }
// FUNCTION: MAIN 0x180408060
extern "C" void FUN_180408060(s64 param_1)
{
  u32 uVar1;
  *(u32 *)(param_1 + 0x48) = 0;
  *(u64 *)(param_1 + 0x50) = 0;
  *(u64 *)(param_1 + 0x58) = 0;
  *(u32 *)(param_1 + 0x60) = 0;
  if ((*(u8*)ext::DAT_180b6ad40) == '\0') {
    (*(u8*)ext::DAT_180b6ad40) = '\x01';
    *(u32 *)(param_1 + 0x48) = *(u32 *)(param_1 + 0x48) | 0x8000000;
  }
  *(u32 *)(param_1 + 0x48) = *(u32 *)(param_1 + 0x48) | 0x80000000;
  if (D2Bit((*(u32*)ext::DAT_180b217c4), 0x1d)) {
    *(u32 *)(param_1 + 0x48) = *(u32 *)(param_1 + 0x48) | 0x1000000;
  }
  if (D2Bit((*(u32*)ext::DAT_180b217c4), 0x19)) {
    *(u32 *)(param_1 + 0x48) = *(u32 *)(param_1 + 0x48) | 0x800000;
  }
  *(u32 *)(param_1 + 0x48) = *(u32 *)(param_1 + 0x48) & 0xffcfffff;
  *(u32 *)(param_1 + 0x78) = 1;
  if (!D2Bit((*(u32*)ext::DAT_180b217c4), 0x15)) {
    if (!D2Bit((*(u32*)ext::DAT_180b217c4), 0x14)) goto LAB_180408105;
    *(u32 *)(param_1 + 0x78) = 2;
    uVar1 = (u32)(*(u32 *)(param_1 + 0x48) | 0x100000);
  }
  else {
    *(u32 *)(param_1 + 0x78) = 0;
    uVar1 = (u32)(*(u32 *)(param_1 + 0x48) | 0x200000);
  }
  *(u32 *)(param_1 + 0x48) = uVar1;
LAB_180408105:
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)((u64 *)(param_1 + 0x18)));
  ((u64(*)(u64))ext::FUN_180413c70)((u64)((*(u8 **)ext::DAT_1807a90b8)));
  *(u64 *)(param_1 + 0x70) = 0;
  return;
}

namespace ext { extern u8 DAT_180b217c4[]; }
// FUNCTION: MAIN 0x180408130
extern "C" void FUN_180408130(u64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)&(*(u64*)ext::DAT_180b217c4) + ((param_1 & 0xffffffff) >> 5));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_1 & 0x1f) | uVar2, uVar2));
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180408170
extern "C" float FUN_180408170(s64 param_1, float param_2)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  float fVar4;
  fVar4 = (float)(1.0f);
  if (param_2 <= 1.0f) {
    fVar4 = (float)(param_2);
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x70, '\x01');
  }
  lVar3 = (s64)(param_1 + 0x18);
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x73));
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x72));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x71));
  *(float *)(lVar1 + 0x20) =
       *(float *)(lVar3 + 0x20) - (*(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20)) * fVar4;
  *(float *)(lVar1 + 0x24) =
       *(float *)(lVar3 + 0x24) - (*(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24)) * fVar4;
  fVar4 = (float)((*(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28)) * fVar4);
  *(float *)(lVar1 + 0x28) = *(float *)(lVar3 + 0x28) - fVar4;
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1801b36f0(); void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_180408170(); void FUN_180408250(); }
// FUNCTION: MAIN 0x1804085c0
extern "C" void FUN_1804085c0(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  s64 lVar3;
  u8 bVar4;
  char cVar5;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0xe & 1) == 0) {
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 4, '\x01');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      bVar4 = (u8)(0xe);
      goto LAB_180408625;
    }
  }
  else {
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 4, '\x01');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      bVar4 = (u8)(0x30);
LAB_180408625:
      ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 4, (u8)(bVar4));
    }
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x70, '\0');
  }
  iVar1 = (int)(*(int *)(param_1 + 0x60));
  if (iVar1 == 0) {
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x28, '\0');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) == 0) {
      return;
    }
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0, '\0');
    return;
  }
  if (iVar1 == 1) {
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x28, '\x01');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0x24));
      *(u16 *)(lVar3 + 0x78) = 0x2a2;
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x24, '\x01');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0x26));
      *(u16 *)(lVar3 + 0x78) = 0x294;
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x26, '\x01');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0x27));
      *(u16 *)(lVar3 + 0x78) = 0x295;
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x27, '\x01');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0, '\x01');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x25, '\0');
    }
    uVar2 = (u32)(*(u32 *)(param_1 + 0x48) >> 0x1c);
    if (*(char *)(param_1 + 0x4c) != '\0') {
      if ((uVar2 & 1) == 0) {
        return;
      }
      ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 0, 2);
      return;
    }
    if ((uVar2 & 1) == 0) {
      return;
    }
    ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 0, 3);
    return;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return;
    }
    if (((u8)((u32)*(u32 *)(param_1 + 0x48) >> 0x1c) & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x24, '\0');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0, '\0');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x26, '\0');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x27, '\0');
    }
    lVar3 = (s64)(*(s64 *)(param_1 + 0x70));
    goto LAB_1804086df;
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 4, '\0');
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x24, '\0');
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x25, '\0');
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0, '\0');
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x26, '\0');
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x27, '\0');
  }
  if (*(char *)(*(s64 *)(param_1 + 0x70) + 0x2c) != '\0') {
    ((u64(*)(s64, float))ext::FUN_180408170)((s64)(param_1), (float)(*(float *)(*(s64 *)(param_1 + 0x70) + 0x20)));
  }
  if (*(int *)(*(s64 *)(param_1 + 0x70) + 0x28) == 2) {
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0, '\x01');
    }
    uVar2 = (u32)(*(u32 *)(param_1 + 0x48) >> 0x1c);
    if (*(char *)(param_1 + 0x4c) == '\0') {
      if ((uVar2 & 1) != 0) {
        bVar4 = (u8)(3);
        goto LAB_1804087ee;
      }
    }
    else if ((uVar2 & 1) != 0) {
      bVar4 = (u8)(2);
LAB_1804087ee:
      ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 0, (u8)(bVar4));
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0x26));
      *(u16 *)(lVar3 + 0x78) = 0x294;
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x26, '\x01');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0x27));
      cVar5 = (char)('\x01');
      *(u16 *)(lVar3 + 0x78) = 0x295;
LAB_18040888d:
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x27, (char)(cVar5));
    }
  }
  else {
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0, '\0');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x26, '\0');
    }
    if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
      cVar5 = (char)('\0');
      goto LAB_18040888d;
    }
  }
  lVar3 = (s64)(*(s64 *)(param_1 + 0x70));
  if ((*(int *)(lVar3 + 0x28) != 2) && (*(char *)(lVar3 + 0x2c) == '\0')) {
    ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x25, (u16)(*(u16 *)(lVar3 + 0x24)));
    return;
  }
LAB_1804086df:
  ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x24, (u16)(*(u16 *)(lVar3 + 0x24)));
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18040b3a0
extern "C" void FUN_18040b3a0(s64 param_1, u32 param_2, u16 param_3)
{
  s64 lVar1;
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x48)), 0x1c) != 0) {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), (int)(param_2)));
    *(u16 *)(lVar1 + 0x78) = param_3;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), (u8)((u8)param_2), '\x01');
  }
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18040b3f0
extern "C" void FUN_18040b3f0(s64 param_1, u32 param_2, u32 param_3)
{
  s64 lVar1;
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x48)), 0x1c) != 0) {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), (int)(param_2)));
    *(u32 *)(lVar1 + 0x74) = param_3;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), (u8)((u8)param_2), '\x01');
  }
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b16c0(); void FUN_1801b1730(); void FUN_1801b8710(); }
// FUNCTION: MAIN 0x18040b480
// Returns what the original leaves in rax: the result of the call it ends with (callers read it; L2 voidcheck)
extern "C" s64 FUN_18040b480(s64 param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  u64 uVar3;
  piVar2 = (int *)((int *)((u64(*)(s64, int, int))ext::FUN_1801b8710)((s64)((*(u8 **)ext::DAT_18079ba28)), (int)(*(u32 *)(param_1 + 8)), 1));
  iVar1 = (int)(*piVar2);
  uVar3 = (u64)(((u64(*)(u32 *))ext::FUN_1801b1730)((u32 *)(piVar2)));
  if ((char)uVar3 == '\0') {
    iVar1 = (int)(iVar1 + -1);
    if (iVar1 < param_2) {
      param_2 = (int)(iVar1);
    }
  }
  else {
    iVar1 = (int)(iVar1 + -2);
    if (iVar1 < param_2) {
      param_2 = (int)(iVar1);
    }
  }
  return ((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(piVar2), (u32)(param_2 + 1));
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_18040ba30(); void FUN_18040c9e0(); void FUN_18040cc90(); }
// FUNCTION: MAIN 0x18040bd30
extern "C" u64 FUN_18040bd30(u64 *param_1)
{
  D2Buf<40> d2fr_28_b;
  u64 *puVar1;
  char cVar2;
  u8 uVar3;
  s32 MVar4;
  s64 lVar5;
  s64 lVar6;
  u8 *this_;
  u8 *pcVar7;
  u64 xo_RAX;
  int iVar8;
  u32 &local_28 = *(u32 *)((u8 *)d2fr_28_b.w);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_28_b.w + 4);
  u64 * &local_20 = *(u64 * *)((u8 *)d2fr_28_b.w + 8);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_28_b.w + 16);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_28_b.w + 20);
  u64 * &local_10 = *(u64 * *)((u8 *)d2fr_28_b.w + 24);
  cVar2 = (char)(*(char *)(param_1 + 0x15));
  if (cVar2 == '\0') {
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0));
    if ((*(u32 *)(lVar5 + 0xa8) >> 0xd & 1) != 0) {
      *(char *)(param_1 + 0x15) = *(char *)(param_1 + 0x15) + '\x01';
    }
  }
  else {
    if (cVar2 == '\x01') {
      *(u8 *)((s64)param_1 + 0xae) = 0;
      goto LAB_18040bd9f;
    }
    if (cVar2 == '\x02') {
      ((u64(*)(u64 *))ext::FUN_18040c9e0)((u64 *)(param_1));
    }
    else {
      if (cVar2 != '\x03') goto LAB_18040bd9f;
      ((u64(*)(u64 *))ext::FUN_18040cc90)((u64 *)(param_1));
    }
  }
  *(u8 *)((s64)param_1 + 0xae) = 1;
LAB_18040bd9f:
  iVar8 = (int)((*(char *)((s64)param_1 + 0xac) * 5 + (int)*(char *)((s64)param_1 + 0xaa)) * 3 + (int)*(char *)((s64)param_1 + 0xab));
  uVar3 = (u8)((**(code **)(*(s64 *)*param_1 + 0x40))((s64 *)*param_1,iVar8));
  ((u64(*)(s64 *, int, char))ext::FUN_18040ba30)((s64 *)(param_1 + 2), (int)(iVar8), (char)(uVar3));
  puVar1 = (u64 *)(param_1 + 8);
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(puVar1), 1));
  lVar6 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(puVar1), (u8)(*(char *)((s64)param_1 + 0xaa) * '\x03' + *(char *)((s64)param_1 + 0xab) + '\x02')));
  *(u32 *)(lVar5 + 0x20) = *(u32 *)(lVar6 + 8);
  *(u32 *)(lVar5 + 0x24) = *(u32 *)(lVar6 + 0xc);
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar4 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (*(s32 *)((s64)param_1 + 0xa4) != MVar4) {
    local_28 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_24 = (u32)((u32)*(u16 *)(pcVar7 + 0x20c));
    local_20 = (u64 *)(puVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0x47, 0x18);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf0, 0x20);
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_10 = (u64 *)(param_1 + 0xe);
    local_14 = (u32)((u32)*(u16 *)(pcVar7 + 0x20c));
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0x47, 0x18);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x20);
    *(s32 *)((s64)param_1 + 0xa4) = MVar4;
  }
  pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(u32 *)(param_1 + 0x14) != (u32)*(u16 *)(pcVar7 + 0x20c)) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar7 + 0x20c));
    local_10 = (u64 *)(puVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0x47, 0x18);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x20);
    local_28 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_20 = (u64 *)(param_1 + 0xe);
    local_24 = (u32)((u32)*(u16 *)(pcVar7 + 0x20c));
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0x47, 0x18);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf0, 0x20);
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    *(u32 *)(param_1 + 0x14) = (u32)*(u16 *)(pcVar7 + 0x20c);
  }
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)((s64)puVar1));
  xo_RAX = (u64)(((u64(*)(s64))ext::FUN_1801b54e0)((s64)((s64)(param_1 + 0xe))));
  return (u64)(xo_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_1801b6b50(); }
// FUNCTION: MAIN 0x18040c5a0
extern "C" void FUN_18040c5a0(s64 param_1, char param_2)
{
  u64 uVar1;
  uVar1 = (u64)(0x40808080);
  if (param_2 != '\0') {
    uVar1 = (u64)(0x80808080);
  }
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x40), 0x49, (u32)(uVar1));
  return;
}

namespace ext { void FUN_1804bcd00(); }
// FUNCTION: MAIN 0x18040c5d0
extern "C" void FUN_18040c5d0(s64 param_1, u8 param_2)
{
  if (*(s64 *)(param_1 + 0x10) != 0) {
    ((u64(*)(s64, u8))ext::FUN_1804bcd00)((s64)(*(s64 *)(param_1 + 0x10)), (u8)(param_2));
  }
  if (*(s64 *)(param_1 + 0x18) != 0) {
    ((u64(*)(s64, u8))ext::FUN_1804bcd00)((s64)(*(s64 *)(param_1 + 0x18)), (u8)(param_2));
  }
  return;
}

namespace ext { void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b7bb0(); void FUN_1801b7d90(); }
// FUNCTION: MAIN 0x18040c640
extern "C" void FUN_18040c640(s64 param_1)
{
  s64 lVar1;
  char cVar2;
  lVar1 = (s64)(param_1 + 0x40);
  cVar2 = (char)(*(char *)(param_1 + 0xaa) * '\x03' + '\x02' + *(char *)(param_1 + 0xab));
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(lVar1), (u8)(cVar2), 0x43);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(lVar1), (u8)(cVar2), 0x43);
  ((u64(*)(s64, u8))ext::FUN_1801b7d90)((s64)(lVar1), (u8)(cVar2));
  ((u64(*)(s64, u8))ext::FUN_1801b7bb0)((s64)(lVar1), (u8)(cVar2));
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(lVar1), 1, 0x43);
  return;
}

namespace ext { void FUN_1801b3650(); void FUN_1801b3830(); void FUN_1801b8030(); void FUN_1801b8180(); }
// FUNCTION: MAIN 0x18040c6c0
extern "C" void FUN_18040c6c0(s64 param_1)
{
  s64 lVar1;
  char cVar2;
  lVar1 = (s64)(param_1 + 0x40);
  cVar2 = (char)(*(char *)(param_1 + 0xaa) * '\x03' + '\x02' + *(char *)(param_1 + 0xab));
  ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(lVar1), (u8)(cVar2));
  ((u64(*)(s64, u8))ext::FUN_1801b8030)((s64)(lVar1), (u8)(cVar2));
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3830)((s64)(lVar1), (u8)(cVar2), 0x44);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(lVar1), (u8)(cVar2), 0x44);
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b16c0(); void FUN_1801b1730(); void FUN_1801b3650(); void FUN_1801b3830(); void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_1801b8030(); void FUN_1801b8180(); void FUN_1801b8710(); }
// FUNCTION: MAIN 0x18040c730
extern "C" void FUN_18040c730(u64 *param_1, s64 param_2, int param_3)
{
  char cVar1;
  u32 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  u32 uVar6;
  u32 uVar7;
  s64 lVar8;
  s64 lVar9;
  int *piVar10;
  u64 uVar11;
  u8 bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  iVar13 = (int)(0x11 - param_3);
  iVar16 = (int)(0x20 - param_3);
  cVar4 = (char)((char)param_3);
  iVar17 = (int)(-param_3);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xad));
  do {
    cVar3 = (char)((char)param_3);
    bVar12 = (u8)(('\x02' - cVar4) + cVar3);
    if (param_3 < cVar1) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_2), (u8)(bVar12), '\x01');
      lVar8 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_2), (int)(iVar13 + param_3)));
      iVar15 = (int)(iVar16 + param_3);
      lVar9 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_2), (int)(iVar15)));
      cVar5 = (char)((**(code **)(*(s64 *)*param_1 + 0x30))((s64 *)*param_1,param_3));
      if (cVar5 == '\0') {
        D2_LOCKCAS2_OR(*(u32 *)(lVar8 + 0xa8), 0x20000000);
        D2_LOCKCAS2_OR(*(u32 *)(lVar9 + 0xa8), 0x20000000);
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_2), (u8)((u8)iVar15), '\0');
      }
      else {
        D2_LOCKCAS2_AND(*(u32 *)(lVar8 + 0xa8), 0xdfffffff);
        fVar18 = (float)(1.0f / *(float *)(lVar8 + 0x5c));
        *(float *)(lVar8 + 0x68) = fVar18;
        *(float *)(lVar8 + 100) = fVar18;
        fVar18 = (float)(1.0f - 1.0f / *(float *)(lVar8 + 0x60));
        *(float *)(lVar8 + 0x70) = fVar18;
        *(float *)(lVar8 + 0x6c) = fVar18;
        piVar10 = (int *)((int *)((u64(*)(s64, int, int))ext::FUN_1801b8710)((s64)((*(u8 **)ext::DAT_18079ba28)), (int)(*(u32 *)(param_1 + 1)), 1));
        iVar15 = (int)(*piVar10);
        uVar11 = (u64)(((u64(*)(u32 *))ext::FUN_1801b1730)((u32 *)(piVar10)));
        iVar14 = (int)(param_3);
        if ((char)uVar11 == '\0') {
          iVar15 = (int)(iVar15 + -1);
          if (iVar15 < param_3) {
            iVar14 = (int)(iVar15);
          }
        }
        else {
          iVar15 = (int)(iVar15 + -2);
          if (iVar15 < param_3) {
            iVar14 = (int)(iVar15);
          }
        }
        uVar11 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(piVar10), (u32)(iVar14 + 1)));
        cVar5 = (char)((**(code **)(*(s64 *)*param_1 + 0x40))((s64 *)*param_1,param_3));
        if (cVar5 == '\0') {
          piVar10 = (int *)((int *)((u64(*)(s64, int, int))ext::FUN_1801b8710)((s64)((*(u8 **)ext::DAT_18079ba28)), (int)(*(u32 *)(param_1 + 1)), 1));
          iVar14 = (int)(*piVar10);
          iVar15 = (int)(iVar14 + -1);
          uVar11 = (u64)(((u64(*)(u32 *))ext::FUN_1801b1730)((u32 *)(piVar10)));
          if ((char)uVar11 != '\0') {
            iVar15 = (int)(iVar14 + -2);
          }
          uVar11 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(piVar10), (u32)(iVar15 + 1)));
        }
        *(u64 *)(lVar8 + 0xa0) = uVar11;
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_2), (u8)((char)iVar16 + cVar3), '\x01');
        uVar7 = (u32)((**(code **)(*(s64 *)*param_1 + 0x48))((s64 *)*param_1,param_3));
        *(u32 *)(lVar9 + 0x74) = uVar7;
      }
    }
    else {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_2), (u8)(bVar12), '\0');
    }
    bVar12 = (u8)((char)iVar17 + '\x02' + cVar3);
    ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(param_2), (u8)(bVar12));
    ((u64(*)(s64, u8))ext::FUN_1801b8030)((s64)(param_2), (u8)(bVar12));
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3830)((s64)(param_2), (u8)(bVar12), 0x44);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(param_2), (u8)(bVar12), 0x44);
    param_3 = (int)(param_3 + 1);
  } while (iVar17 + param_3 < 0xf);
  return;
}

namespace ext { extern u8 DAT_1807a9048[]; void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_18040c640(); void FUN_18040c6c0(); void FUN_18040c730(); }
// FUNCTION: MAIN 0x18040c9e0
extern "C" float FUN_18040c9e0(u64 *param_1)
{
  float fVar1;
  char cVar2;
  s64 lVar3;
  s64 lVar4;
  u64 *puVar5;
  u8 bVar6;
  bool bVar7;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  cVar2 = (char)(*(char *)((s64)param_1 + 0xa9));
  if (cVar2 == '\0') {
    *(u8 *)((s64)param_1 + 0xa9) = 1;
    ((float(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 0xe)), 0x46, '\x01');
    ((u64(*)(u64 *, s64, int))ext::FUN_18040c730)((u64 *)(param_1), (s64)((s64)(param_1 + 0xe)), (int)(*(char *)((s64)param_1 + 0xac) * 0xf));
    *(char *)((s64)param_1 + 0xac) = *(char *)((s64)param_1 + 0xac) + '\x01';
    ((u64(*)(u64 *, s64, int))ext::FUN_18040c730)((u64 *)(param_1), (s64)((s64)(param_1 + 8)), (int)(*(char *)((s64)param_1 + 0xac) * 0xf));
    cVar2 = (char)(*(char *)((s64)param_1 + 0xac));
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x41));
    *(int *)(lVar3 + 0x74) = cVar2 + 1;
    lVar3 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 0x46));
    fVar1 = (float)(*(float *)(lVar3 + 8));
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x46));
    *(float *)(lVar3 + 0x20) = fVar1 + 512.0f;
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x46));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0xe), 0x46));
    *(u32 *)(lVar4 + 0x24) = *(u32 *)(lVar3 + 0x24);
    lVar3 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0xe), 0x46));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0xe), 0x46));
    *(u32 *)(lVar4 + 0x20) = *(u32 *)(lVar3 + 8);
    ((float(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 0xe)), 1, '\0');
    ((u64(*)(s64))ext::FUN_18040c6c0)((s64)((s64)param_1));
    *(u8 *)((s64)param_1 + 0xaa) = 0;
    ((u64(*)(s64))ext::FUN_18040c640)((s64)((s64)param_1));
    ((float(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 8)), 0x3f, (char)('\0' < *(char *)((s64)param_1 + 0xac)));
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)((s64)(param_1 + 8)), 0x41, 0x45);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)((s64)(param_1 + 8)), 0x40, 0x45);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)((s64)(param_1 + 8)), 0x40, 0x45);
  }
  else if (cVar2 != '\x01') {
    if (cVar2 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x40));
    if ((*(u32 *)(lVar3 + 0xa8) >> 0xc & 1) == 0) {
      return (float)(xin_XO_XMM0_Da);
    }
    puVar5 = (u64 *)(param_1 + 8);
    *(u16 *)(param_1 + 0x15) = 1;
    bVar6 = (u8)(0x40);
    bVar7 = (int)*(char *)((s64)param_1 + 0xac) <
            (*(char *)((s64)param_1 + 0xad) + 0xe) / 0xf + -1;
    goto LAB_18040cc6b;
  }
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x46));
  *(float *)(lVar3 + 0x20) = *(float *)(lVar3 + 0x20) - 512.0f / (float)(*(u32*)ext::DAT_1807a9048);
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0xe), 0x46));
  *(float *)(lVar3 + 0x20) = *(float *)(lVar3 + 0x20) - 512.0f / (float)(*(u32*)ext::DAT_1807a9048);
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x46));
  lVar4 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 0x46));
  fVar1 = (float)(*(float *)(lVar4 + 8));
  if (fVar1 < *(float *)(lVar3 + 0x20) || fVar1 == *(float *)(lVar3 + 0x20)) {
    return (float)(fVar1);
  }
  *(char *)((s64)param_1 + 0xa9) = *(char *)((s64)param_1 + 0xa9) + '\x01';
  puVar5 = (u64 *)(param_1 + 0xe);
  bVar7 = (bool)(false);
  bVar6 = (u8)(0x46);
LAB_18040cc6b:
  xo_XMM0_Da_00 = (float)(((float(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)puVar5), (u8)(bVar6), (char)(bVar7)));
  return (float)(xo_XMM0_Da_00);
}

namespace ext { extern u8 DAT_1807a9048[]; void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_18040c640(); void FUN_18040c6c0(); void FUN_18040c730(); }
// FUNCTION: MAIN 0x18040cc90
extern "C" float FUN_18040cc90(u64 *param_1)
{
  float fVar1;
  char cVar2;
  s64 lVar3;
  s64 lVar4;
  u64 *puVar5;
  u8 bVar6;
  bool bVar7;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  cVar2 = (char)(*(char *)((s64)param_1 + 0xa9));
  if (cVar2 == '\0') {
    *(u8 *)((s64)param_1 + 0xa9) = 1;
    ((float(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 0xe)), 0x46, '\x01');
    ((u64(*)(u64 *, s64, int))ext::FUN_18040c730)((u64 *)(param_1), (s64)((s64)(param_1 + 0xe)), (int)(*(char *)((s64)param_1 + 0xac) * 0xf));
    *(char *)((s64)param_1 + 0xac) = *(char *)((s64)param_1 + 0xac) + -1;
    ((u64(*)(u64 *, s64, int))ext::FUN_18040c730)((u64 *)(param_1), (s64)((s64)(param_1 + 8)), (int)(*(char *)((s64)param_1 + 0xac) * 0xf));
    cVar2 = (char)(*(char *)((s64)param_1 + 0xac));
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x41));
    *(int *)(lVar3 + 0x74) = cVar2 + 1;
    lVar3 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 0x46));
    fVar1 = (float)(*(float *)(lVar3 + 8));
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x46));
    *(float *)(lVar3 + 0x20) = fVar1 - 512.0f;
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x46));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0xe), 0x46));
    *(u32 *)(lVar4 + 0x24) = *(u32 *)(lVar3 + 0x24);
    lVar3 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0xe), 0x46));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0xe), 0x46));
    *(u32 *)(lVar4 + 0x20) = *(u32 *)(lVar3 + 8);
    ((float(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 0xe)), 1, '\0');
    ((u64(*)(s64))ext::FUN_18040c6c0)((s64)((s64)param_1));
    *(u8 *)((s64)param_1 + 0xaa) = 4;
    ((u64(*)(s64))ext::FUN_18040c640)((s64)((s64)param_1));
    ((float(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 8)), 0x40, (char)((int)*(char *)((s64)param_1 + 0xac) <
                  (*(char *)((s64)param_1 + 0xad) + 0xe) / 0xf + -1));
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)((s64)(param_1 + 8)), 0x41, 0x45);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)((s64)(param_1 + 8)), 0x3f, 0x45);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)((s64)(param_1 + 8)), 0x3f, 0x45);
  }
  else if (cVar2 != '\x01') {
    if (cVar2 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x3f));
    if ((*(u32 *)(lVar3 + 0xa8) >> 0xc & 1) == 0) {
      return (float)(xin_XO_XMM0_Da);
    }
    puVar5 = (u64 *)(param_1 + 8);
    *(u16 *)(param_1 + 0x15) = 1;
    bVar6 = (u8)(0x3f);
    bVar7 = (bool)('\0' < *(char *)((s64)param_1 + 0xac));
    goto LAB_18040cf0f;
  }
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x46));
  *(float *)(lVar3 + 0x20) = 512.0f / (float)(*(u32*)ext::DAT_1807a9048) + *(float *)(lVar3 + 0x20);
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0xe), 0x46));
  *(float *)(lVar3 + 0x20) = 512.0f / (float)(*(u32*)ext::DAT_1807a9048) + *(float *)(lVar3 + 0x20);
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x46));
  lVar4 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 0x46));
  fVar1 = (float)(*(float *)(lVar3 + 0x20));
  if (fVar1 < *(float *)(lVar4 + 8) || fVar1 == *(float *)(lVar4 + 8)) {
    return (float)(fVar1);
  }
  *(char *)((s64)param_1 + 0xa9) = *(char *)((s64)param_1 + 0xa9) + '\x01';
  puVar5 = (u64 *)(param_1 + 0xe);
  bVar7 = (bool)(false);
  bVar6 = (u8)(0x46);
LAB_18040cf0f:
  xo_XMM0_Da_00 = (float)(((float(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)puVar5), (u8)(bVar6), (char)(bVar7)));
  return (float)(xo_XMM0_Da_00);
}

namespace ext { void FUN_1801b4a50(); }
// FUNCTION: MAIN 0x18040d7a0
extern "C" void FUN_18040d7a0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a50)((s64)(param_1 + 0x170), 5));
  if (D2Bit((u32)(*(u32 *)(lVar1 + 0xa8)), 0xd) != 0) {
    *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + '\x01';
    *(u16 *)(param_1 + 0x52) = 0;
  }
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b54e0(); }
// FUNCTION: MAIN 0x18040d910
extern "C" void FUN_18040d910(int *param_1)
{
  int *piVar1;
  u8 bVar2;
  u8 bVar3;
  s64 lVar4;
  piVar1 = (int *)(param_1 + 2);
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(piVar1));
  if (*param_1 == 1) {
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(piVar1), 0x11));
    bVar2 = (u8)(*(u8 *)(lVar4 + 0x53));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(piVar1), 0x13));
    bVar3 = (u8)(*(u8 *)(lVar4 + 0x53));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(piVar1), 0x13));
    *(char *)(lVar4 + 0x53) = (char)(s64)((float)bVar3 * (float)bVar2 * 0.0078125f);
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(piVar1), 0x12));
    bVar2 = (u8)(*(u8 *)(lVar4 + 0x53));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(piVar1), 0x14));
    bVar3 = (u8)(*(u8 *)(lVar4 + 0x53));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(piVar1), 0x14));
    *(char *)(lVar4 + 0x53) = (char)(s64)((float)bVar3 * (float)bVar2 * 0.0078125f);
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a90b8[]; void FUN_1801b4a00(); void FUN_1801b56d0(); void FUN_1801b63b0(); void FUN_1801b6ba0(); void FUN_1801b6ca0(); void FUN_1801b6d40(); void FUN_1801b6e30(); void FUN_1801b7010(); void FUN_1801b71a0(); void FUN_1804244c0(); }
// FUNCTION: MAIN 0x18040e6e0
extern "C" void FUN_18040e6e0(u32 *param_1, u32 param_2, int param_3, int param_4, int param_5)
{
  u64 uVar1;
  s64 lVar2;
  param_1[0xe] = 0;
  *param_1 = 2;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 2)), 4, '\0');
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), 0));
  ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)((s64)(param_1 + 2)), 4, (u64)(uVar1));
  ((u64(*)(s64, u8))ext::FUN_1801b56d0)((s64)((s64)(param_1 + 2)), 8);
  ((u64(*)(s64, u8, float))ext::FUN_1801b7010)((s64)((s64)(param_1 + 2)), 8, (float)(1.3f));
  ((u64(*)(s64, u8, u8, char))ext::FUN_1801b6ba0)((s64)(param_1 + 2), 0x15, 0x20, 0x78);
  ((u64(*)(s64, u8, float, float))ext::FUN_1801b6d40)((s64)((s64)(param_1 + 2)), 0x15, (float)(0.0f), (float)(-36.0f));
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6e30)((s64)((s64)(param_1 + 2)), 4, 0);
  if (param_5 == 0) {
    *(u8 *)((s64)param_1 + 0x39) = 2;
  }
  if (param_4 == 0) {
    *(u8 *)((s64)param_1 + 0x39) = 1;
  }
  if (param_3 == 0) {
    *(u8 *)((s64)param_1 + 0x39) = 0;
  }
  *(u8 *)(param_1 + 0xf) = *(u8 *)((s64)param_1 + 0x39);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 2)), 0, '\x01');
  *(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2de) = (short)param_2 + 0x126;
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)((s64)(param_1 + 2)), 0x15, 0x2118);
  ((u64(*)(s64, u8))ext::FUN_1801b56d0)((s64)((s64)(param_1 + 2)), 0x21);
  ((u64(*)(s64, u8))ext::FUN_1801b56d0)((s64)((s64)(param_1 + 2)), 0x22);
  ((u64(*)(s64, u8))ext::FUN_1801b56d0)((s64)((s64)(param_1 + 2)), 0x23);
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 2), (int)(*(char *)((s64)param_1 + 0x39) + 0x21)));
  *(u8 *)(lVar2 + 0x3b) = 0x40;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 2)), 0x20, '\x01');
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (int)(param_3)));
  ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)((s64)(param_1 + 2)), 0x21, (u64)(uVar1));
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (int)(param_4)));
  ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)((s64)(param_1 + 2)), 0x22, (u64)(uVar1));
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (int)(param_5)));
  ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)((s64)(param_1 + 2)), 0x23, (u64)(uVar1));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 2)), 0x40, '\x01');
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (int)(param_2)));
  ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)((s64)(param_1 + 2)), 0x40, (u64)(uVar1));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a90b8[]; void FUN_1801b4a00(); void FUN_1801b55f0(); void FUN_1801b56d0(); void FUN_1801b5b10(); void FUN_1801b63b0(); void FUN_1801b6ba0(); void FUN_1801b6ca0(); void FUN_1801b6d40(); void FUN_1801b6e30(); void FUN_1801b7010(); void FUN_1801b71a0(); void FUN_1804244c0(); void FUN_1804246d0(); void FUN_18043ae10(); void FUN_18043afe0(); }
// FUNCTION: MAIN 0x18040eb30
extern "C" void FUN_18040eb30(u32 *param_1, int param_2, u32 param_3, int param_4)
{
  u64 uVar1;
  u64 uVar2;
  s64 lVar3;
  param_1[0xe] = 0;
  *param_1 = 1;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 2)), 4, '\0');
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), 0));
  ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)((s64)(param_1 + 2)), 4, (u64)(uVar1));
  ((u64(*)(s64, u8))ext::FUN_1801b56d0)((s64)((s64)(param_1 + 2)), 8);
  ((u64(*)(s64, u8, float))ext::FUN_1801b7010)((s64)((s64)(param_1 + 2)), 8, (float)(1.3f));
  ((u64(*)(s64, u8, u8, char))ext::FUN_1801b6ba0)((s64)(param_1 + 2), 0x15, 0x10, 0x78);
  ((u64(*)(s64, u8, float, float))ext::FUN_1801b6d40)((s64)((s64)(param_1 + 2)), 0x15, (float)(0.0f), (float)(-36.0f));
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6e30)((s64)((s64)(param_1 + 2)), 4, 0);
  param_1[0x10] = param_2;
  param_1[0x11] = param_3;
  param_1[0x12] = param_4;
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (int)(param_3)));
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (int)(param_4)));
  if ((param_2 == param_4) || (param_4 == 0)) {
    *(u8 *)((s64)param_1 + 0x39) = 1;
  }
  ((u64(*)(s64))ext::FUN_1801b55f0)((s64)((s64)(param_1 + 2)));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 2)), 0, '\x01');
  *(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2de) = (short)param_2 + 0x126;
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)((s64)(param_1 + 2)), 0x15, 0x2116);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 2)), 0x10, '\x01');
  ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)((s64)(param_1 + 2)), 0x11, (u64)(uVar1));
  ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)((s64)(param_1 + 2)), 0x12, (u64)(uVar2));
  ((u64(*)(s64, u8))ext::FUN_1801b5b10)((s64)((s64)(param_1 + 2)), 0x11);
  ((u64(*)(s64, u8))ext::FUN_1801b5b10)((s64)((s64)(param_1 + 2)), 0x12);
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 2), (int)(*(char *)((s64)param_1 + 0x39) + 0x11)));
  *(u8 *)(lVar3 + 0x38) = 0x40;
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 2), (int)(*(char *)((s64)param_1 + 0x39) + 0x11)));
  *(u8 *)(lVar3 + 0x39) = 0x40;
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 2), (int)(*(char *)((s64)param_1 + 0x39) + 0x11)));
  *(u8 *)(lVar3 + 0x3a) = 0x40;
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 2), (int)(*(char *)((s64)param_1 + 0x39) + 0x11)));
  *(u8 *)(lVar3 + 0x3b) = 0x40;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 2)), 0x40, '\x01');
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (int)(param_2)));
  ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)((s64)(param_1 + 2)), 0x40, (u64)(uVar1));
  uVar1 = (u64)(((u64(*)(u64, u32))ext::FUN_1804246d0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (u32)(param_3)));
  uVar1 = (u64)(((u64(*)(int))ext::FUN_18043ae10)((int)((int)uVar1)));
  uVar1 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)((u8)((char)uVar1)));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 2)), 0x13, (char)((char)uVar1));
  uVar1 = (u64)(((u64(*)(u64, u32))ext::FUN_1804246d0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (u32)(param_4)));
  uVar1 = (u64)(((u64(*)(int))ext::FUN_18043ae10)((int)((int)uVar1)));
  uVar1 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)((u8)((char)uVar1)));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 2)), 0x14, (char)((char)uVar1));
  uVar1 = (u64)(((u64(*)(u64, u32))ext::FUN_1804246d0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (u32)(param_2)));
  uVar1 = (u64)(((u64(*)(int))ext::FUN_18043ae10)((int)((int)uVar1)));
  uVar1 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)((u8)((char)uVar1)));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 2)), 9, (char)((char)uVar1));
  return;
}

namespace ext { void FUN_18040fd60(); void FUN_180410090(); }
// FUNCTION: MAIN 0x18040ef70
extern "C" u8 FUN_18040ef70(s64 param_1)
{
  ((u64(*)(s64, int, int))ext::FUN_18040fd60)((s64)(param_1), (char)(*(char *)(param_1 + 0x12a)), (char)(*(char *)(param_1 + 299)));
  ((u64(*)(s64))ext::FUN_180410090)((s64)(param_1));
  *(u16 *)(param_1 + 0x134) = 0;
  return (u8)(0);
}

// FUNCTION: MAIN 0x18040efe0
extern "C" u32 FUN_18040efe0(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  int *piVar1;
  u32 uVar2;
  s64 lVar3;
  int *piVar4;
  int iVar5;
  int *const local_38 = (int *)((u8 *)d2fr_38_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_38_b.w + 32);
  iVar5 = (int)(0);
  local_38[0] = 0x9d;
  local_38[1] = 0x9c;
  local_38[2] = 0xb;
  local_38[3] = 0x95;
  local_38[4] = 0x96;
  local_38[5] = 0x97;
  local_38[6] = 0x98;
  local_38[7] = 0xcd;
  if ('\0' < *(char *)(param_1 + 0x128)) {
    piVar4 = (int *)((int *)(param_1 + 0x38));
    lVar3 = (s64)(0);
    do {
      uVar2 = (u32)(0);
      piVar1 = (int *)(local_38);
      do {
        if (*piVar4 == *piVar1) {
          return (u32)(iVar5);
        }
        uVar2 = (u32)(uVar2 + 1);
        piVar1 = (int *)(piVar1 + 1);
      } while (uVar2 < 8);
      iVar5 = (int)(iVar5 + 1);
      lVar3 = (s64)(lVar3 + 1);
      piVar4 = (int *)(piVar4 + 1);
    } while (lVar3 < *(char *)(param_1 + 0x128));
  }
  return (u32)(0xffffffff);
}

namespace ext { void FUN_1801b48e0(); }
// FUNCTION: MAIN 0x18040f090
extern "C" u32 FUN_18040f090(u64 param_1, char param_2)
{
  s64 lVar1;
  u64 uVar2;
  uVar2 = (u64)(0x10);
  if (param_2 != '\0') {
    uVar2 = (u64)(1);
  }
  lVar1 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1), (u8)(uVar2)));
  return (u32)(*(u32 *)(lVar1 + 0x50));
}

namespace ext { extern u8 DAT_1806b02b0[]; extern u8 DAT_1806b02c4[]; extern u8 DAT_1806b02d8[]; extern u8 DAT_1806b02ec[]; extern u8 DAT_1807ab210[]; void FUN_180496f80(); void FUN_18065d6e2(); }
namespace ext { extern u8 DAT_1806b0278[]; }
// FUNCTION: MAIN 0x18040f300
extern "C" void FUN_18040f300(s64 param_1)
{
  short sVar1;
  u32 *puVar2;
  u32 *puVar3;
  s64 lVar4;
  int iVar5;
  s64 lVar6;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)(param_1 + 0x38)), 0, 0xf0);
  iVar5 = (int)(0);
  puVar2 = (u32 *)(((u8 *)ext::DAT_1806b02b0));
  lVar4 = (s64)(5);
  lVar6 = (s64)(5);
  do {
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(*puVar2)));
    if (sVar1 != 0) {
      iVar5 = (int)(iVar5 + 1);
      *(u32 *)(param_1 + -((s64)ext::DAT_1806b0278) + (s64)puVar2) = *puVar2;
    }
    puVar2 = (u32 *)(puVar2 + 1);
    lVar6 = (s64)(lVar6 + -1);
  } while (lVar6 != 0);
  puVar2 = (u32 *)(((u8 *)ext::DAT_1806b02c4));
  lVar6 = (s64)(5);
  iVar5 = (int)(((iVar5 + 4) / 5) * 5);
  do {
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(*puVar2)));
    if (sVar1 != 0) {
      iVar5 = (int)(iVar5 + 1);
      *(u32 *)(param_1 + -((s64)ext::DAT_1806b0278) + (s64)puVar2) = *puVar2;
    }
    puVar2 = (u32 *)(puVar2 + 1);
    lVar6 = (s64)(lVar6 + -1);
  } while (lVar6 != 0);
  puVar2 = (u32 *)(((u8 *)ext::DAT_1806b02d8));
  iVar5 = (int)(((iVar5 + 4) / 5) * 5);
  do {
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(*puVar2)));
    if (sVar1 != 0) {
      iVar5 = (int)(iVar5 + 1);
      *(u32 *)(param_1 + -((s64)ext::DAT_1806b0278) + (s64)puVar2) = *puVar2;
    }
    puVar2 = (u32 *)(puVar2 + 1);
    lVar4 = (s64)(lVar4 + -1);
  } while (lVar4 != 0);
  puVar3 = (u32 *)(((u8 *)ext::DAT_1806b02ec));
  lVar4 = (s64)(8);
  puVar2 = (u32 *)((u32 *)(param_1 + ((s64)(((iVar5 + 4) / 5) * 5) + 0xe) * 4));
  do {
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(*puVar3)));
    if (0 < sVar1) {
      *puVar2 = *puVar3;
      puVar2 = (u32 *)(puVar2 + 1);
    }
    puVar3 = (u32 *)(puVar3 + 1);
    lVar4 = (s64)(lVar4 + -1);
  } while (lVar4 != 0);
  return;
}

namespace ext { void FUN_1801b36f0(); void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_18040ee20(); void FUN_18040eed0(); void FUN_18040ef70(); void FUN_18040f8c0(); }
// FUNCTION: MAIN 0x18040f470
extern "C" u8 FUN_18040f470(s64 param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  u8 uVar6;
  u64 uVar7;
  s64 lVar8;
  s64 lVar9;
  cVar5 = (char)(*(char *)(param_1 + 0x134));
  uVar6 = (u8)(0);
  if (cVar5 == '\0') {
    uVar7 = (u64)(((u64(*)(s64))ext::FUN_18040f8c0)((s64)(param_1)));
    uVar6 = (u8)((u8)uVar7);
  }
  else if (cVar5 == '\x01') {
    uVar7 = (u64)(((u64(*)(s64))ext::FUN_18040ee20)((s64)(param_1)));
    uVar6 = (u8)((u8)uVar7);
  }
  else if ('\x01' < cVar5) {
    if (cVar5 < '\x04') {
      uVar6 = (u8)(((u8(*)(s64))ext::FUN_18040ef70)((s64)(param_1)));
    }
    else if (cVar5 == '\x04') {
      uVar6 = (u8)(((u8(*)(s64))ext::FUN_18040eed0)((s64)(param_1)));
    }
  }
  ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 8), 0x7c, (u8)((*(char *)(param_1 + 299) + '\x0e') * '\x05' + *(char *)(param_1 + 0x12a)));
  lVar8 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 0x7c));
  lVar9 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 0x46));
  fVar1 = (float)(*(float *)(lVar8 + 8));
  fVar2 = (float)(*(float *)(lVar9 + 8));
  lVar8 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 0x7c));
  lVar9 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 0x46));
  fVar3 = (float)(*(float *)(lVar8 + 0xc));
  fVar4 = (float)(*(float *)(lVar9 + 0xc));
  lVar8 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x7c));
  *(float *)(lVar8 + 0x20) = (fVar1 - fVar2) + *(float *)(lVar8 + 0x20);
  lVar8 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x7c));
  *(float *)(lVar8 + 0x24) = (fVar3 - fVar4) + *(float *)(lVar8 + 0x24);
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x140));
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 8));
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x170));
  return (u8)(uVar6);
}

namespace ext { void FUN_1801b48e0(); void FUN_1801b63b0(); void FUN_1801b6b50(); void FUN_1801b6ca0(); void FUN_18040f750(); void FUN_18040f820(); void FUN_18040fd60(); void FUN_180410090(); }
// FUNCTION: MAIN 0x18040f5d0
extern "C" void FUN_18040f5d0(s64 param_1, int param_2, u64 param_3)
{
  int iVar1;
  u32 uVar2;
  s64 lVar3;
  u8 uVar4;
  *(u16 *)(param_1 + 0x134) = 0;
  *(int *)(param_1 + 0x130) = param_2;
  *(u64 *)(param_1 + 0x138) = param_3;
  *(u32 *)(param_1 + 0x129) = 0;
  if (param_2 == 2) {
    ((u64(*)(s64))ext::FUN_18040f820)((s64)(param_1));
  }
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 0, '\x01');
  ((u64(*)(s64))ext::FUN_180410090)((s64)(param_1));
  ((u64(*)(s64, int))ext::FUN_18040f750)((s64)(param_1 + 0x140), (int)(param_2));
  iVar1 = *(int *)(param_1 + 0x38 +
                  (s64)
                  ((int)*(char *)(param_1 + 0x12a) +
                  *(char *)(param_1 + 299) * 5 + (int)*(char *)(param_1 + 0x129)) * 4);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x140), 5, (char)(iVar1 != 0));
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 0x140), 5, (u16)((short)iVar1 + 0x126));
  uVar4 = (u8)(0x10);
  if (param_2 == 0) {
    uVar4 = (u8)(1);
  }
  lVar3 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x140), (u8)(uVar4)));
  uVar2 = (u32)(*(u32 *)(lVar3 + 0x50));
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 8), 2, (u32)(uVar2));
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 8), 5, (u32)(uVar2));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x170), 0, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x170), 4, (char)(*(char *)(param_1 + 0x129) != '\0'));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x170), 6, (char)(*(char *)(param_1 + 0x129) + 0x14 < (int)*(char *)(param_1 + 0x128)));
  ((u64(*)(s64, char, char))ext::FUN_18040fd60)((s64)(param_1), (char)(*(char *)(param_1 + 0x12a)), (char)(*(char *)(param_1 + 299)));
  return;
}

namespace ext { void FUN_1801b3530(); void FUN_1801b5d20(); void FUN_1801b63b0(); void FUN_1801b6ca0(); void FUN_1801b8180(); }
// FUNCTION: MAIN 0x18040fd60
extern "C" void FUN_18040fd60(s64 param_1, char param_2, char param_3)
{
  int iVar1;
  ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(param_1 + 8), (u8)((*(char *)(param_1 + 299) + '\x0e') * '\x05' + *(char *)(param_1 + 0x12a)));
  ((u64(*)(s64, u8))ext::FUN_1801b5d20)((s64)(param_1 + 8), (u8)((*(char *)(param_1 + 299) + '\x0e') * '\x05' + *(char *)(param_1 + 0x12a)));
  *(char *)(param_1 + 299) = param_3;
  *(char *)(param_1 + 0x12a) = param_2;
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(param_1 + 8), (u8)((param_3 + '\x0e') * '\x05' + param_2), 1);
  iVar1 = (int)(*(int *)(param_1 + 0x38 +
                  (s64)
                  ((int)*(char *)(param_1 + 0x12a) +
                  (int)*(char *)(param_1 + 0x129) + *(char *)(param_1 + 299) * 5) * 4));
  ((u64(*)(u64, u64, u64))ext::FUN_1801b63b0)((u64)(param_1 + 0x140), 5, (u64)(iVar1 != 0));
  ((u64(*)(u64, u64, u64))ext::FUN_1801b6ca0)((u64)(param_1 + 0x140), 5, (u64)(iVar1 + 0x126));
  return;
}

namespace ext { void FUN_1801b63b0(); void FUN_1801b6ca0(); }
// FUNCTION: MAIN 0x18040fe50
extern "C" void FUN_18040fe50(u64 param_1, int param_2)
{
  ((u64(*)(u64, u64, u64))ext::FUN_1801b63b0)((u64)(param_1), 5, (u64)(param_2 != 0));
  ((u64(*)(u64, u64, u64))ext::FUN_1801b6ca0)((u64)(param_1), 5, (u64)(param_2 + 0x126));
  return;
}
