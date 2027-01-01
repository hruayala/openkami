#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180440000_180450000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_180b6ad40[]; void FUN_1801b55a0(); void FUN_180440260(); void FUN_180440920(); void FUN_180441b40(); }
// FUNCTION: MAIN 0x1804401e0
extern "C" void FUN_1804401e0(s64 param_1)
{
  u8 *puVar1;
  switch (*(char *)(param_1 + 0x95)) {
  case '\0':
    (*(u8*)ext::DAT_180b6ad40) = 0;
    ((u8(*)(s64))ext::FUN_180441b40)((s64)(param_1));
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 8));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
    *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x1d8) = 0;
    *(u64 *)(puVar1 + 0x1d0) = 0;
    ((u64(*)(s64))ext::FUN_180440920)((s64)(param_1));
    *(char *)(param_1 + 0x95) = *(char *)(param_1 + 0x95) + '\x01';
    *(u16 *)(param_1 + 0x96) = 0;
    break;
  case '\x01':
    ((u64(*)(s64))ext::FUN_180440260)((s64)(param_1));
    return;
    break;
  }
  return;
}

namespace ext { extern u8 DAT_180670850[]; extern u8 DAT_18079ba00[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2b0[]; void FUN_1801b1fb0(); void FUN_180440960(); void FUN_180449ef0(); }
// FUNCTION: MAIN 0x180440260
extern "C" void FUN_180440260(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64, int, float, float, float))ext::FUN_180449ef0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x37, (float)(30.0f), (float)(0.0f), (float)(-1.0f));
  *(u32 *)(param_1 + 0x90) = 0;
  *(u32 *)(param_1 + 0x7c) = 0;
  ((u64(*)(s64))ext::FUN_180440960)((s64)(param_1));
  ((u64(*)(int *))ext::FUN_1801b1fb0)((int *)((int *)(*(u8 **)ext::DAT_18079ba00)));
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x90), 0x7fffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0xfbffffff);
  ((u64(*)(u64))(*(void **)ext::DAT_180670850))((u64)((u8 *)&(*(u64*)ext::DAT_1809a8c40)));
  *(u32 *)(param_1 + 0x94) = 0;
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_180b6ad40[]; void FUN_1801b55a0(); void FUN_180440920(); void FUN_180441b40(); }
// FUNCTION: MAIN 0x180440320
extern "C" void FUN_180440320(s64 param_1)
{
  u8 *puVar1;
  (*(u8*)ext::DAT_180b6ad40) = 0;
  ((u8(*)(s64))ext::FUN_180441b40)((s64)(param_1));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 8));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x1d8) = 0;
  *(u64 *)(puVar1 + 0x1d0) = 0;
  ((u64(*)(s64))ext::FUN_180440920)((s64)(param_1));
  *(char *)(param_1 + 0x95) = *(char *)(param_1 + 0x95) + '\x01';
  *(u16 *)(param_1 + 0x96) = 0;
  return;
}

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b6b2b0[]; void FUN_1801b1bd0(); void FUN_1801b2020(); void FUN_180413c70(); }
// FUNCTION: MAIN 0x1804404f0
extern "C" u8 FUN_1804404f0(s64 *param_1, u8 param_2)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(u64))ext::FUN_1801b1bd0)((u64)((*(u8 **)ext::DAT_18079ba00))));
  if (((char)uVar1 != '\0') && (uVar1 = 0, !D2Bit((*(u32*)ext::DAT_180b6b2b0), 0x1a))) {
    *(u8 *)((s64)param_1 + 0xb6) = param_2;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x4000000);
    ((u64(*)(int *))ext::FUN_1801b2020)((int *)((int *)(*(u8 **)ext::DAT_18079ba00)));
    (**(code **)(*param_1 + 8))(param_1);
    ((u64(*)(u64))ext::FUN_180413c70)((u64)((*(u8 **)ext::DAT_1807a90b8)));
    return (u8)((1));
  }
  return (u8)(uVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b86d0(); void FUN_1803e0260(); void FUN_1803e1130(); void FUN_1803e21e0(); }
// FUNCTION: MAIN 0x180440580
extern "C" void FUN_180440580(s64 param_1)
{
  D2Buf<168> d2fr_a8_b;
  u64 uVar1;
  u8 auStackY_108 [32];
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_a8_b.w);
  u32 &local_84 = *(u32 *)((u8 *)d2fr_a8_b.w + 36);
  u32 &local_80 = *(u32 *)((u8 *)d2fr_a8_b.w + 40);
  u32 &local_7c = *(u32 *)((u8 *)d2fr_a8_b.w + 44);
  u32 &local_74 = *(u32 *)((u8 *)d2fr_a8_b.w + 52);
  u32 &local_70 = *(u32 *)((u8 *)d2fr_a8_b.w + 56);
  u16 &local_6c = *(u16 *)((u8 *)d2fr_a8_b.w + 60);
  u32 &local_68 = *(u32 *)((u8 *)d2fr_a8_b.w + 64);
  u32 &local_64 = *(u32 *)((u8 *)d2fr_a8_b.w + 68);
  u32 &local_60 = *(u32 *)((u8 *)d2fr_a8_b.w + 72);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_a8_b.w + 80);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_a8_b.w + 112);
  local_58[0] = 0x2c;
  local_58[1] = 0x88;
  local_58[2] = 0x54;
  local_58[3] = 0x80;
  local_58[4] = 0x2c;
  local_58[5] = 0x88;
  local_58[6] = 0x54;
  local_58[7] = 0;
  local_58[8] = 0x2c;
  local_58[9] = 0x88;
  local_58[10] = 0x54;
  local_58[0xb] = 0x80;
  local_58[0xc] = 0x2c;
  local_58[0xd] = 0x88;
  local_58[0xe] = 0x54;
  local_58[0xf] = 0;
  local_58[0x10] = 0xde;
  local_58[0x11] = 0x5e;
  local_58[0x12] = 0x1f;
  local_58[0x13] = 0;
  local_58[0x14] = 0xde;
  local_58[0x15] = 0x5e;
  local_58[0x16] = 0x1f;
  local_58[0x17] = 0x80;
  local_58[0x18] = 0xde;
  local_58[0x19] = 0x5e;
  local_58[0x1a] = 0x1f;
  local_58[0x1b] = 0;
  local_58[0x1c] = 0xde;
  local_58[0x1d] = 0x5e;
  local_58[0x1e] = 0x1f;
  local_58[0x1f] = 0x80;
  uVar1 = (u64)(((s64(*)(s64, u32))ext::FUN_1801b86d0)((s64)((*(u8 **)ext::DAT_18079ba28)), 0xb));
  local_64 = (u32)(1);
  local_60 = (u32)(1);
  local_6c = (u16)(0);
  local_70 = (u32)(0);
  local_68 = (u32)(0);
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_a8));
  local_74 = (u32)(0x12);
  ((u64(*)(s64, float, float, float, float, u8 *))ext::FUN_1803e1130)((s64)((s64)local_a8), (float)(*(float *)(param_1 + 0xac)), (float)(0.0f), (float)(512.0f), (float)(130.0f), (u8 *)(local_58));
  ((u64(*)(s64, float, float, float, float, u8 *))ext::FUN_1803e1130)((s64)((s64)local_a8), (float)(*(float *)(param_1 + 0xac)), (float)(318.0f), (float)(512.0f), (float)(130.0f), (u8 *)(local_58 + 0x10));
  local_7c = (u32)(0x3f4ccccd);
  local_80 = (u32)(0x3f4ccccd);
  local_84 = (u32)(0x3f4ccccd);
  ((u64(*)(s64, u64, float, float, float, float, float, float, float, float, u32))ext::FUN_1803e21e0)((s64)((s64)local_a8), (u64)(uVar1), (float)(*(float *)(param_1 + 0xac)), (float)(-1.0f), (float)(514.0f), (float)(480.0f), 0.0f, 0.0f, 6.0f, 5.0f, 0x80808080);
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180671388[]; extern u8 DAT_1809a8c40[]; void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1804407e0
extern "C" u64 FUN_1804407e0(s64 param_1)
{
  void *pvVar1;
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0x38)));
    *(u64 *)(param_1 + 0x38) = 0;
  }
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0x40)));
    *(u64 *)(param_1 + 0x40) = 0;
  }
  pvVar1 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))(0x800, 0x10, (u64)((u8 *)&(*(u64*)ext::DAT_1809a8c40))));
  *(void **)(param_1 + 0x38) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(pvVar1), 0, 0x800);
    pvVar1 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))(0x800, 0x10, (u64)((u8 *)&(*(u64*)ext::DAT_1809a8c40))));
    *(void **)(param_1 + 0x40) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(pvVar1), 0, 0x800);
      return (u64)(1);
    }
    if (*(void **)(param_1 + 0x38) != (void *)0x0) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0x38)));
      *(u64 *)(param_1 + 0x38) = 0;
    }
  }
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0x40)));
    *(u64 *)(param_1 + 0x40) = 0;
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; void FUN_180140ec0(); void FUN_1801af560(); }
// FUNCTION: MAIN 0x180440a50
extern "C" u8 FUN_180440a50(s64 param_1)
{
  u64 xin_RAX;
  u64 xo_RAX;
  xin_RAX = (u64)(0);
  if (*(int *)(param_1 + 0x7c) != 0) {
    xin_RAX = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(int *)(param_1 + 0x7c))));
    if ((int)xin_RAX == 0) {
      if (*(char *)(param_1 + 0x78) != '\x01') {
        xo_RAX = (u64)(((u64(*)(s64, u32, u32 *, u32, u32))ext::FUN_180140ec0)((s64)((u64)(((u8 *)ext::DAT_180792020))), 3, (u32 *)(*(u32 **)(param_1 + 0x58)), 0, 0));
        xin_RAX = (u64)(xo_RAX);
      }
      *(u8 *)(param_1 + 0x78) = 1;
      return (u8)((1));
    }
  }
  *(u8 *)(param_1 + 0x78) = 0;
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809a8c40[]; void FUN_1801afc90(); }
// FUNCTION: MAIN 0x180440b40
extern "C" void FUN_180440b40(s64 param_1, u64 param_2)
{
  u32 uVar1;
  if (*(s64 *)(param_1 + 0x58) == 0) {
    uVar1 = (u32)(((u32(*)(s64 *, u64, u64 *, u64, u32, u64, u32, u32))ext::FUN_1801afc90)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (u64)(param_2), (u64 *)(param_1 + 0x58), (u64)(((u8 *)ext::DAT_1809a8c40)), 0, 0, 0, 0));
    *(u32 *)(param_1 + 0x7c) = uVar1;
    *(u8 *)(param_1 + 0x78) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1809a8c40[]; void FUN_1803eb940(); }
// FUNCTION: MAIN 0x180440b90
extern "C" void FUN_180440b90(s64 param_1, u64 param_2)
{
  u32 uVar1;
  if (*(s64 *)(param_1 + 0x68) == 0) {
    uVar1 = (u32)(((u64(*)(u64, u64 *, u64, u8, u32))ext::FUN_1803eb940)((u64)(param_2), (u64 *)(param_1 + 0x68), (u64)(((u8 *)ext::DAT_1809a8c40)), 2, 0));
    *(u32 *)(param_1 + 0x80) = uVar1;
    *(u8 *)(param_1 + 0x78) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1806b2c00[]; }
// FUNCTION: MAIN 0x180441a70
extern "C" void FUN_180441a70(s64 param_1, u8 param_2)
{
  u32 uVar1;
  u64 uVar2;
  s64 lVar3;
  s64 lVar4;
  u8 *pbVar5;
  lVar4 = (s64)(0);
  pbVar5 = (u8 *)(((u8 *)ext::DAT_1806b2c00));
  lVar3 = (s64)(0x74);
  do {
    uVar2 = (u64)(0);
    if (param_2 != 0) {
      do {
        uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x38) + uVar2 * 8));
        if ((uVar1 != 0) && (*pbVar5 == uVar1)) {
          *(u32 *)(lVar4 + *(s64 *)(param_1 + 0x40)) =
               *(u32 *)(uVar2 * 8 + *(s64 *)(param_1 + 0x38));
          *(u32 *)(*(s64 *)(param_1 + 0x40) + 4 + lVar4) =
               *(u32 *)(*(s64 *)(param_1 + 0x38) + 4 + uVar2 * 8);
          lVar4 = (s64)(lVar4 + 8);
          break;
        }
        uVar1 = (u32)((int)uVar2 + 1);
        uVar2 = (u64)((u64)uVar1);
      } while (uVar1 < param_2);
    }
    pbVar5 = (u8 *)(pbVar5 + 1);
    lVar3 = (s64)(lVar3 + -1);
    if (lVar3 == 0) {
      return;
    }
  } while( true );
}

namespace ext { void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180441b60
extern "C" void FUN_180441b60(s64 param_1, u8 param_2)
{
  ((u64(*)(u64, u64, u64))ext::FUN_1801b63b0)((u64)(param_1 + 8), 0x35, (u64)(param_2));
  ((u64(*)(u64, u64, u64))ext::FUN_1801b63b0)((u64)(param_1 + 8), 0x36, (u64)(param_2));
  return;
}

namespace ext { void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180441be0
extern "C" void FUN_180441be0(s64 param_1, char param_2)
{
  s64 lVar1;
  int iVar2;
  lVar1 = (s64)(param_1 + 8);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x21, (char)(param_2));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x26, (char)(param_2));
  iVar2 = (int)(0);
  do {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)((char)iVar2 + 0x11), (char)(param_2));
    iVar2 = (int)(iVar2 + 1);
  } while (iVar2 < 4);
  return;
}

