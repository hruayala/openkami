#include "auto/d2auto.h"
#include "game/F6Hand.h"
// Readable source of main.dll functions without a class, 180360000_180370000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671370[]; void FUN_18019c730(); }
// FUNCTION: MAIN 0x180360120
extern "C" void FUN_180360120(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  u8 *const local_18 = (u8 *)((u8 *)d2fr_18_b.w);
  float &local_14 = *(float *)((u8 *)d2fr_18_b.w + 4);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(*(u8 **)(param_1 + 0xa8)));
  local_14 = (float)(local_14 + 10.0f);
  ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 5, 0, (u64)(local_18), 1.0f, 0xffffffff);
  return;
}

namespace ext { extern u8 DAT_180671370[]; void FUN_18019c730(); }
// FUNCTION: MAIN 0x180360180
extern "C" void FUN_180360180(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  u8 *const local_18 = (u8 *)((u8 *)d2fr_18_b.w);
  float &local_14 = *(float *)((u8 *)d2fr_18_b.w + 4);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(*(u8 **)(param_1 + 0xa8)));
  local_14 = (float)(local_14 + 10.0f);
  ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(local_18), 1.0f, 0xffffffff);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1803601e0
extern "C" void FUN_1803601e0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  int iVar1;
  u32 uVar2;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  iVar1 = (int)(*(int *)(param_1 + 0xe38));
  uVar2 = (u32)(0);
  if (iVar1 == 0) {
    uVar2 = (u32)(0xc);
  }
  else if (iVar1 == 1) {
    uVar2 = (u32)(0xd);
  }
  else if (iVar1 == 2) {
    uVar2 = (u32)(0xe);
  }
  else if (iVar1 == 3) {
    uVar2 = (u32)(0xf);
  }
  else if (iVar1 == 4) {
    uVar2 = (u32)(0x10);
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_48 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_48 + 4)),0x3fc00000));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x42f, (int)(uVar2), (s64)(param_1), (s64)(local_88), (u64)((u64)in_stack_ffffffffffffff6c << 0x20), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_1801674c0(); void FUN_180168d70(); void FUN_180169fb0(); }
// FUNCTION: MAIN 0x180360310
extern "C" void FUN_180360310(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  u64 uVar3;
  s64 lVar4;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1070)));
  uVar1 = (u64)(*(u64 *)(param_1 + 0x10c0));
  if (cVar2 != '\0') {
    cVar2 = (char)('\0');
LAB_18036039d:
    *(char *)(param_1 + 0x10e6) = (cVar2 != *(char *)(param_1 + 0x10e5)) + '\x01';
    return;
  }
  uVar3 = (u64)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), 0, 0));
  if ((int)uVar3 == 2) {
    cVar2 = (char)('\x01');
    lVar4 = (s64)(((u64(*)(s64, int))ext::FUN_180169fb0)((s64)(((u8 *)ext::DAT_1808909c0)), 1));
    if ((lVar4 != 0) && (*(s64 *)(lVar4 + 0x20) == param_1)) {
      if ((uVar1 & 0x300) == 0) {
        if ((uVar1 & 0x3000) == 0) {
          if ((uVar1 & 0xc00) == 0) goto LAB_1803603c1;
          cVar2 = (char)('\x03');
        }
        else {
          cVar2 = (char)('\x02');
        }
      }
      goto LAB_18036039d;
    }
  }
