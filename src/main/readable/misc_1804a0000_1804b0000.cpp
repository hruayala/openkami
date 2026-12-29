#include "auto/d2auto.h"
#include "game/F6Rd.h"
#if defined(OPENKAMI_F6) || defined(__clang__)
#include "game/SlowMotion.h"
#endif
// Readable source of main.dll functions without a class, 1804a0000_1804b0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802dbac0(); void FUN_1803f3360(); }
// FUNCTION: MAIN 0x1804a0100
extern "C" void FUN_1804a0100(s64 param_1, char param_2)
{
  int iVar1;
  char xo_AL;
  u32 uVar2;
  s64 lVar3;
  iVar1 = (int)(*(int *)(param_1 + 0x1078));
  if (0 <= iVar1) {
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    xo_AL = (char)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar3), (u32)(iVar1)));
    if (xo_AL == '\0') {
      return;
    }
  }
  uVar2 = (u32)(*(int *)(param_1 + 0x1070) - 1);
  if (param_2 == '\0') {
    *(u32 *)(param_1 + 0x1074) = ((uVar2 & 0xfffffffb) != 0) + 2;
    return;
  }
  if ((uVar2 & 0xfffffffb) == 0) {
    *(u32 *)(param_1 + 0x1074) = 1;
    *(u32 *)(param_1 + 0x1084) = 0;
    return;
  }
  *(u32 *)(param_1 + 0x1074) = 5;
  return;
}

namespace ext { extern u8 DAT_1806707e0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; void FUN_18013f2e0(); void FUN_180168cf0(); void FUN_180169ec0(); void FUN_1801bcfa0(); void FUN_1804a0100(); }
// FUNCTION: MAIN 0x1804a0200
extern "C" void FUN_1804a0200(s64 param_1)
{
  D2Buf<152> d2fr_98_b;
  int iVar1;
  float fVar2;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_98_b.w + 32);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_98_b.w + 64);
  if ((*(char *)(param_1 + 0xe35) != '\x01') && (iVar1 = ((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))), iVar1 == 6))
  {
    *(u8 *)(param_1 + 0xe35) = 1;
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_88));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_98), (float)(0.0f), (float)(0.0f), (float)(1.0f), (float)(1.0f));
    fVar2 = (float)((float)((float(*)(s64, int))ext::FUN_180168cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 6));
    fVar2 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 - 1.5707964f)));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_68), (float)(0.0f), (float)(fVar2), (float)(0.0f), (float)(1.0f));
    ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_58), (u64)((u8 *)(param_1 + 0xb0)), 0);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_78), (u64)(local_58), (u64)(local_98));
    ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_58), (u64)(local_68), 0);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_88), (u64)(local_58), (u64)(local_98));
    fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_1806707e0))((u64)(local_78), (u64)(local_88)));
    ((u64(*)(s64, char))ext::FUN_1804a0100)((s64)(param_1), (char)(0.5f < fVar2));
  }
  return;
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_180198670(); void FUN_18019d0d0(); void FUN_1802dfe60(); void FUN_1802e00a0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043a920(); void FUN_18044a3e0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1804a0360
extern "C" u8 FUN_1804a0360(s64 param_1, u8 param_2, char param_3)
{
  short sVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  if (*(char *)(param_1 + 4) == '\0') {
    return (u8)(param_2);
  }
  sVar1 = (short)(*(short *)(param_1 + 2));
  if (sVar1 == 0) {
    ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
    if (*(int *)(param_1 + 0x24) != -2) {
      ((u64(*)(s64, int))ext::FUN_18044a3e0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (int)(*(int *)(param_1 + 0x24)));
    }
    *(u32 *)(param_1 + 0x24) = 0xfffffffe;
    if (*(int *)(param_1 + 0x28) != -2) {
      ((u64(*)(s64, int))ext::FUN_18044a3e0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (int)(*(int *)(param_1 + 0x28)));
    }
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    *(u32 *)(param_1 + 0x28) = 0xfffffffe;
  }
  else if (sVar1 == 1) {
    if ((*(u8 **)ext::DAT_1807a9c20)[0x25] == '\0') {
      *(u16 *)(param_1 + 2) = 2;
      return (u8)(1);
    }
  }
  else {
    if (sVar1 == 2) {
      ((u64(*)(u32))ext::FUN_180170830)(0x16);
      if ((*(u32 *)(param_1 + 0x1c) >> 0x19 & 1) == 0) {
        if (*(char *)(param_1 + 5) == '\x01') {
          lVar3 = (s64)(0x20);
          lVar4 = (s64)(3);
          do {
            uVar2 = (u32)(*(u32 *)(*(char **)(param_1 + 0x10) + lVar3 + -0xc));
            if (uVar2 != 0xfffffffe) {
              ((u64(*)(u32, char))ext::FUN_1802dfe60)((u32)(uVar2), (char)(**(char **)(param_1 + 0x10)));
            }
            uVar2 = (u32)(*(u32 *)(*(char **)(param_1 + 0x10) + lVar3));
            if (uVar2 != 0xfffffffe) {
              ((u64(*)(u32, char))ext::FUN_1802dfe60)((u32)(uVar2), (char)(**(char **)(param_1 + 0x10)));
            }
            lVar3 = (s64)(lVar3 + 4);
            lVar4 = (s64)(lVar4 + -1);
          } while (lVar4 != 0);
        }
      }
      else if (((*(u32 *)(param_1 + 0x1c) >> 0x17 & 1) == 0) && (*(char *)(param_1 + 5) == '\0')) {
        lVar3 = (s64)(0x20);
        lVar4 = (s64)(3);
        do {
          uVar2 = (u32)(*(u32 *)(*(char **)(param_1 + 0x10) + lVar3 + -0xc));
          if (uVar2 != 0xfffffffe) {
            ((u64(*)(u32, char))ext::FUN_1802e00a0)((u32)(uVar2), (char)(**(char **)(param_1 + 0x10)));
          }
          uVar2 = (u32)(*(u32 *)(*(char **)(param_1 + 0x10) + lVar3));
          if (uVar2 != 0xfffffffe) {
            ((u64(*)(u32, char))ext::FUN_1802e00a0)((u32)(uVar2), (char)(**(char **)(param_1 + 0x10)));
          }
          lVar3 = (s64)(lVar3 + 4);
          lVar4 = (s64)(lVar4 + -1);
        } while (lVar4 != 0);
      }
      ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
      ((u64(*)())ext::FUN_18019d0d0)();
      lVar3 = (s64)(0);
      ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x104, 2);
      ((u64(*)(s64))ext::FUN_18043a920)((s64)(lVar3));
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      return (u8)(1);
    }
    if (sVar1 == 3) {
      if (param_3 != '\0') {
        ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
      }
      return (u8)(0);
    }
  }
  return (u8)(1);
}

namespace ext { void FUN_1802df1b0(); void FUN_1802df760(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_1804a0840(); }
// FUNCTION: MAIN 0x1804a0710
extern "C" u64 FUN_1804a0710(s64 param_1)
{
  short sVar1;
  u32 uVar2;
  char cVar3;
  s64 lVar4;
  u64 uVar5;
  s64 lVar6;
  s64 lVar7;
  uVar5 = (u64)(0);
  cVar3 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)((u8)(**(u8 **)(param_1 + 0x10))));
  lVar4 = (s64)(0x20);
  lVar6 = (s64)(3);
  if (cVar3 == '\0') {
    lVar7 = (s64)(0x72);
    do {
      uVar2 = (u32)(*(u32 *)(*(char **)(param_1 + 0x10) + lVar4 + -0xc));
      if (uVar2 != 0xfffffffe) {
        ((u64(*)(u32, char, u8))ext::FUN_1802df760)((u32)(uVar2), (char)(**(char **)(param_1 + 0x10)), 0);
      }
      uVar2 = (u32)(*(u32 *)(*(char **)(param_1 + 0x10) + lVar4));
      if (uVar2 != 0xfffffffe) {
        ((u64(*)(u32, char, u8))ext::FUN_1802df760)((u32)(uVar2), (char)(**(char **)(param_1 + 0x10)), 1);
      }
      sVar1 = (short)(*(short *)(lVar7 + -6 + *(s64 *)(param_1 + 0x10)));
      if (sVar1 != -1) {
        ((u64(*)(u32, u32))ext::FUN_18045ae30)((u32)((int)sVar1), 1);
      }
      sVar1 = (short)(*(short *)(lVar7 + *(s64 *)(param_1 + 0x10)));
      if (sVar1 != -1) {
        ((u64(*)(u32, u32))ext::FUN_180467bc0)((u32)((int)sVar1), 1);
      }
      lVar4 = (s64)(lVar4 + 4);
      lVar7 = (s64)(lVar7 + 2);
      lVar6 = (s64)(lVar6 + -1);
    } while (lVar6 != 0);
    uVar5 = (u64)(1);
  }
  else {
    do {
      uVar2 = (u32)(*(u32 *)(*(char **)(param_1 + 0x10) + lVar4 + -0xc));
      if (uVar2 != 0xfffffffe) {
        ((u64(*)(u32, char, u8))ext::FUN_1802df760)((u32)(uVar2), (char)(**(char **)(param_1 + 0x10)), 0);
      }
      uVar2 = (u32)(*(u32 *)(*(char **)(param_1 + 0x10) + lVar4));
      if (uVar2 != 0xfffffffe) {
        ((u64(*)(u32, char, u8))ext::FUN_1802df760)((u32)(uVar2), (char)(**(char **)(param_1 + 0x10)), 1);
      }
      lVar4 = (s64)(lVar4 + 4);
      lVar6 = (s64)(lVar6 + -1);
    } while (lVar6 != 0);
    ((u64(*)(s64))ext::FUN_1804a0840)((s64)(param_1));
  }
  *(u32 *)(param_1 + 0x28) = 0xfffffffe;
  *(u32 *)(param_1 + 0x24) = 0xfffffffe;
  return (u64)(uVar5);
}

namespace ext { void FUN_1802daa00(); void FUN_18045ae30(); void FUN_180467bc0(); }
// FUNCTION: MAIN 0x1804a0840
extern "C" void FUN_1804a0840(s64 param_1)
{
  short sVar1;
  int iVar2;
  s64 lVar3;
  s64 lVar4;
  s64 lVar5;
  lVar5 = (s64)(0x72);
  lVar4 = (s64)(0x20);
  lVar3 = (s64)(3);
  do {
    iVar2 = (int)(*(int *)(*(u8 **)(param_1 + 0x10) + lVar4 + -0xc));
    if (iVar2 != -2) {
      ((u64(*)(u32, char))ext::FUN_1802daa00)((u32)(iVar2), (char)(**(u8 **)(param_1 + 0x10)));
    }
    iVar2 = (int)(*(int *)(*(u8 **)(param_1 + 0x10) + lVar4));
    if (iVar2 != -2) {
      ((u64(*)(u32, char))ext::FUN_1802daa00)((u32)(iVar2), (char)(**(u8 **)(param_1 + 0x10)));
    }
    sVar1 = (short)(*(short *)(*(s64 *)(param_1 + 0x10) + -6 + lVar5));
    if (sVar1 != -1) {
      ((u64(*)(u32, u32))ext::FUN_180467bc0)((u32)((int)sVar1), 1);
    }
    sVar1 = (short)(*(short *)(lVar5 + *(s64 *)(param_1 + 0x10)));
    if (sVar1 != -1) {
      ((u64(*)(u32, u32))ext::FUN_18045ae30)((u32)((int)sVar1), 1);
    }
    lVar4 = (s64)(lVar4 + 4);
    lVar5 = (s64)(lVar5 + 2);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  *(u8 *)(param_1 + 5) = 1;
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b4010[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); void FUN_18065be30(); }
namespace d2eh { struct B_1804a1100 { ~B_1804a1100() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1804a1100 : B_1804a1100 { ~D_1804a1100(); }; }
// FUNCTION: MAIN 0x1804a1100
d2eh::D_1804a1100::~D_1804a1100()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b4010);
  *(u32 *)(param_1[0x211] + 100) = *(u32 *)(param_1[0x211] + 100) | 8;
  *(u32 *)(param_1[0x212] + 100) = *(u32 *)(param_1[0x212] + 100) | 8;
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x211]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x211]));
  if ((u64 *)param_1[0x212] != (u64 *)0x0) {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x212]));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x212]));
  }
  if (*(int *)(param_1 + 0x1d1) == 0x8c4) {
    ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x2dc);
  }
  if (*(int *)(param_1 + 0x1d1) == 0x8cd) {
    ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x2e5);
  }
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x213)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x220), 0x68, 4, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x213));
  return;
}

namespace ext { extern u8 DAT_1807abe64[]; extern u8 DAT_1807abe70[]; void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1804a1da0
extern "C" float FUN_1804a1da0(s64 param_1)
{
  float fVar1;
  float fVar2;
  fVar2 = (float)(2.0f);
  if (*(int *)(param_1 + 0xe38) == 1) {
    fVar2 = (float)(-1.0f);
  }
  if (*(int *)(param_1 + 0xe38) == 2) {
    fVar2 = (float)(3.5f);
  }
  if (*(int *)(param_1 + 0x1080) == 3) {
    fVar2 = (float)(fVar2 * (*(float*)ext::DAT_1807abe70));
  }
  if (*(float *)(param_1 + 0x1070) <= 0.0f) {
    fVar1 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(float *)(param_1 + 0x1070) = fVar1 * 20.0f * 5.0f;
  }
  *(float *)(param_1 + 0x1070) = *(float *)(param_1 + 0x1070) - 1.0f;
  fVar2 = (float)(*(float *)(param_1 + 0xb4) - ((*(float*)ext::DAT_1807abe64) * fVar2) / 100.0f);
  *(float *)(param_1 + 0xb4) = fVar2;
  if (3.14f < fVar2) {
    *(float *)(param_1 + 0xb4) = fVar2 - 6.28f;
  }
  if (*(float *)(param_1 + 0xb4) < -3.14f) {
    *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) + 6.28f;
  }
  return (float)(1.2644384e+11f);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807abe60[]; extern u8 DAT_1807abe70[]; extern u8 DAT_1808909c0[]; void FUN_1801690c0(); void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1804a1eb0
extern "C" float FUN_1804a1eb0(s64 param_1)
{
  u64 uVar1;
  float xin_XO_XMM0_Da;
  float fVar2;
  float fVar3;
  D2Buf<96> local_68_b; u8 *const local_68 = (u8 *)local_68_b.w;   // frame fix: one aggregate (tools/bufcheck.py)
  d2cVec &local_58 = *(d2cVec *)(local_68 + 0x10);
  d2cVec &local_48 = *(d2cVec *)(local_68 + 0x20);
  d2cVec &local_38 = *(d2cVec *)(local_68 + 0x30);
  d2cVec *const local_28 = (d2cVec *)(local_68 + 0x40);
  xin_XO_XMM0_Da = (float)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  uVar1 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_68), 0xffffffff, 0));
  fVar3 = (float)(xin_XO_XMM0_Da);
  if ((int)uVar1 != 2) {
    fVar3 = (float)(1.0f);
    if (*(int *)(param_1 + 0x1080) == 3) {
      fVar3 = (float)((*(float*)ext::DAT_1807abe70));
    }
    if (*(float *)(param_1 + 0x1070) <= 0.0f) {
      fVar2 = (float)(((float(*)())ext::FUN_1801bd580)());
      *(float *)(param_1 + 0x1070) = fVar2 * 20.0f * 5.0f;
    }
    fVar3 = (float)((*(float*)ext::DAT_1807abe60) * fVar3);
    *(float *)(param_1 + 0x1070) = *(float *)(param_1 + 0x1070) - 1.0f;
    fVar3 = (float)(fVar3 + *(float *)(param_1 + 0xb8));
    *(float *)(param_1 + 0xb8) = fVar3;
    if (3.14f < fVar3) {
      *(float *)(param_1 + 0xb8) = fVar3 - 6.28f;
    }
    fVar3 = (float)(1.2644384e+11f);
    if (*(float *)(param_1 + 0xb8) < -3.14f) {
      *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xb8) + 6.28f;
    }
  }
  return (float)(fVar3);
}

namespace ext { extern u8 DAT_1807abe68[]; extern u8 DAT_1807abe6c[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_1801bd580(); void FUN_1804a2490(); }
// FUNCTION: MAIN 0x1804a1fe0
extern "C" float FUN_1804a1fe0(s64 param_1)
{
  u8 bVar1;
  float xin_XMM0_Da;
  float fVar2;
  float fVar3;
  xin_XMM0_Da = (float)(0);
  if (*(int *)(param_1 + 0x1080) != 1) {
    fVar3 = (float)((*(float*)ext::DAT_1807abe6c));
    if ((*(int *)(param_1 + 0x1080) != 3) && (fVar3 = 1.0f, *(char *)(param_1 + 0xe36) == '\0')) {
      ((u64(*)(s64 *))ext::FUN_1804a2490)((s64 *)((s64 *)param_1));
    }
    if (*(float *)(param_1 + 0x1070) <= 0.0f) {
      fVar2 = (float)(((float(*)())ext::FUN_1801bd580)());
      *(float *)(param_1 + 0x1070) = fVar2 * 20.0f * 5.0f;
    }
    bVar1 = (u8)(*(u8 *)(param_1 + 0xe36));
    if (bVar1 == 0) {
      if (((*(u16*)ext::DAT_180b6b240) == 0x303) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 0x200) != 0)) {
        *(u8 *)(param_1 + 0xe36) = 1;
        *(u32 *)(param_1 + 0xb8) = 0x3f666666;
      }
      *(float *)(param_1 + 0xb8) = (*(float*)ext::DAT_1807abe68) * fVar3 + *(float *)(param_1 + 0xb8);
    }
    else if (bVar1 < 0x3c) {
      *(u8 *)(param_1 + 0xe36) = bVar1 + 1;
      *(float *)(param_1 + 0xb8) =
           ((*(float*)ext::DAT_1807abe68) * fVar3) / ((float)(u8)(bVar1 + 1) * 0.5f) + *(float *)(param_1 + 0xb8);
    }
    if ((ABS(*(float *)(param_1 + 0xb8)) < 0.03f) && (0x1d < *(u8 *)(param_1 + 0xe36))) {
      *(u32 *)(param_1 + 0xb8) = 0;
      *(u8 *)(param_1 + 0xe36) = 0x3c;
    }
    *(float *)(param_1 + 0x1070) = *(float *)(param_1 + 0x1070) - 1.0f;
    if (3.14f < *(float *)(param_1 + 0xb8)) {
      *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xb8) - 6.28f;
    }
    xin_XMM0_Da = (float)(1.2644384e+11f);
    if (*(float *)(param_1 + 0xb8) < -3.14f) {
      *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xb8) + 6.28f;
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_1804a2490(); }
// FUNCTION: MAIN 0x1804a21a0
extern "C" float FUN_1804a21a0(s64 param_1)
{
  u32 uVar1;
  float fVar2;
  uVar1 = (u32)(*(u32 *)(param_1 + 0xe38));
  fVar2 = (float)(1.0f);
  if (uVar1 == 0) {
    fVar2 = (float)(2.5f);
  }
  else if (uVar1 == 1) {
    fVar2 = (float)(-2.5f);
  }
  else if (uVar1 == 2) {
    fVar2 = (float)(6.0f);
  }
  else if (uVar1 == 3) {
    fVar2 = (float)(-6.0f);
  }
  if (*(int *)(param_1 + 0x1080) == 3) {
    if (uVar1 < 2) {
      fVar2 = (float)(fVar2 * 0.025f);
    }
    else {
      ((u64(*)(s64 *))ext::FUN_1804a2490)((s64 *)((s64 *)param_1));
      fVar2 = (float)(fVar2 * 0.15f);
    }
  }
  else {
    ((u64(*)(s64 *))ext::FUN_1804a2490)((s64 *)((s64 *)param_1));
  }
  fVar2 = (float)(*(float *)(param_1 + 0xb8) - fVar2 * 0.1f);
  *(float *)(param_1 + 0xb8) = fVar2;
  if (3.14f < fVar2) {
    *(float *)(param_1 + 0xb8) = fVar2 - 6.28f;
  }
  if (*(float *)(param_1 + 0xb8) < -3.14f) {
    *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xb8) + 6.28f;
  }
  return (float)(1.2644384e+11f);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1804a22a0
extern "C" void FUN_1804a22a0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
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
  if (*(char *)(param_1 + 0x1078) != '\0') {
    *(char *)(param_1 + 0x1078) = *(char *)(param_1 + 0x1078) + -1;
    return;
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
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_48 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_48 + 4)),*(u32 *)(param_1 + 0xc0)));
  if ((*(int *)(param_1 + 0x1080) == 0) || (*(int *)(param_1 + 0x1080) == 3)) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2dc, 3, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x1078) = 4;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1802dbac0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1804a2490