namespace ext { void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180441c90
extern "C" void FUN_180441c90(s64 param_1, char param_2)
{
  s64 lVar1;
  lVar1 = (s64)(param_1 + 8);
  ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(lVar1), 6, (char)(param_2));
  ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(lVar1), 7, (char)(param_2));
  ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(lVar1), 0x34, (char)(param_2));
  ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(lVar1), 0, '\0');
  ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(lVar1), 1, '\0');
  ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(lVar1), 0x39, '\0');
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180441e40(); }
// FUNCTION: MAIN 0x1804420c0
extern "C" u32 FUN_1804420c0(u64 param_1, u32 param_2, u64 param_3)
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  s64 lVar4;
  int local_res20 [2];
  lVar2 = (s64)(((u8 *(*)(u64, int, u32 *, u64 *))ext::FUN_180441e40)((u64)(param_1), (int)(param_2), (u32 *)(local_res20), (u64 *)(param_3)));
  local_res20[0] = local_res20[0] + -1;
  lVar4 = (s64)((s64)local_res20[0]);
  if (0 <= local_res20[0]) {
    do {
      uVar1 = (u32)(*(u32 *)(lVar2 + lVar4 * 8));
      uVar3 = (u32)(uVar1 & 0xffff);
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                    ((u64)(uVar3 >> 5) + (u64)(uVar1 >> 0x10) * 8) * 4) &
          0x80000000U >> ((u8)uVar3 & 0x1f)) != 0) {
        return (u32)(*(u32 *)(lVar2 + 4 + (s64)local_res20[0] * 8));
      }
      local_res20[0] = local_res20[0] + -1;
      lVar4 = (s64)(lVar4 + -1);
    } while (0 <= lVar4);
  }
  return (u32)(0);
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f80(); }
// FUNCTION: MAIN 0x1804424b0
extern "C" u8 FUN_1804424b0(u64 param_1)
{
  short sVar1;
  int iVar2;
  iVar2 = (int)(0x10);
  do {
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(iVar2)));
    if (0 < sVar1) {
      return (u8)(1);
    }
    iVar2 = (int)(iVar2 + 1);
  } while (iVar2 < 0x15);
  return (u8)(0);
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f80(); }
// FUNCTION: MAIN 0x1804424f0
extern "C" u8 FUN_1804424f0(u64 param_1)
{
  short sVar1;
  int iVar2;
  iVar2 = (int)(0x15);
  do {
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(iVar2)));
    if (0 < sVar1) {
      return (u8)(1);
    }
    iVar2 = (int)(iVar2 + 1);
  } while (iVar2 < 0x1a);
  return (u8)(0);
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f80(); }
// FUNCTION: MAIN 0x180442530
extern "C" u8 FUN_180442530(u64 param_1)
{
  short sVar1;
  int iVar2;
  iVar2 = (int)(0x1a);
  do {
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(iVar2)));
    if (0 < sVar1) {
      return (u8)(1);
    }
    iVar2 = (int)(iVar2 + 1);
  } while (iVar2 < 0x1f);
  return (u8)(0);
}

namespace ext { extern u8 DAT_180b6ad40[]; void FUN_180440b40(); }
// FUNCTION: MAIN 0x1804429e0
extern "C" void FUN_1804429e0(s64 param_1)
{
  char cVar1;
  (*(u8*)ext::DAT_180b6ad40) = 1;
  cVar1 = (char)(*(char *)(param_1 + 0x88));
  *(u32 *)(param_1 + 0xa4) = 0xffffffff;
  if ('\x03' < cVar1) {
    cVar1 = (char)('\x04');
  }
  *(char *)(param_1 + 0x89) = cVar1;
  *(u32 *)(param_1 + 0xac) = 0xc4000000;
  *(u32 *)(param_1 + 0xb0) = 0;
  ((u64(*)(s64, u64))ext::FUN_180440b40)((s64)(param_1), (u64)("id/idskillshop.idd"));
  *(char *)(param_1 + 0x95) = *(char *)(param_1 + 0x95) + '\x01';
  *(u16 *)(param_1 + 0x96) = 0;
  return;
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_180433650(); void FUN_180442c40(); void FUN_180442d90(); void FUN_180442e50(); void FUN_180496f50(); }
// FUNCTION: MAIN 0x180442a50
extern "C" void FUN_180442a50(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  s64 lVar1;
  int iVar2;
  u32 uVar3;
  s32 MVar4;
  s64 lVar5;
  u8 *this_;
  u8 *pcVar6;
  int iVar7;
  char cVar8;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  cVar8 = (char)(*(char *)(param_1 + 0x95));
  if (cVar8 == '\0') {
    ((u64(*)(s64))ext::FUN_180442e50)((s64)(param_1));
  }
  else if (cVar8 == '\x01') {
    ((u64(*)(s64))ext::FUN_180442c40)((s64)(param_1));
  }
  else if (cVar8 == '\x02') {
    ((u64(*)(s64))ext::FUN_180442d90)((s64)(param_1));
  }
  lVar1 = (s64)(param_1 + 8);
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0xb));
  *(short *)(lVar5 + 0x78) =
       *(short *)(*(s64 *)(param_1 + 0x98) +
                 (s64)((int)*(char *)(param_1 + 0x8b) + (int)*(char *)(param_1 + 0x8a)) * 0x10)
       + 0x2017;
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0x28));
  iVar2 = (int)(((u32(*)(u64))ext::FUN_180433650)((u64)((*(u8 **)ext::DAT_1807a90b8) + 0x3d0)));
  iVar7 = (int)(1);
  *(u8 *)(lVar5 + 0x7f) = 0;
  if (1 < iVar2) {
    cVar8 = (char)('\0');
    do {
      cVar8 = (char)(cVar8 + '\x01');
      iVar7 = (int)(iVar7 * 10);
    } while (iVar7 < iVar2);
    *(char *)(lVar5 + 0x7f) = cVar8;
  }
  *(float *)(lVar5 + 0x5c) = (float)(int)*(char *)(lVar5 + 0x7f) * *(float *)(param_1 + 0xa8);
  uVar3 = (u32)(((u32(*)(u64))ext::FUN_180496f50)((u64)((*(u8 **)ext::DAT_1807ab210))));
  *(u32 *)(lVar5 + 0x74) = uVar3;
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar4 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (*(s32 *)(param_1 + 0xbc) != MVar4) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar6 + 0x20c));
    local_10 = (s64)(lVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x13);
    *(s32 *)(param_1 + 0xbc) = MVar4;
  }
  pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(u32 *)(param_1 + 0xb8) != (u32)*(u16 *)(pcVar6 + 0x20c)) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar6 + 0x20c));
    local_10 = (s64)(lVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x13);
    pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    *(u32 *)(param_1 + 0xb8) = (u32)*(u16 *)(pcVar6 + 0x20c);
  }
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_180b6ad40[]; void FUN_1801b55a0(); void FUN_180440920(); void FUN_180441b40(); void FUN_1804430a0(); }
// FUNCTION: MAIN 0x180443020
extern "C" void FUN_180443020(s64 param_1)
{
  u8 *puVar1;
  switch (*(char *)(param_1 + 0x95)) {
  case '\0':
    (*(u8*)ext::DAT_180b6ad40) = 0;
    ((u8(*)(s64))ext::FUN_180441b40)((s64)(param_1));
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 8));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
    *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x148) = 0;
    *(u64 *)(puVar1 + 0x140) = 0;
    ((u64(*)(s64))ext::FUN_180440920)((s64)(param_1));
    *(char *)(param_1 + 0x95) = *(char *)(param_1 + 0x95) + '\x01';
    *(u16 *)(param_1 + 0x96) = 0;
    break;
  case '\x01':
    ((u64(*)(s64))ext::FUN_1804430a0)((s64)(param_1));
    return;
    break;
  }
  return;
}

namespace ext { extern u8 DAT_180670850[]; extern u8 DAT_18079ba00[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b1fb0(); void FUN_180449ef0(); }
// FUNCTION: MAIN 0x1804430a0
extern "C" void FUN_1804430a0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64, int, float, float, float))ext::FUN_180449ef0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x37, (float)(30.0f), (float)(0.0f), (float)(-1.0f));
  *(u32 *)(param_1 + 0x90) = 0;
  *(u32 *)(param_1 + 0x7c) = 0;
  ((u64(*)(int *))ext::FUN_1801b1fb0)((int *)((int *)(*(u8 **)ext::DAT_18079ba00)));
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x90), 0x7fffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xffffdfff);
  ((u64(*)(u64))(*(void **)ext::DAT_180670850))((u64)((u8 *)&(*(u64*)ext::DAT_1809a8c40)));
  *(u32 *)(param_1 + 0x94) = 0;
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_180b6ad40[]; void FUN_1801b55a0(); void FUN_180440920(); void FUN_180441b40(); }
// FUNCTION: MAIN 0x180443150
extern "C" void FUN_180443150(s64 param_1)
{
  u8 *puVar1;
  (*(u8*)ext::DAT_180b6ad40) = 0;
  ((u8(*)(s64))ext::FUN_180441b40)((s64)(param_1));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 8));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x148) = 0;
  *(u64 *)(puVar1 + 0x140) = 0;
  ((u64(*)(s64))ext::FUN_180440920)((s64)(param_1));
  *(char *)(param_1 + 0x95) = *(char *)(param_1 + 0x95) + '\x01';
  *(u16 *)(param_1 + 0x96) = 0;
  return;
}

// FUNCTION: MAIN 0x1804431b0
extern "C" int FUN_1804431b0(s64 param_1)
{
  char cVar1;
  char cVar2;
  u64 uVar3;
  u64 uVar4;
  u32 uVar5;
  u64 uVar6;
  cVar1 = (char)(*(char *)(param_1 + 0xb4));
  cVar2 = (char)(cVar1);
  if ('\x03' < cVar1) {
    cVar2 = (char)('\x04');
  }
  uVar3 = (u64)(0);
  *(char *)(param_1 + 0x89) = cVar2;
  *(char *)(param_1 + 0x88) = cVar1;
  uVar4 = (u64)(uVar3);
  uVar6 = (u64)(uVar3);
  if ('\0' < cVar1) {
    do {
      uVar4 = (u64)(uVar4 + 0x10);
      uVar3 = (u64)(uVar3 + 0x20);
      uVar5 = (u32)((int)uVar6 + 1);
      *(u32 *)(*(s64 *)(param_1 + 0x48) + -0x10 + uVar3) =
           *(u32 *)(*(s64 *)(param_1 + 0x98) + -0xc + uVar4);
      *(u64 *)(*(s64 *)(param_1 + 0x48) + -0x18 + uVar3) = 0;
      *(short *)(*(s64 *)(param_1 + 0x48) + -0xc + uVar3) =
           *(short *)(*(s64 *)(param_1 + 0x98) + -0x10 + uVar4) + 0x2000;
      uVar6 = (u64)((u64)uVar5);
    } while ((int)uVar5 < (int)*(char *)(param_1 + 0x88));
  }
  return (int)((int)*(char *)(param_1 + 0xb4));
}

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b1bd0(); void FUN_1801b2020(); void FUN_180413c70(); void FUN_180442640(); }
// FUNCTION: MAIN 0x180443250
extern "C" u8 FUN_180443250(s64 *param_1, u32 param_2)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(u64))ext::FUN_1801b1bd0)((u64)((*(u8 **)ext::DAT_18079ba00))));
  if (((char)uVar1 != '\0') &&
     (uVar1 = (u64)((*(u32*)ext::DAT_180b6b2ac) >> 0xd), !D2Bit((*(u32*)ext::DAT_180b6b2ac), 0xd))) {
    (**(code **)(*param_1 + 8))(param_1);
    uVar1 = (u64)(((u64(*)(s64, u32))ext::FUN_180442640)((s64)(param_1), (u32)(param_2)));
    if ((char)uVar1 != '\0') {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x2000);
      ((u64(*)(int *))ext::FUN_1801b2020)((int *)((int *)(*(u8 **)ext::DAT_18079ba00)));
      ((u64(*)(u64))ext::FUN_180413c70)((u64)((*(u8 **)ext::DAT_1807a90b8)));
      return (u8)((1));
    }
  }
  return (u8)(uVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b86d0(); void FUN_1803e0260(); void FUN_1803e1130(); void FUN_1803e21e0(); }