LAB_1803603c1:
  *(u8 *)(param_1 + 0x10e6) = 0;
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_18020cf90(); void FUN_1803de5b0(); }
// FUNCTION: MAIN 0x180360640
extern "C" void FUN_180360640(s64 param_1)
{
  u8 bVar1;
  s64 xo_RAX;
  int iVar2;
  if ((*(u16*)ext::DAT_180b6b240) == 0xf13) {
    iVar2 = (int)(0);
    bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
    if (bVar1 != 0) {
      do {
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar2)));
        ((u64(*)(s64, u32, int, int, u32))ext::FUN_1803de5b0)((s64)(xo_RAX), 2, 0, 3, 0x3f800000);
        iVar2 = (int)(iVar2 + 1);
      } while (iVar2 < (int)(u32)bVar1);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_1802db310(); void FUN_18048bc00(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180360800
extern "C" void FUN_180360800(s64 param_1)
{
  u32 *puVar1;
  int iVar2;
  s64 lVar3;
  float fVar4;
  switch (*(u8 *)(param_1 + 0xe35)) {
  case '\0':
    lVar3 = (s64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0x620, 0, 5000.0f));
    if (lVar3 == 0) {
      fVar4 = (float)(0.0);
    }
    else {
      fVar4 = (float)(*(float *)(lVar3 + 0xf48));
    }
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if ((float)*(u16 *)
                (*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) + 4 +
                (s64)puVar1) <= fVar4) {
      fVar4 = (float)(0.0);
    }
    iVar2 = (int)(((u32(*)(s64))ext::FUN_18048bc00)((s64)(((u8 *)ext::DAT_180b65ed0))));
    if (iVar2 == 1) {
      fVar4 = (float)(68.0);
    }
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(1.0), (float)(fVar4), 0);
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806a3a40[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1803611c0
extern "C" void FUN_1803611c0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806a3a40);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x432, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180361780
extern "C" void FUN_180361780(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u8 *pcVar1;
  char cVar2;
  s64 lVar3;
  float fVar4;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  in_stack_ffffffffffffff6c = (u32)(0);
  if (*(u8 *)(param_1 + 0xe35) < 0x97) {
    cVar2 = (char)(*(u8 *)(param_1 + 0xe35) + 1);
    *(char *)(param_1 + 0xe35) = cVar2;
    if (cVar2 == '\x1e') {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_40 = (u32)(0x10);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x432, 2, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,10)), 0xffffffffffffffff);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x432, 1, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
      *(u8 *)(param_1 + 0x107c) = 1;
    }
  }
  else {
    *(u8 *)(param_1 + 0xe35) = 0;
    *(u32 *)(param_1 + 0x1078) = 2;
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xbfffffff);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xff7fffff);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfdffffff);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffdfff);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xffffffbf);
    pcVar1 = (u8 *)(*(u8 **)(param_1 + 0xa8));
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar3 + 0xa8)), (u64)(pcVar1)));
    if (fVar4 < 30.0f) {
      *(u8 *)(param_1 + 0x107d) = 0;
      return;
    }
  }
  return;
}

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180361920
extern "C" void FUN_180361920(s64 param_1)
{
  s64 lVar1;
  s64 *plVar2;
  u32 *puVar3;
  s64 lVar4;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe34) = 0x104;
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  puVar3 = (u32 *)((u32 *)(**(code **)(*plVar2 + 0x70))(plVar2));
  lVar1 = (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x170 + (s64)puVar3));
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(s64 *)(lVar4 + 0xf38) = lVar1 + (s64)puVar3;
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  (**(code **)(*plVar2 + 0x70))(plVar2);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u64 *)(lVar1 + 0xf40) = 0;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xf50) = 5;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xf48) = 0;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u16 *)(lVar1 + 0xf4c) = 0;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xf54) = 0x3f800000;
  *(u8 *)(param_1 + 0xe35) = 0;
  *(u8 *)(param_1 + 0x107e) = 1;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803f33a0(); void FUN_18043abd0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803619d0
extern "C" void FUN_1803619d0(s64 param_1)
{
  u8 bVar1;
  char cVar2;
  u32 xo_EAX;
  u64 uVar3;
  s64 lVar4;
  s64 lVar5;
  s64 lVar6;
  if (*(char *)(param_1 + 0x107e) != '\0') {
    uVar3 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    cVar2 = (char)(((bool(*)(u64, s64))ext::FUN_1803f33a0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(uVar3)));
    if (cVar2 == '\0') {
      lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x100, 0, 0));
      lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x102, 0, 0));
      xo_EAX = (u32)(((u64(*)())ext::FUN_18043abd0)());
      lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)((int)(xo_EAX), 0, 0));
      bVar1 = (u8)(*(u8 *)(param_1 + 0xe35));
      if (bVar1 < 0x33) {
        if (bVar1 < 0x1e) {
          *(float *)(lVar4 + 0xd2c) = (float)bVar1 * 0.0f;
          *(float *)(lVar5 + 0xd2c) = (float)*(u8 *)(param_1 + 0xe35) * 0.0f;
          *(float *)(lVar6 + 0xd2c) = (float)*(u8 *)(param_1 + 0xe35) * 0.0f;
          *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
        }
        else {
          *(float *)(lVar4 + 0xd2c) = (float)(int)(bVar1 - 0x1e) * 0.05f;
          *(float *)(lVar5 + 0xd2c) = (float)(int)(*(u8 *)(param_1 + 0xe35) - 0x1e) * 0.05f;
          *(float *)(lVar6 + 0xd2c) = (float)(int)(*(u8 *)(param_1 + 0xe35) - 0x1e) * 0.05f;
          *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
        }
      }
      else {
        *(u32 *)(lVar4 + 0xd2c) = 0x3f800000;
        *(u32 *)(lVar5 + 0xd2c) = 0x3f800000;
        *(u32 *)(lVar6 + 0xd2c) = 0x3f800000;
      }
    }
    else {
      lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      *(u8 *)(lVar4 + 0xe34) = 1;
      lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      *(u8 *)(lVar4 + 0xe35) = 0;
      *(u8 *)(param_1 + 0x107e) = 0;
    }
    if (*(char *)(param_1 + 0xe36) == ':') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 5, 4, (u64)(param_1), 0, 0, 0);
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180b205c0[]; void FUN_1801989f0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180361ba0
extern "C" void FUN_180361ba0(s64 param_1, u32 param_2, u8 param_3, char param_4, u8 param_5)
{
  D2Buf<136> d2fr_88_b;
  u8 *pcVar1;
  s64 lVar2;
  float fVar3;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  *(u8 *)(param_1 + 0x107f) = param_5;
  *(u32 *)(param_1 + 0x1070) = param_2;
  *(u8 *)(param_1 + 0x1074) = param_3;
  if ((param_4 == '\0') ||
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                ((((u64)param_2 & 0xffff) >> 5) + (u64)(param_2 >> 0x10) * 8) * 4) &
      0x80000000U >> ((u8)((u64)param_2 & 0xffff) & 0x1f)) != 0)) {
    *(u32 *)(param_1 + 0x1078) = 2;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
    local_58 = (u64)(0x3f8000003f800000);
    uStack_50 = (u64)(0x3f8000003f800000);
    local_48 = (u64)(0x3f800000);
    local_40 = (u32)(0);
    local_3c = (u32)(0xff0000ff);
    local_38 = (u64)(0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    local_18 = (u32)(0);
    local_14 = (u8)(0);
    local_12 = (u16)(0);
    local_10 = (u64)(0);
    local_40 = (u32)(0x10);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x432, 2, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,10)), 0xffffffffffffffff);
    pcVar1 = (u8 *)(*(u8 **)(param_1 + 0xa8));
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar2 + 0xa8)), (u64)(pcVar1)));
    if (fVar3 < 30.0f) {
      *(u8 *)(param_1 + 0x107d) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1803f3360(); }