extern "C" void FUN_1804a2490(s64 *param_1)
{
  D2Buf<120> d2fr_78_b;
  u8 *pcVar1;
  int iVar2;
  s64 lVar3;
  u32 uVar4;
  float fVar5;
  float fVar6;
  float &local_78 = *(float *)((u8 *)d2fr_78_b.w);
  float &local_74 = *(float *)((u8 *)d2fr_78_b.w + 4);
  float &local_70 = *(float *)((u8 *)d2fr_78_b.w + 8);
  float *const local_68 = (float *)((u8 *)d2fr_78_b.w + 16);
  float &local_60 = *(float *)((u8 *)d2fr_78_b.w + 24);
  pcVar1 = (u8 *)((u8 *)param_1[0x15]);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar5 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar3 + 0xa8)), (u64)(pcVar1)));
  if (fVar5 < 150.0f) {
    uVar4 = (u32)(2);
    if (((1 < *(u32 *)(param_1 + 0x1c7)) &&
        (iVar2 = (**(code **)(*param_1 + 0x60))(param_1), iVar2 == 0x8cd)) ||
       (iVar2 = (**(code **)(*param_1 + 0x60))(param_1), iVar2 == 0x8c4)) {
      uVar4 = (u32)(0x2002);
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)((u8 *)local_68), (u64)((u8 *)param_1[0x15]));
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x8cd) {
      fVar5 = (float)(*(float *)((s64)param_1 + 0xb4));
      fVar6 = (float)(sinf(fVar5));
      local_68[0] = local_68[0] + fVar6 * 20.0f;
      fVar5 = (float)(cosf(fVar5));
      local_60 = (float)(local_60 + fVar5 * 20.0f);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)((u8 *)&local_78), (u64)((u8 *)local_68));
      local_74 = (float)(local_74 + 80.0f);
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_78), 40.0f, (u32)(uVar4), 0x32, 0x80, 0x1e, 0);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&local_78), (u64)((u8 *)local_68));
      fVar5 = (float)(*(float *)((s64)param_1 + 0xb4));
      fVar6 = (float)(sinf(fVar5));
      local_74 = (float)(local_74 + 20.0f);
      local_70 = (float)(local_70 - fVar6 * 85.0f);
      fVar5 = (float)(cosf(fVar5));
      local_78 = (float)(local_78 - fVar5 * 85.0f);
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_78), 40.0f, (u32)(uVar4), 0x32, 0x80, 0x1e, 0);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&local_78), (u64)((u8 *)local_68));
      fVar5 = (float)(*(float *)((s64)param_1 + 0xb4));
      fVar6 = (float)(sinf(fVar5));
      local_74 = (float)(local_74 + 20.0f);
      local_70 = (float)(local_70 + fVar6 * 85.0f);
      fVar5 = (float)(cosf(fVar5));
      local_78 = (float)(local_78 + fVar5 * 85.0f);
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_78), 40.0f, (u32)(uVar4), 0x32, 0x80, 0x1e, 0);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&local_78), (u64)((u8 *)local_68));
      fVar5 = (float)(*(float *)((s64)param_1 + 0xb4));
      fVar6 = (float)(sinf(fVar5));
      local_74 = (float)(local_74 + 60.0f);
      local_70 = (float)(local_70 - fVar6 * 45.0f);
      fVar5 = (float)(cosf(fVar5));
      local_78 = (float)(local_78 - fVar5 * 45.0f);
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_78), 45.0f, (u32)(uVar4), 0x32, 0x80, 0x1e, 0);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&local_78), (u64)((u8 *)local_68));
      fVar5 = (float)(*(float *)((s64)param_1 + 0xb4));
      fVar6 = (float)(sinf(fVar5));
      local_74 = (float)(local_74 + 60.0f);
      local_70 = (float)(local_70 + fVar6 * 45.0f);
      fVar5 = (float)(cosf(fVar5));
      local_78 = (float)(local_78 + fVar5 * 45.0f);
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_78), 45.0f, (u32)(uVar4), 0x32, 0x80, 0x1e, 0);
    }
    else {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)((u8 *)&local_78), (u64)((u8 *)local_68));
      fVar6 = (float)(*(float *)((s64)param_1 + 0xb4) + 1.57f);
      fVar5 = (float)(cosf(fVar6));
      local_74 = (float)(local_74 + 40.0f);
      local_70 = (float)(local_70 + fVar5 * 30.0f);
      fVar5 = (float)(sinf(fVar6));
      local_78 = (float)(local_78 + fVar5 * 30.0f);
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_78), 70.0f, (u32)(uVar4), 0x32, 0x80, 0x1e, 0);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&local_78), (u64)((u8 *)local_68));
      fVar6 = (float)(*(float *)((s64)param_1 + 0xb4) - 1.57f);
      fVar5 = (float)(cosf(fVar6));
      local_74 = (float)(local_74 + -40.0f);
      local_70 = (float)(local_70 + fVar5 * 30.0f);
      fVar5 = (float)(sinf(fVar6));
      local_78 = (float)(local_78 + fVar5 * 30.0f);
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_78), 70.0f, (u32)(uVar4), 0x32, 0x80, 0x1e, 0);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&local_78), (u64)((u8 *)local_68));
      fVar6 = (float)(*(float *)((s64)param_1 + 0xb4) + 1.57f);
      fVar5 = (float)(cosf(fVar6));
      local_74 = (float)(local_74 + -40.0f);
      local_70 = (float)(local_70 + fVar5 * 30.0f);
      fVar5 = (float)(sinf(fVar6));
      local_78 = (float)(local_78 + fVar5 * 30.0f);
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_78), 70.0f, (u32)(uVar4), 0x32, 0x80, 0x1e, 0);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&local_78), (u64)((u8 *)local_68));
      fVar6 = (float)(*(float *)((s64)param_1 + 0xb4) - 1.57f);
      fVar5 = (float)(cosf(fVar6));
      local_74 = (float)(local_74 + 40.0f);
      local_70 = (float)(local_70 + fVar5 * 30.0f);
      fVar5 = (float)(sinf(fVar6));
      local_78 = (float)(local_78 + fVar5 * 30.0f);
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_78), 70.0f, (u32)(uVar4), 0x32, 0x80, 0x1e, 0);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180679ee8[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_1801b1770(); void FUN_18023b750(); void FUN_18044e3c0(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804a2b00
extern "C" void FUN_1804a2b00(s64 *param_1)
{
  char cVar1;
  int iVar2;
  s64 lVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffbc;
  u64 in_stack_ffffffffffffffc0;
  u32 uVar5;
  in_stack_ffffffffffffffbc = (u32)(0);
  in_stack_ffffffffffffffc0 = (u64)(0);
  uVar5 = (u32)((u32)((u64)in_stack_ffffffffffffffc0 >> 0x20));
  fVar4 = (float)(1.0f);
  if (*(int *)((s64)param_1 + 0x107c) != 0) {
    if (*(int *)((s64)param_1 + 0x107c) - 0x77U < 2) {
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar2 == 0x8c4) {
        lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), 1));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar3), 0, 0, (float)(1.0f), (float)(0.0f), 0);
      }
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar2 == 0x8cd) {
        lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar3), 0, 0, (float)(1.0f), (float)(0.0f), 0);
      }
    }
    cVar1 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
    if (cVar1 != '\0') {
      fVar4 = (float)(0.5f);
    }
    iVar2 = (int)(*(int *)((s64)param_1 + 0x107c));
    *(float *)((s64)param_1 + 0xf54) = fVar4 * 0.5f;
    if (iVar2 < 0x47) {
      *(float *)((s64)param_1 + 0xf54) = fVar4;
    }
    if (iVar2 < 0x1f) {
      *(float *)((s64)param_1 + 0xf54) = fVar4 * 1.5f;
    }
    if ((iVar2 < 0x79) && (iVar2 = (**(code **)(*param_1 + 0x60))(param_1), iVar2 == 0x8cd)) {
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    }
    *(int *)((s64)param_1 + 0x107c) = *(int *)((s64)param_1 + 0x107c) + -1;
    cVar1 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
    if (cVar1 == '\0') {
      *(int *)((s64)param_1 + 0x107c) = *(int *)((s64)param_1 + 0x107c) + -1;
    }
    if (*(int *)((s64)param_1 + 0x107c) < 0) {
      *(u32 *)((s64)param_1 + 0x107c) = 0;
    }
    if (*(int *)((s64)param_1 + 0x107c) - 9U < 2) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x92, (u64)(param_1), 0, 0, 0);
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar2 == 0x8cd) {
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2e5, 5, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
      }
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar2 == 0x8c4) {
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2dc, 5, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
      }
    }
    return;
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1a4)), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  *(u32 *)(param_1 + 0x210) = 0;
  lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)((s64)param_1), (s64)(lVar3), 0, 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671368[]; extern u8 DAT_180679ee8[]; extern u8 DAT_1807abe48[]; extern u8 DAT_1807abe4c[]; extern u8 DAT_1807abe50[]; extern u8 DAT_1809c1f50[]; void FUN_180134f50(); void FUN_1801670f0(); void FUN_1801989f0(); void FUN_1801b1770(); void FUN_18023b750(); void FUN_1802dbac0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1804a3250
extern "C" void FUN_1804a3250(s64 param_1)
{
  D2Buf<168> d2fr_a8_b;
  char cVar1;
  u64 uVar2;
  s64 lVar3;
  u64 uVar4;
  u8 *pcVar5;
  u32 uVar6;
  u8 bVar7;
  bool bVar8;
  float fVar9;
  u32 in_stack_ffffffffffffff3c;
  u64 in_stack_ffffffffffffff40;
  u32 uVar10;
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_a8_b.w);
  u32 &local_68 = *(u32 *)((u8 *)d2fr_a8_b.w + 64);
  in_stack_ffffffffffffff3c = (u32)(0);
  in_stack_ffffffffffffff40 = (u64)(0);
  uVar10 = (u32)((u32)((u64)in_stack_ffffffffffffff40 >> 0x20));
  bVar8 = (bool)(*(u32 *)(param_1 + 0xe38) < 2);
  if (*(int *)(param_1 + 0x1080) == 2) {
    pcVar5 = (u8 *)((u8 *)(param_1 + 0xd20));
    uVar2 = (u64)((u64)bVar8);
    *(float *)pcVar5 = (1.0f - *(float *)(((u8 *)ext::DAT_1807abe48) + uVar2 * 0xc)) / 5.0f + *(float *)pcVar5;
    *(float *)(param_1 + 0xd24) =
         (1.0f - *(float *)(((u8 *)ext::DAT_1807abe4c) + uVar2 * 0xc)) / 5.0f + *(float *)(param_1 + 0xd24);
    fVar9 = (float)((1.0f - *(float *)(((u8 *)ext::DAT_1807abe50) + uVar2 * 0xc)) / 5.0f + *(float *)(param_1 + 0xd28));
    *(float *)(param_1 + 0xd28) = fVar9;
    if (fVar9 <= 1.0f) {
      ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(pcVar5), (float)(1.0f), (float)(1.0f), (float)(1.0f));
      *(u32 *)(param_1 + 0x1080) = 0;
      lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
      ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar3), 0, 5, (float)(1.0f), 0.0f, 0);
    }
  }
  if (*(int *)(param_1 + 0x1080) != 1) {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
    if (cVar1 == '\0') {
      if (*(int *)(param_1 + 0x1080) == 3) {
        if (*(char *)(param_1 + 0xe35) == '\0') {
          ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xd20)), (float)(1.0f), (float)(1.0f), (float)(1.0f));
          *(u32 *)(param_1 + 0x1080) = 0;
          *(u32 *)(param_1 + 0x1074) = 0x3f800000;
        }
        else {
          *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + -1;
        }
      }
    }
    else {
      *(u8 *)(param_1 + 0xe35) = 10;
      *(u32 *)(param_1 + 0x1080) = 3;
      ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xd20)), (float)(0.9f), (float)(0.9f), (float)(0.9f));
    }
  }
  uVar2 = (u64)(0);
  do {
    if (*(int *)(param_1 + 0x1080) == 1) {
      lVar3 = (s64)(uVar2 * 0x68);
      uVar4 = (u64)(*(u64 *)(lVar3 + 0x1150 + param_1));
      if (((uVar4 & 0x18000) != 0) && (-1 < (s64)uVar4)) {
        *(u32 *)(param_1 + 0x107c) = 600;
      }
      ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(param_1 + 0x1100 + lVar3), 0x20000);
      uVar4 = (u64)(*(u64 *)(lVar3 + 0x1150 + param_1));
      if (((uVar4 & 0x3000) != 0) && ((uVar4 & 0x4000000000000000) == 0)) {
        *(u32 *)(param_1 + 0x1080) = 2;
        if ((char)uVar2 == '\0') {
          pcVar5 = (u8 *)(*(u8 **)(param_1 + 0xa8));
          lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
          fVar9 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar3 + 0xa8)), (u64)(pcVar5)));
          if (fVar9 <= 500.0f) {
            ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_a8));
            local_68 = (u32)(*(u32 *)(param_1 + 0xc0));
            ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2e5, 4, (s64)(param_1), (s64)(local_a8), (u64)(CONCAT44(in_stack_ffffffffffffff3c,0xffffffff)), 0xffffffffffffffff);
          }
        }
        goto LAB_1804a34d8;
      }
    }
    else {
LAB_1804a34d8:
      uVar6 = (u32)(0x80000000);
      lVar3 = (s64)(uVar2 * 0x68 + param_1);
      if (*(u32 *)(param_1 + 0xe38) < 2) {
        uVar6 = (u32)(0x100000);
      }
      ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(lVar3 + 0x1100), (u32)(uVar6));
      uVar4 = (u64)(*(u64 *)(lVar3 + 0x1150));
      if (((uVar4 & 0x18000) != 0) && (-1 < (s64)uVar4)) {
        *(u32 *)(param_1 + 0x1080) = 1;
        *(u32 *)(param_1 + 0x107c) = 600;
        uVar4 = (u64)((u64)bVar8);
        ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xd20)), (float)(*(float *)(((u8 *)ext::DAT_1807abe48) + uVar4 * 0xc)), (float)(*(float *)(((u8 *)ext::DAT_1807abe4c) + uVar4 * 0xc)), (float)(*(float *)(((u8 *)ext::DAT_1807abe50) + uVar4 * 0xc)));
      }
    }
    bVar7 = (u8)((char)uVar2 + 1);
    uVar2 = (u64)((u64)bVar7);
    if (3 < bVar7) {
      return;
    }
  } while( true );
}

namespace ext { extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6c9b0[]; extern u8 DAT_180b6cbc0[]; void FUN_1804bd560(); void FUN_1804bf0f0(); }
// FUNCTION: MAIN 0x1804a3610
extern "C" void FUN_1804a3610(s64 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  s64 *plVar3;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc8), 0xff7fffff);
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  lVar2 = (s64)(2);
  plVar3 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  do {
    if (*plVar1 != 0) {
      ((u64(*)(s64 *))ext::FUN_1804bf0f0)((s64 *)(plVar3));
    }
    plVar3 = (s64 *)(plVar3 + 0xaf);
    plVar1 = (s64 *)(plVar1 + 0xaf);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(s64))ext::FUN_1804bd560)((s64)((u64)(((u8 *)ext::DAT_180b6c9b0))));
  *(u8 *)(param_1 + 0x24) = 0;
  return;
}

// FUNCTION: MAIN 0x1804a3840
extern "C" void FUN_1804a3840(s64 param_1)
{
  if (*(char *)(param_1 + 0x14) != '\0') {
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6c9b0[]; extern u8 DAT_180b6cbc0[]; void FUN_1804bd5e0(); void FUN_1804be1f0(); }
// FUNCTION: MAIN 0x1804a3860
extern "C" void FUN_1804a3860(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  u64 *puVar3;
  if (*(char *)(param_1 + 0x24) == '\0') {
    *(u32 *)(param_1 + 0x10) = 0;
    *(u8 *)(param_1 + 0x14) = 0;
    *(u32 *)(param_1 + 0x18) = 0;
    *(u8 *)(param_1 + 0x24) = 1;
    ((u64(*)(u64))ext::FUN_1804bd5e0)((u64)(((u8 *)ext::DAT_180b6c9b0)));
    puVar1 = (u32 *)((u32 *)(param_1 + 8));
    puVar3 = (u64 *)(((u8 *)ext::DAT_180b6cbc0));
    lVar2 = (s64)(2);
    do {
      ((u64(*)(s64 *))ext::FUN_1804be1f0)((s64 *)(puVar3));
      puVar3 = (u64 *)(puVar3 + 0xaf);
      *puVar1 = 0;
      puVar1 = (u32 *)(puVar1 + 1);
      lVar2 = (s64)(lVar2 + -1);
    } while (lVar2 != 0);
  }
  return;
}

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6cbc0[]; void FUN_1801b1fb0(); void FUN_1804be300(); }
// FUNCTION: MAIN 0x1804a38e0
extern "C" void FUN_1804a38e0(s64 param_1)
{
  u32 *puVar1;
  int *piVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 lVar5;
  *(u8 *)(param_1 + 0x14) = 0;
  uVar4 = (u32)(1);
  plVar3 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  piVar2 = (int *)((int *)(param_1 + 8));
  lVar5 = (s64)(2);
  do {
    if (*plVar3 == 0) {
      if ((*piVar2 != 0) && (*piVar2 = 0, *(int *)(param_1 + 0x18) != 0)) {
        puVar1 = (u32 *)((u32 *)(param_1 + 0x18));
        *puVar1 = *puVar1 & ~uVar4;
        if (*puVar1 == 0) {
          (*(u32*)ext::DAT_180b6b2a8) = piVar2[5];
          ((u64(*)(int *))ext::FUN_1801b1fb0)((int *)((int *)(*(u8 **)ext::DAT_18079ba00)));
        }
      }
    }
    else {
      ((u64(*)(s64 *))ext::FUN_1804be300)((s64 *)(plVar3));
      *(u8 *)(param_1 + 0x14) = 1;
    }
    uVar4 = (u32)(uVar4 << 1 | (u32)((int)uVar4 < 0));
    piVar2 = (int *)(piVar2 + 1);
    plVar3 = (s64 *)(plVar3 + 0xaf);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  return;
}

namespace ext { extern u8 DAT_180b6cbc0[]; void FUN_1804be760(); }
// FUNCTION: MAIN 0x1804a39d0
extern "C" void FUN_1804a39d0(u64 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  s64 *plVar3;
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  lVar2 = (s64)(2);
  plVar3 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  do {
    if (*plVar1 != 0) {
      ((u64(*)(s64 *))ext::FUN_1804be760)((s64 *)(plVar3));
    }
    plVar3 = (s64 *)(plVar3 + 0xaf);
    plVar1 = (s64 *)(plVar1 + 0xaf);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_180b6cbc0[]; void FUN_1804be780(); }
// FUNCTION: MAIN 0x1804a3a70
extern "C" void FUN_1804a3a70(u64 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  s64 *plVar3;
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  lVar2 = (s64)(2);
  plVar3 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  do {
    if (*plVar1 != 0) {
      ((u64(*)(s64 *))ext::FUN_1804be780)((s64 *)(plVar3));
    }
    plVar3 = (s64 *)(plVar3 + 0xaf);
    plVar1 = (s64 *)(plVar1 + 0xaf);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6cbc0[]; void FUN_1804beb70(); }
// FUNCTION: MAIN 0x1804a3e90
extern "C" void FUN_1804a3e90(u64 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  s64 *plVar3;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc8), 0xff7fffff);
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  lVar2 = (s64)(2);
  plVar3 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  do {
    if (*plVar1 != 0) {
      ((u64(*)(s64 *))ext::FUN_1804beb70)((s64 *)(plVar3));
    }
    plVar3 = (s64 *)(plVar3 + 0xaf);
    plVar1 = (s64 *)(plVar1 + 0xaf);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6cbc0[]; void FUN_1804bf0f0(); }
// FUNCTION: MAIN 0x1804a3f50
extern "C" void FUN_1804a3f50(u64 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  s64 *plVar3;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc8), 0xff7fffff);
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  lVar2 = (s64)(2);
  plVar3 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  do {
    if (*plVar1 != 0) {
      ((u64(*)(s64 *))ext::FUN_1804bf0f0)((s64 *)(plVar3));
    }
    plVar3 = (s64 *)(plVar3 + 0xaf);
    plVar1 = (s64 *)(plVar1 + 0xaf);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1801710e0(); void FUN_180216610(); void FUN_1802dbac0(); void FUN_1803ce890(); void FUN_1803edb40(); void FUN_1803f3380(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18044c200(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_1804a4100(); }
// FUNCTION: MAIN 0x1804a4280
extern "C" void FUN_1804a4280(s64 param_1)
{
  u16 uVar1;
  u32 uVar2;
  u16 uVar3;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  u32 uVar4;
  u64 uVar5;
  *(u32 *)
   (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + (u64)*(u32 *)(param_1 + 8) * 8 + 0x198) + 0xe34) =
       0x601;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)())ext::FUN_180216610)();
  ((u64(*)(s64, int))ext::FUN_1801710e0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), -1);
  if (((((u32 *)ext::DAT_180b6b2c4))[*(u16 *)(param_1 + 0x14) >> 5] & 0x80000000U >> ((u8)*(u16 *)(param_1 + 0x14) & 0x1f)) == 0) {
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x78);
    uVar1 = (u16)(*(u16 *)(param_1 + 0x14));
    uVar3 = (u16)(uVar1 >> 5);
    do {
      uVar2 = (u32)((((u32 *)ext::DAT_180b6b2c4))[uVar3]);
    } while (!D2_CAS(&((((u32 *)ext::DAT_180b6b2c4))[uVar3]), 0x80000000U >> ((u8)uVar1 & 0x1f) | uVar2, uVar2));
    uVar1 = (u16)(*(u16 *)(param_1 + 0xc));
    uVar3 = (u16)(uVar1 >> 5);
    do {
      uVar2 = (u32)((((u32 *)ext::DAT_180b6b2c4))[uVar3]);
    } while (!D2_CAS(&((((u32 *)ext::DAT_180b6b2c4))[uVar3]), ~(0x80000000U >> ((u8)uVar1 & 0x1f)) & uVar2, uVar2));
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u32)(*(u32 *)(param_1 + 0x20)), 0, 1));
    if (xo_AL == '\0') {
      ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 1, (u64)*(u16 *)ext::DAT_180b6b240);
      (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) & 0x7fffffff;
      uVar1 = (u16)(*(u16 *)(param_1 + 0x18));
      uVar3 = (u16)(uVar1 >> 5);
      do {
        uVar2 = (u32)((((u32 *)ext::DAT_180b6b2c4))[uVar3]);
      } while (!D2_CAS(&((((u32 *)ext::DAT_180b6b2c4))[uVar3]), ~(0x80000000U >> ((u8)uVar1 & 0x1f)) & uVar2, uVar2));
    }
    ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
    return;
  }
  if (*(short *)(param_1 + 0x2c) == 0) {
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x78);
  }
  else {
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x78);
    if ((*(u16*)ext::DAT_180b6b240) == 0x108) {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
      uVar5 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
      uVar5 = (u64)(((u64(*)(s64))ext::FUN_1803ce890)((s64)(uVar5)));
      if (((char)uVar5 == '\0') || (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0)) {
        ((u64(*)(u16))ext::FUN_1803edb40)((u16)((u16)*(u32 *)(param_1 + 0xc)));
        xo_AL_01 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u32)(*(u32 *)(param_1 + 0x20)), 0, 1));
        if (xo_AL_01 == '\0') {
          ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 1, (u64)*(u16 *)ext::DAT_180b6b240);
          (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) & 0x7fffffff;
          ((u64(*)(u16))ext::FUN_1803edb40)((u16)((u16)*(u32 *)(param_1 + 0x18)));
        }
        ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
        goto LAB_1804a4636;
      }
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    }
    else {
      if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) {
        ((u64(*)(u16))ext::FUN_1803edb40)((u16)((u16)*(u32 *)(param_1 + 0xc)));
        xo_AL_00 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u32)(*(u32 *)(param_1 + 0x20)), 0, 1));
        if (xo_AL_00 == '\0') {
          ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 1, (u64)*(u16 *)ext::DAT_180b6b240);
          (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) & 0x7fffffff;
          ((u64(*)(u16))ext::FUN_1803edb40)((u16)((u16)*(u32 *)(param_1 + 0x18)));
        }
        ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
        goto LAB_1804a4636;
      }
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
    }
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804a4100)), (u64)(param_1), 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(param_1 + 0x2c)), 0, 0);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  }
LAB_1804a4636:
  ((u64(*)(s64))ext::FUN_1804a4100)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_180216610(); void FUN_1803f48d0(); }