// FUNCTION: MAIN 0x1804432e0
extern "C" void FUN_1804432e0(s64 param_1)
{
  D2Buf<152> d2fr_98_b;
  u64 uVar1;
  u8 auStackY_f8 [32];
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  u32 &local_74 = *(u32 *)((u8 *)d2fr_98_b.w + 36);
  u32 &local_70 = *(u32 *)((u8 *)d2fr_98_b.w + 40);
  u32 &local_6c = *(u32 *)((u8 *)d2fr_98_b.w + 44);
  u32 &local_64 = *(u32 *)((u8 *)d2fr_98_b.w + 52);
  u32 &local_60 = *(u32 *)((u8 *)d2fr_98_b.w + 56);
  u16 &local_5c = *(u16 *)((u8 *)d2fr_98_b.w + 60);
  u32 &local_58 = *(u32 *)((u8 *)d2fr_98_b.w + 64);
  u32 &local_54 = *(u32 *)((u8 *)d2fr_98_b.w + 68);
  u32 &local_50 = *(u32 *)((u8 *)d2fr_98_b.w + 72);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_98_b.w + 80);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_98_b.w + 112);
  local_48[0] = 0x2c;
  local_48[1] = 0x88;
  local_48[2] = 0x54;
  local_48[3] = 0x80;
  local_48[4] = 0x2c;
  local_48[5] = 0x88;
  local_48[6] = 0x54;
  local_48[7] = 0;
  local_48[8] = 0x2c;
  local_48[9] = 0x88;
  local_48[10] = 0x54;
  local_48[0xb] = 0x80;
  local_48[0xc] = 0x2c;
  local_48[0xd] = 0x88;
  local_48[0xe] = 0x54;
  local_48[0xf] = 0;
  local_48[0x10] = 0xde;
  local_48[0x11] = 0x5e;
  local_48[0x12] = 0x1f;
  local_48[0x13] = 0;
  local_48[0x14] = 0xde;
  local_48[0x15] = 0x5e;
  local_48[0x16] = 0x1f;
  local_48[0x17] = 0x80;
  local_48[0x18] = 0xde;
  local_48[0x19] = 0x5e;
  local_48[0x1a] = 0x1f;
  local_48[0x1b] = 0;
  local_48[0x1c] = 0xde;
  local_48[0x1d] = 0x5e;
  local_48[0x1e] = 0x1f;
  local_48[0x1f] = 0x80;
  uVar1 = (u64)(((s64(*)(s64, u32))ext::FUN_1801b86d0)((s64)((*(u8 **)ext::DAT_18079ba28)), 0xb));
  local_54 = (u32)(1);
  local_50 = (u32)(1);
  local_5c = (u16)(0);
  local_60 = (u32)(0);
  local_58 = (u32)(0);
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_98));
  local_64 = (u32)(0x12);
  ((u64(*)(s64, float, float, float, float, u8 *))ext::FUN_1803e1130)((s64)((s64)local_98), (float)(*(float *)(param_1 + 0xac)), (float)(-10.0f), (float)(512.0f), (float)(140.0f), (u8 *)(local_48));
  ((u64(*)(s64, float, float, float, float, u8 *))ext::FUN_1803e1130)((s64)((s64)local_98), (float)(*(float *)(param_1 + 0xac)), (float)(318.0f), (float)(512.0f), (float)(140.0f), (u8 *)(local_48 + 0x10));
  local_6c = (u32)(0x3f4ccccd);
  local_70 = (u32)(0x3f4ccccd);
  local_74 = (u32)(0x3f4ccccd);
  ((u64(*)(s64, u64, float, float, float, float, float, float, float, float, u32))ext::FUN_1803e21e0)((s64)((s64)local_98), (u64)(uVar1), (float)(*(float *)(param_1 + 0xac)), (float)(-1.0f), (float)(514.0f), (float)(480.0f), 0.0f, 0.0f, 6.0f, 5.0f, 0x80808080);
  return;
}

// FUNCTION: MAIN 0x180443650
extern "C" void FUN_180443650(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  puVar1 = (u32 *)((u32 *)(param_1 + 0x3bc));
  *(u64 *)(param_1 + 0x358) = 0;
  lVar2 = (s64)(2);
  *(u64 *)(param_1 + 0x360) = 0;
  *(u64 *)(param_1 + 0x374) = 0;
  *(u32 *)(param_1 + 0x37c) = 0;
  *(u64 *)(param_1 + 0x380) = 0;
  *(u64 *)(param_1 + 0x388) = 0;
  *(u64 *)(param_1 + 0x390) = 0;
  *(u32 *)(param_1 + 0x398) = 0;
  *(u64 *)(param_1 + 0x3a0) = 0;
  *(u64 *)(param_1 + 0x3a8) = 0;
  *(u32 *)(param_1 + 0x3b0) = 0;
  do {
    puVar1[-2] = 0;
    *puVar1 = 0;
    puVar1 = (u32 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  *(u32 *)(param_1 + 0x36c) = 0xffffffff;
  *(u32 *)(param_1 + 0x370) = 0;
  *(u32 *)(param_1 + 0x368) = 0xffffffff;
  return;
}

namespace ext { void FUN_180451880(); }
// FUNCTION: MAIN 0x1804436f0
extern "C" u64 FUN_1804436f0(u64 param_1, u64 param_2)
{
  ((u32 *(*)(s64, u32 *))ext::FUN_180451880)((s64)(param_1), (u32 *)(param_2));
  return (u64)(param_2);
}

namespace ext { extern u8 DAT_180b4ea78[]; void FUN_180443af0(); void FUN_180450230(); }
// FUNCTION: MAIN 0x180443710
// Returns what the original leaves in rax (callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" u8 FUN_180443710(u64 param_1, int param_2, u32 param_3, u32 param_4, u32 param_5, u16 param_6, u16 param_7)
{
  D2Buf<24> d2fr_18_b;
  char cVar1;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  u32 &local_10 = *(u32 *)((u8 *)d2fr_18_b.w + 8);
  u16 &local_c = *(u16 *)((u8 *)d2fr_18_b.w + 12);
  u16 &local_a = *(u16 *)((u8 *)d2fr_18_b.w + 14);
  cVar1 = (char)(((bool(*)(s64))ext::FUN_180450230)((s64)((s64)param_2 * 0x38 + (*(u64*)ext::DAT_180b4ea78))));
  if (cVar1 != '\0') {
    local_10 = (u32)(param_5);
    local_c = (u16)(param_6);
    local_a = (u16)(param_7);
    local_18 = (u32)(param_3);
    local_14 = (u32)(param_4);
    return (u8)((u64(*)(s64, int, u32 *, u32))ext::FUN_180443af0)((s64)(param_1), (int)(param_2), (u32 *)(&local_18), 1);
  }
  return (u8)cVar1;
}

namespace ext { void FUN_180452050(); }
// FUNCTION: MAIN 0x180443980
extern "C" u64 FUN_180443980(s64 param_1, u32 param_2, u16 param_3, u16 param_4)
{
  if (*(int *)(param_1 + 0x370) != 4) {
    return (u64)(0);
  }
  *(u32 *)(param_1 + 0x370) = 1;
  *(u32 *)(param_1 + 0x378) = param_2;
  *(u16 *)(param_1 + 0x37c) = param_3;
  *(u16 *)(param_1 + 0x37e) = param_4;
  if ((param_3 & 1) != 0) {
    ((u64(*)(s64, u32))ext::FUN_180452050)((s64)(param_1), 8);
    *(int *)(param_1 + 0x398) = (int)*(short *)(param_1 + 0x37e);
  }
  return (u64)(1);
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4e010[]; extern u8 DAT_180b4ea78[]; void FUN_1804437a0(); void FUN_18044b970(); void FUN_18044b9d0(); }
// FUNCTION: MAIN 0x180443af0
extern "C" u8 FUN_180443af0(s64 param_1, int param_2, u32 *param_3, u32 param_4)
{
  u16 uVar1;
  int iVar2;
  s64 lVar3;
  u64 uVar4;
  u64 uVar5;
  uVar5 = (u64)((*(u64*)ext::DAT_180b4ea78));
  if ((s64)param_2 * 0x38 + (*(u64*)ext::DAT_180b4ea78) == 0) {
LAB_180443c16:
    return (u8)(uVar5 & 0xffffffffffffff00);
  }
  *(int *)(param_1 + 0x368) = param_2 + 0x80;
  *(u64 *)(param_1 + 0x3a0) = (s64)param_2 * 0x38 + (*(u64*)ext::DAT_180b4ea78);
  *(u32 *)(param_1 + 0x36c) = *param_3;
  iVar2 = (int)(param_3[1]);
  uVar5 = (u64)((u64)iVar2);
  *(int *)(param_1 + 0x370) = iVar2;
  *(u32 *)(param_1 + 0x378) = param_3[2];
  *(u32 *)(param_1 + 0x374) = param_4;
  switch(iVar2) {
  case 0:
    *(u32 *)(param_1 + 0x370) = 0;
    goto LAB_180443c16;
  case 1:
  case 4:
  case 5:
  case 6:
    *(u16 *)(param_1 + 0x37c) = *(u16 *)(param_3 + 3);
    *(u16 *)(param_1 + 0x37e) = *(u16 *)((s64)param_3 + 0xe);
    goto switchD_180443b72_default;
  case 2:
    uVar4 = (u64)(((s64(*)(s64, int))ext::FUN_18044b9d0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)((u32)*(u16 *)(param_3 + 3))));
    *(u64 *)(param_1 + 0x388) = uVar4;
    uVar1 = (u16)(*(u16 *)((s64)param_3 + 0xe));
    break;
  case 3:
    *(u32 *)(param_1 + 0x390) = (u32)*(u16 *)(param_3 + 3);
    uVar1 = (u16)(*(u16 *)((s64)param_3 + 0xe));
    break;
  default:
    goto switchD_180443b72_default;
  }
  uVar4 = (u64)(((s64(*)(s64, int))ext::FUN_18044b970)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)((u32)uVar1)));
  *(u64 *)(param_1 + 0x380) = uVar4;
switchD_180443b72_default:
  ((u64(*)(s64))ext::FUN_1804437a0)((s64)(param_1));
  *(s64 *)(param_1 + 0x360) = (*(u64*)ext::DAT_180b4e010);
  lVar3 = (s64)((*(u64*)ext::DAT_180b4e010));
  if ((*(u64*)ext::DAT_180b4e010) != 0) {
    *(s64 *)((*(u64*)ext::DAT_180b4e010) + 0x358) = param_1;
  }
  (*(u64*)ext::DAT_180b4e010) = param_1;
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b4ea78[]; void FUN_180443af0(); void FUN_180450230(); }
// FUNCTION: MAIN 0x180443c40
// Returns what the original leaves in rax (callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" u8 FUN_180443c40(u64 param_1, int param_2, u32 param_3, u32 param_4, u32 param_5, u16 param_6, u16 param_7)
{
  D2Buf<24> d2fr_18_b;
  char cVar1;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  u32 &local_10 = *(u32 *)((u8 *)d2fr_18_b.w + 8);
  u16 &local_c = *(u16 *)((u8 *)d2fr_18_b.w + 12);
  u16 &local_a = *(u16 *)((u8 *)d2fr_18_b.w + 14);
  cVar1 = (char)(((bool(*)(s64))ext::FUN_180450230)((s64)((s64)param_2 * 0x38 + (*(u64*)ext::DAT_180b4ea78))));
  if (cVar1 != '\0') {
    local_10 = (u32)(param_5);
    local_c = (u16)(param_6);
    local_a = (u16)(param_7);
    local_18 = (u32)(param_3);
    local_14 = (u32)(param_4);
    return (u8)((u64(*)(s64, int, u32 *, u32))ext::FUN_180443af0)((s64)(param_1), (int)(param_2), (u32 *)(&local_18), 0);
  }
  return (u8)cVar1;
}

// FUNCTION: MAIN 0x180444d90
extern "C" void FUN_180444d90(u64 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(u32 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  *(u32 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(u16 *)((s64)param_1 + 0x2c) = 0xffff;
  *(u16 *)((s64)param_1 + 0x2e) = 0xffff;
  *(u32 *)(param_1 + 0xc) = 0;
  return;
}

namespace ext { extern u8 DAT_180671370[]; void FUN_1803e6a90(); void FUN_1803ea730(); void FUN_1803eabf0(); }
// FUNCTION: MAIN 0x180446120
extern "C" float FUN_180446120(s64 param_1, u32 param_2)
{
  char cVar1;
  u16 uVar2;
  d2cVec *pcVar3;
  d2cVec *pcVar4;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  d2cVec local_28;
  d2cVec local_18;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xd));
  if (cVar1 == '\0') {
    pcVar4 = (d2cVec *)((d2cVec *)(param_1 + 0x40));
    if (*(float *)(param_1 + 0x40) == *(float *)(param_1 + 0x30)) {
      return (float)(*(float *)(param_1 + 0x40));
    }
    uVar2 = (u16)(*(u16 *)(param_1 + 0x24));
    pcVar3 = (d2cVec *)((d2cVec *)(param_1 + 0x30));
  }
  else {
    if (cVar1 == '\x01') {
      if (*(float *)(param_1 + 0x40) == *(float *)(param_1 + 0x30)) {
        return (float)(*(float *)(param_1 + 0x40));
      }
      xo_XMM0_Da_00 = (float)(((float(*)(u64 *, u64, float, float, u32))ext::FUN_1803ea730)((u64 *)((u64 *)(param_1 + 0x30)), (u64)((d2cVec *)(param_1 + 0x40)), (float)((float)*(u16 *)(param_1 + 0x24)), (float)((float)*(u16 *)(param_1 + 0x26)), (u32)(param_2)));
      return (float)(xo_XMM0_Da_00);
    }
    if (cVar1 == '\x02') {
      if (*(float *)(param_1 + 0x40) == *(float *)(param_1 + 0x30)) {
        return (float)(*(float *)(param_1 + 0x40));
      }
      xo_XMM0_Da = (float)(((float(*)(u64))ext::FUN_1803e6a90)((u64)(param_1 + 0x30)));
      return (float)(xo_XMM0_Da);
    }
    if (cVar1 != '\x03') {
      return (float)(xin_XMM0_Da);
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)((d2cVec *)(param_1 + 0x30)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)((d2cVec *)(param_1 + 0x30)));
    pcVar4 = (d2cVec *)(&local_28);
    pcVar3 = (d2cVec *)(&local_18);
    uVar2 = (u16)(*(u16 *)(param_1 + 0x24));
    local_18.y = local_18.y + (float)*(u16 *)(param_1 + 0x26);
    local_28.y = local_28.y - (float)*(u16 *)(param_1 + 0x26);
  }
  xo_XMM0_Da_01 = (float)(((float(*)(u64 *, u64, float, u32))ext::FUN_1803eabf0)((u64 *)((u64 *)pcVar3), (u64)(pcVar4), (float)((float)uVar2), (u32)(param_2)));
  return (float)(xo_XMM0_Da_01);
}