// FUNCTION: MAIN 0x180362a10
extern "C" s64 FUN_180362a10(s64 param_1)
{
  u64 uVar2;
  s64 lVar1;
  u64 xo_RAX;
  u64 xo_RAX_00;
  uVar2 = (u64)((u64)((u64)(*(u64*)ext::DAT_180b205c0) >> 8));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x4000) != 0) {
    return (s64)(CONCAT71(uVar2,*(char *)(param_1 + 0x14f5) != '\0'));
  }
  if (*(char *)(param_1 + 0x14d1) != '\t') {
    if (*(char *)(param_1 + 0x14d1) != '\n') {
      return (s64)((u64)uVar2 << 8);
    }
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    xo_RAX = (u64)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar1), 0x17));
    return (s64)(xo_RAX);
  }
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  xo_RAX_00 = (u64)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar1), 0x16));
  return (s64)(xo_RAX_00);
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18013f2e0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180362a90
extern "C" u8 FUN_180362a90(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  float _X;
  float _Y;
  if ((*(short *)(*(s64 *)(param_1 + 0x14e8) + 10 +
                 (u64)*(u8 *)(param_1 + 0x14d2) * 0xc) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x4000) == 0)) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    lVar1 = (s64)(*(s64 *)(param_1 + 0x14e0));
    _Y = (float)(**(float **)(lVar2 + 0xa8) - *(float *)(lVar1 + 0x30));
    _X = (float)((*(float **)(lVar2 + 0xa8))[2] - *(float *)(lVar1 + 0x38));
    fVar3 = atan2f(*(float *)(lVar1 + 0x40) - *(float *)(lVar1 + 0x30),
                   *(float *)(lVar1 + 0x48) - *(float *)(lVar1 + 0x38));
    fVar4 = (float)(atan2f(_Y,_X));
    fVar3 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 - fVar4)));
    if (ABS(fVar3) < 1.5707964f) {
      return (u8)(0);
    }
    return (u8)(6400.0f <= _X * _X + _Y * _Y);
  }
  return (u8)(0);
}

namespace ext { void FUN_180362ba0(); }
// FUNCTION: MAIN 0x180362d10
extern "C" void FUN_180362d10(s64 param_1)
{
  u64 uVar1;
  if (*(char *)(param_1 + 0xe36) == -1) {
    *(char *)(param_1 + 0x14d2) = *(char *)(param_1 + 0x14d2) + '\x01';
    *(u8 *)(param_1 + 0x14d3) = 0;
    *(u64 *)(param_1 + 0x14e0) =
         (u64)
         *(u32 *)(*(s64 *)(param_1 + 0x14d8) + 4 + (u64)*(u8 *)(param_1 + 0x14d2) * 4)
         + *(s64 *)(param_1 + 0x14d8);
    *(u8 *)(param_1 + 0xe35) =
         *(u8 *)
          (*(s64 *)(param_1 + 0x14e8) + (u64)*(u8 *)(param_1 + 0x14d2) * 0xc);
    *(u8 *)(param_1 + 0xe34) = 5;
    *(u16 *)(param_1 + 0xe36) = 0;
    return;
  }
  if ((*(char *)(param_1 + 0xe36) == '\x03') &&
     (*(float *)(param_1 + 0xe54) <= 0.0f && *(float *)(param_1 + 0xe54) != 0.0f)) {
    *(u8 *)(param_1 + 0xe36) = 4;
  }
  if ((*(char *)(param_1 + 0xe36) == '\t') &&
     (*(float *)(param_1 + 0xe54) <= 0.0f && *(float *)(param_1 + 0xe54) != 0.0f)) {
    *(u8 *)(param_1 + 0xe36) = 10;
  }
  if (((u8)(*(char *)(param_1 + 0xe36) - 3U) < 9) &&
     (*(int *)(*(s64 *)(param_1 + 0x1070) + 0x11f8) < 0)) {
    *(u8 *)(param_1 + 0xe36) = 0xc;
  }
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_180362ba0)((s64)(param_1)));
  if ((char)uVar1 != '\0') {
    *(char *)(param_1 + 0x14d3) = *(char *)(param_1 + 0x14d3) + '\x01';
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x180362e20
extern "C" float FUN_180362e20(s64 param_1)
{
  u32 *puVar1;
  s64 *plVar2;
  u32 *puVar3;
  d2cVec *pcVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (((u32)*(u8 *)(param_1 + 0x14d3) < *(u32 *)(*(s64 *)(param_1 + 0x14e0) + 0x2c)) &&
     (pcVar4 = (d2cVec *)(((u64)*(u8 *)(param_1 + 0x14d3) + 3) * 0x10 +
                       *(s64 *)(param_1 + 0x14e0)), pcVar4 != (d2cVec *)0x0)) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(pcVar4), (float)(0.06981317f));
  }
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  puVar3 = (u32 *)((u32 *)(**(code **)(*plVar2 + 0x70))(plVar2));
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x68 + (s64)puVar3) +
                        (s64)puVar3), (s64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x50 + (s64)puVar1)), 5, (float)(1.0f), 0.0f, 0);
  fVar7 = *(float *)(*(s64 *)(param_1 + 0x14e8) + 4 +
                    (u64)*(u8 *)(param_1 + 0x14d2) * 0xc);
  if (((u8)*(u32 *)(*(s64 *)(param_1 + 0x1070) + 0x1014) & 0x1f) == 8) {
    fVar7 = (float)(fVar7 * 0.6f);
  }
  fVar6 = (float)(*(float *)(param_1 + 0x14f0));
  if (fVar7 <= fVar6) {
    if (fVar6 <= fVar7) goto LAB_180362f26;
    fVar6 = (float)(fVar6 - 0.05f);
    bVar5 = (bool)(fVar7 < fVar6);
  }
  else {
    fVar6 = (float)(fVar6 + 0.05f);
    bVar5 = (bool)(fVar6 < fVar7);
  }
  *(float *)(param_1 + 0x14f0) = fVar6;
  if (!bVar5 && fVar6 != fVar7) {
    *(float *)(param_1 + 0x14f0) = fVar7;
  }