// FUNCTION: MAIN 0x1804a4650
extern "C" void FUN_1804a4650(s64 param_1)
{
  *(u32 *)
   (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + (u64)*(u32 *)(param_1 + 8) * 8 + 0x198) + 0xe34) = 1;
  ((u64(*)())ext::FUN_180216610)();
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_180216610(); void FUN_1803f48d0(); }
// FUNCTION: MAIN 0x1804a4690
extern "C" void FUN_1804a4690(s64 param_1)
{
  *(u32 *)
   (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + (u64)*(u32 *)(param_1 + 8) * 8 + 0x198) + 0xe34) = 1;
  ((u64(*)())ext::FUN_180216610)();
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804a46d0(); }
// FUNCTION: MAIN 0x1804a4f60
extern "C" void FUN_1804a4f60(s64 param_1)
{
  u16 uVar1;
  u32 uVar2;
  u16 uVar3;
  u32 uVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804a46d0)), (u64)(param_1), 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(param_1 + 0x30)), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  uVar1 = (u16)(*(u16 *)(param_1 + 0xc));
  uVar3 = (u16)(uVar1 >> 5);
  do {
    uVar2 = (u32)((((u32 *)ext::DAT_180b6b2c4))[uVar3]);
  } while (!D2_CAS(&((((u32 *)ext::DAT_180b6b2c4))[uVar3]), ~(0x80000000U >> ((u8)uVar1 & 0x1f)) & uVar2, uVar2));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; }
// FUNCTION: MAIN 0x1804a5540
extern "C" u64 FUN_1804a5540()
{
  if (((((*(u16*)ext::DAT_180b6b240) != 0x115) && ((*(u16*)ext::DAT_180b6b240) != 0x116)) && ((*(u16*)ext::DAT_180b6b240) != 0x117)) &&
     ((*(u16*)ext::DAT_180b6b240) != 0x118)) {
    return (u64)(0xffff);
  }
  return (u64)(0x100b);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1804a5570
extern "C" void FUN_1804a5570(s64 param_1)
{
  u16 uVar1;
  u32 uVar2;
  u16 uVar3;
  u32 uVar4;
  
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  uVar1 = *(u16 *)(param_1 + 0xc);
  uVar3 = uVar1 >> 5;
  do {
    uVar2 = ((u32 *)ext::DAT_180b6b2c4)[uVar3];
    uVar4 = ((u32 *)ext::DAT_180b6b2c4)[uVar3];
    if (uVar2 == uVar4) {
      ((u32 *)ext::DAT_180b6b2c4)[uVar3] = ~(0x80000000U >> ((u8)uVar1 & 0x1f)) & uVar2;
      uVar4 = uVar2;
    }
  } while (uVar2 != uVar4);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6b240[]; void FUN_180169770(); void FUN_1801708c0(); void FUN_180170ef0(); void FUN_18019db60(); void FUN_1802dbac0(); void FUN_1803e2a90(); void FUN_1803f2000(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_18049f520(); }
// FUNCTION: MAIN 0x1804a5670
extern "C" void FUN_1804a5670(char *param_1)
{
  u32 *puVar1;
  short sVar2;
  short sVar3;
  u32 uVar4;
  char cVar5;
  u32 uVar6;
  s64 *plVar7;
  u32 uVar8;
  u32 uVar9;
  u64 uVar10;
  u64 uVar11;
  s64 lVar12;
  d2cVec local_18;
  if (*param_1 == '\0') {
    cVar5 = (char)(((u8(*)(s64, int))ext::FUN_180169770)((s64)(((u8 *)ext::DAT_1808909c0)), 0xc));
    ((u64(*)(s64, int, u8))ext::FUN_180170ef0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xc, (u8)(cVar5 + '\x01'));
  }
  else {
    cVar5 = (char)(((u8(*)(s64, int))ext::FUN_180169770)((s64)(((u8 *)ext::DAT_1808909c0)), 0x19));
    ((u64(*)(s64, int, u8))ext::FUN_180170ef0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x19, (u8)(cVar5 + '\x01'));
    ((u64(*)(s64))ext::FUN_1801708c0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))));
  }
  uVar9 = (u32)(0);
  if ((*(u16*)ext::DAT_180b6b240) == 0x115) {
    uVar9 = (u32)(0xeb);
  }
  else if ((*(u16*)ext::DAT_180b6b240) == 0x116) {
    uVar9 = (u32)(0xe0);
  }
  else if ((*(u16*)ext::DAT_180b6b240) == 0x117) {
    uVar9 = (u32)(0xe6);
  }
  else if ((*(u16*)ext::DAT_180b6b240) == 0x118) {
    uVar9 = (u32)(0xea);
  }
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), (u32)(uVar9));
  uVar8 = (u32)(*(u32 *)(param_1 + 4) & 0xffff);
  lVar12 = (s64)((u64)(*(u32 *)(param_1 + 4) >> 0x10) * 0x20 + (*(u64*)ext::DAT_180b205c0));
  uVar10 = (u64)((u64)(uVar8 >> 5));
  do {
    uVar4 = (u32)(*(u32 *)(lVar12 + 0x35c + uVar10 * 4));
    puVar1 = (u32 *)((u32 *)(lVar12 + 0x35c + uVar10 * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)uVar8 & 0x1f) | uVar4, uVar4));
  plVar7 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar7), (float)(9.6f), (float)(105.94f), (float)(-475.87f), -3.0799999237060547f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(u32 *, u8, u8, int, u32, u32, short))ext::FUN_1803e2a90)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809ced58)), 0, 8, 0, 0x80ffffff, 0xffffff, 0x28);
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x01', '\0');
  ((u64(*)(u64, char, char, u32, u32))ext::FUN_1803f2000)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, '\x01', 2, 0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x5a);
  uVar11 = (u64)(0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(param_1 + 0x32)), 0, 0);
  sVar2 = (short)(*(short *)(param_1 + 0x44));
  sVar3 = (short)(**(short **)(param_1 + 0x50));
  if ((u16)(sVar2 - sVar3) != 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(5.44f), (float)(132.83f), (float)(-550.55f), (float)(1.0f));
    ((u64(*)(u64, u32, u64))ext::FUN_18019db60)((u64)(&local_18), (u32)((u32)(u16)(sVar2 - sVar3)), (u64)(CONCAT71((s64)((u64)uVar11 >> 8),1)));
    **(u32 **)(param_1 + 0x50) = *(u32 *)(param_1 + 0x44);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_180170830(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180496f50(); void FUN_1804a5570(); void FUN_1804a5ae0(); }
// FUNCTION: MAIN 0x1804a58d0
extern "C" void FUN_1804a58d0(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  int iVar4;
  u32 uVar5;
  u16 uVar6;
  if ((((((u32 *)ext::DAT_180b6b2c4))[*(u16 *)(param_1 + 0x10) >> 5] &
       0x80000000U >> ((u8)*(u16 *)(param_1 + 0x10) & 0x1f)) != 0) &&
     (iVar4 = ((u32(*)(u64))ext::FUN_180496f50)((u64)((*(u8 **)ext::DAT_1807ab210))), iVar4 < *(int *)(param_1 + 0x38))) {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804a5570)), (u64)(param_1), 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(param_1 + 0x2c)), 0, 0);
    ((u64(*)(s64))ext::FUN_1804a5570)((s64)(param_1));
  }
  uVar5 = (u32)(*(u32 *)(param_1 + 4) & 0xffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                ((u64)(uVar5 >> 5) + (u64)(*(u32 *)(param_1 + 4) >> 0x10) * 8) * 4) &
      0x80000000U >> ((u8)uVar5 & 0x1f)) != 0) {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804a5570)), (u64)(param_1), 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(param_1 + 0x34)), 0, 0);
    ((u64(*)(s64))ext::FUN_1804a5570)((s64)(param_1));
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x2000000) == 0) {
    uVar6 = (u16)(*(u16 *)(param_1 + 0x20));
  }
  else {
    uVar5 = (u32)(*(u32 *)(param_1 + 0x1c) & 0xffff);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                  ((u64)(uVar5 >> 5) + (u64)(*(u32 *)(param_1 + 0x1c) >> 0x10) * 8) * 4
                  ) & 0x80000000U >> ((u8)uVar5 & 0x1f)) == 0) {
      uVar6 = (u16)(*(u16 *)(param_1 + 0x22));
    }
    else {
      uVar6 = (u16)(*(u16 *)(param_1 + 0x24));
    }
  }
  ((u64(*)(u32))ext::FUN_180170830)((u32)(*(u32 *)(param_1 + 0x1c)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x364), 0x2000000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804a5ae0)), (u64)(param_1), 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_1804a5ae0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b71c78[]; }
// FUNCTION: MAIN 0x1804a6070
extern "C" void FUN_1804a6070(u32 param_1, u64 param_2)
{
  u32 uVar1;
  s64 lVar2;
  lVar2 = (s64)((*(u64*)ext::DAT_180b71c78));
  if ((*(u16*)ext::DAT_180b6b240) != 0x111) {
    return;
  }
  switch(param_1) {
  case 0:
    if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x2000000) != 0) &&
        (-1 < *(int *)((*(u64*)ext::DAT_180b205c0) + 0x584))) && (*(int *)((*(u64*)ext::DAT_180b71c78) + 0x1b8) < 9)) {
      *(u32 *)((*(u64*)ext::DAT_180b71c78) + 0x1b8) = 3;
      *(u64 *)(lVar2 + 0x1c0) = param_2;
      return;
    }
    break;
  case 1:
    if ((((int)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x584) < 0) &&
        ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x584) >> 0x1e & 1) == 0)) &&
       (*(int *)((*(u64*)ext::DAT_180b71c78) + 0x1b8) < 3)) {
      *(u32 *)((*(u64*)ext::DAT_180b71c78) + 0x1b8) = 5;
      *(u64 *)(lVar2 + 0x1c0) = param_2;
      return;
    }
    break;
  case 2:
    uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x584));
    if ((((int)uVar1 < 0) && ((uVar1 >> 0x1e & 1) == 0)) &&
       (((uVar1 >> 0x1d & 1) == 0 && (*(int *)((*(u64*)ext::DAT_180b71c78) + 0x1b8) < 3)))) {
      *(u32 *)((*(u64*)ext::DAT_180b71c78) + 0x1b8) = 1;
      *(u64 *)(lVar2 + 0x1c0) = param_2;
      return;
    }
    break;
  case 3:
    if ((((int)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x584) < 0) &&
        ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x584) >> 0x1b & 1) == 0)) &&
       (*(int *)((*(u64*)ext::DAT_180b71c78) + 0x1b8) < 9)) {
      *(u32 *)((*(u64*)ext::DAT_180b71c78) + 0x1b8) = 7;
      *(u64 *)(lVar2 + 0x1c0) = param_2;
      return;
    }
    break;
  case 4:
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x584) & 0x10000000) == 0) {
      *(u32 *)((*(u64*)ext::DAT_180b71c78) + 0x1b8) = 9;
      *(u64 *)(lVar2 + 0x1c0) = param_2;
      return;
    }
    break;
  case 5:
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x584) >> 0x1c & 1) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x584) >> 0x1a & 1) == 0)) {
      *(u32 *)((*(u64*)ext::DAT_180b71c78) + 0x1b8) = 0xb;
      *(u64 *)(lVar2 + 0x1c0) = param_2;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180b66800[]; void FUN_1801bd6d0(); void FUN_18049ef10(); void FUN_18049f210(); }
// FUNCTION: MAIN 0x1804a6d50
extern "C" u64 FUN_1804a6d50(u8 *param_1, u16 *param_2, u8 *param_3, char param_4)
{
  D2Buf<56> d2fr_38_b;
  u32 uVar1;
  u64 uVar2;
  u64 xo_RAX;
  u64 xo_RAX_00;
  u64 xo_RAX_01;
  u64 xo_RAX_02;
  u64 uVar3;
  int iVar4;
  u8 bVar5;
  u8 bVar6;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  float &local_34 = *(float *)((u8 *)d2fr_38_b.w + 4);
  bVar5 = (u8)(*param_1);
  uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  if ((u32)bVar5 < uVar1 % 100 + 1) {
    uVar2 = (u64)((u64)uVar1 * 0x51eb851f & 0xffffff00);
  }
  else {
    bVar5 = (u8)(param_1[2]);
    bVar6 = (u8)(param_1[1]);
    uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    iVar4 = (int)(uVar1 % (u32)bVar5 + 1);
    do {
      uVar3 = (u64)(0);
      iVar4 = (int)(iVar4 - (u32)(u8)param_2[1]);
      if (iVar4 < 1) {
        bVar5 = (u8)(*(u8 *)((s64)param_2 + 3));
        if (bVar5 < 2) {
          if (param_4 == '\0') {
            xo_RAX = (u64)(((u64(*)(u64, u32, u64))ext::FUN_18049ef10)((u64)(((u8 *)ext::DAT_180b66800)), (u32)((u32)*param_2), (u64)(param_3)));
            uVar3 = (u64)(xo_RAX);
          }
          else {
            xo_RAX_00 = (u64)(((u64(*)(u64, u32, u64))ext::FUN_18049f210)((u64)(((u8 *)ext::DAT_180b66800)), (u32)((u32)*param_2), (u64)(param_3)));
            uVar3 = (u64)(xo_RAX_00);
          }
        }
        else {
          do {
            bVar5 = (u8)(bVar5 - 1);
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(param_3));
            if (param_4 == '\0') {
              xo_RAX_01 = (u64)(((u64(*)(u64, u32, u64))ext::FUN_18049ef10)((u64)(((u8 *)ext::DAT_180b66800)), (u32)((u32)*param_2), (u64)(param_3)));
              uVar3 = (u64)(xo_RAX_01);
            }
            else {
              xo_RAX_02 = (u64)(((u64(*)(u64, u32, u64))ext::FUN_18049f210)((u64)(((u8 *)ext::DAT_180b66800)), (u32)((u32)*param_2), (u64)(param_3)));
              uVar3 = (u64)(xo_RAX_02);
            }
            local_34 = (float)(local_34 + 1.0f);
          } while (bVar5 != 0);
        }
        break;
      }
      param_2 = (u16 *)(param_2 + 2);
      bVar6 = (u8)(bVar6 - 1);
    } while (bVar6 != 0);
    uVar2 = (u64)(CONCAT71((s64)((u64)uVar3 >> 8),1));
  }
  return (u64)(uVar2);
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1804a6f50(); }
// FUNCTION: MAIN 0x1804a6e70
extern "C" u8 FUN_1804a6e70(u64 param_1, u64 param_2, u64 param_3)
{
  D2Buf<24> d2fr_18_b;
  u64 uVar1;
  u64 uVar2;
  u16 &local_18 = *(u16 *)((u8 *)d2fr_18_b.w);
  u8 &local_16 = *(u8 *)((u8 *)d2fr_18_b.w + 2);
  uVar1 = (u64)(0);
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) &&
     (uVar1 = (u64)((*(u32*)ext::DAT_180b6b2a0) >> 3), ((*(u32*)ext::DAT_180b6b2a0) >> 3 & 1) == 0)) {
    local_18 = (u16)(0x164);
    local_16 = (u8)(100);
    uVar2 = (u64)(((u64(*)(u8 *, u16 *, u64))ext::FUN_1804a6f50)((u8 *)(&local_18), (u16 *)(param_3), (u64)(param_2)));
    return (u8)((1));
  }
  return (u8)(uVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_1806706f8[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670df0[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_18013f2e0(); void FUN_1804bd280(); }
// FUNCTION: MAIN 0x1804a85c0
extern "C" void FUN_1804a85c0(s64 *param_1, float *param_2)
{
  D2Buf<296> d2fr_128_b;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float &local_128 = *(float *)((u8 *)d2fr_128_b.w);
  float &local_124 = *(float *)((u8 *)d2fr_128_b.w + 4);
  float &local_120 = *(float *)((u8 *)d2fr_128_b.w + 8);
  float *const local_118 = (float *)((u8 *)d2fr_128_b.w + 16);
  float &local_110 = *(float *)((u8 *)d2fr_128_b.w + 24);
  u32 &local_10c = *(u32 *)((u8 *)d2fr_128_b.w + 28);
  float *const local_108 = (float *)((u8 *)d2fr_128_b.w + 32);
  float &local_100 = *(float *)((u8 *)d2fr_128_b.w + 40);
  u32 &local_fc = *(u32 *)((u8 *)d2fr_128_b.w + 44);
  u8 *const local_f8 = (u8 *)((u8 *)d2fr_128_b.w + 48);
  u8 *const local_e8 = (u8 *)((u8 *)d2fr_128_b.w + 64);
  u8 *const local_d8 = (u8 *)((u8 *)d2fr_128_b.w + 80);
  if (param_1[2] != 0) {
    fVar1 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(*(u8 **)(param_1[2] + 0xa0))));
    fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(*(u8 **)(param_1[3] + 0xa0))));
    fVar8 = (float)(*(float *)(param_1 + 8) - *(float *)(param_1 + 10));
    fVar7 = (float)(*(float *)(param_1 + 9) - *(float *)(param_1 + 0xb));
    fVar6 = (float)(*(float *)((s64)param_1 + 0x44) - *(float *)((s64)param_1 + 0x54));
    fVar3 = (float)(fVar8 * fVar8 + fVar7 * fVar7);
    if (0.0f <= fVar3) {
      fVar3 = (float)(sqrtf(fVar3));
    }
    else {
      fVar3 = (float)(0.0f);
    }
    fVar4 = (float)(fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7);
    if (0.0f <= fVar4) {
      fVar4 = (float)(sqrtf(fVar4));
    }
    else {
      fVar4 = (float)(0.0f);
    }
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_128));
    local_128 = (float)((fVar6 * fVar8) / fVar3);
    local_120 = (float)((fVar7 * fVar6) / fVar3);
    if (0.0f < local_128 * fVar8) {
      local_128 = (float)(local_128 * -1.0f);
    }
    local_124 = (float)(fVar3);
    if (fVar3 * fVar6 < 0.0f) {
      local_124 = (float)(fVar3 * -1.0f);
    }
    if (0.0f < local_120 * fVar7) {
      local_120 = (float)(local_120 * -1.0f);
    }
    fVar2 = (float)(fVar2 + fVar1);
    fVar3 = (float)((fVar4 * fVar1) / fVar2);
    fVar5 = (float)(fVar1 * fVar1 - fVar3 * fVar3);
    fVar3 = (float)(0.0f);
    if (0.0f <= fVar5) {
      fVar3 = (float)(fVar5);
    }
    if (0.0f <= fVar3) {
      fVar3 = (float)(sqrtf(fVar3));
    }
    else {
      fVar3 = (float)(0.0f);
    }
    fVar5 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)((u8 *)&local_128)));
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)&local_128), (float)(fVar3 / fVar5));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)local_118));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)local_108));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)((u8 *)local_118), (u64)(*(u8 **)(param_1[2] + 0xa0)), (u64)(*(u8 **)(param_1[3] + 0xa0)));
    local_10c = (u32)(0x3f800000);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)((u8 *)local_118), (u64)((u8 *)(*param_1 + 0x50)), (u64)((u8 *)local_118));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)((u8 *)local_108), (u64)((u8 *)(param_1 + 8)), (u64)((u8 *)(param_1 + 10)));
    local_fc = (u32)(0x3f800000);
    fVar3 = (float)(atan2f(local_108[0],local_100));
    fVar5 = (float)(atan2f(local_118[0],local_110));
    fVar3 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(-(fVar3 - fVar5))));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_e8), (float)(fVar8 / fVar4), (float)(fVar6 / fVar4), (float)(fVar7 / fVar4), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_f8), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    ((u64(*)(u64, float *, u64, float))ext::FUN_1804bd280)((u64)(local_d8), (float *)((float *)local_e8), (u64)(local_f8), (float)(fVar3));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_128), (u64)(local_d8), (u64)((u8 *)&local_128));
    *param_2 = (fVar8 * fVar1) / fVar2 + *(float *)(param_1 + 10) + local_128;
    param_2[1] = (fVar6 * fVar1) / fVar2 + *(float *)((s64)param_1 + 0x54) + local_124;
    param_2[2] = (fVar7 * fVar1) / fVar2 + *(float *)(param_1 + 0xb) + local_120;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1804a8b50(); void FUN_1804a8d60(); void FUN_1804a8e00(); void FUN_1804a8f50(); }