namespace ext { extern u8 DAT_180b4e480[]; }
// FUNCTION: MAIN 0x180446280
extern "C" float FUN_180446280(u64 *param_1, short param_2)
{
  float fVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u64 *puVar5;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  *(u32 *)((s64)param_1 + 0xc) = 0x3f800000;
  *param_1 = 0;
  *(u32 *)(param_1 + 1) = 0;
  puVar5 = (u64 *)((*(u64*)ext::DAT_180b4e480));
  while( true ) {
    if (puVar5 == (u64 *)0x0) {
      return (float)(xin_XMM0_Da);
    }
    if (*(short *)(puVar5 + 5) == param_2) break;
    puVar5 = (u64 *)((u64 *)*puVar5);
  }
  fVar1 = (float)(*(float *)(puVar5 + 6));
  uVar2 = (u32)(*(u32 *)((s64)puVar5 + 0x34));
  uVar3 = (u32)(*(u32 *)(puVar5 + 7));
  uVar4 = (u32)(*(u32 *)((s64)puVar5 + 0x3c));
  *(float *)param_1 = fVar1;
  *(u32 *)((s64)param_1 + 4) = uVar2;
  *(u32 *)(param_1 + 1) = uVar3;
  *(u32 *)((s64)param_1 + 0xc) = uVar4;
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_180445fd0(); void FUN_180446400(); void FUN_18044ee40(); void FUN_18044ef80(); void FUN_18044f6b0(); }
// FUNCTION: MAIN 0x1804462b0
extern "C" void FUN_1804462b0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  int iVar3;
  u8 *puVar4;
  u16 uVar5;
  d2cVec local_18;
  if (*(short *)(param_1 + 0x2a) != 0) {
    return;
  }
  if (((((*(u32*)ext::DAT_180b6b2a0) >> 0xb & 1) == 0) && ((*(u8 *)(param_1 + 0xc) & 1) != 0)) &&
     (uVar1 = ((u64(*)(u64))ext::FUN_18044ee40)((u64)(((u8 *)ext::DAT_180b4dff0))), (char)uVar1 == '\0')) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) || ((*(u8*)ext::DAT_180b66360) != '\x02')) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      puVar4 = (u8 *)(*(u8 **)(lVar2 + 0xa8));
    }
    else {
      puVar4 = (u8 *)(((u8 *)ext::DAT_180b66380));
    }
    ((u32(*)(s64, u64, float, u64))ext::FUN_180445fd0)((s64)(param_1), (u64)(puVar4), (float)(15.0f), (u64)(&local_18));
    if (*(char *)(param_1 + 0x13) == '\0') {
      if ((*(u8 *)(param_1 + 0xc) & 2) == 0) {
        return;
      }
      ((u64(*)(s64, u64 *))ext::FUN_180446400)((s64)(param_1), (u64 *)((u64 *)&local_18));
      *(u8 *)(param_1 + 0x13) = 1;
      return;
    }
    if (*(char *)(param_1 + 0x13) != '\x01') {
      return;
    }
    iVar3 = (int)(*(int *)(param_1 + 0x14));
    if ((*(u8 *)(param_1 + 0xc) & 2) != 0) {
      lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_18044f6b0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(iVar3)));
      if (lVar2 == 0) {
        ((u64(*)(s64, u64 *))ext::FUN_180446400)((s64)(param_1), (u64 *)((u64 *)&local_18));
        return;
      }
      *(u64 *)(lVar2 + 0x50) = (*(u64 *)((u8 *)&local_18 + 0));
      *(u64 *)(lVar2 + 0x58) = (*(u64 *)((u8 *)&local_18 + 8));
      *(short *)(lVar2 + 0x38) = (short)(int)((float)*(u16 *)(param_1 + 0x10) / 10.0f);
      return;
    }
    uVar5 = (u16)(0x1e);
  }
  else {
    iVar3 = (int)(*(int *)(param_1 + 0x14));
    if (iVar3 == 0) goto LAB_1804463eb;
    uVar5 = (u16)(10);
  }
  ((u64(*)(s64, int, u16))ext::FUN_18044ef80)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(iVar3), (u16)(uVar5));
  *(u32 *)(param_1 + 0x14) = 0;
LAB_1804463eb:
  *(u8 *)(param_1 + 0x13) = 0;
  return;
}

namespace ext { extern u8 DAT_1804465b0[]; extern u8 DAT_180b4ef20[]; extern u8 DAT_180b502a0[]; extern u8 DAT_180b50350[]; extern u8 DAT_180b51f50[]; void FUN_1804464c0(); void FUN_180454040(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x1804464e0
extern "C" s64 FUN_1804464e0(s64 param_1)
{
  *(u64 *)(param_1 + 0x20) = 0;
  *(u64 *)(param_1 + 0x28) = 0;
  ((u64 *(*)(u64 *))ext::FUN_180454040)((u64 *)(param_1 + 0x4b0));
  ((u64 *(*)(u64 *))ext::FUN_180454040)((u64 *)(param_1 + 0x688));
  ((u64 *(*)(u64 *))ext::FUN_180454040)((u64 *)(param_1 + 0x860));
  *(u8 **)(param_1 + 0xa70) = ((u8 *)ext::DAT_180b50350);
  *(u8 **)(param_1 + 0xa78) = ((u8 *)ext::DAT_180b51f50);
  *(u8 **)(param_1 + 0xa80) = ((u8 *)ext::DAT_180b4ef20);
  *(u8 **)(param_1 + 0xa88) = ((u8 *)ext::DAT_180b502a0);
  *(u64 *)(param_1 + 0xca0) = 0;
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)((void *)(param_1 + 0xca8)), 0x10, 0x10, (u64)((u8 *)((u64)ext::FUN_1804464c0)), (u64)((u8 *)&(*(u64*)ext::DAT_1804465b0)));
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_180670848[]; extern u8 DAT_1809a9240[]; extern u8 DAT_180b4dfe0[]; extern u8 DAT_180b4eda0[]; }
// FUNCTION: MAIN 0x1804469d0
extern "C" u64 FUN_1804469d0(u64 param_1, u32 param_2)
{
  if ((*(u64*)ext::DAT_180b4dfe0) != 0) {
    return (u64)(0);
  }
  (*(u64*)ext::DAT_180b4dfe0) =
       (s64)
       ((u64(*)(u64, u32, u64, u64))(*(void **)ext::DAT_180670848))((u64)((u8 *)&(*(u64*)ext::DAT_180b4eda0)), (u32)(param_2), (u64)((u8 *)&(*(u64*)ext::DAT_1809a9240)), (u64)((u8 *)0x0));
  return (u64)(1);
}

namespace ext { void FUN_180001538(); void FUN_180448660(); void FUN_180448720(); void FUN_1804487e0(); void FUN_180449280(); void FUN_1804547c0(); void FUN_180455a60(); }
// FUNCTION: MAIN 0x180446c70
extern "C" void FUN_180446c70(s64 param_1, u32 param_2)
{
  s64 lVar1;
  u64 uVar2;
  ((u64(*)(s64))ext::FUN_1804487e0)((s64)(param_1));
  uVar2 = (u64)((u64)param_2);
  ((u64(*)(float *, int))ext::FUN_180449280)((float *)((float *)param_1), (int)(param_2));
  ((u64(*)())ext::FUN_180001538)();
  lVar1 = (s64)(param_1);
  ((u64(*)(s64))ext::FUN_180448720)((s64)(param_1));
  ((u64(*)(u64, u64))ext::FUN_180455a60)((u64)(lVar1), (u64)(uVar2));
  ((u64(*)(s64))ext::FUN_180448660)((s64)(param_1));
  ((u8(*)(s64, float))ext::FUN_1804547c0)((s64)(param_1 + 0x4b0), (float)(127.0f));
  ((u8(*)(s64, float))ext::FUN_1804547c0)((s64)(param_1 + 0x688), (float)(76.200005f));
  ((u8(*)(s64, float))ext::FUN_1804547c0)((s64)(param_1 + 0x860), (float)(63.5f));
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; }
// FUNCTION: MAIN 0x180447fd0
extern "C" u8 FUN_180447fd0(u64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(0);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0) {
    uVar1 = (u64)(0);
    if ((((((*(u32*)ext::DAT_180b6b2b0) >> 0x1e & 1) == 0) &&
         (uVar1 = (u64)((*(u32*)ext::DAT_180b6b2b0) >> 0x13), ((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) == 0)) &&
        (uVar1 = (u64)((*(u32*)ext::DAT_180b6b2ac) >> 0x15), ((*(u32*)ext::DAT_180b6b2ac) >> 0x15 & 1) == 0)) &&
       (((*(u32*)ext::DAT_180b6b2b0) >> 0x1a & 1) == 0)) {
      return (u8)((u64)((u8)((*(u32*)ext::DAT_180b6b2ac) >> 0xd) & 1));
    }
  }
  return (u8)((1));
}

namespace ext { void FUN_180455260(); void FUN_1804552a0(); void FUN_180455a60(); }
// FUNCTION: MAIN 0x1804482d0
extern "C" void FUN_1804482d0(float *param_1)
{
  D2Buf<40> d2fr_28_b;
  u64 *puVar1;
  u64 xin_RDX;
  u8 auStack_48 [32];
  u64 &local_28 = *(u64 *)((u8 *)d2fr_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2fr_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_28_b.w + 16);
  xin_RDX = (u64)(0);
  puVar1 = (u64 *)(&local_28);
  local_28 = (u64)(0);
  local_20 = (u64)(0);
  ((u64(*)(u16 *))ext::FUN_1804552a0)((u16 *)((u16 *)puVar1));
  ((u64(*)())ext::FUN_180455260)();
  param_1[1] = (float)(int)(*(u16 *)((u8 *)&local_28 + 2));
  *param_1 = (float)(int)(short)local_28;
  param_1[2] = (float)(int)(short)local_28;
  param_1[5] = (float)(int)(short)local_20;
  param_1[4] = (float)(int)(*(u16 *)((u8 *)&local_28 + 6));
  param_1[7] = (float)(int)(*(u16 *)((u8 *)&local_20 + 6));
  param_1[6] = (float)(int)(*(u16 *)((u8 *)&local_28 + 6));
  param_1[3] = (float)(int)(*(u16 *)((u8 *)&local_20 + 4));
  ((u64(*)(u64, u64))ext::FUN_180455a60)((u64)(puVar1), (u64)(xin_RDX));
  return;
}

namespace ext { void FUN_1804547c0(); }
// FUNCTION: MAIN 0x180448390
extern "C" void FUN_180448390(s64 param_1)
{
  ((u8(*)(s64, float))ext::FUN_1804547c0)((s64)(param_1 + 0x4b0), (float)(127.0f));
  ((u8(*)(s64, float))ext::FUN_1804547c0)((s64)(param_1 + 0x688), (float)(76.200005f));
  ((u8(*)(s64, float))ext::FUN_1804547c0)((s64)(param_1 + 0x860), (float)(63.5f));
  return;
}

namespace ext { void FUN_1804482d0(); void FUN_180455260(); void FUN_180455280(); void FUN_1804552a0(); void FUN_180455370(); void FUN_180455a60(); }
// FUNCTION: MAIN 0x1804483f0
extern "C" void FUN_1804483f0(float *param_1)
{
  D2Buf<40> d2fr_28_b;
  u64 *puVar1;
  u64 xin_RDX;
  u8 auStack_48 [32];
  u64 &local_28 = *(u64 *)((u8 *)d2fr_28_b.w);
  u64 &uStack_20 = *(u64 *)((u8 *)d2fr_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_28_b.w + 16);
  xin_RDX = (u64)(0);
  ((u64(*)())ext::FUN_180455370)();
  ((u64(*)(u32))ext::FUN_180455280)(1);
  ((u64(*)(float *))ext::FUN_1804482d0)((float *)(param_1));
  puVar1 = (u64 *)(&local_28);
  local_28 = (u64)(0x7f007f007f007f);
  uStack_20 = (u64)(0x7f007f007f007f);
  ((u64(*)(u16 *))ext::FUN_1804552a0)((u16 *)((u16 *)puVar1));
  ((u64(*)())ext::FUN_180455260)();
  param_1[1] = (float)(int)(*(u16 *)((u8 *)&local_28 + 2));
  *param_1 = (float)(int)(short)local_28;
  param_1[2] = (float)(int)(short)local_28;
  param_1[5] = (float)(int)(short)uStack_20;
  param_1[4] = (float)(int)(*(u16 *)((u8 *)&local_28 + 6));
  param_1[7] = (float)(int)(*(u16 *)((u8 *)&uStack_20 + 6));
  param_1[6] = (float)(int)(*(u16 *)((u8 *)&local_28 + 6));
  param_1[3] = (float)(int)(*(u16 *)((u8 *)&uStack_20 + 4));
  ((u64(*)(u64, u64))ext::FUN_180455a60)((u64)(puVar1), (u64)(xin_RDX));
  return;
}