LAB_180362f26:
  fVar7 = (float)(*(float *)(param_1 + 0x14f0) * 6.2f);
  *(u64 *)(param_1 + 0xec0) = 0;
  *(float *)(param_1 + 0xec8) = fVar7;
  return (float)(fVar7);
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x180362f50
extern "C" float FUN_180362f50(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  s64 *plVar4;
  u32 *puVar5;
  u32 *puVar6;
  bool bVar7;
  float xin_XMM0_Da;
  float fVar8;
  float xo_XMM0_Da;
  float fVar9;
  u32 in_stack_ffffffffffffffd4;
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffd4 = (u32)(0);
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(char *)(param_1 + 0x14d1) == '\v') {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0xadc), 0x200000);
  }
  if ((*(char *)(param_1 + 0x14d1) == '\v') || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x4000) == 0)) {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
      puVar6 = (u32 *)((u32 *)(**(code **)(*plVar4 + 0x70))(plVar4));
      ((float(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar6[*puVar6] + 0x78 + (s64)puVar6) + (s64)puVar6), 0, 5, (float)(1.0f), 0.0f, 0)
      ;
      fVar9 = (float)(*(float *)(param_1 + 0x14f0) - 0.1f);
      *(float *)(param_1 + 0x14f0) = fVar9;
      if (fVar9 < 0.0f) {
        *(u32 *)(param_1 + 0x14f0) = 0;
      }
      if (*(float *)(param_1 + 0x14f0) == 0.0f) {
        *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      }
      fVar9 = (float)(*(float *)(param_1 + 0x14f0) * 6.2f);
      *(u64 *)(param_1 + 0xec0) = 0;
      *(float *)(param_1 + 0xec8) = fVar9;
      return (float)(fVar9);
    }
    if (*(char *)(param_1 + 0xe36) != '\x01') {
      return (float)(xin_XMM0_Da);
    }
    plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar6 = (u32 *)((u32 *)(**(code **)(*plVar4 + 0x70))(plVar4));
    xo_XMM0_Da = (float)(((float(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar6[*puVar6] + 0x18 + (s64)puVar6) + (s64)puVar6), 0, 5, (float)(1.0f), 0.0f, 0));
    return (float)(xo_XMM0_Da);
  }
  plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  puVar5 = (u32 *)((u32 *)(**(code **)(*plVar4 + 0x70))(plVar4));
  puVar6 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((float(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar5[*puVar5] + 0x68 + (s64)puVar5) + (s64)puVar5), (s64)((s64)puVar6 + *(s64 *)((u64)puVar6[*puVar6] + 0x50 + (s64)puVar6)), 5, (float)(1.0f), 0.0f, 0);
  lVar2 = (s64)(*(s64 *)(param_1 + 0x1070));
  fVar9 = (float)(*(float *)(*(s64 *)(param_1 + 0x14e8) + 4 + (u64)*(u8 *)(param_1 + 0x14d2) * 0xc));
  if (((u8)*(u32 *)(lVar2 + 0x1014) & 0x1f) == 8) {
    fVar9 = (float)(fVar9 * 0.6f);
  }
  fVar8 = (float)(*(float *)(param_1 + 0x14f0));
  if (fVar9 <= fVar8) {
    if (fVar8 <= fVar9) goto LAB_180363084;
    fVar8 = (float)(fVar8 - 0.05f);
    bVar7 = (bool)(fVar9 < fVar8);
  }
  else {
    fVar8 = (float)(fVar8 + 0.05f);
    bVar7 = (bool)(fVar8 < fVar9);
  }
  *(float *)(param_1 + 0x14f0) = fVar8;
  if (!bVar7 && fVar8 != fVar9) {
    *(float *)(param_1 + 0x14f0) = fVar9;
  }