// FUNCTION: MAIN 0x1804a8ae0
extern "C" void FUN_1804a8ae0(s64 *param_1)
{
  char cVar1;
  if ((char)param_1[4] == '\0') {
    return;
  }
  cVar1 = (char)(*(char *)((s64)param_1 + 0x21));
  switch (cVar1) {
  case '\0':
    ((u64(*)(s64 *))ext::FUN_1804a8d60)((s64 *)(param_1));
    break;
  case '\x01':
    break;
  case '\x02':
    ((u64(*)(s64 *))ext::FUN_1804a8b50)((s64 *)(param_1));
    break;
  default:
  goto LAB_1804a8b1b;
    break;
  }
  ((u64(*)(s64 *))ext::FUN_1804a8e00)((s64 *)(param_1));
LAB_1804a8b1b:
  ((u64(*)(s64 *))ext::FUN_1804a8f50)((s64 *)(param_1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x10)), (u64)(*(u8 **)(*param_1 + 0xa8)));
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; void FUN_1804a8290(); }
// FUNCTION: MAIN 0x1804a8b50
extern "C" void FUN_1804a8b50(s64 *param_1)
{
  D2Buf<72> d2fr_48_b;
  u64 uVar1;
  float fVar2;
  float fVar3;
  float &local_48 = *(float *)((u8 *)d2fr_48_b.w);
  float &local_44 = *(float *)((u8 *)d2fr_48_b.w + 4);
  float &local_40 = *(float *)((u8 *)d2fr_48_b.w + 8);
  float &local_38 = *(float *)((u8 *)d2fr_48_b.w + 16);
  float &local_34 = *(float *)((u8 *)d2fr_48_b.w + 20);
  float &local_30 = *(float *)((u8 *)d2fr_48_b.w + 24);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)(param_1 + 10)), (u64)((u8 *)(*(s64 *)(param_1[1] + 0x100) + 0x50)), (u64)(*(u8 **)(param_1[1] + 0xa0)));
  fVar2 = (float)(*(float *)(param_1 + 0xe) + *(float *)((s64)param_1 + 0x54));
  fVar3 = (float)(*(float *)(*(s64 *)(*param_1 + 0xa8) + 4));
  if (fVar2 <= fVar3) {
    fVar2 = (float)(fVar3);
  }
  *(float *)((s64)param_1 + 0x44) = fVar2;
  ((u64(*)(s64 *))ext::FUN_1804a8290)((s64 *)(param_1));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_48));
  local_48 = (float)(*(float *)(param_1 + 10) - *(float *)(param_1 + 8));
  local_44 = (float)(0.0f);
  local_40 = (float)(*(float *)(param_1 + 0xb) - *(float *)(param_1 + 9));
  fVar3 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)((u8 *)&local_48)));
  fVar3 = (float)(fVar3 * *(float *)((s64)param_1 + 0x2c));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)((u8 *)&local_48)));
  if (fVar2 != 0.0f) {
    *(float *)(param_1 + 6) = (local_48 * fVar3) / fVar2 + *(float *)(param_1 + 6);
    *(float *)((s64)param_1 + 0x34) =
         (local_44 * fVar3) / fVar2 + *(float *)((s64)param_1 + 0x34);
    *(float *)(param_1 + 7) = (local_40 * fVar3) / fVar2 + *(float *)(param_1 + 7);
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)((u8 *)&local_38), (u64)((u8 *)(param_1 + 6)));
  fVar3 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)((u8 *)(param_1 + 6))));
  if (fVar3 != 0.0f) {
    fVar2 = (float)(*(float *)((s64)param_1 + 0x24));
    *(float *)(param_1 + 6) = *(float *)(param_1 + 6) - (fVar2 * *(float *)(param_1 + 6)) / fVar3;
    *(float *)((s64)param_1 + 0x34) =
         *(float *)((s64)param_1 + 0x34) -
         (fVar2 * *(float *)((s64)param_1 + 0x34)) / fVar3;
    *(float *)(param_1 + 7) = *(float *)(param_1 + 7) - (fVar2 * *(float *)(param_1 + 7)) / fVar3;
  }
  if (local_38 * *(float *)(param_1 + 6) <= 0.0f) {
    *(u32 *)(param_1 + 6) = 0;
  }
  if (local_34 * *(float *)((s64)param_1 + 0x34) <= 0.0f) {
    *(u32 *)((s64)param_1 + 0x34) = 0;
  }
  if (local_30 * *(float *)(param_1 + 7) <= 0.0f) {
    *(u32 *)(param_1 + 7) = 0;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((u8 *)(param_1 + 8)), (u64)((u8 *)(param_1 + 6)));
  uVar1 = (u64)(((u64(*)(s64 *))ext::FUN_1804a8290)((s64 *)(param_1)));
  if (((char)uVar1 != '\0') ||
     (fVar3 = ((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)((u8 *)(param_1 + 6))), fVar3 < 0.001f)) {
    *(u8 *)((s64)param_1 + 0x21) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671378[]; void FUN_1804a8290(); }
// FUNCTION: MAIN 0x1804a8e00
extern "C" void FUN_1804a8e00(s64 *param_1)
{
  u64 uVar1;
  float fVar2;
  float fVar3;
  float local_28 [8];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)(param_1 + 10)), (u64)((u8 *)(*(s64 *)(param_1[1] + 0x100) + 0x50)), (u64)(*(u8 **)(param_1[1] + 0xa0)));
  fVar2 = (float)(*(float *)(param_1 + 0xe) + *(float *)((s64)param_1 + 0x54));
  fVar3 = (float)(*(float *)(*(s64 *)(*param_1 + 0xa8) + 4));
  if (fVar2 <= fVar3) {
    fVar2 = (float)(fVar3);
  }
  *(float *)((s64)param_1 + 0x44) = fVar2;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)local_28));
  local_28[0] = *(float *)(param_1 + 10) - *(float *)(param_1 + 8);
  local_28[2] = *(float *)(param_1 + 0xb) - *(float *)(param_1 + 9);
  local_28[1] = 0.0f;
  fVar3 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)((u8 *)local_28)));
  fVar3 = (float)(fVar3 * *(float *)((s64)param_1 + 0x2c));
  uVar1 = (u64)(((u64(*)(s64 *))ext::FUN_1804a8290)((s64 *)(param_1)));
  if (((char)uVar1 != '\0') ||
     (*(float *)(param_1 + 5) <= fVar3 && fVar3 != *(float *)(param_1 + 5))) {
    *(u8 *)((s64)param_1 + 0x21) = 2;
    param_1[6] = 0;
    *(u32 *)(param_1 + 7) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x1804a8ef0
extern "C" void FUN_1804a8ef0(s64 param_1, char param_2)
{
  u32 *puVar1;
  if (*(char *)(param_1 + 0x20) != param_2) {
    if (param_2 != '\0') {
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 8) + 0x110));
      *puVar1 = *puVar1 | 0x18;
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x18) + 0x110));
      *puVar1 = *puVar1 | 0x18;
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10) + 0x110));
      *puVar1 = *puVar1 | 0x18;
      *(u8 *)(param_1 + 0x21) = 0;
      *(char *)(param_1 + 0x20) = param_2;
      return;
    }
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 8) + 0x110));
    *puVar1 = *puVar1 & 0xffffffe7;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x18) + 0x110));
    *puVar1 = *puVar1 & 0xffffffe7;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10) + 0x110));
    *puVar1 = *puVar1 & 0xffffffe7;
    *(u8 *)(param_1 + 0x20) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1806706e0[]; extern u8 DAT_1806706f8[]; extern u8 DAT_1806707f8[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; void FUN_18013f2e0(); void FUN_1801bde90(); void FUN_1804a85c0(); void FUN_1804a9200(); }
// FUNCTION: MAIN 0x1804a8f50
extern "C" void FUN_1804a8f50(s64 *param_1)
{
  D2Buf<136> d2fr_88_b;
  float *pfVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_88_b.w);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_88_b.w + 16);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_88_b.w + 32);
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_88_b.w + 48);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_88_b.w + 64);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_88_b.w + 80);
  if (param_1[2] == 0) {
    pfVar1 = (float *)((float *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(*(d2cVec **)(param_1[3] + 0xa0))));
    ((u64(*)(u64, s64, float *, u64))ext::FUN_1804a9200)((u64)(param_1), (s64)(param_1[1]), (float *)(pfVar1), (u64)((d2cVec *)(param_1 + 8)));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)(&local_68), (u64)((u8 *)(*param_1 + 0x50)), (u64)((d2cVec *)(param_1 + 0xc)));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)(&local_78), (u64)((d2cVec *)(param_1 + 8)), (u64)((d2cVec *)(param_1 + 10)));
    local_78.w = 1.0f;
    fVar3 = (float)(atan2f(local_78.x,local_78.z));
    fVar4 = (float)(atan2f(local_68.x,local_68.z));
    fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 - fVar4)));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_48), (float)(0.0f), (float)(0.0f), (float)(-1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
    lVar2 = (s64)(param_1[1]);
  }
  else {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
    ((u64(*)(s64 *, float *))ext::FUN_1804a85c0)((s64 *)(param_1), (float *)(&local_58.x));
    pfVar1 = (float *)((float *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(*(d2cVec **)(param_1[2] + 0xa0))));
    ((u64(*)(u64, s64, float *, u64))ext::FUN_1804a9200)((u64)(param_1), (s64)(param_1[1]), (float *)(pfVar1), (u64)(&local_58));
    pfVar1 = (float *)((float *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(*(d2cVec **)(param_1[3] + 0xa0))));
    ((u64(*)(u64, s64, float *, u64))ext::FUN_1804a9200)((u64)(param_1), (s64)(param_1[2]), (float *)(pfVar1), (u64)((d2cVec *)(param_1 + 8)));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)(&local_68), (u64)((u8 *)(*param_1 + 0x50)), (u64)((d2cVec *)(param_1 + 0xc)));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)(&local_78), (u64)((d2cVec *)(param_1 + 8)), (u64)((d2cVec *)(param_1 + 10)));
    local_78.w = 1.0f;
    fVar3 = (float)(atan2f(local_78.x,local_78.z));
    fVar4 = (float)(atan2f(local_68.x,local_68.z));
    fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 - fVar4)));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_48), (float)(0.0f), (float)(0.0f), (float)(-1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
    lVar2 = (s64)(param_1[2]);
  }
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)(&local_88), (u64)((u8 *)(lVar2 + 0x50)), (u64)(&local_48));
  local_88.y = 0.0f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706e0))((u64)(&local_88), (u64)(&local_88));
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(&local_88), (u64)(&local_88), (float)(fVar3 * 0.5f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(&local_88), (u64)(&local_88), (u64)((d2cVec *)(param_1 + 8)));
  local_88.w = 1.0f;
  pfVar1 = (float *)((float *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(&local_48)));
  ((u64(*)(u64, s64, float *, u64))ext::FUN_1804a9200)((u64)(param_1), (s64)(param_1[3]), (float *)(pfVar1), (u64)(&local_88));
  return;
}

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671378[]; void FUN_18013f2e0(); void FUN_1801bcfa0(); }
// FUNCTION: MAIN 0x1804a9200
extern "C" void FUN_1804a9200(u64 param_1, s64 param_2, float *param_3, u8 *param_4)
{
  D2Buf<136> d2fr_88_b;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_88_b.w);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_88_b.w + 16);
  d2cVec *const local_68 = (d2cVec *)((u8 *)d2fr_88_b.w + 32);
  fVar4 = (float)(0.0f);
  fVar1 = (float)(param_3[2]);
  fVar3 = (float)(*param_3);
  fVar2 = (float)(fVar3 * fVar3 + fVar1 * fVar1);
  if (0.0f <= fVar2) {
    fVar2 = (float)(sqrtf(fVar2));
  }
  else {
    fVar2 = (float)(0.0f);
  }
  fVar2 = (float)(atan2f(param_3[1],fVar2));
  fVar1 = (float)(atan2f(fVar3,fVar1));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_68), (u64)((u8 *)(*(s64 *)(param_2 + 0x100) + 0x50)), (u64)(*(d2cVec **)(param_2 + 0xa0)))
  ;
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_4), (u64)(&local_78), (u64)(local_68));
  fVar3 = (float)(local_78.z * local_78.z + local_78.x * local_78.x);
  if (0.0f <= fVar3) {
    fVar4 = (float)(sqrtf(fVar3));
  }
  fVar3 = (float)(atan2f(local_78.y,fVar4));
  fVar4 = (float)(atan2f(local_78.x,local_78.z));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
  local_88.x = ((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 - fVar2));
  local_88.y = ((float(*)(float))ext::FUN_18013f2e0)((float)(fVar4 - fVar1));
  local_88.z = 0.0f;
  ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)((u8 *)(param_2 + 0x50)), (u64)(&local_88), 0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)((u8 *)(param_2 + 0x50)), (u64)(local_68));
  return;
}

namespace ext { extern u8 DAT_180670df0[]; }
// FUNCTION: MAIN 0x1804a93a0
extern "C" float FUN_1804a93a0(s64 *param_1)
{
  float fVar1;
  float fVar2;
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((d2cVec *)(param_1 + 10)), (u64)((u8 *)(*(s64 *)(param_1[1] + 0x100) + 0x50)), (u64)(*(d2cVec **)(param_1[1] + 0xa0)));
  fVar2 = (float)(*(float *)(param_1 + 0xe) + *(float *)((s64)param_1 + 0x54));
  fVar1 = (float)(*(float *)(*(s64 *)(*param_1 + 0xa8) + 4));
  if (fVar2 <= fVar1) {
    fVar2 = (float)(fVar1);
  }
  *(float *)((s64)param_1 + 0x44) = fVar2;
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1804a93f0
extern "C" void FUN_1804a93f0(s64 param_1)
{
  s64 *plVar1;
  if (*(int *)(param_1 + 0xc) != 0) {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(*(float *)(param_1 + 0x10)), (float)(*(float *)(param_1 + 0x14)), (float)(*(float *)(param_1 + 0x18)), (float)(*(float *)(param_1 + 0x1c)));
  }
  if (*(int *)(param_1 + 8) == 1) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { void FUN_1801b5360(); }
// FUNCTION: MAIN 0x1804a98b0
extern "C" void FUN_1804a98b0(u32 *param_1)
{
  *param_1 = 0;
  *(u16 *)(param_1 + 0x13) = 0;
  param_1[0x12] = 0;
  *(u8 *)((s64)param_1 + 0x4e) = 0;
  *(u8 *)(param_1 + 0xe) = 0;
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)((u64 *)(param_1 + 2)));
  return;
}

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b205c0[]; void FUN_1801b1d90(); void FUN_180417650(); void FUN_180432190(); }
// FUNCTION: MAIN 0x1804a98e0
extern "C" u8 FUN_1804a98e0(s64 param_1, u8 *param_2, char param_3)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  u8 *pbVar5;
  u64 uVar6;
  u64 uVar7;
  u8 bVar8;
  uVar3 = (u32)(((u32(*)(u64))ext::FUN_1801b1d90)((u64)((*(u8 **)ext::DAT_18079ba00))));
  if ((char)uVar3 == '\0') {
    return (u8)((uVar3) & 0xffffffffffffff00);
  }
  *(u8 *)(param_1 + 0x38) = 0;
  bVar8 = (u8)(0);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  do {
    uVar7 = (u64)(0);
    bVar1 = (u8)(*param_2);
    pbVar5 = (u8 *)(param_2);
    while (bVar1 != 0xfe) {
      if (bVar1 == bVar8) {
        uVar2 = (u32)(*(u32 *)(pbVar5 + 0x18));
        if ((uVar2 == 0xffffffff) ||
           ((*(u32 *)(lVar4 + 0x35c +
                      ((((u64)uVar2 & 0xffff) >> 5) + (u64)(uVar2 >> 0x10) * 8) * 4) &
            0x80000000U >> ((u8)((u64)uVar2 & 0xffff) & 0x1f)) != 0)) {
          *(u8 *)((u64)*(u8 *)(param_1 + 0x38) + 0x39 + param_1) = bVar8;
          *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x01';
          lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
          break;
        }
      }
      uVar7 = (u64)((u64)((int)uVar7 + 1));
      pbVar5 = (u8 *)(param_2 + uVar7 * 0x1c);
      bVar1 = (u8)(*pbVar5);
    }
    bVar8 = (u8)(bVar8 + 1);
    if (0xe < bVar8) {
      uVar6 = (u64)(0);
      ((u64(*)(s64, s64, char, char, u8))ext::FUN_180432190)((s64)((s64)((*(u8 **)ext::DAT_1807a90b8) + 0x218)), (s64)(param_1 + 0x39), (char)(*(char *)(param_1 + 0x38)), (char)(param_3), 1);
      ((u64(*)(s64, int, u32, u64))ext::FUN_180417650)((s64)((s64)(*(u8 **)ext::DAT_1807a90b8)), 4, 8, (u64)(CONCAT71((s64)((u64)uVar6 >> 8),1)));
      return (u8)((1));
    }
  } while( true );
}

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b205c0[]; void FUN_1801b1d90(); void FUN_180417650(); void FUN_180432190(); }
// FUNCTION: MAIN 0x1804a9a00
extern "C" u8 FUN_1804a9a00(s64 param_1, u8 *param_2, char param_3)
{
  u8 *pbVar1;
  u8 bVar2;
  u32 uVar3;
  u32 uVar4;
  s64 lVar5;
  u64 uVar6;
  u64 uVar7;
  u8 bVar8;
  uVar4 = (u32)(((u32(*)(u64))ext::FUN_1801b1d90)((u64)((*(u8 **)ext::DAT_18079ba00))));
  if ((char)uVar4 == '\0') {
    return (u8)((uVar4) & 0xffffffffffffff00);
  }
  *(u8 *)(param_1 + 0x38) = 0;
  bVar8 = (u8)(0);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  do {
    uVar7 = (u64)(0);
    bVar2 = (u8)(*param_2);
    pbVar1 = (u8 *)(param_2);
    while (bVar2 != 0xfe) {
      if (bVar2 == bVar8) {
        uVar3 = (u32)(*(u32 *)(pbVar1 + 0x1c));
        if ((uVar3 == 0xffffffff) ||
           ((*(u32 *)(lVar5 + 0x35c +
                      ((((u64)uVar3 & 0xffff) >> 5) + (u64)(uVar3 >> 0x10) * 8) * 4) &
            0x80000000U >> ((u8)((u64)uVar3 & 0xffff) & 0x1f)) != 0)) {
          *(u8 *)((u64)*(u8 *)(param_1 + 0x38) + 0x39 + param_1) = bVar8;
          *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x01';
          lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
          break;
        }
      }
      uVar7 = (u64)((u64)((int)uVar7 + 1));
      pbVar1 = (u8 *)(param_2 + uVar7 * 0x20);
      bVar2 = (u8)(param_2[uVar7 * 0x20]);
    }
    bVar8 = (u8)(bVar8 + 1);
    if (9 < bVar8) {
      uVar6 = (u64)(0);
      ((u64(*)(s64, s64, char, char, u8))ext::FUN_180432190)((s64)((s64)((*(u8 **)ext::DAT_1807a90b8) + 0x218)), (s64)(param_1 + 0x39), (char)(*(char *)(param_1 + 0x38)), (char)(param_3), 0);
      ((u64(*)(s64, int, u32, u64))ext::FUN_180417650)((s64)((s64)(*(u8 **)ext::DAT_1807a90b8)), 4, 8, (u64)(CONCAT71((s64)((u64)uVar6 >> 8),1)));
      return (u8)((1));
    }
  } while( true );
}