namespace ext { extern u8 DAT_1809a96e0[]; }
// FUNCTION: MAIN 0x1804484f0
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_1804484f0(s64 param_1)
{
  u8 bVar1;
  s64 *plVar2;
  s64 lVar3;
  bVar1 = (u8)(0);
  plVar2 = (s64 *)((s64 *)(*(s64 *)(param_1 + 0xa80) + 0x28));
  lVar3 = (s64)(0x30);
  do {
    if ((u8 *)plVar2[-4] == ((u8 *)ext::DAT_1809a96e0)) {
      bVar1 = (u8)(bVar1 | *plVar2 != 0);
    }
    plVar2 = (s64 *)(plVar2 + 0xd);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  return (u8)(bVar1);
}

namespace ext { void FUN_180443650(); void FUN_180444d90(); void FUN_18044ff00(); void FUN_180450050(); }
// FUNCTION: MAIN 0x180448590
extern "C" void FUN_180448590(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  lVar1 = (s64)(0);
  *(u64 *)(param_1 + 0x28) = 0;
  lVar2 = (s64)(0x40);
  lVar3 = (s64)(lVar1);
  do {
    ((u64(*)(u64 *))ext::FUN_180444d90)((u64 *)(*(s64 *)(param_1 + 0xa70) + lVar3));
    lVar3 = (s64)(lVar3 + 0x70);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  lVar2 = (s64)(0x30);
  lVar3 = (s64)(lVar1);
  do {
    ((u64(*)(u64 *))ext::FUN_180450050)((u64 *)(*(s64 *)(param_1 + 0xa80) + lVar3));
    lVar3 = (s64)(lVar3 + 0x68);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  *(u64 *)(param_1 + 0x20) = 0;
  lVar2 = (s64)(0x18);
  lVar3 = (s64)(lVar1);
  do {
    ((u64(*)(s64))ext::FUN_180443650)((s64)(*(s64 *)(param_1 + 0xa78) + lVar3));
    lVar3 = (s64)(lVar3 + 0x3c8);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  lVar3 = (s64)(3);
  do {
    ((u64(*)(u16 *))ext::FUN_18044ff00)((u16 *)(*(s64 *)(param_1 + 0xa88) + lVar1));
    lVar1 = (s64)(lVar1 + 0x38);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  return;
}

namespace ext { void FUN_18044b060(); void FUN_18044f5c0(); }
// FUNCTION: MAIN 0x1804486d0
extern "C" void FUN_1804486d0(s64 param_1)
{
  u32 uVar1;
  uVar1 = (u32)(*(u32 *)(param_1 + 0xc98));
  if (uVar1 != 0) {
    if (3 <= uVar1) {
      ((u64(*)(s64))ext::FUN_18044b060)((s64)(param_1));
      ((u64(*)(u64))ext::FUN_18044f5c0)((u64)(param_1));
      *(u32 *)(param_1 + 0xc98) = 0;
      return;
    }
    if (uVar1 != 1) {
      *(u32 *)(param_1 + 0xc98) = uVar1 + 1;
    }
  }
  return;
}

namespace ext { void FUN_180444de0(); void FUN_1804450a0(); }
// FUNCTION: MAIN 0x180448720
extern "C" void FUN_180448720(s64 param_1)
{
  s64 *plVar1;
  *(u32 *)(param_1 + 0xb48) = *(u32 *)(param_1 + 0xb48) & 0xf7ffffff;
  for (plVar1 = *(s64 **)(param_1 + 0x28); plVar1 != (s64 *)0x0;
      plVar1 = (s64 *)plVar1[1]) {
    ((u64(*)(s64 *))ext::FUN_180444de0)((s64 *)(plVar1));
  }
  if (((u8)((u8)((u32)*(u32 *)(param_1 + 0xb4c) >> 0x18) |
             (u8)((u32)*(u32 *)(param_1 + 0xb48) >> 0x18)) >> 3 & 1) != 0) {
    for (plVar1 = *(s64 **)(param_1 + 0x28); plVar1 != (s64 *)0x0;
        plVar1 = (s64 *)plVar1[1]) {
      if ((*(u32 *)((s64)plVar1 + 0x14) >> 2 & 1) != 0) {
        ((u64(*)(s64 *))ext::FUN_1804450a0)((s64 *)(plVar1));
      }
    }
  }
  return;
}

namespace ext { void FUN_18044fe60(); void FUN_18044fee0(); void FUN_180450230(); }
// FUNCTION: MAIN 0x1804497d0
extern "C" u8 FUN_1804497d0(s64 param_1, u32 param_2)
{
  u8 *pbVar1;
  char cVar2;
  u32 *puVar3;
  u32 *puVar4;
  u32 uVar5;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_180450230)((s64)(*(s64 *)(param_1 + 0xa88) + 0x38)));
  if (cVar2 == '\0') {
    return (u8)((cVar2));
  }
  puVar3 = (u32 *)((u32 *)((u64(*)(s64))ext::FUN_18044fe60)((s64)(*(s64 *)(param_1 + 0xa88) + 0x38)));
  uVar5 = (u32)(0);
  puVar4 = (u32 *)(puVar3);
  if (*puVar3 != 0) {
    do {
      puVar4 = (u32 *)((u32 *)((s64(*)(s64, int))ext::FUN_18044fee0)((s64)(*(s64 *)(param_1 + 0xa88) + 0x38), (int)(uVar5)));
      if (((puVar4 != (u32 *)0x0) && (*(char *)((s64)puVar4 + 0xb) != -0x80)) &&
         (pbVar1 = (u8 *)((s64)puVar4 + 0x11), puVar4 = (u32 *)0x0, *pbVar1 == param_2)) {
        return (u8)(1);
      }
      uVar5 = (u32)(uVar5 + 1);
    } while (uVar5 < *puVar3);
  }
  return (u8)((u64)puVar4 & 0xffffffffffffff00);
}

namespace ext { void FUN_180449b00(); }
// FUNCTION: MAIN 0x180449ec0
extern "C" void FUN_180449ec0(s64 param_1, int param_2, int param_3)
{
  ((u64(*)(s64, int, int, float, float, float))ext::FUN_180449b00)((s64)(param_1), (int)(param_2), (int)(param_3), (float)(0.0f), 15.0f, (float)(-1.0f));
  return;
}

namespace ext { void FUN_180443710(); void FUN_18044d200(); }
// FUNCTION: MAIN 0x18044a000
extern "C" void FUN_18044a000(s64 param_1, int param_2, u16 param_3)
{
  s64 lVar1;
  if (param_2 == 0x4c) {
    for (lVar1 = *(s64 *)(param_1 + 0x20); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x360)) {
      *(u32 *)(lVar1 + 0x374) = *(u32 *)(lVar1 + 0x374) | 0x400000;
    }
  }
  lVar1 = (s64)(*(s64 *)(param_1 + 0x20));
  do {
    if (lVar1 == 0) {
LAB_18044a06b:
      lVar1 = (s64)(((u64(*)(s64))ext::FUN_18044d200)((s64)(param_1)));
      if (lVar1 != 0) {
        ((u64(*)(u64, int, u32, u32, u32, u32, u32))ext::FUN_180443710)((u64)(lVar1), 0, (u32)(param_2), 5, 0xffffffff, (u16)(param_3), 0);
      }
      return;
    }
    if ((*(int *)(lVar1 + 0x368) == 0x80) && (*(int *)(lVar1 + 0x36c) == param_2)) {
      if ((*(u8 *)(lVar1 + 0x374) & 1) != 0) {
        return;
      }
      goto LAB_18044a06b;
    }
    lVar1 = (s64)(*(s64 *)(lVar1 + 0x360));
  } while( true );
}

namespace ext { void FUN_1804516e0(); }
// FUNCTION: MAIN 0x18044a0f0
extern "C" bool FUN_18044a0f0(s64 param_1, int param_2)
{
  int iVar1;
  s64 lVar2;
  if (param_2 == 0x4c) {
    for (lVar2 = *(s64 *)(param_1 + 0x20); lVar2 != 0; lVar2 = *(s64 *)(lVar2 + 0x360)) {
      *(u32 *)(lVar2 + 0x374) = *(u32 *)(lVar2 + 0x374) & 0xffbfffff;
    }
  }
  lVar2 = (s64)(*(s64 *)(param_1 + 0x20));
  while( true ) {
    if (lVar2 == 0) {
      return (bool)((bool)1);
    }
    if ((*(int *)(lVar2 + 0x368) == 0x80) && (*(int *)(lVar2 + 0x36c) == param_2)) break;
    lVar2 = (s64)(*(s64 *)(lVar2 + 0x360));
  }
  iVar1 = (int)(((u32(*)(s64))ext::FUN_1804516e0)((s64)(lVar2)));
  return (bool)(1 < iVar1);
}

namespace ext { void FUN_1804436e0(); }
// FUNCTION: MAIN 0x18044ac10
extern "C" u32 * FUN_18044ac10(s64 param_1, u32 *param_2)
{
  s64 lVar1;
  char cVar2;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x20));
  while( true ) {
    if (lVar1 == 0) {
      *param_2 = 0;
      return (u32 *)(param_2);
    }
    if ((*(int *)(lVar1 + 0x368) == 0x82) && (D2Bit((u32)(*(u32 *)(lVar1 + 0x374)), 0xe) == 0)) break;
    lVar1 = (s64)(*(s64 *)(lVar1 + 0x360));
  }
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1804436e0)((s64)(lVar1)));
  *param_2 = (u32)(cVar2 != '\0');
  return (u32 *)(param_2);
}

namespace ext { void FUN_1804436f0(); }
// FUNCTION: MAIN 0x18044ac80
extern "C" u32 * FUN_18044ac80(s64 param_1, u32 *param_2)
{
  s64 lVar1;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x20));
  while( true ) {
    if (lVar1 == 0) {
      *param_2 = 0;
      return (u32 *)(param_2);
    }
    if ((*(int *)(lVar1 + 0x368) == 0x82) && (D2Bit((u32)(*(u32 *)(lVar1 + 0x374)), 0xe) == 0)) break;
    lVar1 = (s64)(*(s64 *)(lVar1 + 0x360));
  }
  ((u64(*)(u64, u64))ext::FUN_1804436f0)((u64)(lVar1), (u64)(param_2));
  return (u32 *)(param_2);
}

namespace ext { void FUN_1804517f0(); }
// FUNCTION: MAIN 0x18044acf0
extern "C" void FUN_18044acf0(s64 param_1)
{
  s64 lVar1;
  char cVar2;
  u32 uVar3;
  for (lVar1 = *(s64 *)(param_1 + 0x20); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x360)) {
    if ((*(int *)(lVar1 + 0x368) == 0x82) && (cVar2 = ((bool(*)(s64))ext::FUN_1804517f0)((s64)(lVar1)), cVar2 != '\0')) {
      uVar3 = (u32)(*(u32 *)(lVar1 + 0x374));
      if ((uVar3 >> 0xf & 1) == 0) {
        uVar3 = (u32)(uVar3 | 0x8000);
      }
      else {
        uVar3 = (u32)(uVar3 & 0xffff7fff);
      }
      *(u32 *)(lVar1 + 0x374) = uVar3;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1806b30bc[]; }
// FUNCTION: MAIN 0x18044ae30
extern "C" float FUN_18044ae30(s64 param_1, char param_2, u16 param_3)
{
  s64 lVar1;
  u8 *pbVar2;
  u64 uVar3;
  u64 uVar4;
  u32 uVar5;
  u64 uVar6;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  lVar1 = (s64)(*(s64 *)(param_1 + 0x480));
  if (lVar1 != 0) {
    uVar6 = (u64)(0);
    uVar3 = (u64)(uVar6);
    do {
      uVar4 = (u64)(uVar3 + 1);
      if (*(char *)(lVar1 + uVar3) != (((u8 *)ext::DAT_1806b30bc))[uVar3]) {
        return (float)(xin_XMM0_Da);
      }
      uVar3 = (u64)(uVar4);
    } while (uVar4 != 4);
    xin_XMM0_Da = (float)(*(float *)(lVar1 + 4));
    if (((xin_XMM0_Da == 1.4f) && (*(short *)(lVar1 + 8) != 0)) && (*(short *)(lVar1 + 8) != 0)) {
      pbVar2 = (u8 *)((u8 *)(lVar1 + 0x39));
      do {
        if ((int)(char)pbVar2[-1] == (u32)param_3) {
          if (param_2 == '\x01') {
            *pbVar2 = *pbVar2 | 1;
          }
          else {
            *pbVar2 = *pbVar2 & 0xfe;
          }
        }
        uVar5 = (u32)((int)uVar6 + 1);
        uVar6 = (u64)((u64)uVar5);
        pbVar2 = (u8 *)(pbVar2 + 0x80);
      } while (uVar5 < *(u16 *)(*(s64 *)(param_1 + 0x480) + 8));
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_1806b30bc[]; }
// FUNCTION: MAIN 0x18044b890
extern "C" float FUN_18044b890(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x480));
  if (lVar1 != 0) {
    lVar2 = (s64)(0);
    do {
      lVar3 = (s64)(lVar2 + 1);
      if (*(char *)(lVar1 + lVar2) != (((u8 *)ext::DAT_1806b30bc))[lVar2]) {
        return (float)(0.018f);
      }
      lVar2 = (s64)(lVar3);
    } while (lVar3 != 4);
    if (*(float *)(lVar1 + 4) == 1.4f) {
      return (float)(*(float *)(lVar1 + 0xc));
    }
  }
  return (float)(0.018f);
}

// FUNCTION: MAIN 0x18044b8f0
extern "C" u64 FUN_18044b8f0(s64 param_1, u32 param_2)
{
  u16 uVar1;
  u32 *puVar2;
  int iVar3;
  u16 *puVar4;
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0x498));
  if (puVar2 == (u32 *)0x0) {
    return (u64)(0);
  }
  uVar1 = *(u16 *)((s64)puVar2 + ((s64)(int)param_2 >> 8) * 4 + (u64)*puVar2 + 2)
  ;
  if (((uVar1 != 0) &&
      (puVar4 = (u16 *)
                ((s64)puVar2 +
                (u64)
                *(u16 *)
                 ((s64)puVar2 + ((s64)(int)param_2 >> 8) * 4 + (u64)*puVar2) * 8 +
                (u64)puVar2[2]), puVar4 != (u16 *)0x0)) && (iVar3 = 0, uVar1 != 0)) {
    while (*puVar4 != param_2) {
      iVar3 = (int)(iVar3 + 1);
      puVar4 = (u16 *)(puVar4 + 4);
      if ((int)(u32)uVar1 <= iVar3) {
        return (u64)(0x80000000);
      }
    }
    if (puVar4[1] != 0) {
      return (u64)((u64)puVar4[1]);
    }
  }
  return (u64)(0x80000000);
}