LAB_180363084:
  *(u64 *)(param_1 + 0xec0) = 0;
  *(float *)(param_1 + 0xec8) = *(float *)(param_1 + 0x14f0) * 6.2f;
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x11ec), 0x800000);
  fVar9 = (float)(*(float *)(param_1 + 0xd2c));
  if (fVar9 != 0.0f) {
    return (float)(fVar9);
  }
  *(u8 *)(param_1 + 0x14f5) = 1;
  return (float)(fVar9);
}

namespace ext { extern u8 DAT_180b6b238[]; void FUN_1801b16c0(); }
// FUNCTION: MAIN 0x180363930
extern "C" void FUN_180363930(s64 param_1, u32 param_2)
{
  u32 uVar1;
  s64 lVar2;
  lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)((*(u64*)ext::DAT_180b6b238)), (u32)(param_2)));
  *(char *)(param_1 + 0x14d1) = (char)param_2;
  *(u16 *)(param_1 + 0x14d2) = 0;
  *(s64 *)(param_1 + 0x14d8) = lVar2;
  uVar1 = (u32)(*(u32 *)(lVar2 + 4));
  *(u16 *)(param_1 + 0x14f4) = 0;
  *(u64 *)(param_1 + 0x14e0) = (u64)uVar1 + lVar2;
  *(u32 *)(param_1 + 0x14f0) = 0;
  return;
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6ac20[]; void FUN_18013f2e0(); void FUN_180168cf0(); void FUN_180168d70(); void FUN_180169ec0(); void FUN_1801bce70(); void FUN_1801bcfa0(); void FUN_1804bd280(); }
// FUNCTION: MAIN 0x1803655c0
extern "C" void FUN_1803655c0(s64 param_1)
{
  D2Buf<248> d2fr_f8_b;
  u16 uVar1;
  int iVar2;
  u64 uVar3;
  d2cVec *pcVar4;
  u32 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 auStackY_128 [32];
  d2cVec &local_f8 = *(d2cVec *)((u8 *)d2fr_f8_b.w);
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_f8_b.w + 16);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_f8_b.w + 32);
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_f8_b.w + 48);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_f8_b.w + 112);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_f8_b.w + 176);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  uVar3 = (u64)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(*(u64 *)(param_1 + 0xa8)), 0));
  if ((int)uVar3 == 0) {
    fVar6 = (float)(*(float *)(param_1 + 0x1114));
    if (fVar6 * fVar6 <= 0.00030461742f) {
      *(float *)(param_1 + 0x1114) = fVar6 * 0.0f;
    }
    else {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
      ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)((u8 *)(param_1 + 0x10)), (u32 *)(*(u32 **)(param_1 + 0xa8)), (u64)(param_1 + 0xb0), (u64)((d2cVec *)(param_1 + 0xc0)), (u8)(*(u8 *)(param_1 + 0xf0)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0x10)));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_f8), (float)(-1.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(0.0f), (float)(*(float *)(param_1 + 0x1118)), (float)(0.0f), (float)(1.0f));
      ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_88), (u64)(&local_e8), 0);
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_f8), (u64)(&local_d8), (u64)(local_88)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_f8), (u64)(pcVar4));
      ((u64(*)(u64, float *, u64, float))ext::FUN_1804bd280)((u64)(local_c8), (float *)(&local_f8.x), (u64)(*(d2cVec **)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0x1114)));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(param_1 + 0x50)), (u64)(local_c8), (u64)((u8 *)(param_1 + 0x50)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x10)), (u64)((u8 *)(param_1 + 0x50)));
      *(float *)(param_1 + 0x1114) = *(float *)(param_1 + 0x1114) * 0.7f;
    }
  }
  else {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)((u8 *)(param_1 + 0x10)), (u32 *)(*(u32 **)(param_1 + 0xa8)), (u64)(param_1 + 0xb0), (u64)((d2cVec *)(param_1 + 0xc0)), (u8)(*(u8 *)(param_1 + 0xf0)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0x10)));
    iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
    if ((iVar2 == 6) && ((*(u32 *)(param_1 + 0xd40) & 0x200000) == 0)) {
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_f8), (float)(-1.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
      // the float result goes on in xmm0 (a u32 temporary converted it: 1.57 -> 1)
      fVar6 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)(((float(*)(s64, int))ext::FUN_180168cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff)));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(0.0f), (float)(fVar6), (float)(0.0f), (float)(1.0f));
      ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_c8), (u64)(&local_e8), 0);
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_f8), (u64)(&local_d8), (u64)(local_c8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_f8), (u64)(pcVar4));
      iVar2 = (int)((*(u32*)ext::DAT_180b6ac20));   // F6: feeds the original branches of the clocks below
      uVar1 = (u16)(*(u16 *)(param_1 + 0x1112));
      fVar7 = (float)(sinf(F6H_CLOCK(1, (u32)uVar1 % 0x168u, 0x168, (float)(((u32)uVar1 + (*(u32*)ext::DAT_180b6ac20)) % 0x168)) * 0.017453292f * 36.0f));   // F6: sway clock continuous
      fVar7 = (float)(fVar7 * (float)(int)*(char *)(param_1 + 0x1110));
      fVar8 = (float)(sinf(F6H_CLOCK(1, (0x168u - (u32)uVar1 % 0x168u) % 0x168u, 0x168, (float)((iVar2 - (u32)uVar1) % 0x168)) * 0.017453292f * 6.0f));   // F6: (AC20 - off) % 360 continuous
      fVar7 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(fVar8 * (fVar7 + fVar7) * 0.017453292f - 0.2617994f)));
      *(float *)(param_1 + 0x1114) = fVar7;
      *(float *)(param_1 + 0x1118) = fVar6;
      ((u64(*)(u64, float *, u64, float))ext::FUN_1804bd280)((u64)(local_88), (float *)(&local_f8.x), (u64)(*(d2cVec **)(param_1 + 0xa8)), (float)(fVar7));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(param_1 + 0x50)), (u64)(local_88), (u64)((u8 *)(param_1 + 0x50)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x10)), (u64)((u8 *)(param_1 + 0x50)));
    }
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180206fb0(); }
// FUNCTION: MAIN 0x180365c40
extern "C" float FUN_180365c40(s64 param_1)
{
  char cVar1;
  short sVar2;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar3;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x10;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0xd20) = 0;
    *(u32 *)(param_1 + 0xd28) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0x14;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180206fb0)((s64)(param_1)));
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) | 0x10;
    xin_XMM0_Da = (float)(xo_XMM0_Da);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    fVar3 = (float)(*(float *)(param_1 + 0xd2c) - 0.1f);
    *(float *)(param_1 + 0xd2c) = fVar3;
    if (0.0f < fVar3) {
      return (float)(0.0f);
    }
    *(u32 *)(param_1 + 0xd2c) = 0;
    return (float)(0.0f);
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3c));
  *(short *)(param_1 + 0xe3c) = sVar2 + -1;
  if (sVar2 == 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6ac20[]; void FUN_18013f2e0(); void FUN_180168cf0(); void FUN_180168d70(); void FUN_180169ec0(); void FUN_1801bce70(); void FUN_1801bcfa0(); void FUN_1804bd280(); }