namespace ext { void FUN_1801b5360(); }
// FUNCTION: MAIN 0x1804a9b20
extern "C" void FUN_1804a9b20(u32 *param_1)
{
  *param_1 = 0;
  *(u16 *)(param_1 + 0x13) = 0;
  param_1[0x12] = 0;
  *(u8 *)((s64)param_1 + 0x4e) = 0;
  *(u8 *)(param_1 + 0xe) = 0;
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)((u64 *)(param_1 + 2)));
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_180304e80(); }
// FUNCTION: MAIN 0x1804a9d10
extern "C" float FUN_1804a9d10(s64 param_1)
{
  u8 bVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    bVar1 = (u8)(*(u8 *)(*(s64 *)(param_1 + 0x1070) + 0x1222));
    fVar2 = (float)(((float(*)(s64))ext::FUN_180304e80)(*(s64 *)(param_1 + 0x1070)));
    xin_XMM0_Da = (float)(fVar2 * (1.0f - (float)bVar1 / 255.0f));
    *(float *)(param_1 + 0xd2c) = xin_XMM0_Da;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180670c58[]; extern u8 DAT_180b4dff0[]; void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804aa900
extern "C" u8 FUN_1804aa900(s64 param_1)
{
  u32 *puVar1;
  s64 *plVar2;
  u32 *puVar3;
  u64 uVar4;
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\v')) {
    *(u32 *)(param_1 + 0xe34) = 0xb01;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)(param_1 + 0x10e4)), 0x10, (u64)(param_1), 0, 0, 0);
    plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar3 = (u32 *)((u32 *)(**(code **)(*plVar2 + 0x70))(plVar2));
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x120 + (s64)puVar3) +
                          (s64)puVar3), (u64)((s64)puVar1 +
                  *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1)), 5, (float)(0.8f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (u8)(0);
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)((u8 *)(param_1 + 0xec0)), (u64)((u8 *)(param_1 + 0xec0)), (float)(3.0f));
  *(u32 *)(param_1 + 0xecc) = 0x3f800000;
  return (u8)((char)uVar4 != '\0');
}

namespace ext { void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804aadc0
extern "C" u8 FUN_1804aadc0(s64 param_1)
{
  s64 *plVar1;
  u32 *puVar2;
  u64 uVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x11')) {
    *(u32 *)(param_1 + 0xe34) = 0x1101;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) | 4;
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar2 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x118 + (s64)puVar2) +
                          (s64)puVar2), 0, 5, (float)(0.8f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (u8)(0);
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  return (u8)((char)uVar3 != '\0');
}

namespace ext { extern u8 DAT_180671368[]; void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804aaf00
extern "C" u8 FUN_1804aaf00(s64 param_1)
{
  s64 *plVar1;
  u32 *puVar2;
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x19')) {
    *(u32 *)(param_1 + 0xe34) = 0x1901;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar2 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2) +
                          (s64)puVar2), 0, 10, (float)(0.0f), (float)(0.0f), 4);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (u8)(0);
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xec0)), (float)(0.0f), (float)(0.0f), (float)(0.0f));
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
  return (u8)(0xe < *(short *)(param_1 + 0xe3c));
}

namespace ext { void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804ab000
extern "C" u8 FUN_1804ab000(s64 param_1)
{
  s64 *plVar1;
  u32 *puVar2;
  u64 uVar3;
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x13')) {
    *(u32 *)(param_1 + 0xe34) = 0x1301;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar2 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x220 + (s64)puVar2) +
                          (s64)puVar2), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (u8)(0);
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  return (u8)((char)uVar3 != '\0');
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1804ab0c0
extern "C" u8 FUN_1804ab0c0(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x12')) {
    *(u32 *)(param_1 + 0xe34) = 0x1201;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0xa7, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return (u8)(1);
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804ab160
extern "C" u8 FUN_1804ab160(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x16')) {
    *(u32 *)(param_1 + 0xe34) = 0x1601;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (u8)(0);
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  return (u8)((char)uVar2 != '\0');
}

namespace ext { void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804ab260
extern "C" u8 FUN_1804ab260(s64 param_1)
{
  s64 *plVar1;
  u32 *puVar2;
  u64 uVar3;
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\n')) {
    *(u32 *)(param_1 + 0xe34) = 0xa01;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar2 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x220 + (s64)puVar2) +
                          (s64)puVar2), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (u8)(0);
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  return (u8)((char)uVar3 != '\0');
}

namespace ext { extern u8 DAT_180671368[]; void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804ab320
extern "C" u8 FUN_1804ab320(s64 param_1)
{
  u64 xin_RAX;
  s64 *plVar1;
  u32 *puVar2;
  xin_RAX = (u64)(0);
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\t')) {
    *(u32 *)(param_1 + 0xe34) = 0x901;
  }
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar2 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2) +
                          (s64)puVar2), 0, 0xf, (float)(0.0), (float)(0.0), 4);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0;
    break;
  case '\x01':
    break;
  default:
    return (u8)((1));
    break;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xec0)), (float)(0.0), (float)(0.0), (float)(0.0));
  return (u8)((1));
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_1808909c0[]; void FUN_180169ec0(); void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804ab3f0
extern "C" u8 FUN_1804ab3f0(s64 param_1)
{
  char cVar1;
  int iVar2;
  u64 xin_RAX;
  s64 *plVar3;
  u32 *puVar4;
  u64 uVar5;
  u32 in_stack_ffffffffffffffcc;
  xin_RAX = (u64)(0);
  in_stack_ffffffffffffffcc = (u32)(0);
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x0f')) {
    *(u32 *)(param_1 + 0xe34) = 0xf01;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    plVar3 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar4 = (u32 *)((u32 *)(**(code **)(*plVar3 + 0x70))(plVar3));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar4[*puVar4] + 0x88 + (s64)puVar4) +
                          (s64)puVar4), 0, 0xf, (float)(0.0f), (float)(0.0f), 4);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 0x30, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      plVar3 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
      puVar4 = (u32 *)((u32 *)(**(code **)(*plVar3 + 0x70))(plVar3));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar4[*puVar4] + 0x220 + (s64)puVar4) +
                            (s64)puVar4), 0, 5, (float)(1.0f), (float)(0.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      return (u8)(xin_RAX & 0xffffffffffffff00);
    }
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 != '\0') {
      return (u8)((1));
    }
    goto LAB_1804ab560;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xec0)), (float)(0.0f), (float)(0.0f), (float)(0.0f));
  iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  uVar5 = (u64)((iVar2));
  if (iVar2 != 0xe) {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
LAB_1804ab560:
  return (u8)(uVar5 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180670c58[]; extern u8 DAT_180671368[]; extern u8 DAT_180b4dff0[]; void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804ab570
extern "C" u8 FUN_1804ab570(s64 param_1)
{
  s64 *plVar1;
  u32 *puVar2;
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\b')) {
    *(u32 *)(param_1 + 0xe34) = 0x801;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)(param_1 + 0x10e4)), 0x10, (u64)(param_1), 0, 0, 0);
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar2 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2) +
                          (s64)puVar2), 0, 5, (float)(0.0f), (float)(0.0f), 4);
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xe10)), (float)(0.0f), (float)(0.0f), (float)(-4.0f));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (u8)(0);
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(u64 *)(param_1 + 0xec0) = *(u64 *)(param_1 + 0xe10);
  *(u64 *)(param_1 + 0xec8) = *(u64 *)(param_1 + 0xe18);
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)((u8 *)(param_1 + 0xe10)), (u64)((u8 *)(param_1 + 0xe10)), (float)(0.8f));
  *(u32 *)(param_1 + 0xe1c) = 0x3f800000;
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
  return (u8)(0xe < *(short *)(param_1 + 0xe3c));
}

namespace ext { extern u8 DAT_180670c58[]; extern u8 DAT_180b4dff0[]; void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804ab6d0
extern "C" u8 FUN_1804ab6d0(s64 param_1)
{
  s64 *plVar1;
  u32 *puVar2;
  u64 uVar3;
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\a')) {
    *(u32 *)(param_1 + 0xe34) = 0x701;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar2 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2) +
                          (s64)puVar2), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)(param_1 + 0x10e4)), 0x10, (u64)(param_1), 0, 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (u8)(0);
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)((u8 *)(param_1 + 0xec0)), (u64)((u8 *)(param_1 + 0xec0)), (float)(0.5f));
  *(u32 *)(param_1 + 0xecc) = 0x3f800000;
  return (u8)((char)uVar3 != '\0');
}

namespace ext { void FUN_1801989f0(); void FUN_1804ac200(); }
// FUNCTION: MAIN 0x1804ab9f0
extern "C" bool FUN_1804ab9f0(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x1b')) {
    *(u32 *)(param_1 + 0xe34) = 0x1b01;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x466, 1, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0x14;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1804aba74;
  if (*(short *)(param_1 + 0xe3c) != 0) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
LAB_1804aba74:
  ((u64(*)(s64))ext::FUN_1804ac200)((s64)(param_1));
  return (bool)(*(short *)(param_1 + 0xe3c) == 0);
}

namespace ext { extern u8 DAT_180671368[]; void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804abc80
extern "C" u8 FUN_1804abc80(s64 param_1)
{
  char cVar1;
  u64 xin_RAX;
  s64 *plVar2;
  u32 *puVar3;
  u64 uVar4;
  u64 xo_RAX;
  u32 in_stack_ffffffffffffffcc;
  xin_RAX = (u64)(0);
  in_stack_ffffffffffffffcc = (u32)(0);
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x0e')) {
    *(u32 *)(param_1 + 0xe34) = 0xe01;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar3 = (u32 *)((u32 *)(**(code **)(*plVar2 + 0x70))(plVar2));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x88 + (s64)puVar3) + (s64)puVar3), 0, 0xf, (float)(0.0f), (float)(0.0f), 4);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 0x30, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
      puVar3 = (u32 *)((u32 *)(**(code **)(*plVar2 + 0x70))(plVar2));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x220 + (s64)puVar3) + (s64)puVar3), 0, 5, (float)(1.0f), (float)(0.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      return (u8)(xin_RAX & 0xffffffffffffff00);
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      return (u8)((1));
    }
    goto LAB_1804abdfb;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  xo_RAX = (u64)(((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xec0)), (float)(0.0f), (float)(0.0f), (float)(0.0f)));
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
  uVar4 = (u64)(xo_RAX);
  if (0x1e < *(short *)(param_1 + 0xe3c)) {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
LAB_1804abdfb:
  return (u8)(uVar4 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_1804ac200(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804abf50
extern "C" void FUN_1804abf50(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  int iVar3;
  u64 uVar4;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      iVar3 = (int)((**(code **)(**(s64 **)(param_1 + 0x1070) + 0x88))(*(s64 **)(param_1 + 0x1070)));
      if ((iVar3 == 1) && ((*(u32 *)(*(s64 *)(param_1 + 0x1070) + 0x11e8) >> 0xe & 1) != 0)) {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1e6, (u64)(param_1), 0, 0, 0);
      }
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      return;
    }
    ((u64(*)(s64))ext::FUN_1804ac200)((s64)(param_1));
    return;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { void FUN_1804aaa70(); void FUN_1804ac200(); }
// FUNCTION: MAIN 0x1804ac090
extern "C" void FUN_1804ac090(s64 param_1)
{
  char cVar1;
  int iVar2;
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x1f')) {
    *(u32 *)(param_1 + 0xe34) = 0x1f01;
  }
  iVar2 = (int)((**(code **)(**(s64 **)(param_1 + 0x1070) + 0x88))(*(s64 **)(param_1 + 0x1070)));
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      cVar1 = (char)(((bool(*)(s64, short, u64, short, u32))ext::FUN_1804aaa70)((s64)(param_1), 1, 2, 5, 10));
      if (cVar1 != '\0') {
        *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      }
    }
    else if (*(char *)(param_1 + 0xe36) == '\x01') {
      ((u64(*)(s64))ext::FUN_1804ac200)((s64)(param_1));
      return;
    }
  }
  else if (iVar2 == 1) {
    ((u64(*)(s64))ext::FUN_1804ac200)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_1802dbac0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1804ac200
extern "C" void FUN_1804ac200(s64 param_1)
{
  int iVar1;
  s64 *plVar2;
  u32 *puVar3;
  s64 lVar4;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  iVar1 = (int)((**(code **)(**(s64 **)(param_1 + 0x1070) + 0x88))(*(s64 **)(param_1 + 0x1070)));
  if (iVar1 == 0) {
    plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar3 = (u32 *)((u32 *)(**(code **)(*plVar2 + 0x70))(plVar2));
    lVar4 = (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x50 + (s64)puVar3));
  }
  else {
    if (iVar1 != 1) {
      return;
    }
    plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar3 = (u32 *)((u32 *)(**(code **)(*plVar2 + 0x70))(plVar2));
    lVar4 = (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x20 + (s64)puVar3));
  }
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar4 + (s64)puVar3), 0, 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_18020cfd0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1804ac290
extern "C" void FUN_1804ac290(s64 param_1, s64 param_2, u16 param_3)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  if (param_2 != 0) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    cVar1 = (char)('\a');
    if (param_2 != lVar2) {
      cVar1 = (char)(*(char *)(param_2 + 0x1019));
    }
    uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_2), (int)((int)cVar1)));
    *(u64 *)(param_1 + 0x10f0) = uVar3;
    *(u16 *)(param_1 + 0x10e8) = param_3;
    return;
  }
  *(u64 *)(param_1 + 0x10f0) = 0;
  *(u16 *)(param_1 + 0x10e8) = 0;
  return;
}