// FUNCTION: MAIN 0x18044bab0
extern "C" float FUN_18044bab0(s64 param_1, float *param_2, float *param_3, float param_4, float param_5)
{
  float fVar1;
  fVar1 = sqrtf((*param_3 - *param_2) * (*param_3 - *param_2) +
                (param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
                (param_3[2] - param_2[2]) * (param_3[2] - param_2[2]));
  if (fVar1 < param_5) {
    if (param_4 <= fVar1) {
      fVar1 = (float)((fVar1 - param_4) / (param_5 - param_4));
    }
    else {
      fVar1 = (float)(0.0f);
    }
  }
  else {
    fVar1 = (float)(1.0f);
  }
  *(u32 *)(param_1 + 0xb48) = *(u32 *)(param_1 + 0xb48) | 0x1000;
  *(float *)(param_1 + 0xaf8) = fVar1;
  *(u32 *)(param_1 + 0xb24) = 0x3f800000;
  return (float)(fVar1);
}

namespace ext { void FUN_180443980(); void FUN_1804513e0(); void FUN_180452050(); }
// FUNCTION: MAIN 0x18044c2c0
extern "C" void FUN_18044c2c0(u64 param_1, s64 param_2, u32 param_3)
{
  char cVar1;
  u32 uVar2;
  if (param_2 != 0) {
    *(u32 *)(param_2 + 0x374) = *(u32 *)(param_2 + 0x374) & 0xfbffffbf;
    uVar2 = (u32)(0);
    if (*(char *)(param_2 + 0x314) == '\0') {
      uVar2 = (u32)(param_3);
    }
    ((u64(*)(s64, u32, u16, u16))ext::FUN_180443980)((s64)(param_2), 0xffffffff, 1, (u16)(uVar2));
    cVar1 = (char)(((bool(*)(s64, u32))ext::FUN_1804513e0)((s64)(param_2), 0x80));
    if (cVar1 != '\0') {
      ((u64(*)(s64, u32))ext::FUN_180452050)((s64)(param_2), 8);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; }
// FUNCTION: MAIN 0x18044c320
extern "C" void FUN_18044c320(s64 param_1, s64 param_2)
{
  int iVar1;
  if ((((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
    if ((((u8)(*(u32 *)(param_1 + 0xb48) >> 0xe) | (u8)(*(u32 *)(param_1 + 0xb4c) >> 0xe)) & 1
        ) == 0) {
      if ((((u8)(*(u32 *)(param_1 + 0xb48) >> 0x12) | (u8)(*(u32 *)(param_1 + 0xb4c) >> 0x12))
          & 1) != 0) {
        return;
      }
      if (((*(u32*)ext::DAT_180b6acc4) >> 2 & 1) != 0) {
        return;
      }
    }
  }
  if ((*(u8 *)(param_2 + 0x70) & 2) != 0) {
    iVar1 = (int)(*(int *)(param_2 + 0x34));
    if (iVar1 == 0) {
      *(u32 *)(param_1 + 0xaa4) = *(u32 *)(param_2 + 0x30);
    }
    else {
      if (iVar1 == 1) {
        *(u32 *)(param_1 + 0xaa4) = *(u32 *)(param_1 + 0xaa4) | *(u32 *)(param_2 + 0x30);
        return;
      }
      if (iVar1 == 2) {
        *(u32 *)(param_1 + 0xaa4) = *(u32 *)(param_1 + 0xaa4) & ~*(u32 *)(param_2 + 0x30);
        return;
      }
    }
  }
  return;
}

namespace ext { void FUN_180443c40(); void FUN_18044d200(); }
// FUNCTION: MAIN 0x18044c420
extern "C" void FUN_18044c420(u64 param_1, s64 param_2)
{
  s64 lVar1;
  if ((*(u8 *)(param_2 + 0x70) & 8) != 0) {
    lVar1 = (s64)(((s64(*)(u64))ext::FUN_18044d200)((u64)(param_1)));
    if (lVar1 != 0) {
      ((u64(*)(u64, int, u32, u32, u32, u16, u16))ext::FUN_180443c40)((u64)(lVar1), (int)(*(u32 *)(param_2 + 0x30)), (u32)(*(u32 *)(param_2 + 0x34)), 1, 0xffffffff, 0, 0);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; }
// FUNCTION: MAIN 0x18044c7c0
extern "C" void FUN_18044c7c0(s64 param_1, s64 param_2)
{
  int iVar1;
  if ((((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
    if ((((u8)(*(u32 *)(param_1 + 0xb48) >> 0xe) | (u8)(*(u32 *)(param_1 + 0xb4c) >> 0xe)) & 1
        ) == 0) {
      if ((((u8)(*(u32 *)(param_1 + 0xb48) >> 0x12) | (u8)(*(u32 *)(param_1 + 0xb4c) >> 0x12))
          & 1) != 0) {
        return;
      }
      if (((*(u32*)ext::DAT_180b6acc4) >> 2 & 1) != 0) {
        return;
      }
    }
  }
  if ((*(u8 *)(param_2 + 0x70) & 2) != 0) {
    iVar1 = (int)(*(int *)(param_2 + 0x34));
    if (iVar1 == 0) {
      *(u32 *)(param_1 + 0xaa8) = *(u32 *)(param_2 + 0x30);
    }
    else {
      if (iVar1 == 1) {
        *(u32 *)(param_1 + 0xaa8) = *(u32 *)(param_1 + 0xaa8) | *(u32 *)(param_2 + 0x30);
        *(u32 *)(param_1 + 0xaa4) = *(u32 *)(param_1 + 0xaa8);
        return;
      }
      if (iVar1 == 2) {
        *(u32 *)(param_1 + 0xaa8) = *(u32 *)(param_1 + 0xaa8) & ~*(u32 *)(param_2 + 0x30);
        *(u32 *)(param_1 + 0xaa4) = *(u32 *)(param_1 + 0xaa8);
        return;
      }
    }
    *(u32 *)(param_1 + 0xaa4) = *(u32 *)(param_1 + 0xaa8);
  }
  return;
}

// FUNCTION: MAIN 0x18044cc40
extern "C" float FUN_18044cc40(s64 param_1, s64 param_2)
{
  u32 uVar1;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if ((*(u8 *)(param_2 + 0x70) & 2) != 0) {
    if ((((u8)(*(u32 *)(param_1 + 0xb4c) >> 0x13) | (u8)(*(u32 *)(param_1 + 0xb48) >> 0x13)) &
        1) != 0) {
      uVar1 = (u32)(*(u32 *)(param_2 + 0x30));
      *(u32 *)(param_1 + 0xb04) = 0x3f800000;
      *(u32 *)(param_1 + 0xad8) = uVar1;
      return (float)(1.0f);
    }
    xin_XMM0_Da = (float)(*(float *)(param_2 + 0x34));
    uVar1 = (u32)(*(u32 *)(param_2 + 0x30));
    *(float *)(param_1 + 0xb04) = xin_XMM0_Da;
    *(u32 *)(param_1 + 0xad8) = uVar1;
  }
  return (float)(xin_XMM0_Da);
}

// FUNCTION: MAIN 0x18044cca0
extern "C" void FUN_18044cca0(s64 param_1, s64 param_2)
{
  u32 *puVar1;
  s64 lVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  if ((*(u32 *)(param_2 + 0x70) & 8) == 0) {
    if ((*(u32 *)(param_2 + 0x70) & 4) != 0) {
      uVar3 = (u32)(*(u32 *)(param_2 + 0x30));
      lVar2 = (s64)(param_1 + (u64)(uVar3 >> 5) * 4);
      do {
        uVar4 = (u32)(*(u32 *)(lVar2 + 0xb48));
        puVar1 = (u32 *)((u32 *)(lVar2 + 0xb48));
      } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)uVar3 & 0x1f)) & uVar4, uVar4));
    }
    return;
  }
  uVar3 = (u32)(*(u32 *)(param_2 + 0x30));
  lVar2 = (s64)(param_1 + (u64)(uVar3 >> 5) * 4);
  do {
    uVar4 = (u32)(*(u32 *)(lVar2 + 0xb48));
    puVar1 = (u32 *)((u32 *)(lVar2 + 0xb48));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)uVar3 & 0x1f) | uVar4, uVar4));
  return;
}

// FUNCTION: MAIN 0x18044d2d0
extern "C" u64 FUN_18044d2d0(s64 param_1, u32 param_2, u32 *param_3)
{
  u16 uVar1;
  u32 *puVar2;
  u32 uVar3;
  u16 *puVar4;
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0x498));
  if (puVar2 != (u32 *)0x0) {
    uVar1 = *(u16 *)
             ((s64)puVar2 + ((s64)(int)param_2 >> 8) * 4 + (u64)*puVar2 + 2);
    if (uVar1 != 0) {
      puVar4 = (u16 *)
               ((s64)puVar2 +
               (u64)
               *(u16 *)
                ((s64)puVar2 + ((s64)(int)param_2 >> 8) * 4 + (u64)*puVar2) * 8 +
               (u64)puVar2[2]);
      uVar3 = (u32)(0);
      if (uVar1 != 0) {
        do {
          if (*puVar4 == param_2) {
            puVar2 = (u32 *)(*(u32 **)(param_1 + 0x4a0));
            uVar1 = (u16)(puVar4[2]);
            uVar3 = (u32)(*puVar2);
            *param_3 = (u32)puVar4[3];
            return (u64)((s64)puVar2 + (u64)uVar3 + (u64)uVar1 * 0x10);
          }
          uVar3 = (u32)(uVar3 + 1);
          puVar4 = (u16 *)(puVar4 + 4);
        } while (uVar3 < uVar1);
      }
    }
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671370[]; void FUN_1802dbac0(); void FUN_18044d370(); }
// FUNCTION: MAIN 0x18044d450
// Returns what the original leaves in rax (callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" u8 FUN_18044d450(u64 param_1, u16 param_2, u8 param_3)
{
  s64 lVar1;
  u64 uVar2;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (lVar1 == 0) {
    return 0;
  }
  uVar2 = (u64)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(*(u8 **)(lVar1 + 0xa8))));
  return (u8)((u64(*)(s64, u64, u16, u8))ext::FUN_18044d370)((s64)(param_1), (u64)(uVar2), (u16)(param_2), (u8)(param_3));
}

// FUNCTION: MAIN 0x18044d4c0
extern "C" u8 FUN_18044d4c0(s64 param_1)
{
  return (u8)(*(u32 *)(param_1 + 0xa94) >> 9 & 1);
}