// FUNCTION: MAIN 0x180365e70
extern "C" void FUN_180365e70(s64 param_1)
{
  D2Buf<232> d2fr_e8_b;
  u16 uVar1;
  int iVar2;
  u64 uVar3;
  d2cVec *pcVar4;
  u32 uVar5;
  float fVar6;
  float fVar7;
  u8 auStackY_118 [32];
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_e8_b.w);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_e8_b.w + 16);
  d2cVec &local_c8 = *(d2cVec *)((u8 *)d2fr_e8_b.w + 32);
  u8 *const local_b8 = (u8 *)((u8 *)d2fr_e8_b.w + 48);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_e8_b.w + 112);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_e8_b.w + 176);
  uVar3 = (u64)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(*(u64 *)(param_1 + 0xa8)), 0));
  if ((int)uVar3 != 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)((u8 *)(param_1 + 0x10)), (u32 *)(*(u32 **)(param_1 + 0xa8)), (u64)(param_1 + 0xb0), (u64)((d2cVec *)(param_1 + 0xc0)), (u8)(*(u8 *)(param_1 + 0xf0)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0x10)));
    iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
    if ((iVar2 == 6) && ((*(u32 *)(param_1 + 0xd40) & 0x200000) == 0)) {
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(-1.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
      // the float result goes on in xmm0 (a u32 temporary converted it: 1.57 -> 1)
      fVar6 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)(((float(*)(s64, int))ext::FUN_180168cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff)));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_d8), (float)(0.0f), (float)(fVar6), (float)(0.0f), (float)(1.0f));
      ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_b8), (u64)(&local_d8), 0);
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_e8), (u64)(&local_c8), (u64)(local_b8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_e8), (u64)(pcVar4));
      iVar2 = (int)((*(u32*)ext::DAT_180b6ac20));   // F6: feeds the original branches of the clocks below
      uVar1 = (u16)(*(u16 *)(param_1 + 0x1112));
      fVar6 = (float)(sinf(F6H_CLOCK(1, (u32)uVar1 % 0x168u, 0x168, (float)(((u32)uVar1 + (*(u32*)ext::DAT_180b6ac20)) % 0x168)) * 0.017453292f * 36.0f));   // F6: sway clock continuous
      fVar6 = (float)(fVar6 * (float)(int)*(char *)(param_1 + 0x1110));
      fVar7 = (float)(sinf(F6H_CLOCK(1, (0x168u - (u32)uVar1 % 0x168u) % 0x168u, 0x168, (float)((iVar2 - (u32)uVar1) % 0x168)) * 0.017453292f * 6.0f));   // F6: (AC20 - off) % 360 continuous
      fVar6 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7 * (fVar6 + fVar6) * 0.017453292f - 0.7853982f)));
      *(float *)(param_1 + 0x1114) = fVar6;
      ((u64(*)(u64, float *, u64, float))ext::FUN_1804bd280)((u64)(local_78), (float *)(&local_e8.x), (u64)(*(d2cVec **)(param_1 + 0xa8)), (float)(fVar6));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(param_1 + 0x50)), (u64)(local_78), (u64)((u8 *)(param_1 + 0x50)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x10)), (u64)((u8 *)(param_1 + 0x50)));
    }
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180206fb0(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180367f80
extern "C" float FUN_180367f80(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  s64 xo_RAX;
  u64 uVar3;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  float fVar4;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    uVar3 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 4));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 4));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX), (u64)(uVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0x10e0) = 1;
    if (*(s64 *)(param_1 + 0x1070) != 0) {
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x10;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)(param_1));
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) | 0x10;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x10;
    return (float)(xin_XMM0_Da);
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  fVar4 = (float)(xin_XO_XMM0_Da);
  if ((char)uVar3 != '\0') {
    fVar4 = (float)(*(float *)(param_1 + 0xd2c) - 0.1f);
    *(float *)(param_1 + 0xd2c) = fVar4;
    if (fVar4 < 0.0f) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      *(u32 *)(param_1 + 0xd2c) = 0;
      *(u8 *)(param_1 + 0xe36) = 2;
    }
  }
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_180198670(); void FUN_18019da10(); }
// FUNCTION: MAIN 0x18036d2d0
extern "C" void FUN_18036d2d0(s64 *param_1)
{
  D2Buf<136> d2fr_88_b;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  s64 * &local_10 = *(s64 * *)((u8 *)d2fr_88_b.w + 120);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)param_1), 3, 2);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_10 = (s64 *)(param_1 + 0x22d);
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  param_1[0x22f] = (s64)param_1;
  *(u32 *)local_10 = 0xcdcdcdcd;
  ((u64(*)(s64 *, u32, u8 *, u32))ext::FUN_18019da10)((s64 *)(param_1), 0x14, (u8 *)(local_88), 3);
  return;
}