namespace ext { extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x1804ac580
extern "C" s64 FUN_1804ac580(s64 param_1, s64 param_2)
{
  u8 *this_;
  s64 lVar1;
  s64 lVar2;
  this_ = (u8 *)((u8 *)(param_1 + 0x10));
  lVar2 = (s64)(param_2 - param_1);
  lVar1 = (s64)(0x20);
  do {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(this_ + -0x10), (u64)(this_ + lVar2 + -0x10));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(this_), (u64)(this_ + lVar2));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(this_ + 0x10), (u64)(this_ + lVar2 + 0x10));
    *(u32 *)(this_ + 0x20) = *(u32 *)(this_ + lVar2 + 0x20);
    *(u32 *)(this_ + 0x24) = *(u32 *)(this_ + lVar2 + 0x24);
    *(u32 *)(this_ + 0x28) = *(u32 *)(this_ + lVar2 + 0x28);
    *(u32 *)(this_ + 0x2c) = *(u32 *)(this_ + lVar2 + 0x2c);
    *(u32 *)(this_ + 0x30) = *(u32 *)(this_ + lVar2 + 0x30);
    *(u32 *)(this_ + 0x34) = *(u32 *)(this_ + lVar2 + 0x34);
    *(u32 *)(this_ + 0x38) = *(u32 *)(this_ + lVar2 + 0x38);
    *(u32 *)(this_ + 0x3c) = *(u32 *)(this_ + lVar2 + 0x3c);
    *(u32 *)(this_ + 0x40) = *(u32 *)(this_ + lVar2 + 0x40);
    *(u32 *)(this_ + 0x44) = *(u32 *)(this_ + lVar2 + 0x44);
    *(u32 *)(this_ + 0x48) = *(u32 *)(this_ + lVar2 + 0x48);
    *(u32 *)(this_ + 0x4c) = *(u32 *)(this_ + lVar2 + 0x4c);
    *(u32 *)(this_ + 0x50) = *(u32 *)(this_ + lVar2 + 0x50);
    *(u32 *)(this_ + 0x54) = *(u32 *)(this_ + lVar2 + 0x54);
    *(u32 *)(this_ + 0x58) = *(u32 *)(this_ + lVar2 + 0x58);
    *(u32 *)(this_ + 0x5c) = *(u32 *)(this_ + lVar2 + 0x5c);
    this_ = (u8 *)(this_ + 0x70);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_1806b4210[]; extern u8 DAT_1806b4211[]; extern u8 DAT_1806b4212[]; extern u8 DAT_1806b4213[]; extern u8 DAT_1806b4214[]; extern u8 DAT_1806b4215[]; extern u8 DAT_1806b4216[]; extern u8 DAT_1806b4217[]; extern u8 DAT_1806b4218[]; extern u8 DAT_1806b4219[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ad6b0[]; extern u8 DAT_1807ad6b4[]; extern u8 DAT_1807ad6b8[]; extern u8 DAT_1807ad6bc[]; extern u8 DAT_1807ad6c0[]; extern u8 DAT_1809c8be0[]; extern u8 DAT_1809c8c00[]; extern u8 DAT_1809ce338[]; extern u8 DAT_180af7678[]; extern u8 DAT_180af7690[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b699b1[]; extern u8 DAT_180b699b2[]; extern u8 DAT_180b699b4[]; extern u8 DAT_180b699b5[]; extern u8 DAT_180b699b6[]; extern u8 DAT_180b699b8[]; extern u8 DAT_180b699b9[]; extern u8 DAT_180b699ba[]; extern u8 DAT_180b699c0[]; extern u8 DAT_180b699c4[]; extern u8 DAT_180b699e0[]; extern u8 DAT_180b699e4[]; extern u8 DAT_180b699e8[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d0[]; void FUN_1801707c0(); void FUN_1802df170(); void FUN_1803d8630(); void FUN_1803d8900(); void FUN_1803d8c90(); void FUN_1803d9140(); void FUN_1803f3260(); void FUN_180475b00(); void FUN_1804ac450(); void FUN_1804ad600(); void FUN_1804adba0(); void FUN_1804ae0e0(); void FUN_1804ae5c0(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1804ac680
extern "C" void FUN_1804ac680(s64 param_1)
{
  u8 bVar1;
  u8 bVar2;
  u8 bVar3;
  s64 lVar4;
  u8 bVar5;
  u8 bVar6;
  u8 bVar7;
  u8 bVar8;
  u8 bVar9;
  u8 bVar10;
  u8 bVar11;
  u8 bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  u64 *puVar17;
  u64 *puVar18;
  char cVar19;
  u64 *puVar20;
  u64 uVar21;
  u32 uVar22;
  u64 *puVar23;
  s64 lVar24;
  u32 uVar25;
  u32 uVar26;
  u32 uVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  cVar19 = (char)(((u8(*)())ext::FUN_1802df170)());
  bVar28 = (bool)(cVar19 != '\0');
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) || (*(char *)(param_1 + 0xfb0) == '\0')) {
    if (((u8)((*(u32*)ext::DAT_180b6b2ac) >> 0x1d) & 1) != 0) {
      return;
    }
  }
  else {
    *(u8 *)(param_1 + 0xfb0) = 0;
  }
  lVar4 = (s64)((*(u64*)ext::DAT_180af7690));
  if (*(s64 *)(param_1 + 0xfd8) != (*(u64*)ext::DAT_180af7690)) {
    ((u8 *(*)(u8 *, u8 *))ext::FUN_1804ac450)((u8 *)(param_1 + 0x100), (u8 *)(param_1));
    lVar24 = (s64)(5);
    puVar17 = (u64 *)(((u8 *)ext::DAT_1809c8c00));
    puVar18 = (u64 *)((u64 *)&(*(u64*)ext::DAT_1809ce338));
    do {
      puVar23 = (u64 *)(puVar18);
      puVar20 = (u64 *)(puVar17);
      uVar21 = (u64)(puVar20[1]);
      *puVar23 = *puVar20;
      puVar23[1] = uVar21;
      uVar21 = (u64)(puVar20[3]);
      puVar23[2] = puVar20[2];
      puVar23[3] = uVar21;
      uVar21 = (u64)(puVar20[5]);
      puVar23[4] = puVar20[4];
      puVar23[5] = uVar21;
      uVar21 = (u64)(puVar20[7]);
      puVar23[6] = puVar20[6];
      puVar23[7] = uVar21;
      uVar21 = (u64)(puVar20[9]);
      puVar23[8] = puVar20[8];
      puVar23[9] = uVar21;
      uVar21 = (u64)(puVar20[0xb]);
      puVar23[10] = puVar20[10];
      puVar23[0xb] = uVar21;
      uVar21 = (u64)(puVar20[0xd]);
      puVar23[0xc] = puVar20[0xc];
      puVar23[0xd] = uVar21;
      uVar21 = (u64)(puVar20[0xf]);
      puVar23[0xe] = puVar20[0xe];
      puVar23[0xf] = uVar21;
      lVar24 = (s64)(lVar24 + -1);
      puVar17 = (u64 *)(puVar20 + 0x10);
      puVar18 = (u64 *)(puVar23 + 0x10);
    } while (lVar24 != 0);
    uVar21 = (u64)(puVar20[0x11]);
    puVar23[0x10] = puVar20[0x10];
    puVar23[0x11] = uVar21;
    uVar21 = (u64)(puVar20[0x13]);
    puVar23[0x12] = puVar20[0x12];
    puVar23[0x13] = uVar21;
    uVar21 = (u64)(puVar20[0x15]);
    puVar23[0x14] = puVar20[0x14];
    puVar23[0x15] = uVar21;
    uVar21 = (u64)(puVar20[0x17]);
    puVar23[0x16] = puVar20[0x16];
    puVar23[0x17] = uVar21;
    uVar21 = (u64)(puVar20[0x19]);
    puVar23[0x18] = puVar20[0x18];
    puVar23[0x19] = uVar21;
    puVar23[0x1a] = puVar20[0x1a];
    *(u32 *)(param_1 + 0xfe0) = 0x3f800000;
    *(u8 *)(param_1 + 0xfe4) = (*(u8*)ext::DAT_180af7678);
  }
  *(s64 *)(param_1 + 0xfd8) = lVar4;
  *(u32 *)(param_1 + 0xfa4) = 0;
  fVar16 = (float)((*(float*)ext::DAT_180b699e8));
  fVar15 = (float)((*(float*)ext::DAT_180b699e4));
  fVar14 = (float)((*(float*)ext::DAT_180b699e0));
  fVar13 = (float)((*(float*)ext::DAT_180b699c4));
  fVar29 = (float)((*(float*)ext::DAT_180b699c0));
  bVar12 = (u8)((*(u8*)ext::DAT_180b699ba));
  bVar11 = (u8)((*(u8*)ext::DAT_180b699b9));
  bVar10 = (u8)((*(u8*)ext::DAT_180b699b8));
  bVar9 = (u8)((*(u8*)ext::DAT_180b699b6));
  bVar8 = (u8)((*(u8*)ext::DAT_180b699b5));
  bVar7 = (u8)((*(u8*)ext::DAT_180b699b4));
  bVar6 = (u8)((*(u8*)ext::DAT_180b699b2));
  bVar5 = (u8)((*(u8*)ext::DAT_180b699b1));
  bVar1 = (u8)((*(u8*)ext::DAT_180b699b0));
  if ((((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0) || (((*(u32*)ext::DAT_180b6b2bc) >> 0x12 & 1) != 0)) {
    uVar25 = (u32)((u32)(*(u8*)ext::DAT_180b699b1));
    uVar26 = (u32)((u32)(*(u8*)ext::DAT_180b699b2));
    uVar27 = (u32)((u32)(*(u8*)ext::DAT_180b699b0));
    if ((*(u32*)ext::DAT_180b20830) % 1800000 <= (*(u32*)ext::DAT_1807ad6b0)) {
      bVar2 = (u8)((((u8 *)ext::DAT_1806b4210))[(u64)bVar28 * 0x10]);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)(u32)bVar2), (u64)((u64)(u32)bVar2), (float)(1.0f));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)(u32)bVar2), (u32)((u32)bVar2), (float)(1.0f));
      *(u64 *)(param_1 + 0xf90) = 0x3f800000;
      *(u64 *)(param_1 + 0xf98) = 0;
      *(u32 *)(param_1 + 4000) = 0;
    }
    uVar22 = (u32)((*(u32*)ext::DAT_180b20830) % 1800000);
    if (((*(u32*)ext::DAT_1807ad6b0) < uVar22) && (uVar22 <= (*(u32*)ext::DAT_1807ad6b0) + 90000)) {
      bVar2 = (u8)((((u8 *)ext::DAT_1806b4211))[(u64)bVar28 * 0x10]);
      bVar3 = (u8)((((u8 *)ext::DAT_1806b4210))[(u64)bVar28 * 0x10]);
      fVar30 = (float)((float)(uVar22 - (*(u32*)ext::DAT_1807ad6b0)) / 90000.0f);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)bVar3), (u64)((u64)(u32)bVar2), (float)(fVar30));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)bVar3), (u32)((u32)bVar2), (float)(fVar30));
      *(float *)(param_1 + 0xf94) = fVar30;
      *(float *)(param_1 + 0xf90) = 1.0f - fVar30;
    }
    if (((*(u32*)ext::DAT_1807ad6b0) + 90000 < (*(u32*)ext::DAT_180b20830) % 1800000) &&
       ((*(u32*)ext::DAT_180b20830) % 1800000 <= (*(u32*)ext::DAT_1807ad6b4))) {
      bVar2 = (u8)((((u8 *)ext::DAT_1806b4211))[(u64)bVar28 * 0x10]);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)(u32)bVar2), (u64)((u64)(u32)bVar2), (float)(1.0f));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)(u32)bVar2), (u32)((u32)bVar2), (float)(1.0f));
      *(u32 *)(param_1 + 0xf90) = 0;
      *(u64 *)(param_1 + 0xf94) = 0x3f800000;
      *(u64 *)(param_1 + 0xf9c) = 0;
    }
    uVar22 = (u32)((*(u32*)ext::DAT_180b20830) % 1800000);
    if (((*(u32*)ext::DAT_1807ad6b4) < uVar22) && (uVar22 <= (*(u32*)ext::DAT_1807ad6b4) + 90000)) {
      bVar2 = (u8)((((u8 *)ext::DAT_1806b4212))[(u64)bVar28 * 0x10]);
      bVar3 = (u8)((((u8 *)ext::DAT_1806b4211))[(u64)bVar28 * 0x10]);
      fVar30 = (float)((float)(uVar22 - (*(u32*)ext::DAT_1807ad6b4)) / 90000.0f);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)bVar3), (u64)((u64)(u32)bVar2), (float)(fVar30));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)bVar3), (u32)((u32)bVar2), (float)(fVar30));
      *(float *)(param_1 + 0xf98) = fVar30;
      *(float *)(param_1 + 0xf94) = 1.0f - fVar30;
    }
    if (((*(u32*)ext::DAT_1807ad6b4) + 90000 < (*(u32*)ext::DAT_180b20830) % 1800000) &&
       ((*(u32*)ext::DAT_180b20830) % 1800000 <= (*(u32*)ext::DAT_1807ad6b8))) {
      bVar2 = (u8)((((u8 *)ext::DAT_1806b4212))[(u64)bVar28 * 0x10]);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)(u32)bVar2), (u64)((u64)(u32)bVar2), (float)(1.0f));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)(u32)bVar2), (u32)((u32)bVar2), (float)(1.0f));
      *(u64 *)(param_1 + 0xf98) = 0x3f800000;
      *(u64 *)(param_1 + 0xf90) = 0;
      *(u32 *)(param_1 + 4000) = 0;
    }
    uVar22 = (u32)((*(u32*)ext::DAT_180b20830) % 1800000);
    if (((*(u32*)ext::DAT_1807ad6b8) < uVar22) && (uVar22 <= (*(u32*)ext::DAT_1807ad6b8) + 90000)) {
      bVar2 = (u8)((((u8 *)ext::DAT_1806b4213))[(u64)bVar28 * 0x10]);
      bVar3 = (u8)((((u8 *)ext::DAT_1806b4212))[(u64)bVar28 * 0x10]);
      fVar30 = (float)((float)(uVar22 - (*(u32*)ext::DAT_1807ad6b8)) / 90000.0f);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)bVar3), (u64)((u64)(u32)bVar2), (float)(fVar30));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)bVar3), (u32)((u32)bVar2), (float)(fVar30));
      *(float *)(param_1 + 0xf9c) = fVar30;
      *(float *)(param_1 + 0xf98) = 1.0f - fVar30;
    }
    if (((*(u32*)ext::DAT_1807ad6b8) + 90000 < (*(u32*)ext::DAT_180b20830) % 1800000) &&
       ((*(u32*)ext::DAT_180b20830) % 1800000 <= (*(u32*)ext::DAT_1807ad6bc))) {
      bVar2 = (u8)((((u8 *)ext::DAT_1806b4213))[(u64)bVar28 * 0x10]);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)(u32)bVar2), (u64)((u64)(u32)bVar2), (float)(1.0f));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)(u32)bVar2), (u32)((u32)bVar2), (float)(1.0f));
      *(u64 *)(param_1 + 0xf9c) = 0x3f800000;
      *(u64 *)(param_1 + 0xf90) = 0;
      *(u32 *)(param_1 + 0xf98) = 0;
    }
    uVar22 = (u32)((*(u32*)ext::DAT_180b20830) % 1800000);
    if (((*(u32*)ext::DAT_1807ad6bc) < uVar22) && (uVar22 <= (*(u32*)ext::DAT_1807ad6bc) + 90000)) {
      bVar2 = (u8)((((u8 *)ext::DAT_1806b4214))[(u64)bVar28 * 0x10]);
      bVar3 = (u8)((((u8 *)ext::DAT_1806b4213))[(u64)bVar28 * 0x10]);
      fVar30 = (float)((float)(uVar22 - (*(u32*)ext::DAT_1807ad6bc)) / 90000.0f);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)bVar3), (u64)((u64)(u32)bVar2), (float)(fVar30));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)bVar3), (u32)((u32)bVar2), (float)(fVar30));
      *(float *)(param_1 + 4000) = fVar30;
      *(float *)(param_1 + 0xf9c) = 1.0f - fVar30;
    }
    if (((*(u32*)ext::DAT_1807ad6bc) + 90000 < (*(u32*)ext::DAT_180b20830) % 1800000) &&
       ((*(u32*)ext::DAT_180b20830) % 1800000 <= (*(u32*)ext::DAT_1807ad6c0))) {
      bVar2 = (u8)((((u8 *)ext::DAT_1806b4214))[(u64)bVar28 * 0x10]);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)(u32)bVar2), (u64)((u64)(u32)bVar2), (float)(1.0f));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)(u32)bVar2), (u32)((u32)bVar2), (float)(1.0f));
      *(u64 *)(param_1 + 0xf90) = 0;
      *(u64 *)(param_1 + 0xf98) = 0;
      *(u32 *)(param_1 + 4000) = 0x3f800000;
    }
    uVar22 = (u32)((*(u32*)ext::DAT_180b20830) % 1800000);
    if (((*(u32*)ext::DAT_1807ad6c0) < uVar22) && (uVar22 <= (*(u32*)ext::DAT_1807ad6c0) + 90000)) {
      bVar2 = (u8)((((u8 *)ext::DAT_1806b4210))[(u64)bVar28 * 0x10]);
      bVar3 = (u8)((((u8 *)ext::DAT_1806b4214))[(u64)bVar28 * 0x10]);
      fVar30 = (float)((float)(uVar22 - (*(u32*)ext::DAT_1807ad6c0)) / 90000.0f);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)bVar3), (u64)((u64)(u32)bVar2), (float)(fVar30));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)bVar3), (u32)((u32)bVar2), (float)(fVar30));
      *(float *)(param_1 + 0xf90) = fVar30;
      *(float *)(param_1 + 4000) = 1.0f - fVar30;
    }
    if ((*(u32*)ext::DAT_1807ad6c0) + 90000 < (*(u32*)ext::DAT_180b20830) % 1800000) {
      bVar2 = (u8)((((u8 *)ext::DAT_1806b4210))[(u64)bVar28 * 0x10]);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)(u32)bVar2), (u64)((u64)(u32)bVar2), (float)(1.0f));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)(u32)bVar2), (u32)((u32)bVar2), (float)(1.0f));
      *(u64 *)(param_1 + 0xf90) = 0x3f800000;
      *(u64 *)(param_1 + 0xf98) = 0;
      *(u32 *)(param_1 + 4000) = 0;
    }
    if (((*(u64*)ext::DAT_180b6b2d0) != 0) &&
       (cVar19 = ((u8(*)(u64, s64))ext::FUN_1803f3260)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(*(u64 *)((*(u64*)ext::DAT_180b6b2d0) + 0xa8))),
       cVar19 != '\0')) {
      uVar21 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
      if ((char)uVar21 == '\0') {
        bVar2 = (u8)((((u8 *)ext::DAT_1806b4219))[(u64)bVar28 * 0x10]);
      }
      else {
        bVar2 = (u8)((((u8 *)ext::DAT_1806b4218))[(u64)bVar28 * 0x10]);
      }
      uVar22 = (u32)((u32)bVar2);
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)uVar22), (u64)((u64)uVar22), (float)(1.0f));
      ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)uVar22), (u32)(uVar22), (float)(1.0f));
    }
    if (((*(u32*)ext::DAT_180b6b2b8) >> 0xe & 1) != 0) {
      bVar2 = (u8)(*(u8 *)(param_1 + 0xf8c));
      if (bVar2 != 0xff) {
        ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)bVar2), (u64)((u64)bVar2), (float)(1.0f));
        return;
      }
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)(u8)(((u8 *)ext::DAT_1806b4215))[(u64)bVar28 * 0x10]), (u64)((u64)(u8)(((u8 *)ext::DAT_1806b4215))[(u64)bVar28 * 0x10]), (float)(1.0f));
    }
    if ((*(u8 *)(param_1 + 0xff0) & 0x10) != 0) {
      ((u64(*)(u64, u64, float))ext::FUN_1804adba0)((u64)(param_1), (u64)((u64)*(u8 *)(param_1 + 0xf84)), (float)(*(float *)(param_1 + 0xf88)));
      ((u64(*)(s64, u64, float))ext::FUN_1803d8630)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)*(u8 *)(param_1 + 0xf84)), (float)(*(float *)(param_1 + 0xf88)));
      uVar22 = (u32)(*(u32 *)(param_1 + 0xff0));
      if ((uVar22 & 0x20) == 0) {
        fVar30 = (float)(*(float *)(param_1 + 0xf88) + 0.05f);
        *(float *)(param_1 + 0xf88) = fVar30;
        if ((uVar22 >> 0xf & 1) != 0) {
          *(float *)(param_1 + 0xf88) = fVar30 + 0.1f;
        }
        if (1.0f < *(float *)(param_1 + 0xf88)) {
          *(u32 *)(param_1 + 0xf88) = 0x3f800000;
        }
      }
      else {
        fVar30 = (float)(*(float *)(param_1 + 0xf88) - 0.05f);
        *(float *)(param_1 + 0xf88) = fVar30;
        if ((uVar22 >> 0xf & 1) != 0) {
          *(float *)(param_1 + 0xf88) = fVar30 - 0.1f;
        }
        if (*(float *)(param_1 + 0xf88) <= 0.0f && *(float *)(param_1 + 0xf88) != 0.0f) {
          *(u32 *)(param_1 + 0xf88) = 0;
          *(u32 *)(param_1 + 0xff0) = uVar22 & 0xffffffcf;
        }
      }
    }
    ((u64(*)(u16 *))ext::FUN_1804ad600)((u16 *)((u16 *)param_1));
    ((u64(*)(s64))ext::FUN_1803d9140)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))));
    uVar21 = (u64)(((u64(*)(s64))ext::FUN_180475b00)((s64)(((u8 *)ext::DAT_180b661e0))));
    if (((char)uVar21 != '\0') && ((*(u32 *)(param_1 + 0xff0) & 0x10000) != 0)) {
      (*(float*)ext::DAT_180b699c0) = *(float *)(param_1 + 0xfec);
      (*(float*)ext::DAT_180b699c4) = *(float *)(param_1 + 0xfe8);
    }
    if (*(char *)(param_1 + 0xfb0) != '\0') {
      *(char *)(param_1 + 0xfb0) = *(char *)(param_1 + 0xfb0) + -1;
      (*(u8*)ext::DAT_180b699b0) = bVar1 - (char)(int)((float)(int)((*(u8*)ext::DAT_180b699b0) - uVar27) * -0.1f);
      (*(u8*)ext::DAT_180b699b1) = bVar5 - (char)(int)((float)(int)((*(u8*)ext::DAT_180b699b1) - uVar25) * -0.1f);
      (*(u8*)ext::DAT_180b699b2) = bVar6 - (char)(int)((float)(int)((*(u8*)ext::DAT_180b699b2) - uVar26) * -0.1f);
      (*(u8*)ext::DAT_180b699b4) = bVar7 - (char)(int)((float)(int)((u32)(*(u8*)ext::DAT_180b699b4) - (u32)bVar7) * -0.1f);
      (*(u8*)ext::DAT_180b699b5) = bVar8 - (char)(int)((float)(int)((u32)(*(u8*)ext::DAT_180b699b5) - (u32)bVar8) * -0.1f);
      (*(u8*)ext::DAT_180b699b6) = bVar9 - (char)(int)((float)(int)((u32)(*(u8*)ext::DAT_180b699b6) - (u32)bVar9) * -0.1f);
      (*(u8*)ext::DAT_180b699b8) = bVar10 - (char)(int)((float)(int)((u32)(*(u8*)ext::DAT_180b699b8) - (u32)bVar10) * -0.1f);
      (*(u8*)ext::DAT_180b699b9) = bVar11 - (char)(int)((float)(int)((u32)(*(u8*)ext::DAT_180b699b9) - (u32)bVar11) * -0.1f);
      (*(u8*)ext::DAT_180b699ba) = bVar12 - (char)(int)((float)(int)((u32)(*(u8*)ext::DAT_180b699ba) - (u32)bVar12) * -0.1f);
      (*(float*)ext::DAT_180b699c4) = ((*(float*)ext::DAT_180b699c4) - fVar13) * 0.1f + fVar13;
      (*(float*)ext::DAT_180b699c0) = ((*(float*)ext::DAT_180b699c0) - fVar29) * 0.1f + fVar29;
      (*(float*)ext::DAT_180b699e4) = ((*(float*)ext::DAT_180b699e4) - fVar15) * 0.1f + fVar15;
      (*(float*)ext::DAT_180b699e0) = ((*(float*)ext::DAT_180b699e0) - fVar14) * 0.1f + fVar14;
      (*(float*)ext::DAT_180b699e8) = ((*(float*)ext::DAT_180b699e8) - fVar16) * 0.1f + fVar16;
    }
    if (*(char *)(param_1 + 0xfe4) != '\0') {
      if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 2) != 0) {
        *(u8 *)(param_1 + 0xfe4) = 0;
        ((u64(*)(u32))ext::FUN_1801707c0)(0x5e);
      }
      bVar1 = (u8)(*(u8 *)(param_1 + 0xfe4));
      fVar29 = (float)(*(float *)(param_1 + 0xfe0) - 1.0f / (float)bVar1);
      *(float *)(param_1 + 0xfe0) = fVar29;
      if (fVar29 < 0.0f) {
        *(u32 *)(param_1 + 0xfe0) = 0;
        *(u8 *)(param_1 + 0xfe4) = 0;
      }
      ((u64(*)(u64, float))ext::FUN_1804ae5c0)((u64)((u64)(u32)(float)bVar1), (float)(*(float *)(param_1 + 0xfe0)));
      ((u64(*)(s64, float))ext::FUN_1803d8c90)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (float)(*(float *)(param_1 + 0xfe0)));
    }
  }
  else {
    if (((*(u32*)ext::DAT_180b6b2b8) >> 6 & 1) == 0) {
      bVar1 = (u8)((((u8 *)ext::DAT_1806b4216))[(u64)bVar28 * 0x10]);
    }
    else {
      bVar1 = (u8)((((u8 *)ext::DAT_1806b4217))[(u64)bVar28 * 0x10]);
    }
    uVar25 = (u32)((u32)bVar1);
    ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)(param_1), (u64)((u64)uVar25), (u64)((u64)uVar25), (float)(1.0f));
    ((u64(*)(s64, u64, u32, float))ext::FUN_1803d8900)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))), (u64)((u64)uVar25), (u32)(uVar25), (float)(1.0f));
    ((u64(*)(u16 *))ext::FUN_1804ad600)((u16 *)((u16 *)param_1));
    ((u64(*)(s64))ext::FUN_1803d9140)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))));
  }
  return;
}