namespace ext { extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; }
// FUNCTION: MAIN 0x18044d4d0
extern "C" u8 FUN_18044d4d0(s64 param_1)
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)) && (uVar2 = 0, !D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d))) {
    uVar1 = (u32)(*(u32 *)(param_1 + 0xb4c) >> 0xe);
    uVar2 = (u64)((u64)uVar1);
    if (((((u8)(*(u32 *)(param_1 + 0xb48) >> 0xe) | (u8)uVar1) & 1) == 0) &&
       (((((u8)(*(u32 *)(param_1 + 0xb48) >> 0x12) | (u8)(*(u32 *)(param_1 + 0xb4c) >> 0x12))
         & 1) != 0 || (uVar2 = (u64)((*(u32*)ext::DAT_180b6acc4) >> 2), D2Bit((*(u32*)ext::DAT_180b6acc4), 2))))) {
      return (u8)((1));
    }
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_18044c090(); }
// FUNCTION: MAIN 0x18044d560
extern "C" void FUN_18044d560(s64 param_1, u32 param_2, u32 param_3, float param_4)
{
  u16 uVar1;
  u32 *puVar2;
  int iVar3;
  u16 *puVar4;
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0x498));
  if (puVar2 != (u32 *)0x0) {
    if (param_2 == 0) {
      param_2 = (u32)(0x80000000);
    }
    uVar1 = *(u16 *)
             ((s64)puVar2 + ((s64)(int)param_3 >> 8) * 4 + (u64)*puVar2 + 2);
    if (((uVar1 != 0) &&
        (puVar4 = (u16 *)
                  ((s64)puVar2 +
                  (u64)
                  *(u16 *)
                   ((s64)puVar2 + ((s64)(int)param_3 >> 8) * 4 + (u64)*puVar2) * 8 +
                  (u64)puVar2[2]), puVar4 != (u16 *)0x0)) && (iVar3 = 0, uVar1 != 0)) {
      while (*puVar4 != param_3) {
        iVar3 = (int)(iVar3 + 1);
        puVar4 = (u16 *)(puVar4 + 4);
        if ((int)(u32)uVar1 <= iVar3) {
          return;
        }
      }
      puVar4[1] = (u16)param_2;
      if (param_3 == (*(u16*)ext::DAT_180b6b240)) {
        *(u32 *)(param_1 + 0xa9c) = param_2;
        ((u64(*)(s64, u32, float))ext::FUN_18044c090)((s64)(param_1), (u32)(param_2), (float)(param_4));
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1806b31f8[]; void FUN_180450240(); void FUN_180450260(); }
// FUNCTION: MAIN 0x18044d610
extern "C" u32 FUN_18044d610(s64 param_1, int param_2)
{
  char cVar1;
  s64 lVar2;
  int iVar3;
  int *piVar4;
  piVar4 = (int *)(((u8 *)ext::DAT_1806b31f8));
  iVar3 = (int)(0);
  while (((cVar1 = ((bool(*)(int *))ext::FUN_180450240)((int *)((s64)*piVar4 * 0x68 + *(s64 *)(param_1 + 0xa80))),
          cVar1 == '\0' ||
          (lVar2 = (s64)*piVar4 * 0x68 + *(s64 *)(param_1 + 0xa80),
          *(int *)(lVar2 + 0x5c) != param_2)) || (cVar1 = ((bool(*)(int *))ext::FUN_180450260)((int *)(lVar2)), cVar1 != '\0'))) {
    iVar3 = (int)(iVar3 + 1);
    piVar4 = (int *)(piVar4 + 1);
    if (4 < iVar3) {
      return (u32)(0xffffffff);
    }
  }
  return (u32)((((u8 *)ext::DAT_1806b31f8))[iVar3]);
}

namespace ext { extern u8 DAT_1806b31f8[]; extern u8 DAT_1806b320c[]; }
// FUNCTION: MAIN 0x18044d6b0
extern "C" u32 FUN_18044d6b0(s64 param_1)
{
  int *piVar1;
  piVar1 = (int *)(((u8 *)ext::DAT_1806b31f8));
  do {
    if (*(int *)((s64)*piVar1 * 0x68 + 0x5c + *(s64 *)(param_1 + 0xa80)) == -1) {
      return (u32)(*piVar1);
    }
    piVar1 = (int *)(piVar1 + 1);
  } while ((s64)piVar1 < (u64)(((u8 *)ext::DAT_1806b320c)));
  return (u32)(0xffffffff);
}

namespace ext { extern u8 DAT_1807a9ef0[]; extern u8 DAT_1807a9f20[]; }
// FUNCTION: MAIN 0x18044d850
extern "C" u32 FUN_18044d850(u64 param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  u8 **ppuVar4;
  int iVar5;
  iVar5 = (int)(0);
  ppuVar4 = (u8 **)(((u8 *)ext::DAT_1807a9ef0));
  do {
    piVar3 = (int *)((int *)*ppuVar4);
    iVar2 = (int)(*piVar3);
    while (iVar2 != 0x2ff) {
      if (param_2 == iVar2) {
        return (u32)(iVar5);
      }
      piVar1 = (int *)(piVar3 + 1);
      piVar3 = (int *)(piVar3 + 1);
      iVar2 = (int)(*piVar1);
    }
    iVar5 = (int)(iVar5 + 1);
    ppuVar4 = (u8 **)(ppuVar4 + 1);
  } while ((s64)ppuVar4 < (u64)(((u8 *)ext::DAT_1807a9f20)));
  return (u32)(0xffffffff);
}

namespace ext { extern u8 DAT_1806b31e8[]; void FUN_180450260(); void FUN_180450280(); }
// FUNCTION: MAIN 0x18044da40
extern "C" u32 FUN_18044da40(s64 param_1, int param_2)
{
  char cVar1;
  s64 lVar2;
  int iVar3;
  int *piVar4;
  piVar4 = (int *)(((u8 *)ext::DAT_1806b31e8));
  iVar3 = 0;
  while (((cVar1 = ((char(*)(s64))ext::FUN_180450280)((s64)*piVar4 * 0x68 + *(s64 *)(param_1 + 0xa80)),
          cVar1 != '\0' ||
          (lVar2 = (s64)*piVar4 * 0x68 + *(s64 *)(param_1 + 0xa80),
          *(int *)(lVar2 + 0x5c) != param_2)) || (cVar1 = ((char(*)(s64))ext::FUN_180450260)(lVar2), cVar1 != '\0'))) {
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
    if (3 < iVar3) {
      return 0xffffffff;
    }
  }
  return (u32)*(&((int *)ext::DAT_1806b31e8)[iVar3]);
}

namespace ext { extern u8 DAT_1806b31e0[]; extern u8 DAT_1806b31e8[]; extern u8 DAT_1806b31f8[]; void FUN_180450050(); }
// FUNCTION: MAIN 0x18044db20
extern "C" void FUN_18044db20(s64 param_1)
{
  int *piVar1;
  piVar1 = (int *)(((u8 *)ext::DAT_1806b31e0));
  do {
    ((u64(*)(u64 *))ext::FUN_180450050)((u64 *)((u64 *)((s64)*piVar1 * 0x68 + *(s64 *)(param_1 + 0xa80))));
    piVar1 = (int *)(piVar1 + 1);
  } while ((s64)piVar1 < (u64)(((u8 *)ext::DAT_1806b31e8)));
  piVar1 = (int *)(((u8 *)ext::DAT_1806b31e8));
  do {
    ((u64(*)(u64 *))ext::FUN_180450050)((u64 *)((u64 *)((s64)*piVar1 * 0x68 + *(s64 *)(param_1 + 0xa80))));
    piVar1 = (int *)(piVar1 + 1);
  } while ((s64)piVar1 < (u64)(((u8 *)ext::DAT_1806b31f8)));
  return;
}

namespace ext { extern u8 DAT_1806b31e0[]; extern u8 DAT_1806b31e8[]; extern u8 DAT_1807a9ef0[]; void FUN_180445020(); void FUN_18044d850(); void FUN_18044db20(); void FUN_18044f1b0(); void FUN_18044f460(); void FUN_18044fe50(); void FUN_180450240(); }
// FUNCTION: MAIN 0x18044de40
extern "C" void FUN_18044de40(s64 param_1, int param_2)
{
  s64 lVar1;
  s64 *plVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  s64 lVar7;
  lVar7 = (s64)((s64)param_2 * 0x68);
  iVar4 = (int)(*(int *)(*(s64 *)(param_1 + 0xa80) + 0x5c + lVar7));
  if ((iVar4 == -1) && ((param_2 == 1 || (param_2 - 10U < 3)))) {
    ((u64(*)(s64))ext::FUN_18044db20)((s64)(param_1));
  }
  if ((param_2 == 8) || (param_2 == 0xd)) {
    iVar4 = (int)(*(int *)(*(s64 *)(param_1 + 0xa80) + 0x5c + lVar7));
    if (iVar4 < 0) {
      return;
    }
    iVar4 = (int)(*(int *)(((u64 *)ext::DAT_1807a9ef0))[iVar4]);
  }
  if (iVar4 - 0x200U < 0x100) {
    if ((param_2 == 8) || (param_2 == 0xd)) {
      iVar4 = (int)(*(int *)(*(s64 *)(param_1 + 0xa80) + 0x5c + lVar7));
    }
    else {
      lVar1 = (s64)(*(s64 *)(param_1 + 0xa80));
      iVar4 = (int)(((u32(*)(u64, int))ext::FUN_18044d850)((u64)(param_1), (int)(*(u32 *)(lVar1 + 0x5c + lVar7))));
      iVar6 = (int)(*(int *)(lVar1 + 0x60 + lVar7));
      if (iVar6 != 0) {
        *(int *)(lVar1 + 0x60 + lVar7) = iVar6 + -1;
      }
      ((u64(*)(s64, int, u16))ext::FUN_18044f1b0)((s64)(param_1), (int)(param_2), 10);
      ((u64(*)(s64, int))ext::FUN_18044f460)((s64)(param_1), (int)(param_2));
      if (iVar4 < 0) {
        return;
      }
    }
    lVar7 = (s64)((s64)iVar4 * 0x68);
    iVar6 = (int)(*(int *)(*(s64 *)(param_1 + 0xa80) + 0x60 + lVar7));
    if (iVar6 != 0) {
      *(int *)(*(s64 *)(param_1 + 0xa80) + 0x60 + lVar7) = iVar6 + -1;
    }
    if (*(int *)(*(s64 *)(param_1 + 0xa80) + 0x60 + lVar7) == 0) {
      iVar6 = (int)(0);
      piVar5 = (int *)(((u8 *)ext::DAT_1806b31e0));
      do {
        cVar3 = (char)(((bool(*)(int *))ext::FUN_180450240)((int *)((s64)*piVar5 * 0x68 + *(s64 *)(param_1 + 0xa80))));
        if ((cVar3 != '\0') &&
           (*(int *)((s64)*piVar5 * 0x68 + 0x5c + *(s64 *)(param_1 + 0xa80)) == iVar4)) {
          ((u64(*)(s64, int, u16))ext::FUN_18044f1b0)((s64)(param_1), (int)(*piVar5), 10);
          ((u64(*)(s64, int))ext::FUN_18044f460)((s64)(param_1), (int)((((u8 *)ext::DAT_1806b31e0))[iVar6]));
          return;
        }
        iVar6 = (int)(iVar6 + 1);
        piVar5 = (int *)(piVar5 + 1);
      } while ((s64)piVar5 < (u64)(((u8 *)ext::DAT_1806b31e8)));
    }
    return;
  }
  for (plVar2 = *(s64 **)(param_1 + 0x28); plVar2 != (s64 *)0x0;
      plVar2 = (s64 *)plVar2[1]) {
    ((u64(*)(s64 *, short, char))ext::FUN_180445020)((s64 *)(plVar2), (short)((short)param_2), '\x01');
  }
  ((u64(*)(int *))ext::FUN_18044fe50)((int *)((int *)(*(s64 *)(param_1 + 0xa80) + lVar7)));
  return;
}

namespace ext { extern u8 DAT_1806b32d8[]; }
// FUNCTION: MAIN 0x18044e020
extern "C" u16 FUN_18044e020(s64 param_1, int param_2, int param_3)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  lVar1 = (s64)(*(s64 *)(param_1 + 0xb40));
  if (lVar1 != 0) {
    lVar2 = (s64)(0);
    do {
      lVar3 = (s64)(lVar2 + 1);
      if (*(char *)(lVar1 + lVar2) != (((u8 *)ext::DAT_1806b32d8))[lVar2]) {
        return (u16)(0);
      }
      lVar2 = (s64)(lVar3);
    } while (lVar3 != 4);
    if (param_2 < (int)(u32)*(u16 *)(lVar1 + 10)) {
      return (u16)(*(u16 *)
              ((u64)*(u32 *)(lVar1 + 0x14) + lVar1 + (s64)(param_2 * 0x1a + param_3) * 2
              ));
    }
  }
  return (u16)(0);
}

namespace ext { extern u8 DAT_1806b32d8[]; }
// FUNCTION: MAIN 0x18044e080
extern "C" u64 FUN_18044e080(s64 param_1, int param_2, int param_3)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  lVar1 = (s64)(*(s64 *)(param_1 + 0xb40));
  if (lVar1 != 0) {
    lVar2 = (s64)(0);
    do {
      lVar3 = (s64)(lVar2 + 1);
      if (*(char *)(lVar1 + lVar2) != (((u8 *)ext::DAT_1806b32d8))[lVar2]) {
        return (u64)(0xffffffff);
      }
      lVar2 = (s64)(lVar3);
    } while (lVar3 != 4);
    if (param_2 < (int)(u32)*(u16 *)(lVar1 + 8)) {
      return (u64)((u64)
             *(u16 *)
              ((u64)*(u32 *)(lVar1 + 0x10) + lVar1 + (s64)(param_2 * 0x1a + param_3) * 2
              ));
    }
  }
  return (u64)(0xffffffff);
}

namespace ext { extern u8 DAT_1806b32d8[]; }
// FUNCTION: MAIN 0x18044e0e0
extern "C" u64 FUN_18044e0e0(s64 param_1, int param_2)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  lVar1 = (s64)(*(s64 *)(param_1 + 0xb40));
  if (lVar1 != 0) {
    lVar2 = (s64)(0);
    do {
      lVar3 = (s64)(lVar2 + 1);
      if (*(char *)(lVar1 + lVar2) != (((u8 *)ext::DAT_1806b32d8))[lVar2]) {
        return (u64)(0xffffffff);
      }
      lVar2 = (s64)(lVar3);
    } while (lVar3 != 4);
    if (param_2 < (int)(u32)*(u16 *)(lVar1 + 8)) {
      return (u64)((u64)
             *(u16 *)
              (lVar1 + (u64)*(u32 *)(lVar1 + 0x10) + (s64)(param_2 * 0x1a + 0x19) * 2));
    }
  }
  return (u64)(0xffffffff);
}

namespace ext { void FUN_180445020(); }
// FUNCTION: MAIN 0x18044e370
extern "C" void FUN_18044e370(s64 param_1, u16 param_2, u8 param_3)
{
  s64 lVar1;
  for (lVar1 = *(s64 *)(param_1 + 0x28); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 8)) {
    ((u64(*)(s64 *, short, char))ext::FUN_180445020)((s64 *)(lVar1), (short)(param_2), (char)(param_3));
  }
  return;
}