namespace ext { void FUN_18036db30(); }
// FUNCTION: MAIN 0x18036d9a0
extern "C" float FUN_18036d9a0(s64 param_1)
{
  char cVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0x11b0));
  if (cVar1 == '\x01') {
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) & 0xfffffff6;
    *(u8 *)(param_1 + 0x11b0) = 2;
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) & 0xfffffffffffffff7;
  }
  else if (cVar1 != '\x02') {
    if (cVar1 == '\x03') {
      *(u32 *)(param_1 + 0xe38) = *(u32 *)(param_1 + 0xe38) & 0xf0;
      *(u32 *)(param_1 + 0xe38) = *(u32 *)(param_1 + 0xe38) | 2;
      *(u8 *)(param_1 + 0x11b0) = 4;
      ((u64(*)(s64))ext::FUN_18036db30)((s64)(param_1));
    }
    else if (cVar1 != '\x04') {
      return (float)(xin_XMM0_Da);
    }
    fVar2 = (float)(*(float *)(param_1 + 0xd2c) + 0.05f);
    *(float *)(param_1 + 0xd2c) = fVar2;
    if (fVar2 < 1.0f) {
      return (float)(fVar2);
    }
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
    *(u8 *)(param_1 + 0x11b0) = 0;
    return (float)(fVar2);
  }
  fVar2 = (float)(*(float *)(param_1 + 0xd2c) - 0.05f);
  *(float *)(param_1 + 0xd2c) = fVar2;
  if (fVar2 <= 0.0f) {
    *(u32 *)(param_1 + 0xd2c) = 0;
    *(u8 *)(param_1 + 0x11b0) = 3;
  }
  return (float)(0.0f);
}