// FUNCTION: MAIN 0x1804ad580
extern "C" void FUN_1804ad580(s64 param_1)
{
  *(u32 *)(param_1 + 0xf88) = 0x3f800000;
  if ((*(u8 *)(param_1 + 0xff0) & 0x20) != 0) {
    *(u32 *)(param_1 + 0xf88) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x1804ad5a0
extern "C" void FUN_1804ad5a0(s64 param_1, u8 param_2)
{
  *(u8 *)(param_1 + 0xf84) = param_2;
  *(u32 *)(param_1 + 0xf88) = 0;
  *(u32 *)(param_1 + 0xff0) = *(u32 *)(param_1 + 0xff0) & 0xffff7fdf | 0x10;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2b8[]; }
// FUNCTION: MAIN 0x1804ad600
extern "C" void FUN_1804ad600(u16 *param_1)
{
  if ((int)*(u32 *)(param_1 + 0x7f8) < 0) {
    if ((*(u32 *)(param_1 + 0x7f8) & 1) != 0) {
      *(u8 *)param_1 = *(u8 *)(param_1 + 0x40);
      *(u8 *)((s64)param_1 + 1) = *(u8 *)((s64)param_1 + 0x81);
      *(u8 *)(param_1 + 1) = *(u8 *)(param_1 + 0x41);
    }
    if ((*(u8 *)(param_1 + 0x7f8) & 2) != 0) {
      *(u8 *)(param_1 + 2) = *(u8 *)(param_1 + 0x42);
      *(u8 *)((s64)param_1 + 5) = *(u8 *)((s64)param_1 + 0x85);
      *(u8 *)(param_1 + 3) = *(u8 *)(param_1 + 0x43);
    }
    if ((*(u8 *)(param_1 + 0x7f8) & 4) != 0) {
      *(u32 *)(param_1 + 8) = *(u32 *)(param_1 + 0x48);
    }
    if ((*(u8 *)(param_1 + 0x7f8) & 8) != 0) {
      *(u32 *)(param_1 + 10) = *(u32 *)(param_1 + 0x4a);
    }
    if ((*(u8 *)(param_1 + 0x7f8) & 0x80) != 0) {
      *(u32 *)(param_1 + 0x32) = *(u32 *)(param_1 + 0x72);
    }
    if ((*(u32 *)(param_1 + 0x7f8) & 0x100) != 0) {
      *(u32 *)(param_1 + 0x34) = *(u32 *)(param_1 + 0x74);
    }
    if ((*(u32 *)(param_1 + 0x7f8) & 0x200) != 0) {
      *(u32 *)(param_1 + 0xc) = *(u32 *)(param_1 + 0x4c);
    }
    if ((*(u32 *)(param_1 + 0x7f8) & 0x400) != 0) {
      *(u32 *)(param_1 + 0xe) = *(u32 *)(param_1 + 0x4e);
    }
    if ((*(u32 *)(param_1 + 0x7f8) & 0x800) != 0) {
      *(u32 *)(param_1 + 0x10) = *(u32 *)(param_1 + 0x50);
    }
    if ((*(u32 *)(param_1 + 0x7f8) & 0x1000) != 0) {
      *(u32 *)(param_1 + 0x12) = *(u32 *)(param_1 + 0x52);
    }
    if ((*(u32 *)(param_1 + 0x7f8) & 0x2000) != 0) {
      *(u32 *)(param_1 + 0x38) = *(u32 *)(param_1 + 0x78);
    }
    if ((*(u32 *)(param_1 + 0x7f8) & 0x4000) != 0) {
      *(u32 *)(param_1 + 0x3a) = *(u32 *)(param_1 + 0x7a);
    }
    if ((*(u8 *)(param_1 + 0x7f8) & 0x40) != 0) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x18)), (u64)((u8 *)(param_1 + 0x58)));
    }
  }
  if (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) != 0) {
    *param_1 = 0;
    *(u64 *)(param_1 + 0x18) = 0;
    *(u32 *)(param_1 + 0x1c) = 0;
    *(u8 *)(param_1 + 1) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1806b4208[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b240[]; void FUN_1801b1770(); void FUN_1804ac580(); void FUN_1804ad9f0(); void FUN_1804adaa0(); void FUN_1804ae0e0(); void FUN_1804b6ea0(); }
// FUNCTION: MAIN 0x1804ad7a0
extern "C" void FUN_1804ad7a0(u32 *param_1)
{
  u64 uVar1;
  u8 *puVar2;
  u8 *pcVar3;
  s64 lVar4;
  u32 uVar5;
  u64 uVar6;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  uVar6 = (u64)(0);
  *(u8 *)(param_1 + 0x3fd) = 1;
  *(u64 *)(param_1 + 0x3f6) = 0;
  *(u8 *)(param_1 + 0x3f9) = 0;
  uVar1 = (u64)(uVar6);
  if ((*(u64*)ext::DAT_180b6b230) != 0) {
    uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)((*(u64*)ext::DAT_180b6b230)), (s64)(((u8 *)ext::DAT_1806b4208)), 0));
  }
  *(u8 *)(param_1 + 0x3e1) = 0xff;
  param_1[0x3fc] = 0;
  *(u8 *)(param_1 + 0x3e3) = 0xff;
  if (uVar1 != 0) {
    ((s64(*)(s64, s64))ext::FUN_1804ac580)((s64)(param_1 + 0x60), (s64)(uVar1));
    puVar2 = (u8 *)((u8 *)((s64)param_1 + 0xfb1));
    do {
      *puVar2 = (char)uVar6;
      puVar2 = (u8 *)(puVar2 + 1);
      uVar5 = (u32)((int)uVar6 + 1);
      uVar6 = (u64)((u64)uVar5);
    } while (uVar5 < 0x20);
    if (((*(u16*)ext::DAT_180b6b240) != 0x312) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x8000) != 0)) {
      ((u64(*)(s64, u64, u64, float))ext::FUN_1804ae0e0)((s64)((s64)param_1), 4, 0, (float)(0.3f));
      ((u64(*)(u64, u64, u32 *))ext::FUN_1804ad9f0)((u64)(param_1), (u64)((u8 *)(param_1 + 0x60)), (u32 *)(param_1));
      ((u64(*)(u64, u64, u32 *))ext::FUN_1804ad9f0)((u64)(param_1), (u64)((u8 *)(param_1 + 0x7c)), (u32 *)(param_1));
      ((u64(*)(u64, u64, u32 *))ext::FUN_1804ad9f0)((u64)(param_1), (u64)((u8 *)(param_1 + 0x98)), (u32 *)(param_1));
    }
    ((u64(*)(u64, u64))ext::FUN_1804adaa0)((u64)(param_1), 0);
    return;
  }
  pcVar3 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xc)), (u64)(pcVar3));
  pcVar3 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x10)), (u64)(pcVar3));
  pcVar3 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x14)), (u64)(pcVar3));
  *param_1 = 0x805b7b84;
  ((u64(*)(u64, u8, u8, u8))ext::FUN_1804b6ea0)(1, 0x84, 0x7b, 0x5b);
  pcVar3 = (u8 *)((u8 *)(param_1 + 0x60));
  param_1[1] = 0x80ccf3ff;
  lVar4 = (s64)(0x20);
  param_1[2] = 0x8096aca9;
  param_1[3] = 0x80808080;
  param_1[0x1b] = 0x80808080;
  param_1[4] = 0x447a0000;
  param_1[5] = 0x46f23000;
  param_1[0x19] = 0x447a0000;
  param_1[0x1a] = 0x46f23000;
  param_1[6] = 0x447a0000;
  param_1[7] = 0x46ea6000;
  param_1[8] = 0x447a0000;
  param_1[9] = 0x453b8000;
  param_1[0x1c] = 0x447a0000;
  param_1[0x1d] = 0x453b8000;
  do {
    ((u64(*)(u64, u64, u32 *))ext::FUN_1804ad9f0)((u64)(param_1), (u64)(pcVar3), (u32 *)(param_1));
    pcVar3 = (u8 *)(pcVar3 + 0x70);
    lVar4 = (s64)(lVar4 + -1);
  } while (lVar4 != 0);
  return;
}

namespace ext { extern u8 DAT_180af7690[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b699b1[]; extern u8 DAT_180b699b2[]; extern u8 DAT_180b699b4[]; extern u8 DAT_180b699b5[]; extern u8 DAT_180b699b6[]; extern u8 DAT_180b699b8[]; extern u8 DAT_180b699b9[]; extern u8 DAT_180b699ba[]; extern u8 DAT_180b699bc[]; extern u8 DAT_180b699bd[]; extern u8 DAT_180b699be[]; extern u8 DAT_180b699c0[]; extern u8 DAT_180b699c4[]; extern u8 DAT_180b699c8[]; extern u8 DAT_180b699cc[]; extern u8 DAT_180b699d0[]; extern u8 DAT_180b699d4[]; extern u8 DAT_180b699e0[]; extern u8 DAT_180b699e4[]; extern u8 DAT_180b699e8[]; extern u8 DAT_180b699f0[]; extern u8 DAT_180b699f4[]; extern u8 DAT_180b699f8[]; extern u8 DAT_180b69a00[]; extern u8 DAT_180b69a04[]; extern u8 DAT_180b69a08[]; extern u8 DAT_180b69a10[]; extern u8 DAT_180b69a11[]; extern u8 DAT_180b69a12[]; extern u8 DAT_180b69a14[]; extern u8 DAT_180b69a18[]; extern u8 DAT_180b69a1c[]; extern u8 DAT_180b69a1d[]; extern u8 DAT_180b69a1e[]; extern u8 DAT_180b69a20[]; extern u8 DAT_180b69a24[]; extern u8 DAT_180b69b30[]; extern u8 DAT_180b69b34[]; extern u8 DAT_180b69b38[]; extern u8 DAT_180b69b40[]; extern u8 DAT_180b69b44[]; extern u8 DAT_180b69b48[]; extern u8 DAT_180b69b50[]; extern u8 DAT_180b69b54[]; extern u8 DAT_180b69b58[]; extern u8 DAT_180b69b60[]; extern u8 DAT_180b69b61[]; extern u8 DAT_180b69b62[]; extern u8 DAT_180b69b64[]; extern u8 DAT_180b69b65[]; extern u8 DAT_180b69b66[]; extern u8 DAT_180b69b68[]; extern u8 DAT_180b69b69[]; extern u8 DAT_180b69b6a[]; extern u8 DAT_180b69b6c[]; extern u8 DAT_180b69b6d[]; extern u8 DAT_180b69b6e[]; extern u8 DAT_180b69b70[]; extern u8 DAT_180b69b74[]; extern u8 DAT_180b69b78[]; extern u8 DAT_180b69b7c[]; extern u8 DAT_180b69b80[]; extern u8 DAT_180b69b84[]; extern u8 DAT_180b69b88[]; extern u8 DAT_180b69b89[]; extern u8 DAT_180b69b8a[]; extern u8 DAT_180b69b8c[]; extern u8 DAT_180b69b90[]; extern u8 DAT_180b69b94[]; extern u8 DAT_180b69b95[]; extern u8 DAT_180b69b96[]; extern u8 DAT_180b69b98[]; extern u8 DAT_180b69b9c[]; }
// FUNCTION: MAIN 0x1804ae0e0
extern "C" void FUN_1804ae0e0(s64 param_1, u64 param_2, u64 param_3, float param_4)
{
  u8 bVar1;
  s64 lVar2;
  s64 lVar3;
  u8 bVar4;
  if ((*(u64*)ext::DAT_180af7690) == 0) {
    bVar4 = (u8)(*(u8 *)((param_3 & 0xffffffff) + 0xfb1 + param_1));
    bVar1 = (u8)(*(u8 *)((param_2 & 0xffffffff) + 0xfb1 + param_1));
  }
  else {
    bVar4 = (u8)(*(u8 *)((param_3 & 0xffffffff) + (*(u64*)ext::DAT_180af7690)));
    bVar1 = (u8)(*(u8 *)((param_2 & 0xffffffff) + (*(u64*)ext::DAT_180af7690)));
  }
  lVar3 = (s64)((u64)bVar1 * 0x70);
  lVar2 = (s64)((u64)bVar4 * 0x70);
  (*(float*)ext::DAT_180b699e0) =
       (*(float *)(((u8 *)ext::DAT_180b69b30) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b30) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b30) + lVar3);
  (*(float*)ext::DAT_180b699e4) =
       (*(float *)(((u8 *)ext::DAT_180b69b34) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b34) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b34) + lVar3);
  (*(float*)ext::DAT_180b699e8) =
       (*(float *)(((u8 *)ext::DAT_180b69b38) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b38) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b38) + lVar3);
  (*(float*)ext::DAT_180b699f0) =
       (*(float *)(((u8 *)ext::DAT_180b69b40) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b40) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b40) + lVar3);
  (*(float*)ext::DAT_180b699f4) =
       (*(float *)(((u8 *)ext::DAT_180b69b44) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b44) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b44) + lVar3);
  (*(float*)ext::DAT_180b699f8) =
       (*(float *)(((u8 *)ext::DAT_180b69b48) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b48) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b48) + lVar3);
  (*(float*)ext::DAT_180b69a00) =
       (*(float *)(((u8 *)ext::DAT_180b69b50) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b50) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b50) + lVar3);
  (*(float*)ext::DAT_180b69a04) =
       (*(float *)(((u8 *)ext::DAT_180b69b54) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b54) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b54) + lVar3);
  (*(float*)ext::DAT_180b69a08) =
       (*(float *)(((u8 *)ext::DAT_180b69b58) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b58) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b58) + lVar3);
  (*(u8*)ext::DAT_180b699b0) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b60))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b60))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b60))[lVar3];
  (*(u8*)ext::DAT_180b699b1) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b61))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b61))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b61))[lVar3];
  (*(u8*)ext::DAT_180b699b2) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b62))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b62))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b62))[lVar3];
  (*(u8*)ext::DAT_180b699b4) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b64))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b64))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b64))[lVar3];
  (*(u8*)ext::DAT_180b699b5) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b65))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b65))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b65))[lVar3];
  (*(u8*)ext::DAT_180b699b6) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b66))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b66))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b66))[lVar3];
  (*(u8*)ext::DAT_180b699b8) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b68))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b68))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b68))[lVar3];
  (*(u8*)ext::DAT_180b699b9) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b69))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b69))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b69))[lVar3];
  (*(u8*)ext::DAT_180b699ba) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b6a))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b6a))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b6a))[lVar3];
  (*(u8*)ext::DAT_180b699bc) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b6c))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b6c))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b6c))[lVar3];
  (*(u8*)ext::DAT_180b699bd) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b6d))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b6d))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b6d))[lVar3];
  (*(u8*)ext::DAT_180b699be) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b6e))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b6e))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b6e))[lVar3];
  (*(float*)ext::DAT_180b699c0) =
       (*(float *)(((u8 *)ext::DAT_180b69b70) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b70) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b70) + lVar3);
  (*(float*)ext::DAT_180b699c4) =
       (*(float *)(((u8 *)ext::DAT_180b69b74) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b74) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b74) + lVar3);
  (*(float*)ext::DAT_180b699c8) =
       (*(float *)(((u8 *)ext::DAT_180b69b78) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b78) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b78) + lVar3);
  (*(float*)ext::DAT_180b699cc) =
       (*(float *)(((u8 *)ext::DAT_180b69b7c) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b7c) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b7c) + lVar3);
  (*(float*)ext::DAT_180b699d0) =
       (*(float *)(((u8 *)ext::DAT_180b69b80) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b80) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b80) + lVar3);
  (*(float*)ext::DAT_180b699d4) =
       (*(float *)(((u8 *)ext::DAT_180b69b84) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b84) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b84) + lVar3);
  (*(float*)ext::DAT_180b69a20) =
       (*(float *)(((u8 *)ext::DAT_180b69b98) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b98) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b98) + lVar3);
  (*(float*)ext::DAT_180b69a24) =
       (*(float *)(((u8 *)ext::DAT_180b69b9c) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b9c) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b9c) + lVar3);
  (*(u8*)ext::DAT_180b69a10) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b88))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b88))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b88))[lVar3];
  (*(u8*)ext::DAT_180b69a11) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b89))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b89))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b89))[lVar3];
  (*(u8*)ext::DAT_180b69a12) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b8a))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b8a))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b8a))[lVar3];
  (*(float*)ext::DAT_180b69a14) =
       (*(float *)(((u8 *)ext::DAT_180b69b8c) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b8c) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b8c) + lVar3);
  (*(float*)ext::DAT_180b69a18) =
       (*(float *)(((u8 *)ext::DAT_180b69b90) + lVar2) - *(float *)(((u8 *)ext::DAT_180b69b90) + lVar3)) * param_4 +
       *(float *)(((u8 *)ext::DAT_180b69b90) + lVar3);
  (*(u8*)ext::DAT_180b69a1c) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b94))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b94))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b94))[lVar3];
  (*(u8*)ext::DAT_180b69a1d) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b95))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b95))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b95))[lVar3];
  (*(u8*)ext::DAT_180b69a1e) =
       (char)(int)((float)(int)((u32)(u8)(((u8 *)ext::DAT_180b69b96))[lVar2] -
                               (u32)(u8)(((u8 *)ext::DAT_180b69b96))[lVar3]) * param_4) +
       (((u8 *)ext::DAT_180b69b96))[lVar3];
  return;
}

namespace ext { extern u8 DAT_1809c8c00[]; extern u8 DAT_1809ce338[]; void FUN_1804ac450(); }
// FUNCTION: MAIN 0x1804aec20
extern "C" void FUN_1804aec20(s64 param_1, u8 param_2, u8 param_3, char param_4)
{
  u64 uVar1;
  u64 *puVar2;
  u64 *puVar3;
  u64 *puVar4;
  s64 lVar5;
  u64 *puVar6;
  *(u8 *)((u64)param_2 + 0xfb1 + param_1) = param_3;
  if (param_4 != '\0') {
    ((u8 *(*)(u8 *, u8 *))ext::FUN_1804ac450)((u8 *)(param_1 + 0x100), (u8 *)(param_1));
    lVar5 = (s64)(5);
    puVar2 = (u64 *)(((u8 *)ext::DAT_1809c8c00));
    puVar3 = (u64 *)((u64 *)&(*(u64*)ext::DAT_1809ce338));
    do {
      puVar6 = (u64 *)(puVar3);
      puVar4 = (u64 *)(puVar2);
      uVar1 = (u64)(puVar4[1]);
      *puVar6 = *puVar4;
      puVar6[1] = uVar1;
      uVar1 = (u64)(puVar4[3]);
      puVar6[2] = puVar4[2];
      puVar6[3] = uVar1;
      uVar1 = (u64)(puVar4[5]);
      puVar6[4] = puVar4[4];
      puVar6[5] = uVar1;
      uVar1 = (u64)(puVar4[7]);
      puVar6[6] = puVar4[6];
      puVar6[7] = uVar1;
      uVar1 = (u64)(puVar4[9]);
      puVar6[8] = puVar4[8];
      puVar6[9] = uVar1;
      uVar1 = (u64)(puVar4[0xb]);
      puVar6[10] = puVar4[10];
      puVar6[0xb] = uVar1;
      uVar1 = (u64)(puVar4[0xd]);
      puVar6[0xc] = puVar4[0xc];
      puVar6[0xd] = uVar1;
      uVar1 = (u64)(puVar4[0xf]);
      puVar6[0xe] = puVar4[0xe];
      puVar6[0xf] = uVar1;
      lVar5 = (s64)(lVar5 + -1);
      puVar2 = (u64 *)(puVar4 + 0x10);
      puVar3 = (u64 *)(puVar6 + 0x10);
    } while (lVar5 != 0);
    uVar1 = (u64)(puVar4[0x11]);
    puVar6[0x10] = puVar4[0x10];
    puVar6[0x11] = uVar1;
    uVar1 = (u64)(puVar4[0x13]);
    puVar6[0x12] = puVar4[0x12];
    puVar6[0x13] = uVar1;
    uVar1 = (u64)(puVar4[0x15]);
    puVar6[0x14] = puVar4[0x14];
    puVar6[0x15] = uVar1;
    uVar1 = (u64)(puVar4[0x17]);
    puVar6[0x16] = puVar4[0x16];
    puVar6[0x17] = uVar1;
    uVar1 = (u64)(puVar4[0x19]);
    puVar6[0x18] = puVar4[0x18];
    puVar6[0x19] = uVar1;
    puVar6[0x1a] = puVar4[0x1a];
    *(u32 *)(param_1 + 0xfe0) = 0x3f800000;
    *(u8 *)(param_1 + 0xfe4) = 0x1e;
  }
  return;
}

namespace ext { extern u8 DAT_180b699b0[]; extern u8 DAT_180b699b2[]; void FUN_1804b6ea0(); }
// FUNCTION: MAIN 0x1804aed70
extern "C" void FUN_1804aed70()
{
  (*(u16*)ext::DAT_180b699b0) = 0;
  (*(u8*)ext::DAT_180b699b2) = 0;
  ((u64(*)(u64, u8, u8, u8))ext::FUN_1804b6ea0)(1, 0, 0, 0);
  return;
}