namespace ext { void FUN_180444c10(); void FUN_1804482b0(); void FUN_18044fbf0(); void FUN_180450240(); }
// FUNCTION: MAIN 0x18044e3c0
extern "C" u64 FUN_18044e3c0(s64 param_1, int param_2, u16 param_3, u64 param_4, u32 param_5, u32 param_6, u32 param_7)
{
  char cVar1;
  u64 uVar2;
  s64 lVar3;
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_1804482b0)((s64)(param_1)));
  if ((((char)uVar2 != '\x01') &&
      (cVar1 = ((bool(*)(int *))ext::FUN_180450240)((int *)((s64)param_2 * 0x68 + *(s64 *)(param_1 + 0xa80))),
      cVar1 != '\0')) && (lVar3 = ((u64(*)(s64))ext::FUN_18044fbf0)((s64)(param_1)), lVar3 != 0)) {
    uVar2 = (u64)(((u64(*)(s64, u16, u16, s64 *, u32, u32, u32))ext::FUN_180444c10)((s64)(lVar3), (u16)((short)param_2), (u16)(param_3), (s64 *)(param_4), (u32)(param_5), (u32)(param_6), (u32)(param_7)));
    return (u64)(uVar2);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1806b31f8[]; extern u8 DAT_1806b320c[]; void FUN_180444c10(); void FUN_1804482b0(); void FUN_18044fbf0(); void FUN_180450240(); }
// FUNCTION: MAIN 0x18044e620
extern "C" u32 FUN_18044e620(s64 param_1, u16 param_2, s64 param_3, u32 param_4, u32 param_5)
{
  int iVar1;
  char cVar2;
  u64 uVar3;
  s64 lVar4;
  int *piVar5;
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_1804482b0)((s64)(param_1)));
  if ((char)uVar3 != '\x01') {
    piVar5 = (int *)(((u8 *)ext::DAT_1806b31f8));
    do {
      iVar1 = (int)(*piVar5);
      if (*(int *)((s64)iVar1 * 0x68 + 0x5c + *(s64 *)(param_1 + 0xa80)) ==
          *(int *)(param_3 + 0xe6c)) {
        uVar3 = (u64)(((u64(*)(s64))ext::FUN_1804482b0)((s64)(param_1)));
        if ((char)uVar3 == '\x01') {
          return (u32)(0);
        }
        cVar2 = (char)(((bool(*)(int *))ext::FUN_180450240)((int *)((s64)iVar1 * 0x68 + *(s64 *)(param_1 + 0xa80))));
        if (cVar2 == '\0') {
          return (u32)(0);
        }
        lVar4 = (s64)(((u64(*)(s64))ext::FUN_18044fbf0)((s64)(param_1)));
        if (lVar4 == 0) {
          return (u32)(0);
        }
        uVar3 = (u64)(((u64(*)(s64, u16, u16, s64 *, u32, u32, u32))ext::FUN_180444c10)((s64)(lVar4), (u16)((short)iVar1), (u16)(param_2), (s64 *)(param_3), (u32)(param_4), (u32)(param_5), 0));
        return (u32)((int)uVar3);
      }
      piVar5 = (int *)(piVar5 + 1);
    } while ((s64)piVar5 < (u64)(((u8 *)ext::DAT_1806b320c)));
  }
  return (u32)(0);
}

namespace ext { extern u8 DAT_1806b32d8[]; void FUN_1804482b0(); void FUN_18044e020(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18044e710
extern "C" u64 FUN_18044e710(s64 param_1, int param_2, int param_3, u64 param_4, u32 param_5, u32 param_6)
{
  s64 lVar1;
  u16 uVar2;
  u64 uVar3;
  s64 lVar4;
  s64 lVar5;
  short sVar6;
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_1804482b0)((s64)(param_1)));
  if ((char)uVar3 == '\x01') {
    return (u64)(0);
  }
  lVar1 = (s64)(*(s64 *)(param_1 + 0xb40));
  if (lVar1 != 0) {
    lVar4 = (s64)(0);
    do {
      lVar5 = (s64)(lVar4 + 1);
      if (*(char *)(lVar1 + lVar4) != (((u8 *)ext::DAT_1806b32d8))[lVar4]) goto LAB_18044e792;
      lVar4 = (s64)(lVar5);
    } while (lVar5 != 4);
    if (param_2 < (int)(u32)*(u16 *)(lVar1 + 8)) {
      sVar6 = *(short *)((u64)*(u32 *)(lVar1 + 0x10) + lVar1 +
                        (s64)(param_2 * 0x1a + param_3) * 2);
      goto LAB_18044e795;
    }
  }
LAB_18044e792:
  sVar6 = (short)(-1);
LAB_18044e795:
  if (param_6 == 0) {
    uVar2 = (u16)(((u16(*)(s64, int, int))ext::FUN_18044e020)((s64)(param_1), (int)(param_2), (int)(param_3)));
    param_6 = (u32)((u32)uVar2);
  }
  if (sVar6 < 0) {
    uVar3 = (u64)(0);
  }
  else {
    uVar3 = (u64)(((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(param_1), 3, (u16)(sVar6), (u64)(param_4), (u32)(param_5), (u32)(param_6), 0));
  }
  return (u64)(uVar3);
}

namespace ext { void FUN_1804482b0(); void FUN_18044ea60(); }
// FUNCTION: MAIN 0x18044ea00
extern "C" u64 FUN_18044ea00(u64 param_1, u16 param_2, u64 param_3, u32 param_4, u32 param_5)
{
  char cVar1;
  u64 uVar2;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1804482b0)((u64)(param_1)));
  if (cVar1 == '\x01') {
    uVar2 = (u64)(0);
  }
  else {
    uVar2 = (u64)(((u64(*)(s64, u16, s64, s64, u32, u32))ext::FUN_18044ea60)((s64)(param_1), (u16)(param_2), (s64)(param_3), 0, (u32)(param_4), (u32)(param_5)));
  }
  return (u64)(uVar2);
}

namespace ext { void FUN_180450240(); }
// FUNCTION: MAIN 0x18044eca0
extern "C" u8 FUN_18044eca0(s64 param_1, int param_2)
{
  u8 uVar1;
  s64 xin_RAX;
  s64 lVar2;
  xin_RAX = (s64)(0);
  if (param_2 != -1) {
    xin_RAX = (s64)(*(s64 *)(param_1 + 0xa80));
    lVar2 = (s64)((s64)param_2 * 0x68 + xin_RAX);
    if (*(int *)(lVar2 + 0x5c) != -1) {
      uVar1 = (u8)(((bool(*)(int *))ext::FUN_180450240)((int *)(lVar2)));
      return (u8)((uVar1));
    }
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; }
// FUNCTION: MAIN 0x18044ee40
extern "C" u8 FUN_18044ee40(u64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)((u64)((*(u32*)ext::DAT_180b6b2ac) >> 0xb));
  if ((((((*(u32*)ext::DAT_180b6b2ac) >> 0xb & 1) == 0) && (uVar1 = 0, ((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 7 & 1) == 0)) && (uVar1 = 0, ((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) {
    return (u8)((u64)((*(u32*)ext::DAT_180b6b2b8) >> 4) & 0xffffffffffffff01);
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180670350[]; void FUN_180450520(); }
// FUNCTION: MAIN 0x18044f2b0
extern "C" void FUN_18044f2b0(s64 param_1, int param_2, char *param_3)
{
  char *pcVar1;
  pcVar1 = (char *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670350))((u64)(param_3), 0x2e));
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  ((u64(*)(u64, u64, u64))ext::FUN_180450520)((u64)((s64)param_2 * 0x68 + *(s64 *)(param_1 + 0xa80)), (u64)(param_2), (u64)(param_3));
  return;
}

// FUNCTION: MAIN 0x18044f380
extern "C" u8 FUN_18044f380(s64 param_1, short param_2, short param_3, s64 param_4, short param_5, short param_6, int param_7)
{
  short sVar1;
  s64 *plVar2;
  short *psVar3;
  int iVar4;
  s64 lVar5;
  short *psVar6;
  bool bVar7;
  lVar5 = (s64)((s64)*(int *)(param_1 + 0xda8));
  iVar4 = (int)(0);
  psVar3 = (short *)((short *)(param_1 + 0xcaa + lVar5 * 0x10));
  psVar6 = (short *)((short *)(param_1 + 0xca8 + lVar5 * 0x10));
  plVar2 = (s64 *)((s64 *)((lVar5 + 0xcb) * 0x10 + param_1));
  do {
    if (lVar5 < 0) {
      lVar5 = (s64)(lVar5 + 0x10);
      plVar2 = (s64 *)(plVar2 + 0x20);
      psVar6 = (short *)(psVar6 + 0x80);
      psVar3 = (short *)(psVar3 + 0x80);
    }
    if (((param_4 == 0) || (param_4 == *plVar2)) && (param_2 == *psVar6)) {
      sVar1 = (short)(*psVar3);
      if (param_3 == sVar1) {
        return (u8)((1));
      }
      if (((param_5 <= sVar1) && (sVar1 <= param_6)) &&
         (bVar7 = param_7 == 0, param_7 = param_7 + -1, bVar7)) break;
    }
    iVar4 = (int)(iVar4 + 1);
    lVar5 = (s64)(lVar5 + -1);
    plVar2 = (s64 *)(plVar2 + -2);
    psVar6 = (short *)(psVar6 + -8);
    psVar3 = (short *)(psVar3 + -8);
  } while (iVar4 < 0x10);
  return (u8)((u64)plVar2 & 0xffffffffffffff00);
}

namespace ext { void FUN_180445020(); void FUN_1804450a0(); void FUN_18044fe50(); void FUN_180454a20(); }
// FUNCTION: MAIN 0x18044f520
extern "C" void FUN_18044f520(s64 param_1, int param_2)
{
  s64 *plVar1;
  for (plVar1 = *(s64 **)(param_1 + 0x28); plVar1 != (s64 *)0x0;
      plVar1 = (s64 *)plVar1[1]) {
    if ((short)plVar1[2] == param_2) {
      if ((*(u8 *)((s64)plVar1 + 0x14) & 1) == 0) {
        ((u64(*)(s64 *))ext::FUN_1804450a0)((s64 *)(plVar1));
      }
      else {
        ((u64(*)(int, short))ext::FUN_180454a20)((int)(*(u32 *)((s64)plVar1 + 0x1c)), 0);
      }
    }
  }
  for (plVar1 = *(s64 **)(param_1 + 0x28); plVar1 != (s64 *)0x0;
      plVar1 = (s64 *)plVar1[1]) {
    ((u64(*)(s64 *, short, char))ext::FUN_180445020)((s64 *)(plVar1), (short)((short)param_2), '\x01');
  }
  ((u64(*)(int *))ext::FUN_18044fe50)((int *)((int *)((s64)param_2 * 0x68 + *(s64 *)(param_1 + 0xa80))));
  return;
}

namespace ext { void FUN_180450280(); void FUN_180450da0(); }
// FUNCTION: MAIN 0x18044f5d0
extern "C" u32 FUN_18044f5d0(s64 param_1, u64 param_2)
{
  char cVar1;
  u64 uVar2;
  int iVar3;
  iVar3 = (int)(0x14);
  while (cVar1 = ((bool(*)(int *))ext::FUN_180450280)((int *)((s64)iVar3 * 0x68 + *(s64 *)(param_1 + 0xa80))),
        cVar1 == '\0') {
    iVar3 = (int)(iVar3 + 1);
    if (0x2f < iVar3) {
      return (u32)(0xffffffff);
    }
  }
  if (iVar3 == -1) {
    return (u32)(0xffffffff);
  }
  uVar2 = (u64)(((s64(*)(int *, int, u64, int))ext::FUN_180450da0)((int *)((s64)iVar3 * 0x68 + *(s64 *)(param_1 + 0xa80)), (int)(iVar3), (u64)(param_2), 0x7fffffff));
  if ((char)uVar2 != '\0') {
    return (u32)(iVar3);
  }
  return (u32)(0xffffffff);
}

// FUNCTION: MAIN 0x18044f660
// Returns the entry it found (the original's rax; Ghidra dropped the return; L2 voidcheck 2026-11-14)
extern "C" s64 FUN_18044f660(s64 param_1, s64 param_2, short param_3, short param_4, int param_5)
{
  s64 lVar1;
  s64 lVar2;
  lVar2 = (s64)(0);
  for (lVar1 = *(s64 *)(param_1 + 0x28); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 8)) {
    if ((((*(short *)(lVar1 + 0x10) == param_3) && (*(short *)(lVar1 + 0x12) == param_4)) &&
        (lVar1 != param_2)) &&
       ((*(int *)(lVar1 + 0x28) <= param_5 &&
        ((lVar2 == 0 || (*(int *)(lVar1 + 0x28) < *(int *)(lVar2 + 0x28))))))) {
      lVar2 = (s64)(lVar1);
    }
  }
  return lVar2;
}

namespace ext { void FUN_1804504c0(); }
// FUNCTION: MAIN 0x18044f820
extern "C" void FUN_18044f820(s64 param_1, int param_2)
{
  int iVar1;
  iVar1 = (param_2 != 0x63f) ? ((int)(param_2)) : ((int)(0x630));
  ((bool(*)(s64, int, u32))ext::FUN_1804504c0)((s64)(*(s64 *)(param_1 + 0xa80) + 0x2d8), 7, (u32)(iVar1 + -0x600));
  return;
}

namespace ext { void FUN_1804504c0(); }
// FUNCTION: MAIN 0x18044fb50
extern "C" void FUN_18044fb50(s64 param_1, int param_2)
{
  ((u64(*)(u64, u64, u64))ext::FUN_1804504c0)((u64)(*(s64 *)(param_1 + 0xa80) + 0x270), 6, (u64)(param_2 + -0x600));
  return;
}

// FUNCTION: MAIN 0x18044fe70
extern "C" int FUN_18044fe70(u64 param_1, int param_2)
{
  switch(param_2) {
  case 1:
  case 10:
  case 0xb:
  case 0xc:
    return (int)(1);
  case 2:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    return (int)(2);
  case 8:
  case 0xd:
    return (int)(8);
  }
  if (0x13 < param_2) {
    param_2 = (int)(9);
  }
  return (int)(param_2);
}