namespace ext { void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x18036da70
extern "C" void FUN_18036da70(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) & 0xfffffffb;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(lVar2), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                      (s64)puVar1));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) & 0xfffffffb;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(lVar2), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                      (s64)puVar1));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) & 0xfffffffb;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(lVar2), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                      (s64)puVar1));
  *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) | 9;
  *(u8 *)(param_1 + 0x11b0) = 0;
  *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 8;
  *(u32 *)(param_1 + 0xe38) = 0;
  return;
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6ac20[]; void FUN_18013f2e0(); void FUN_180168cf0(); void FUN_180168d70(); void FUN_180169ec0(); void FUN_1801bce70(); void FUN_1801bcfa0(); void FUN_1804bd280(); }
// FUNCTION: MAIN 0x18036e060
extern "C" void FUN_18036e060(s64 param_1)
{
  D2Buf<248> d2fr_f8_b;
  u16 uVar1;
  int iVar2;
  u64 uVar3;
  d2cVec *pcVar4;
  u32 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 auStackY_128 [32];
  d2cVec &local_f8 = *(d2cVec *)((u8 *)d2fr_f8_b.w);
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_f8_b.w + 16);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_f8_b.w + 32);
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_f8_b.w + 48);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_f8_b.w + 112);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_f8_b.w + 176);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  uVar3 = (u64)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(*(u64 *)(param_1 + 0xa8)), 0));
  if ((int)uVar3 == 0) {
    fVar6 = (float)(*(float *)(param_1 + 0x1114));
    if (fVar6 * fVar6 <= 0.00030461742f) {
      *(float *)(param_1 + 0x1114) = fVar6 * 0.0f;
    }
    else {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
      ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)((u8 *)(param_1 + 0x10)), (u32 *)(*(u32 **)(param_1 + 0xa8)), (u64)(param_1 + 0xb0), (u64)((d2cVec *)(param_1 + 0xc0)), (u8)(*(u8 *)(param_1 + 0xf0)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0x10)));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_f8), (float)(-1.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(0.0f), (float)(*(float *)(param_1 + 0x1118)), (float)(0.0f), (float)(1.0f));
      ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_88), (u64)(&local_e8), 0);
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_f8), (u64)(&local_d8), (u64)(local_88)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_f8), (u64)(pcVar4));
      ((u64(*)(u64, float *, u64, float))ext::FUN_1804bd280)((u64)(local_c8), (float *)(&local_f8.x), (u64)(*(d2cVec **)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0x1114)));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(param_1 + 0x50)), (u64)(local_c8), (u64)((u8 *)(param_1 + 0x50)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x10)), (u64)((u8 *)(param_1 + 0x50)));
      *(float *)(param_1 + 0x1114) = *(float *)(param_1 + 0x1114) * 0.7f;
    }
  }
  else {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)((u8 *)(param_1 + 0x10)), (u32 *)(*(u32 **)(param_1 + 0xa8)), (u64)(param_1 + 0xb0), (u64)((d2cVec *)(param_1 + 0xc0)), (u8)(*(u8 *)(param_1 + 0xf0)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0x10)));
    iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
    if ((iVar2 == 6) && ((*(u32 *)(param_1 + 0xd40) & 0x200000) == 0)) {
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_f8), (float)(-1.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
      // the float result goes on in xmm0 (a u32 temporary converted it: 1.57 -> 1)
      fVar6 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)(((float(*)(s64, int))ext::FUN_180168cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff)));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(0.0f), (float)(fVar6), (float)(0.0f), (float)(1.0f));
      ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_c8), (u64)(&local_e8), 0);
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_f8), (u64)(&local_d8), (u64)(local_c8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_f8), (u64)(pcVar4));
      iVar2 = (int)((*(u32*)ext::DAT_180b6ac20));   // F6: feeds the original branches of the clocks below
      uVar1 = (u16)(*(u16 *)(param_1 + 0x1112));
      fVar7 = (float)(sinf(F6H_CLOCK(1, (u32)uVar1 % 0x168u, 0x168, (float)(((u32)uVar1 + (*(u32*)ext::DAT_180b6ac20)) % 0x168)) * 0.017453292f * 36.0f));   // F6: sway clock continuous
      fVar7 = (float)(fVar7 * (float)(int)*(char *)(param_1 + 0x1110));
      fVar8 = (float)(sinf(F6H_CLOCK(1, (0x168u - (u32)uVar1 % 0x168u) % 0x168u, 0x168, (float)((iVar2 - (u32)uVar1) % 0x168)) * 0.017453292f * 6.0f));   // F6: (AC20 - off) % 360 continuous
      fVar7 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(fVar8 * (fVar7 + fVar7) * 0.017453292f - 0.2617994f)));
      *(float *)(param_1 + 0x1114) = fVar7;
      *(float *)(param_1 + 0x1118) = fVar6;
      ((u64(*)(u64, float *, u64, float))ext::FUN_1804bd280)((u64)(local_88), (float *)(&local_f8.x), (u64)(*(d2cVec **)(param_1 + 0xa8)), (float)(fVar7));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(param_1 + 0x50)), (u64)(local_88), (u64)((u8 *)(param_1 + 0x50)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x10)), (u64)((u8 *)(param_1 + 0x50)));
    }
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180206fb0(); }
// FUNCTION: MAIN 0x18036e4f0
extern "C" float FUN_18036e4f0(s64 param_1)
{
  char cVar1;
  short sVar2;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar3;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x10;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0xd20) = 0;
    *(u32 *)(param_1 + 0xd28) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0x14;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180206fb0)((s64)(param_1)));
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) | 0x10;
    xin_XMM0_Da = (float)(xo_XMM0_Da);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    fVar3 = (float)(*(float *)(param_1 + 0xd2c) - 0.1f);
    *(float *)(param_1 + 0xd2c) = fVar3;
    if (0.0f < fVar3) {
      return (float)(0.0f);
    }
    *(u32 *)(param_1 + 0xd2c) = 0;
    return (float)(0.0f);
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3c));
  *(short *)(param_1 + 0xe3c) = sVar2 + -1;
  if (sVar2 == 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return (float)(xin_XMM0_Da);
}