namespace ext { extern u8 DAT_180b20830[]; extern u8 DAT_180b20834[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x1804aed90
extern "C" void FUN_1804aed90(s64 param_1, int param_2)
{
  (*(u32*)ext::DAT_180b20830) = (*(u32*)ext::DAT_180b20830) + param_2;
  if ((0xff93b430 < (*(u32*)ext::DAT_180b20830)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0xa75900;
    (*(u32*)ext::DAT_180b20830) = (*(u32*)ext::DAT_180b20830) + 0xa75900;
    if (*(int *)(param_1 + 0x24) != 0) {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 0xa75900;
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0xa75900;
    }
  }
  *(u32 *)((*(u64*)ext::DAT_180b321c0) + 0x9c) = (*(u32*)ext::DAT_180b20830);
  if (((*(u32 *)(param_1 + 8) < (*(u32*)ext::DAT_180b20830)) && (*(u32 *)(param_1 + 8) < (*(u32*)ext::DAT_180b20830))) &&
     ((*(u32*)ext::DAT_180b20830) % 1800000 < *(u32 *)(param_1 + 4))) {
    (*(u16*)ext::DAT_180b20834) = (*(u16*)ext::DAT_180b20834) + 1;
  }
  return;
}

namespace ext { extern u8 DAT_1807ad6b0[]; extern u8 DAT_1807ad6b4[]; extern u8 DAT_1807ad6b8[]; extern u8 DAT_1807ad6bc[]; extern u8 DAT_180b20830[]; void FUN_1804af380(); }
// FUNCTION: MAIN 0x1804af190
extern "C" int FUN_1804af190(u64 param_1, int param_2)
{
  u64 uVar1;
  int iVar2;
  iVar2 = (int)(((*(u32*)ext::DAT_180b20830) / 1800000) * 1800000);
  uVar1 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(param_1), (u32)((*(u32*)ext::DAT_180b20830))));
  if ((int)uVar1 == 1) {
    if (param_2 == 0) {
      return (int)(iVar2);
    }
    if (param_2 == 1) {
      return (int)(iVar2 + (*(u32*)ext::DAT_1807ad6b0) + 100);
    }
    if (param_2 == 2) {
      return (int)(iVar2 + (*(u32*)ext::DAT_1807ad6b4) + 100);
    }
  }
  else {
    if (param_2 == 0) {
      return (int)(iVar2 + 1800000);
    }
    if (param_2 == 1) {
      return (int)(iVar2 + (*(u32*)ext::DAT_1807ad6b0) + 0x1b77a4);
    }
    if (param_2 == 2) {
      return (int)(iVar2 + (*(u32*)ext::DAT_1807ad6b4) + 0x1b77a4);
    }
  }
  if (param_2 == 3) {
    return (int)(iVar2 + (*(u32*)ext::DAT_1807ad6b8) + 100);
  }
  if (param_2 != 4) {
    return (int)(iVar2);
  }
  return (int)(iVar2 + (*(u32*)ext::DAT_1807ad6bc) + 100);
}

namespace ext { extern u8 DAT_1807ad6b8[]; extern u8 DAT_180b20830[]; }
// FUNCTION: MAIN 0x1804af290
extern "C" int FUN_1804af290(s64 param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  iVar2 = (int)(((*(u32*)ext::DAT_180b20830) / 1800000) * 1800000);
  if (param_2 != 1) {
    if (param_3 == 0) {
      return (int)((*(u32*)ext::DAT_1807ad6b8) + 90000 + iVar2);
    }
    iVar1 = (int)(iVar2 + 0x1a174c);
    if (*(s64 *)(param_1 + 0x10) == 0) {
      iVar1 = (int)(iVar2 + 0x1b76dc);
    }
    return (int)(iVar1);
  }
  if (param_3 == 0) {
    return (int)(iVar2);
  }
  if (*(s64 *)(param_1 + 0x18) != 0) {
    return (int)((*(u32*)ext::DAT_1807ad6b8) + -100 + iVar2);
  }
  return (int)((*(u32*)ext::DAT_1807ad6b8) + 0x15f2c + iVar2);
}

namespace ext { extern u8 DAT_1807ad6b0[]; extern u8 DAT_1807ad6b4[]; extern u8 DAT_1807ad6b8[]; extern u8 DAT_1807ad6bc[]; }
// FUNCTION: MAIN 0x1804af380
extern "C" u64 FUN_1804af380(u64 param_1, u32 param_2)
{
  char cVar1;
  u32 uVar2;
  uVar2 = (u32)(param_2 % 1800000);
  if ((*(u32*)ext::DAT_1807ad6b0) < uVar2) {
    if ((*(u32*)ext::DAT_1807ad6b4) < uVar2) {
      if ((*(u32*)ext::DAT_1807ad6b8) < uVar2) {
        cVar1 = (char)(((*(u32*)ext::DAT_1807ad6bc) < uVar2) + '\x03');
      }
      else {
        cVar1 = (char)('\x02');
      }
    }
    else {
      cVar1 = (char)('\x01');
    }
  }
  else {
    cVar1 = (char)('\0');
  }
  if (((cVar1 != '\0') && (cVar1 != '\x01')) && (cVar1 != '\x02')) {
    if ((cVar1 != '\x03') && (cVar1 != '\x04')) {
      return (u64)(0xffffffff);
    }
    return (u64)(4);
  }
  return (u64)(1);
}

namespace ext { extern u8 DAT_1809c1e40[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; void FUN_180198670(); void FUN_180210770(); void FUN_180481a10(); void FUN_1804afe60(); }
// FUNCTION: MAIN 0x1804af400
extern "C" void FUN_1804af400(u64 param_1, s64 param_2)
{
#if defined(OPENKAMI_F6) || defined(__clang__)
  EndSlowMotion();   // OpenKami: the scene's event flag would hold it until the scene is over
#endif
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x400);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x800);
  ((u64(*)(s64))ext::FUN_180210770)((s64)((u64)(((u8 *)ext::DAT_1809c1e40))));
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x103, 2);
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x2016, 2);
  ((u64(*)(u64))ext::FUN_1804afe60)((u64)(param_1));
  if (param_2 != 0) {
    ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(param_2), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  }
  return;
}

namespace ext { extern u8 DAT_1807ad6b8[]; extern u8 DAT_180b20830[]; void FUN_1804af610(); }
// FUNCTION: MAIN 0x1804af530
extern "C" u8 FUN_1804af530(u32 *param_1)
{
  u64 xin_RAX;
  bool bVar1;
  xin_RAX = (u64)(0);
  if (((*param_1 & 1) == 0) && (xin_RAX = (u64)(*param_1 >> 1), (*param_1 >> 1 & 1) == 0)) {
    xin_RAX = (u64)(((u64(*)(s64, u32))ext::FUN_1804af610)((s64)(param_1), (u32)((*(u32*)ext::DAT_1807ad6b8) + 90000)));
    if (((char)xin_RAX == '\0') &&
       (((*(u32*)ext::DAT_180b20830) <= param_1[2] ||
        (bVar1 = (*(u32*)ext::DAT_180b20830) % 1800000 < param_1[1],
        xin_RAX = (u64)CONCAT31((s32)(((*(u32*)ext::DAT_180b20830) / 1800000) * 1800000 >> 8),bVar1), !bVar1
        )))) {
      return (u8)(xin_RAX & 0xffffffffffffff00);
    }
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b20830[]; void FUN_1804af380(); }
// FUNCTION: MAIN 0x1804af5a0
extern "C" bool FUN_1804af5a0(u64 param_1, u32 param_2)
{
  int iVar1;
  int iVar2;
  if (param_2 / 1800000 != (*(u32*)ext::DAT_180b20830) / 1800000) {
    return (bool)(true);
  }
  iVar1 = (int)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(param_1), (u32)((*(u32*)ext::DAT_180b20830))));
  iVar2 = (int)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(param_1), (u32)(param_2)));
  return (bool)(iVar2 != iVar1);
}

namespace ext { extern u8 DAT_180b20830[]; }
// FUNCTION: MAIN 0x1804af610
extern "C" u8 FUN_1804af610(s64 param_1, u32 param_2)
{
  u32 uVar1;
  u64 xin_RAX;
  u32 uVar2;
  u32 uVar3;
  xin_RAX = (u64)(0);
  if (*(u32 *)(param_1 + 8) < (*(u32*)ext::DAT_180b20830)) {
    uVar2 = (u32)(param_2 % 1800000);
    uVar3 = (u32)((*(u32*)ext::DAT_180b20830) % 1800000);
    uVar1 = (u32)(*(u32 *)(param_1 + 4));
    xin_RAX = (u64)((u64)uVar1);
    if (uVar3 < uVar1) {
      if (uVar2 <= uVar3) goto LAB_1804af65e;
    }
    else if (uVar3 < uVar2) goto LAB_1804af666;
    if (uVar1 < uVar2) {
LAB_1804af65e:
      return (u8)((1));
    }
  }
LAB_1804af666:
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b20830[]; void FUN_1804af380(); }
// FUNCTION: MAIN 0x1804af670
extern "C" u32 FUN_1804af670(u64 param_1, int param_2)
{
  int iVar1;
  if (param_2 != -1) {
    iVar1 = (int)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(param_1), (u32)((*(u32*)ext::DAT_180b20830))));
    if (iVar1 != param_2) {
      return (u32)(0);
    }
  }
  return (u32)(1);
}

namespace ext { extern u8 DAT_180b20830[]; void FUN_1804af380(); }
// FUNCTION: MAIN 0x1804af6a0
extern "C" u32 FUN_1804af6a0(u64 param_1, int param_2, int param_3)
{
  int iVar1;
  if (param_2 != -1) {
    iVar1 = (int)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(param_1), (u32)(param_3 * 100 + (*(u32*)ext::DAT_180b20830))));
    if (iVar1 != param_2) {
      return (u32)(0);
    }
  }
  return (u32)(1);
}

namespace ext { extern u8 DAT_1807ad6b8[]; extern u8 DAT_180b20830[]; void FUN_1802dbac0(); void FUN_1803ce890(); }
// FUNCTION: MAIN 0x1804af6d0
extern "C" u8 FUN_1804af6d0(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  u64 uVar3;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  uVar3 = (u64)(0);
  if (lVar2 == 0) {
LAB_1804af6e3:
    return (u8)(uVar3 & 0xffffffffffffff00);
  }
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_1803ce890)((s64)(lVar2)));
  if ((char)uVar3 == '\0') {
    if (*(s64 *)(param_1 + 0x18) != 0) {
      uVar3 = (u64)((u64)((*(u32*)ext::DAT_1807ad6b8) - 3000));
      if (((*(u32*)ext::DAT_1807ad6b8) - 3000 <= (*(u32*)ext::DAT_180b20830) % 1800000) &&
         ((*(u32*)ext::DAT_180b20830) % 1800000 < (*(u32*)ext::DAT_1807ad6b8))) goto LAB_1804af6e3;
    }
    if ((*(s64 *)(param_1 + 0x10) != 0) &&
       (uVar1 = (*(u32*)ext::DAT_180b20830) % 1800000 - 0x1a0bf8, uVar3 = (u64)uVar1, uVar1 < 3000))
    goto LAB_1804af6e3;
  }
  return (u8)((1));
}

// FUNCTION: MAIN 0x1804af760
extern "C" u8 FUN_1804af760(u32 *param_1)
{
  return (u8)(*param_1 >> 3 & 1);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f3260(); void FUN_1804aed90(); void FUN_1804af6d0(); }
// F6 (frame test, f6play8): the day clock advanced 100 per call, so the day ran twice as fast at 60 Hz. Now 100 split by time (F6RHalf, M3: exact at any rate)
// per tick; the start delay +0x34 counts 30 Hz frames, and the second tick of a 60 Hz period adds its half only when
// the period's 30 Hz instant advanced (a delay that ends this period: no advance until the next, as at 30 Hz).
#if defined(OPENKAMI_F6) || defined(__clang__)
static unsigned char s_f6ClockRan;
#endif

// FUNCTION: MAIN 0x1804af800
extern "C" void FUN_1804af800(u32 *param_1)
{
  char cVar1;
  u64 uVar2;
  if (((*(u64*)ext::DAT_180b6b2d0) != 0) &&
     (cVar1 = ((u8(*)(u64, s64))ext::FUN_1803f3260)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(*(u64 *)((*(u64*)ext::DAT_180b6b2d0) + 0xa8))), cVar1 != '\0')
     ) {
    return;
  }
  if ((((((((*(u32*)ext::DAT_180b6b2a0) >> 0x14 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2a4) >> 0x1d & 1) == 0)) &&
        (((*(u32*)ext::DAT_180b6b2a4) >> 0xd & 1) == 0)) &&
       ((((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6acc4) + 3)) & 1) == 0 && (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0)))) &&
      ((((*(u32*)ext::DAT_180b6b2b8) >> 0x13 & 1) == 0 &&
       ((((*(u32*)ext::DAT_180b6b2bc) >> 0x13 & 1) == 0 && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)))))) &&
     ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0 &&
      ((((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) == 0 && (uVar2 = ((u64(*)(s64))ext::FUN_1804af6d0)((s64)(param_1)), (char)uVar2 != '\0'))))
     )) {
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (!F6RTick30()) {
      if (s_f6ClockRan)
        ((u64(*)(s64, int))ext::FUN_1804aed90)((s64)((s64)param_1), F6RHalf(100));
      return;
    }
    s_f6ClockRan = 0;
#endif
    if (param_1[0xd] != 0) {
      param_1[0xd] = param_1[0xd] - 1;
      return;
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    ((u64(*)(s64, int))ext::FUN_1804aed90)((s64)((s64)param_1), F6RHalf(100));
    s_f6ClockRan = 1;
#else
    ((u64(*)(s64, int))ext::FUN_1804aed90)((s64)((s64)param_1), 100);
#endif
    if ((*param_1 >> 2 & 1) != 0) {
      *param_1 = *param_1 & 0xfffffffb;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b20830[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_1804aed90(); }
#if defined(OPENKAMI_F6) || defined(__clang__)
static unsigned char s_f6SweepRan;
#endif
// FUNCTION: MAIN 0x1804af910
extern "C" void FUN_1804af910(u32 *param_1)
{
  if ((((((((*(u32*)ext::DAT_180b6b2a0) >> 0x14 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2a4) >> 0x1d & 1) == 0)) &&
        (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0)) &&
       ((((*(u32*)ext::DAT_180b6b2b8) >> 0x13 & 1) == 0 && (((*(u32*)ext::DAT_180b6b2bc) >> 0x13 & 1) == 0)))) &&
      ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0 &&
       ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0 || ((*param_1 >> 2 & 1) != 0)))))) &&
     (((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) == 0)) {
    // F6 (P2f): timed clock sweep (target +0x24 in +0x28 30 Hz frames, after delay +0x34):
    // at 60 Hz split each 30 Hz step across 2*N and 2*N-1 remaining ticks so sky motion is smooth 60 FPS
    // while keeping delay exact and landing on exact target +0x24 at N == 0.
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (F6RStep() == 0.5f) {
      if (!F6RTick30()) {
        if (s_f6SweepRan && (u16)param_1[10] != 0) {
          int rem = 2 * (int)(u16)param_1[10] - 1;
          ((u64(*)(s64, int))ext::FUN_1804aed90)((s64)((s64)param_1), (int)((int)(param_1[9] - (*(u32*)ext::DAT_180b20830)) / rem));
          *(short *)(param_1 + 10) = (short)param_1[10] + -1;
        }
        s_f6SweepRan = 0;
        return;
      }
      s_f6SweepRan = 0;
      if (param_1[0xd] != 0) {
        param_1[0xd] = param_1[0xd] - 1;
        return;
      }
      if ((u16)param_1[10] != 0) {
        int rem = 2 * (int)(u16)param_1[10];
        ((u64(*)(s64, int))ext::FUN_1804aed90)((s64)((s64)param_1), (int)((int)(param_1[9] - (*(u32*)ext::DAT_180b20830)) / rem));
        s_f6SweepRan = 1;
      }
      return;
    }
    if (!F6RTick30())
      return;
#endif
    if (param_1[0xd] != 0) {
      param_1[0xd] = param_1[0xd] - 1;
      return;
    }
    ((u64(*)(s64, int))ext::FUN_1804aed90)((s64)((s64)param_1), (int)((int)(param_1[9] - (*(u32*)ext::DAT_180b20830)) / (int)(u32)(u16)param_1[10]));
    *(short *)(param_1 + 10) = (short)param_1[10] + -1;
  }
  return;
}

namespace ext { extern u8 DAT_180b20830[]; }
// FUNCTION: MAIN 0x1804afa70
extern "C" void FUN_1804afa70(u32 *param_1)
{
  u32 uVar1;
  *param_1 = 0;
  *(u64 *)(param_1 + 4) = 0;
  *(u64 *)(param_1 + 6) = 0;
  param_1[2] = (*(u32*)ext::DAT_180b20830);
  uVar1 = (u32)((*(u32*)ext::DAT_180b20830));
  param_1[9] = 0;
  *(u16 *)(param_1 + 10) = 0;
  *(u8 *)(param_1 + 0xc) = 0;
  param_1[1] = uVar1 % 1800000;
  return;
}

namespace ext { extern u8 DAT_1807ad6b8[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2c8[]; void FUN_1804379b0(); void FUN_180437b50(); void FUN_180437fc0(); void FUN_1804af5a0(); void FUN_1804afbe0(); }
// FUNCTION: MAIN 0x1804afac0
extern "C" void FUN_1804afac0(u32 *param_1)
{
  char cVar1;
  u32 uVar2;
  u32 uVar3;
  int iVar4;
  if ((*(u32*)ext::DAT_180b6b2c8) == 0xffff) {
    return;
  }
  uVar2 = (u32)(((u32(*)(s64 *))ext::FUN_1804379b0)((s64 *)(((u8 *)ext::DAT_180b321c0))));
  iVar4 = (int)(((*(u32*)ext::DAT_180b20830) / 1800000) * 1800000);
  uVar3 = (u32)((*(u32*)ext::DAT_180b20830) % 1800000);
  if (uVar3 < (*(u32*)ext::DAT_1807ad6b8) - 3000) {
    if ((*(u32*)ext::DAT_1807ad6b8) <= uVar3) goto LAB_1804afb2d;
LAB_1804afb37:
    if (uVar3 < 0x1a0bf8) {
      if (uVar3 < 0x1a17b0) goto LAB_1804afb65;
    }
    else if (uVar3 < 0x1a17b0) {
      uVar3 = (u32)(iVar4 + 0x1a0bf8);
      goto LAB_1804afb5d;
    }
    uVar3 = (u32)(iVar4 + 1800000);
  }
  else if (uVar3 < (*(u32*)ext::DAT_1807ad6b8)) {
    uVar3 = (u32)(iVar4 + ((*(u32*)ext::DAT_1807ad6b8) - 3000));
  }
  else {
LAB_1804afb2d:
    if ((*(u32*)ext::DAT_1807ad6b8) + 90000 < uVar3) goto LAB_1804afb37;
    uVar3 = (u32)(iVar4 + (*(u32*)ext::DAT_1807ad6b8) + 90000);
  }
LAB_1804afb5d:
  ((u64(*)(s64, u32))ext::FUN_1804afbe0)((s64)((s64)param_1), (u32)(uVar3));
LAB_1804afb65:
  cVar1 = (char)(((u8(*)(s64 *))ext::FUN_180437b50)((s64 *)(((u8 *)ext::DAT_180b321c0))));
  if (cVar1 == '\0') {
    *param_1 = *param_1 | 8;
    ((u64(*)(s64 *))ext::FUN_180437fc0)((s64 *)(((u8 *)ext::DAT_180b321c0)));
  }
  else {
    *param_1 = *param_1 & 0xfffffff7;
  }
  if (uVar2 / 1800000 != (*(u32*)ext::DAT_180b20830) / 1800000) {
    *param_1 = *param_1 | 1;
  }
  cVar1 = (char)(((u8(*)(u64, u32))ext::FUN_1804af5a0)((u64)(param_1), (u32)(uVar2)));
  if (cVar1 != '\0') {
    *param_1 = *param_1 | 2;
  }
  return;
}

namespace ext { extern u8 DAT_1807ad6b8[]; extern u8 DAT_180b20830[]; }
// FUNCTION: MAIN 0x1804afd30
extern "C" int FUN_1804afd30(u32 *param_1, int param_2, u16 param_3)
{
  int iVar1;
  u32 uVar2;
  *param_1 = *param_1 | 4;
  *(u16 *)(param_1 + 10) = param_3;
  iVar1 = (int)((*(u32*)ext::DAT_180b20830) * -0x6ade834f);
  uVar2 = (u32)(((*(u32*)ext::DAT_180b20830) / 1800000) * 1800000);
  if (param_2 != 1) {
    iVar1 = (int)((*(u32*)ext::DAT_1807ad6b8) + 90000);
    uVar2 = (u32)(uVar2 + iVar1);
  }
  param_1[9] = uVar2;
  return (int)(iVar1);
}

namespace ext { void FUN_1804af190(); }
// FUNCTION: MAIN 0x1804afdc0
extern "C" void FUN_1804afdc0(s64 param_1, u64 param_2, int param_3)
{
  int iVar1;
  *(u16 *)(param_1 + 0x28) = 0;
  iVar1 = (int)(((int(*)(u64, u64))ext::FUN_1804af190)((u64)(param_1), (u64)(param_2)));
  *(u16 *)(param_1 + 0x28) = 0;
  *(u8 *)(param_1 + 0x30) = 1;
  *(int *)(param_1 + 0x2c) = iVar1 + param_3 * 100;
  return;
}

namespace ext { extern u8 DAT_1809c6db0[]; void FUN_18030ffd0(); void FUN_180316f50(); }
// FUNCTION: MAIN 0x1804afe60
extern "C" void FUN_1804afe60(u64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  s64 *plVar3;
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      lVar2 = (s64)(*plVar3);
      uVar1 = (u32)(*(u32 *)(lVar2 + 0xe30));
      if ((uVar1 & 0x10) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 0x8000;
      }
      if ((uVar1 >> 0x10 & 1) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 0x8000;
      }
      if ((uVar1 >> 0xf & 1) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 0x8000;
      }
      if ((uVar1 & 0x20) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 0x8000;
      }
      if ((uVar1 & 0x40) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 0x8000;
      }
      if ((char)uVar1 < '\0') {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 0x8000;
      }
      if ((uVar1 >> 8 & 1) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 0x8000;
      }
      if ((uVar1 >> 9 & 1) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 0x8000;
      }
      if ((uVar1 & 0x10) != 0) {
        ((u64(*)(s64 *))ext::FUN_180316f50)((s64 *)((s64 *)(lVar2 + 0x1278)));
      }
      if ((*(u32 *)(lVar2 + 0xe30) & 0x10000) != 0) {
        ((u64(*)(s64))ext::FUN_18030ffd0)((s64)(lVar2));
      }
      plVar3 = (s64 *)(plVar3 + 1);
    } while (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  return;
}
