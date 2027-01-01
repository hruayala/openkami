#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1803f0000_180400000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1803f0520
extern "C" u8 FUN_1803f0520(s64 *param_1)
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  while( true ) {
    param_1 = (s64 *)(param_1 + 1);
    if ((*param_1 != 0) && (*(int *)(*param_1 + 0x1258) == 9)) break;
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    if (0x2f < uVar1) {
      return (u8)((u64)(u32)(uVar1 >> 8) << 8);
    }
  }
  return (u8)((1));
}

namespace ext { void FUN_18030fa40(); }
// FUNCTION: MAIN 0x1803f05b0
extern "C" void FUN_1803f05b0(s64 *param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  lVar5 = (s64)(0x30);
  do {
    param_1 = (s64 *)(param_1 + 1);
    if (*param_1 != 0) {
      ((u64(*)(s64))ext::FUN_18030fa40)((s64)(*param_1));
      lVar3 = (s64)(*param_1);
      D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x11f0), 0x40000000);
      lVar3 = (s64)(*param_1);
      D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x11f0), 0x80000000);
    }
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  return;
}

// FUNCTION: MAIN 0x1803f0810
extern "C" void FUN_1803f0810(s64 *param_1)
{
  s64 lVar1;
  s64 lVar2;
  lVar2 = (s64)(0x30);
  do {
    param_1 = (s64 *)(param_1 + 1);
    lVar1 = (s64)(*param_1);
    if ((lVar1 != 0) && ((*(u8 *)(lVar1 + 0x11e8) & 1) == 0)) {
      *(u64 *)(lVar1 + 0x12e0) = 0;
    }
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

// FUNCTION: MAIN 0x1803f0850
extern "C" u64 FUN_1803f0850(s64 *param_1, int param_2)
{
  int iVar1;
  u32 uVar2;
  u64 uVar3;
  s64 *plVar4;
  uVar3 = (u64)(0);
  plVar4 = (s64 *)(param_1);
  while( true ) {
    plVar4 = (s64 *)(plVar4 + 1);
    if (((s64 *)*plVar4 != (s64 *)0x0) &&
       (iVar1 = (**(code **)(*(s64 *)*plVar4 + 0x60))((s64 *)*plVar4), iVar1 == param_2)) break;
    uVar2 = (u32)((int)uVar3 + 1);
    uVar3 = (u64)((u64)uVar2);
    if (0x2f < uVar2) {
      return (u64)(0);
    }
  }
  return (u64)(param_1[uVar3 + 1]);
}

// FUNCTION: MAIN 0x1803f08b0
extern "C" u64 FUN_1803f08b0(s64 *param_1, u32 param_2)
{
  u32 uVar1;
  u64 uVar2;
  s64 *plVar3;
  u8 *pbVar4;
  uVar2 = (u64)(0);
  pbVar4 = (u8 *)((u8 *)(*param_1 + 4));
  plVar3 = (s64 *)(param_1);
  while ((plVar3 = plVar3 + 1, *plVar3 == 0 || (*pbVar4 != param_2))) {
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    pbVar4 = (u8 *)(pbVar4 + 0x28);
    if (0x2f < uVar1) {
      return (u64)(0);
    }
  }
  return (u64)(param_1[uVar2 + 1]);
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; }
// FUNCTION: MAIN 0x1803f08f0
extern "C" s64 FUN_1803f08f0(s64 *param_1, u8 *param_2, float param_3, u32 param_4)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  float fVar4;
  float fVar5;
  d2cVec local_38 [2];
  lVar2 = (s64)(0);
  fVar5 = (float)(param_3 * param_3);
  lVar3 = (s64)(0x30);
  do {
    param_1 = (s64 *)(param_1 + 1);
    lVar1 = (s64)(*param_1);
    if ((lVar1 != 0) &&
       ((*(u32 *)(lVar1 + 0x11e8 + (u64)(param_4 >> 5) * 4) &
        0x80000000U >> ((u8)param_4 & 0x1f)) == 0)) {
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_38), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
      fVar4 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(local_38)));
      if (fVar4 <= fVar5) {
        lVar2 = (s64)(*param_1);
        fVar5 = (float)(fVar4);
      }
    }
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  return (s64)(lVar2);
}

namespace ext { extern u8 DAT_180670630[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b30[]; void FUN_180140ec0(); void FUN_1801af560(); void FUN_1801c86d0(); void FUN_1803dc210(); }
// FUNCTION: MAIN 0x1803f13f0
extern "C" u64 FUN_1803f13f0(s64 param_1)
{
  u32 *puVar1;
  u16 uVar2;
  int iVar3;
  u64 uVar4;
  u64 uVar5;
  char *_Str1;
  u64 uVar6;
  u32 uVar7;
  iVar3 = (int)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(param_1 + 0xc))));
  if (iVar3 != 0) {
    return (u64)(0);
  }
  uVar7 = (u32)(0);
  ((u64(*)(s64, u32, u32 *, u32, u32))ext::FUN_180140ec0)((s64)(((u8 *)ext::DAT_180792020)), 9, (u32 *)(*(u64 *)(param_1 + 0x10)), 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0x10));
  _Str1 = (char *)((char *)((u64)puVar1[*puVar1] + (s64)puVar1));
  iVar3 = (int)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670630))((u64)(_Str1), (u64)("RUNOFS64"), 8));
  if (iVar3 == 0) {
    uVar4 = (u64)(*(u64 *)(_Str1 + 8));
    uVar6 = (u64)(*(u64 *)(_Str1 + 0x10));
    uVar5 = (u64)(*(u64 *)(_Str1 + 0x18));
  }
  else {
    uVar4 = (u64)((u64)puVar1[1]);
    uVar6 = (u64)((u64)puVar1[2]);
    uVar5 = (u64)((u64)puVar1[3]);
  }
  ((u64(*)(s64, int, s64, short *))ext::FUN_1803dc210)((s64)((*(u8 **)ext::DAT_1807a8b30)), 3, (s64)(uVar5 + (s64)puVar1), (short *)(uVar4 + (s64)puVar1));
  *(u64 *)((*(u8 **)ext::DAT_18079bef8) + 0x10) = uVar6 + (s64)puVar1;
  uVar2 = (u16)(((u16(*)(s64, u16, u64, char, u16))ext::FUN_1801c86d0)((s64)((*(u8 **)ext::DAT_18079bef8)), 0x2000, 0, 0, (u16)(uVar7 & 0xffff0000)));
  *(char *)(param_1 + 8) = *(char *)(param_1 + 8) + '\x01';
  *(u16 *)(param_1 + 10) = uVar2;
  return (u64)(1);
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1803f1500
extern "C" void FUN_1803f1500(s64 param_1, u32 param_2)
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x20000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x20000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x400000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x4000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x200000);
  *(u32 *)(param_1 + 4) = param_2;
  *(u8 *)(param_1 + 8) = 0;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670340[]; void FUN_1803f1f80(); void FUN_1803f2950(); }
// FUNCTION: MAIN 0x1803f1e60
extern "C" void FUN_1803f1e60(s64 *param_1, s64 param_2, u64 param_3, u64 param_4)
{
  s64 lVar1;
  s64 lVar2;
  void *_Dst;
  u64 uVar3;
  uVar3 = (u64)(0xfffffffffffffffe);
  _Dst = (void *)((void *)((u64(*)(s64 *, s64))ext::FUN_1803f1f80)(param_1, param_2));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670340))((u64)(_Dst), (u64)((void *)*param_1), (u64)(param_1[1] - *param_1));
  lVar1 = (s64)(*param_1);
  lVar2 = (s64)(param_1[1]);
  if (lVar1 != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f2950)((u64)(param_1), (u64)(lVar1), (u64)(param_1[2] - lVar1 >> 3), (u64)(param_4), (u64)(uVar3));
  }
  param_1[2] = (s64)((s64)_Dst + param_2 * 8);
  param_1[1] = (s64)((s64)_Dst + (lVar2 - lVar1 >> 3) * 8);
  *param_1 = (s64)_Dst;
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b1cc18[]; void FUN_180403c80(); void FUN_180403ca0(); void FUN_180403d10(); void FUN_180413780(); void FUN_180416050(); void FUN_180417870(); }
// FUNCTION: MAIN 0x1803f2350
extern "C" u32 FUN_1803f2350()
{
  char cVar1;
  int iVar2;
  s64 lVar3;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_180403d10)((s64)((*(u8 **)ext::DAT_1807a9040))));
  if (cVar1 != '\0') {
    iVar2 = (int)(((u32(*)(s64))ext::FUN_180403ca0)((s64)((*(u8 **)ext::DAT_1807a9040))));
    if (iVar2 == (*(u32*)ext::DAT_180b1cc18)) {
      iVar2 = (int)(((u32(*)(s64))ext::FUN_180403c80)((s64)((*(u8 **)ext::DAT_1807a9040))));
      if (iVar2 == 0xc) {
        lVar3 = (s64)(((u64(*)(u64))ext::FUN_180416050)((u64)((*(u8 **)ext::DAT_1807a90b8))));
        if (lVar3 != 0) {
          cVar1 = (char)(((bool(*)(u64, s64 *))ext::FUN_180413780)((u64)((*(u8 **)ext::DAT_1807a90b8)), (s64 *)(lVar3)));
          if (cVar1 != '\0') {
            ((u64(*)(u64, u64))ext::FUN_180417870)((u64)((*(u8 **)ext::DAT_1807a90b8)), (u64)(lVar3));
            return (u32)(1);
          }
        }
        return (u32)(0);
      }
    }
  }
  return (u32)(0);
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; extern u8 DAT_180af8798[]; void FUN_1801bde90(); void FUN_180206380(); void FUN_1802dbac0(); void FUN_1803cda00(); }
// FUNCTION: MAIN 0x1803f23f0
extern "C" u64 FUN_1803f23f0(u64 param_1, char param_2)
{
  s64 lVar1;
  s64 lVar2;
  u64 uVar3;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  if ((*(u64*)ext::DAT_180af8798) != 0) {
    return (u64)(0);
  }
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((*(u8 *)(lVar1 + 0x10e0) & 0x20) != 0) {
    return (u64)(0);
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_18), (float)(0.0f), (float)(0.0f), (float)(11.0f));
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(local_18), (u64)(local_18), (float)(*(float *)(lVar1 + 0xb4)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_18), (u64)(*(u8 **)(lVar1 + 0xa8)));
  lVar2 = (s64)(((s64(*)(u64, float, u32))ext::FUN_180206380)((u64)(local_18), 11.0f, 0x2000));
  if (lVar2 == 0) {
    return (u64)(0);
  }
  if (param_2 != '\0') {
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_1803cda00)((s64)(lVar1)));
    if ((char)uVar3 != '\0') {
      *(s64 *)(lVar1 + 0x1138) = lVar2;
      *(u32 *)(lVar2 + 0xe34) = 0x104;
    }
  }
  return (u64)(lVar2);
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; extern u8 DAT_180af8798[]; void FUN_1801bde90(); void FUN_180206380(); void FUN_1802dbac0(); void FUN_1803cd9f0(); }
// FUNCTION: MAIN 0x1803f24f0
extern "C" u64 FUN_1803f24f0(u64 param_1, char param_2)
{
  char cVar1;
  s64 lVar2;
  s64 lVar3;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  if ((*(u64*)ext::DAT_180af8798) != 0) {
    return (u64)(0);
  }
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((*(u8 *)(lVar2 + 0x10e0) & 0x20) != 0) {
    return (u64)(0);
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_18), (float)(0.0f), (float)(0.0f), (float)(14.0f));
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(local_18), (u64)(local_18), (float)(*(float *)(lVar2 + 0xb4)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_18), (u64)(*(u8 **)(lVar2 + 0xa8)));
  lVar3 = (s64)(((s64(*)(u64, float, u32))ext::FUN_180206380)((u64)(local_18), 25.0f, 0x4000));
  if (lVar3 == 0) {
    return (u64)(0);
  }
  if (param_2 != '\0') {
    cVar1 = (char)(((u8(*)(s64))ext::FUN_1803cd9f0)((s64)(lVar2)));
    if (cVar1 != '\0') {
      *(s64 *)(lVar2 + 0x1138) = lVar3;
      *(u32 *)(lVar3 + 0xe34) = 0x304;
    }
  }
  return (u64)(lVar3);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807e6010[]; extern u8 DAT_180b6b2ac[]; void FUN_18013a7d0(); void FUN_18013a930(); void FUN_18014a3b0(); void FUN_1803ef3c0(); void FUN_1803f2c50(); void FUN_180439d60(); void FUN_18043a920(); void FUN_180456420(); }
// FUNCTION: MAIN 0x1803f25f0
extern "C" u8 FUN_1803f25f0(s64 param_1)
{
  int iVar1;
  u64 uVar2;
  u8 *puVar3;
  ((u64(*)(char *))ext::FUN_18013a930)((char *)(((u8 *)ext::DAT_1807e6010)));
  uVar2 = (u64)(0);
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (*(char *)(param_1 + 0x178) != '\0')) &&
     (*(int *)(param_1 + 0x17c) == 1)) {
    uVar2 = (u64)(((s64(*)(char *, char))ext::FUN_18013a7d0)((char *)(((u8 *)ext::DAT_1807e6010)), 0));
    if ((char)uVar2 != '\0') {
      ((u64(*)(u64))ext::FUN_18014a3b0)(0x1b);
      puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a9c20));
      ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
      ((u64(*)(s64))ext::FUN_18043a920)((s64)((s64)puVar3));
      iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(param_1 + 0x20), (u64)(((u64)ext::FUN_1803f2c50)), 0));
      if (-1 < iVar1) {
        *(u64 *)(param_1 + 0xa0 + (s64)iVar1 * 8) = 0;
      }
      ((u64(*)(s64))ext::FUN_180456420)((s64)((s64)*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0x184) * 0x70 +
                    *(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x28)));
      *(u8 *)(param_1 + 0x178) = 0;
      *(u32 *)(param_1 + 0x17c) = 0;
      return (u8)((1));
    }
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_1803f5a80(); }
// FUNCTION: MAIN 0x1803f26b0
extern "C" void FUN_1803f26b0(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  s64 *plVar4;
  s64 lVar5;
  int *piVar6;
  piVar6 = (int *)(*(int **)(param_1 + 400));
  if (piVar6 != (int *)0x0) {
    iVar1 = (int)(*piVar6);
    while (iVar1 != 0xffff) {
      if (piVar6[3] == 2) {
        uVar2 = (u32)(piVar6[2]);
        if (uVar2 != 0xffffffff) {
          uVar3 = (u32)(piVar6[4]);
          if (((uVar3 == 0xffffffff) ||
              ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                         ((u64)((uVar3 & 0xffff) >> 5) + (u64)(uVar3 >> 0x10) * 8) * 4)
               & 0x80000000U >> ((u8)(uVar3 & 0xffff) & 0x1f)) != 0)) &&
             ((uVar3 = piVar6[5], uVar3 == 0xffffffff ||
              ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                         ((u64)((uVar3 & 0xffff) >> 5) + (u64)(uVar3 >> 0x10) * 8) * 4)
               & 0x80000000U >> ((u8)(uVar3 & 0xffff) & 0x1f)) == 0)))) {
            ((u64(*)(s64, u32))ext::FUN_1803f5a80)((s64)(param_1), (u32)(uVar2));
          }
          else {
            *(u64 *)(param_1 + 0x198 + (s64)(int)uVar2 * 8) = 0;
          }
        }
      }
      piVar6 = (int *)(piVar6 + 10);
      iVar1 = (int)(*piVar6);
    }
    plVar4 = (s64 *)((s64 *)(param_1 + 0x198));
    lVar5 = (s64)(0x30);
    do {
      if ((*plVar4 != 0) && (*(int *)(*plVar4 + 0xd40) < 0)) {
        *plVar4 = 0;
      }
      plVar4 = (s64 *)(plVar4 + 1);
      lVar5 = (s64)(lVar5 + -1);
    } while (lVar5 != 0);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f1ef0(); void FUN_1803f4eb0(); }
// FUNCTION: MAIN 0x1803f2820
extern "C" void FUN_1803f2820(s64 param_1, u32 param_2, u32 param_3, u32 param_4)
{
  u64 *puVar1;
  u64 *puVar2;
  u64 *puVar3;
  u64 uVar4;
  u64 local_18 [2];
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                 ((((u64)param_3 & 0xffff) >> 5) + (u64)(param_3 >> 0x10) * 8) * 4) &
       0x80000000U >> ((u8)((u64)param_3 & 0xffff) & 0x1f)) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                ((((u64)param_4 & 0xffff) >> 5) + (u64)(param_4 >> 0x10) * 8) * 4) &
      0x80000000U >> ((u8)((u64)param_4 & 0xffff) & 0x1f)) == 0)) {
    uVar4 = (u64)(((u64(*)(s64, int))ext::FUN_1803f4eb0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(param_2)));
    puVar1 = (u64 *)((u64 *)(param_1 + 0x430));
    puVar2 = (u64 *)(*(u64 **)(param_1 + 0x438));
    local_18[0] = uVar4;
    if ((local_18 < puVar2) && (puVar3 = (u64 *)*puVar1, puVar3 <= local_18)) {
      if (puVar2 == *(u64 **)(param_1 + 0x440)) {
        ((u64(*)(s64 *, u64))ext::FUN_1803f1ef0)((s64 *)((s64 *)puVar1), 1);
      }
      if (*(u64 **)(param_1 + 0x438) != (u64 *)0x0) {
        **(u64 **)(param_1 + 0x438) =
             *(u64 *)(*puVar1 + ((s64)local_18 - (s64)puVar3 >> 3) * 8);
      }
    }
    else {
      if (puVar2 == *(u64 **)(param_1 + 0x440)) {
        ((u64(*)(s64 *, u64))ext::FUN_1803f1ef0)((s64 *)((s64 *)puVar1), 1);
      }
      if (*(u64 **)(param_1 + 0x438) != (u64 *)0x0) {
        **(u64 **)(param_1 + 0x438) = uVar4;
      }
    }
    *(s64 *)(param_1 + 0x438) = *(s64 *)(param_1 + 0x438) + 8;
  }
  return;
}

namespace ext { extern u8 DAT_180670898[]; extern u8 DAT_1807a8d30[]; extern u8 DAT_1807a8d64[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6b2b0[]; void FUN_1803e0260(); void FUN_1803e2290(); }
// FUNCTION: MAIN 0x1803f29d0
extern "C" void FUN_1803f29d0(u64 param_1, u64 param_2, u32 param_3)
{
  bool bVar1;
  float fVar2;
  float fVar3;
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((u64)(((u8 *)ext::DAT_1807a8d30))));
  fVar3 = (float)(0.0f);
  (*(u32*)ext::DAT_1807a8d64) = 0xf;
  if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
    fVar3 = (float)(173.0f);
  }
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  if (bVar1) {
    fVar2 = (float)(48.0f);
  }
  else {
    fVar2 = (float)(32.0f);
  }
  ((u64(*)(s64, u64, float, float, float, float, float, float, float, float, u32))ext::FUN_1803e2290)((s64)((u64)(((u8 *)ext::DAT_1807a8d30))), (u64)(param_2), (float)(256.0f), (float)(224.0f), (float)(fVar3 + 512.0f), (float)(448.0f - (fVar2 + fVar2)), 0.0f, 0.0f, 1.0f, 1.0f, (u32)(param_3));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x10000);
  return;
}

namespace ext { void FUN_1803ef3c0(); void FUN_1803f2b30(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1803f2af0
extern "C" void FUN_1803f2af0(s64 param_1, u16 param_2)
{
  int iVar1;
  *(u16 *)(param_1 + 0x418) = param_2;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)(param_1));
  iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(param_1 + 0x20), (u64)(((u64)ext::FUN_1803f2b30)), 0xffffffff));
  if (0 <= iVar1) {
    *(u64 *)(param_1 + 0xa0 + (s64)iVar1 * 8) = 0;
  }
  return;
}

namespace ext { void FUN_1803ef3c0(); void FUN_1803f4900(); void FUN_1803f5850(); }
// FUNCTION: MAIN 0x1803f2be0
extern "C" void FUN_1803f2be0(s64 param_1, u16 param_2)
{
  int iVar1;
  *(u16 *)(param_1 + 0x418) = param_2;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)(param_1));
  iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(param_1 + 0x20), (u64)(((u64)ext::FUN_1803f5850)), 0xffffffff));
  if (0 <= iVar1) {
    *(u64 *)(param_1 + 0xa0 + (s64)iVar1 * 8) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180af7ee0[]; void FUN_1802dbac0(); void FUN_1803f08f0(); }
// FUNCTION: MAIN 0x1803f2e90
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_1803f2e90(u64 param_1, u8 *param_2, u32 *param_3)
{
  u8 bVar1;
  s64 lVar2;
  s64 lVar3;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar3 = (s64)(((s64(*)(s64 *, u64, float, u32))ext::FUN_1803f08f0)((s64 *)(((u8 *)ext::DAT_180af7ee0)), (u64)(*(u64 *)(lVar2 + 0xa8)), 150.0f, 0));
  if (lVar3 == 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(*(u8 **)(lVar2 + 0xa8)));
    bVar1 = (u8)(0);
    *param_3 = 0x41f00000;
  }
  else {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(*(u8 **)(lVar3 + 0xa8)));
    *param_3 = 0x41700000;
    bVar1 = (u8)(*(u8 *)(lVar3 + 0xe38) | 1);
  }
  return (u8)(bVar1);
}

// FUNCTION: MAIN 0x1803f2f30
extern "C" int FUN_1803f2f30(u64 param_1, char *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  cVar1 = (char)(*param_2);
  if ((cVar1 == 'p') && (param_2[1] == 'l')) {
    iVar2 = (int)(0x100);
    goto LAB_1803f302f;
  }
  if (cVar1 == 'e') {
    if (param_2[1] == 'm') {
      iVar2 = (int)(0x200);
      goto LAB_1803f302f;
    }
    if (param_2[1] == 't') {
      iVar2 = (int)(0x300);
      goto LAB_1803f302f;
    }
  }
  if ((cVar1 == 'h') && (param_2[1] == 'm')) {
    iVar2 = (int)(0x400);
  }
  else if ((cVar1 == 'a') && (param_2[1] == 'n')) {
    iVar2 = (int)(0x500);
  }
  else if ((cVar1 == 'w') && (param_2[1] == 'p')) {
    iVar2 = (int)(0x600);
  }
  else if ((cVar1 == 'u') && (param_2[1] == 't')) {
    iVar2 = (int)(0x800);
  }
  else if ((cVar1 == 'g') && (param_2[1] == 't')) {
    iVar2 = (int)(0x900);
  }
  else if ((cVar1 == 'i') && (param_2[1] == 't')) {
    iVar2 = (int)(0xa00);
  }
  else if ((cVar1 == 'v') && (param_2[1] == 't')) {
    iVar2 = (int)(0xb00);
  }
  else if ((cVar1 == 'd') && (param_2[1] == 'r')) {
    iVar2 = (int)(0xc00);
  }
  else if ((cVar1 == 'm') && (param_2[1] == 's')) {
    iVar2 = (int)(0xd00);
  }
  else if ((cVar1 == 'e') && (param_2[1] == 's')) {
    iVar2 = (int)(0xe00);
  }
  else {
    if ((cVar1 != 'u') || (param_2[1] != 's')) {
      return (int)(0xffff);
    }
    iVar2 = (int)(0xf00);
  }
LAB_1803f302f:
  cVar1 = (char)(param_2[2]);
  if (cVar1 < 'a') {
    iVar3 = (int)(cVar1 + -0x30);
  }
  else {
    iVar3 = (int)(cVar1 + -0x57);
  }
  iVar2 = (int)(iVar3 * 0x10 + iVar2);
  cVar1 = (char)(param_2[3]);
  if ('`' < cVar1) {
    return (int)(cVar1 + -0x57 + iVar2);
  }
  return (int)(cVar1 + -0x30 + iVar2);
}

// FUNCTION: MAIN 0x1803f3170
extern "C" void FUN_1803f3170(s64 param_1, int param_2)
{
  if (0 <= param_2) {
    *(u64 *)(param_1 + 0xa0 + (s64)param_2 * 8) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x1803f31c0
extern "C" bool FUN_1803f31c0(s64 param_1, int param_2)
{
  s64 lVar1;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x358 + (s64)param_2 * 8));
  if (lVar1 != 0) {
    return (bool)((*(u32 *)(lVar1 + 0x24) >> 0x13 & 1) != 0);
  }
  return (bool)((bool)0);
}

namespace ext { extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b240[]; }
// FUNCTION: MAIN 0x1803f3260
extern "C" u8 FUN_1803f3260(u64 param_1, s64 param_2)
{
  if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6acc4) + 3)) & 1) != 0) {
    return (u8)(0);
  }
  if ((-8000.0f < *(float *)(param_2 + 4) || *(float *)(param_2 + 4) == -8000.0f) &&
     ((*(u16*)ext::DAT_180b6b240) != 0x30d)) {
    return (u8)((*(u16*)ext::DAT_180b6b240) == 0x20c);
  }
  return (u8)(1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66480[]; extern u8 DAT_180b66490[]; void FUN_180472220(); void FUN_1804819b0(); void FUN_180481a10(); void FUN_180482240(); }
// FUNCTION: MAIN 0x1803f33c0
extern "C" void FUN_1803f33c0(u64 param_1, int param_2, u64 param_3, u64 param_4, u8 *param_5)
{
  ((u64(*)(s64))ext::FUN_180472220)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  if (param_2 == 1) {
    ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(param_4), 0);
  }
  else {
    if (param_2 == 2) {
      ((u64(*)(s64, u8))ext::FUN_1804819b0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 3);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&(*(u64*)ext::DAT_180b66480)), (u64)(param_5));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&(*(u64*)ext::DAT_180b66490)), (u64)((u8 *)&(*(u64*)ext::DAT_180b66380)));
      return;
    }
    if (param_2 == 3) {
      ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(param_3), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; void FUN_1803ef3c0(); void FUN_1803f3660(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1803f34b0
extern "C" void FUN_1803f34b0(s64 param_1, u16 param_2, u64 param_3, u64 param_4, u64 param_5, u16 param_6, u64 param_7, float param_8, float param_9, float param_10, u32 param_11)
{
  int iVar1;
  *(u64 *)(param_1 + 0x3f8) = param_5;
  *(u16 *)(param_1 + 0x3da) = param_6;
  *(u64 *)(param_1 + 0x3e0) = param_7;
  *(u32 *)(param_1 + 0x410) = param_11;
  *(u16 *)(param_1 + 0x3d8) = param_2;
  *(u64 *)(param_1 + 1000) = param_3;
  *(u64 *)(param_1 + 0x3f0) = param_4;
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((d2cVec *)(param_1 + 0x400)), (float)(param_8), (float)(param_9), (float)(param_10));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)(param_1));
  iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(param_1 + 0x20), (u64)(((u64)ext::FUN_1803f3660)), 0xffffffff));
  if (0 <= iVar1) {
    *(u64 *)(param_1 + 0xa0 + (s64)iVar1 * 8) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; void FUN_1803ef3c0(); void FUN_1803f3660(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1803f3550
extern "C" void FUN_1803f3550(s64 param_1, u16 param_2)
{
  int iVar1;
  *(u16 *)(param_1 + 0x3d8) = param_2;
  *(u64 *)(param_1 + 1000) = 0;
  *(u64 *)(param_1 + 0x3f0) = 0;
  *(u64 *)(param_1 + 0x3f8) = 0;
  *(u16 *)(param_1 + 0x3da) = 0;
  *(u64 *)(param_1 + 0x3e0) = 0;
  *(u32 *)(param_1 + 0x410) = 0xffffffff;
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((d2cVec *)(param_1 + 0x400)), (float)(0.0f), (float)(0.0f), (float)(0.0f));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)(param_1));
  iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(param_1 + 0x20), (u64)(((u64)ext::FUN_1803f3660)), 0xffffffff));
  if (0 <= iVar1) {
    *(u64 *)(param_1 + 0xa0 + (s64)iVar1 * 8) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c86d0(); void FUN_1803f33c0(); void FUN_1803f3770(); void FUN_1803f3970(); }
// FUNCTION: MAIN 0x1803f3660
extern "C" void FUN_1803f3660()
{
  u16 uVar1;
  u64 uVar2;
  u64 uVar3;
  u8 *puVar4;
  u16 uVar5;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  uVar5 = (u16)(*(u16 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x3d8));
  uVar2 = (u64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x3f0));
  uVar1 = (u16)(*(u16 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x3da));
  uVar3 = (u64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x3e0));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)((u8 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x400)));
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  *(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x158) = ((u64)ext::FUN_1803f3770);
  *(u32 *)(puVar4 + 0x184) = *(u32 *)(puVar4 + 0x38);
  puVar4[0x178] = 1;
  *(u32 *)(puVar4 + 0x17c) = 0;
  *(u64 *)(puVar4 + 0x160) = 0;
  *(u32 *)(puVar4 + 0x180) = 0xffffffff;
  puVar4[0x188] = 1;
  ((u64(*)(u64, int, u64, u64, u64))ext::FUN_1803f33c0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((u32)uVar1), (u64)(uVar3), (u64)(uVar2), (u64)(local_18));
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar5 = (u16)(((u16(*)(s64, u16, s64, char, u16))ext::FUN_1801c86d0)((s64)((*(u8 **)ext::DAT_18079bef8)), (u16)(uVar5), (s64)(uVar2), 0, 0));
  ((u64(*)(u64, u16))ext::FUN_1803f3970)((u64)(puVar4), (u16)(uVar5));
  ((u64(*)())ext::FUN_1803f3770)();
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1803d3040(); }
// FUNCTION: MAIN 0x1803f3bc0
extern "C" void FUN_1803f3bc0(u64 param_1, s64 *param_2, float param_3, float param_4, float param_5, float param_6)
{
  int iVar1;
  d2cVec local_38 [3];
  iVar1 = (int)((**(code **)(*param_2 + 0x60))(param_2));
  if (iVar1 == 0x100) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(param_3), (float)(param_4), (float)(param_5), (float)(1.0f));
    ((u64(*)(u32 *, float))ext::FUN_1803d3040)((u32 *)(&local_38[0].x), (float)(param_6));
  }
  else {
    *(float *)param_2[0x15] = param_3;
    *(float *)(param_2[0x15] + 4) = param_4;
    *(float *)(param_2[0x15] + 8) = param_5;
    *(u32 *)(param_2 + 0x16) = 0;
    *(u32 *)(param_2 + 0x17) = 0;
    *(u32 *)((s64)param_2 + 0xe54) = 0;
    *(float *)((s64)param_2 + 0xb4) = param_6;
    *(float *)(param_2 + 0x206) = param_3;
    *(float *)((s64)param_2 + 0x1034) = param_4;
    *(float *)(param_2 + 0x207) = param_5;
  }
  *(float *)(param_2 + 0x1ca) = param_4;
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1801c86d0(); void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f3970(); void FUN_1803f3d90(); void FUN_180482240(); }
// FUNCTION: MAIN 0x1803f3cb0
extern "C" void FUN_1803f3cb0(u64 param_1, u16 param_2, u32 param_3)
{
  u8 *puVar1;
  u16 uVar2;
  u64 uVar3;
  uVar3 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), (u32)(param_3), 0));
  ((u64(*)())ext::FUN_1802dbac0)();
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x184) = *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x38);
  puVar1[0x178] = 1;
  *(u32 *)(puVar1 + 0x17c) = 0;
  *(u64 *)(puVar1 + 0x158) = ((u64)ext::FUN_1803f3d90);
  *(u64 *)(puVar1 + 0x160) = 0;
  *(u32 *)(puVar1 + 0x180) = 0xffffffff;
  puVar1[0x188] = 1;
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar3), 0);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar2 = (u16)(((u16(*)(s64, u16, s64, char, u16))ext::FUN_1801c86d0)((s64)((*(u8 **)ext::DAT_18079bef8)), (u16)(param_2), (s64)(uVar3), 0, 0));
  ((u64(*)(u64, u16))ext::FUN_1803f3970)((u64)(puVar1), (u16)(uVar2));
  ((u64(*)())ext::FUN_1803f3d90)();
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b205c0[]; void FUN_1803f23f0(); void FUN_1803f24f0(); void FUN_1803fb600(); void FUN_180413780(); void FUN_180416050(); void FUN_1804363c0(); }
// FUNCTION: MAIN 0x1803f3e40
extern "C" u8 FUN_1803f3e40(u64 param_1)
{
  char cVar1;
  u64 uVar2;
  u64 uVar3;
  u64 uVar4;
  u64 uVar5;
  int iVar6;
  uVar2 = (u64)(((u64(*)(u64))ext::FUN_180416050)((u64)((*(u8 **)ext::DAT_1807a90b8))));
  uVar3 = (u64)(((u64(*)(u64, char))ext::FUN_1803f23f0)((u64)(param_1), 0));
  uVar4 = (u64)(((u64(*)(u64, char))ext::FUN_1803f24f0)((u64)(param_1), 0));
  uVar5 = (u64)(uVar4);
  if (uVar2 != 0) {
    cVar1 = (char)(((u8(*)(u64, s64 *))ext::FUN_180413780)((u64)((*(u8 **)ext::DAT_1807a90b8)), (s64 *)(uVar2)));
    uVar5 = (u64)((cVar1));
    if (cVar1 != '\0') {
      uVar5 = (u64)(((u64(*)(s64 *, u32))ext::FUN_1804363c0)((s64 *)(((u8 *)ext::DAT_180b205c0)), (u32)((u32)*(u8 *)(uVar2 + 0x10f4))));
      if ((char)uVar5 == '\0') {
        if ((uVar2 == uVar3) || (iVar6 = 0xf, uVar2 == uVar4)) {
          iVar6 = (int)(5);
        }
        ((u64(*)(s64, int, int))ext::FUN_1803fb600)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0x240)), 0xc, (int)(iVar6));
        return (u8)((1));
      }
    }
  }
  if ((uVar3 == 0) && (uVar4 == 0)) {
    return (u8)(uVar5 & 0xffffffffffffff00);
  }
  ((u64(*)(s64, int, int))ext::FUN_1803fb600)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0x240)), 5, 0xf);
  return (u8)((1));
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b661d4[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; void FUN_1803ec800(); void FUN_1803eda10(); void FUN_1803f3e10(); void FUN_1804aee60(); void FUN_1804af530(); }
// FUNCTION: MAIN 0x1803f3f70
extern "C" void FUN_1803f3f70(s64 param_1)
{
  u64 uVar1;
  *(u32 *)(param_1 + 0x120) = *(u32 *)(param_1 + 0x120) & 0xfffffffb;
  ((u64(*)(s64))ext::FUN_1803eda10)((s64)((u64)(((u8 *)ext::DAT_180af75a0))));
  if (((*(u32*)ext::DAT_180b661d4) >> 0x1b & 1) != 0) {
    ((u64(*)(s64, int))ext::FUN_1803ec800)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0);
  }
  if ((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 0x15 & 1) == 0)) &&
     (((((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0 && (((*(u32*)ext::DAT_180b6b2b8) >> 0x13 & 1) == 0)) &&
      ((((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) == 0 && (((*(u32*)ext::DAT_180b6b2b0) >> 0x1e & 1) == 0)))))) {
    *(u64 *)(param_1 + 0x318) = 0;
    uVar1 = (u64)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
    if ((char)uVar1 != '\0') {
      ((u64(*)(s64))ext::FUN_1803f3e10)((s64)(param_1));
    }
    if (*(code **)(param_1 + 0x168) != (code *)0x0) {
      (**(code **)(param_1 + 0x168))();
    }
    ((u64(*)(u32 *))ext::FUN_1804aee60)((u32 *)((u32 *)&(*(u64*)ext::DAT_180b6a9b0)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c8[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c8[]; void FUN_1803f4730(); void FUN_1804561d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1803f4050
extern "C" void FUN_1803f4050()
{
  u32 *puVar1;
  u32 uVar2;
  u8 bVar3;
  u8 *puVar4;
  u32 uVar5;
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x17c) = 0;
  *(u64 *)(puVar4 + 0x158) = 0;
  *(u64 *)(puVar4 + 0x160) = 0;
  *(u32 *)(puVar4 + 0x184) = *(u32 *)(puVar4 + 0x38);
  puVar4[0x178] = 0;
  *(u32 *)(puVar4 + 0x180) = 0xffffffff;
  bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6b2c8));
  puVar1 = (u32 *)((u32 *)((*(u64*)ext::DAT_180b205c8) + 0x70 + (u64)((*(u32*)ext::DAT_180b6b2c8) >> 5) * 4));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> (bVar3 & 0x1f) | uVar2, uVar2));
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)(puVar4 + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b1cc14[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803f2350(); void FUN_180403c80(); void FUN_180403c90(); void FUN_180403ca0(); void FUN_180403cb0(); void FUN_180403d10(); }
// FUNCTION: MAIN 0x1803f4220
extern "C" u8 FUN_1803f4220()
{
  char cVar1;
  u32 uVar2;
  int iVar3;
  u64 uVar4;
  uVar4 = (u64)(0);
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x19))) &&
     (uVar4 = (u64)((*(u32*)ext::DAT_180b6b2a0) >> 8), !D2Bit((*(u32*)ext::DAT_180b6b2a0), 8))) {
    uVar2 = (u32)(((u32(*)())ext::FUN_1803f2350)());
    uVar4 = (u64)((uVar2));
    if ((char)uVar2 != '\0') {
LAB_1803f4251:
      return (u8)((1));
    }
    cVar1 = (char)(((bool(*)(s64))ext::FUN_180403d10)((s64)((*(u8 **)ext::DAT_1807a9040))));
    uVar4 = (u64)((cVar1));
    if (cVar1 != '\0') {
      iVar3 = (int)(((u32(*)(s64))ext::FUN_180403ca0)((s64)((*(u8 **)ext::DAT_1807a9040))));
      if (iVar3 == (*(u32*)ext::DAT_180b1cc14)) {
        iVar3 = (int)(((u32(*)(s64))ext::FUN_180403c80)((s64)((*(u8 **)ext::DAT_1807a9040))));
        uVar4 = (u64)((iVar3));
        if (iVar3 != 0xf) goto LAB_1803f4251;
      }
      iVar3 = (int)(((u32(*)(s64))ext::FUN_180403cb0)((s64)((*(u8 **)ext::DAT_1807a9040))));
      uVar4 = (u64)((iVar3));
      if (iVar3 == (*(u32*)ext::DAT_180b1cc14)) {
        iVar3 = (int)(((u32(*)(s64))ext::FUN_180403c90)((s64)((*(u8 **)ext::DAT_1807a9040))));
        uVar4 = (u64)((iVar3));
        if (iVar3 != 0xf) goto LAB_1803f4251;
      }
    }
  }
  return (u8)(uVar4 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671380[]; void FUN_18023d620(); void FUN_1803f2950(); void FUN_180456470(); }
// FUNCTION: MAIN 0x1803f42d0
extern "C" void FUN_1803f42d0(s64 param_1)
{
  u64 *puVar1;
  s64 *plVar2;
  void *pvVar3;
  u64 *puVar4;
  u64 uVar5;
  u64 uVar6;
  uVar6 = (u64)(0);
  puVar1 = (u64 *)((u64 *)(param_1 + 0x430));
  puVar4 = (u64 *)((u64 *)*puVar1);
  uVar5 = (u64)((*(s64 *)(param_1 + 0x438) - (s64)puVar4) + 7U >> 3);
  if (*(u64 **)(param_1 + 0x438) < puVar4) {
    uVar5 = (u64)(uVar6);
  }
  if (uVar5 != 0) {
    do {
      plVar2 = (s64 *)((s64 *)*puVar4);
      if ((plVar2 != (s64 *)0x0) && (*plVar2 != -0x1010101010101011)) {
        ((u64(*)(u64 *, char))ext::FUN_18023d620)((u64 *)(plVar2), '\x01');
      }
      puVar4 = (u64 *)(puVar4 + 1);
      uVar6 = (u64)(uVar6 + 1);
    } while (uVar6 != uVar5);
  }
  pvVar3 = (void *)((void *)*puVar1);
  *(void **)(param_1 + 0x438) = pvVar3;
  if ((*(void **)(param_1 + 0x440) != pvVar3) && (pvVar3 != (void *)0x0)) {
    ((u64(*)(u64, void *, u64))ext::FUN_1803f2950)((u64)(puVar1), (void *)(pvVar3), (u64)((s64)*(void **)(param_1 + 0x440) - (s64)pvVar3 >> 3));
    *puVar1 = 0;
    *(u64 *)(param_1 + 0x438) = 0;
    *(u64 *)(param_1 + 0x440) = 0;
  }
  if (*(code **)(param_1 + 0x148) != (code *)0x0) {
    (**(code **)(param_1 + 0x148))(*(u64 *)(param_1 + 0x150));
    *(u64 *)(param_1 + 0x148) = 0;
  }
  if (*(code **)(param_1 + 0x138) != (code *)0x0) {
    (**(code **)(param_1 + 0x138))(*(u64 *)(param_1 + 0x140));
  }
  ((u64(*)(s64))ext::FUN_180456470)((s64)(param_1 + 0x20));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0x130)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a9c50[]; extern u8 DAT_1807a9d30[]; extern u8 DAT_180af7698[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b4[]; void FUN_1801c88e0(); void FUN_1802dbac0(); void FUN_1803aeb50(); void FUN_1803f0aa0(); void FUN_18043e4b0(); void FUN_1804404f0(); }
// FUNCTION: MAIN 0x1803f4730
extern "C" void FUN_1803f4730(s64 param_1, u32 param_2)
{
  u32 uVar1;
  u64 uVar2;
  u32 uVar3;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xff7fffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffdfff);
  uVar3 = (u32)((*(u32*)ext::DAT_180b6b2ac) & 0xbfffffbf);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xffffffbf);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xfffffffd);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b4), 0xfeffffff);
  uVar1 = (u32)((*(u32*)ext::DAT_180b6b2a0) & 0xff7fdfff);
  if ((uVar3 >> 0x19 & 1) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfdffffff);
    uVar1 = (u32)((*(u32*)ext::DAT_180b6b2a0) & 0xfd7fdfff);
  }
  (*(u32*)ext::DAT_180b6b2a0) = uVar1;
  ((u64(*)(s64))ext::FUN_1801c88e0)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)));
  if ((param_2 & 1) == 0) {
    uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64))ext::FUN_1803aeb50)((s64)(uVar2));
  }
  if ((param_2 & 2) == 0) {
    ((u64(*)(u64 *))ext::FUN_1803f0aa0)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)));
  }
  if ((*(u8 *)(param_1 + 0x120) & 1) != 0) {
    ((u64(*)(s64 *, u32))ext::FUN_18043e4b0)((s64 *)((*(u8 **)ext::DAT_1807a9c50)), (u32)(*(u32 *)(param_1 + 0x414)));
  }
  *(u32 *)(param_1 + 0x120) = *(u32 *)(param_1 + 0x120) & 0xfffffffe;
  if ((*(u8 *)(param_1 + 0x120) & 2) != 0) {
    ((u64(*)(s64 *, u8))ext::FUN_1804404f0)((s64 *)((*(u8 **)ext::DAT_1807a9d30)), 0);
  }
  *(u32 *)(param_1 + 0x120) = *(u32 *)(param_1 + 0x120) & 0xfffffffd;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180af8780), 0x7fffffff);
  (*(u32*)ext::DAT_180af7698) = 0xf;
  return;
}

// FUNCTION: MAIN 0x1803f49c0
extern "C" u64 FUN_1803f49c0(s64 param_1, int param_2)
{
  int iVar1;
  u32 uVar2;
  u64 uVar3;
  s64 *plVar4;
  plVar4 = (s64 *)((s64 *)(param_1 + 0x198));
  uVar3 = (u64)(0);
  while (((s64 *)*plVar4 == (s64 *)0x0 ||
         (iVar1 = (**(code **)(*(s64 *)*plVar4 + 0x60))((s64 *)*plVar4), iVar1 != param_2))) {
    uVar2 = (u32)((int)uVar3 + 1);
    uVar3 = (u64)((u64)uVar2);
    plVar4 = (s64 *)(plVar4 + 1);
    if (0x2f < uVar2) {
      return (u64)(0);
    }
  }
  return (u64)(*(u64 *)(param_1 + 0x198 + uVar3 * 8));
}

namespace ext { void FUN_1802df660(); }
// FUNCTION: MAIN 0x1803f4a20
// Returns what the original leaves in rax (callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" s64 FUN_1803f4a20(s64 param_1, u32 param_2, u8 param_3, u32 param_4)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)((int)(param_2), (char)(param_3), 0));
  if ((lVar1 != 0) && (param_4 < 0x30)) {
    *(s64 *)(param_1 + 0x198 + (u64)param_4 * 8) = lVar1;
    return lVar1;
  }
  return lVar1;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1802db310(); }
// FUNCTION: MAIN 0x1803f4a70
extern "C" void FUN_1803f4a70(s64 param_1, u32 param_2, float param_3, float param_4, float param_5, u32 param_6)
{
  s64 lVar1;
  d2cVec local_18;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(param_3), (float)(param_4), (float)(param_5), (float)(1.0f));
  lVar1 = (s64)(((s64(*)(int, u64, float))ext::FUN_1802db310)((int)(param_2), (u64)(&local_18), (float)(5000.0f)));
  if ((lVar1 != 0) && (param_6 < 0x30)) {
    *(s64 *)(param_1 + 0x198 + (u64)param_6 * 8) = lVar1;
    return;
  }
  return;
}

namespace ext { void FUN_180446490(); }
// FUNCTION: MAIN 0x1803f4af0
extern "C" void FUN_1803f4af0(s64 param_1, u8 param_2, char param_3)
{
  u32 uVar1;
  uVar1 = (u32)(1 << (param_2 & 0x1f));
  if (param_3 == '\0') {
    if ((*(u32 *)(param_1 + 0x41c) & uVar1) != 0) {
      ((u64(*)(u64, u64))ext::FUN_180446490)(0, (u64)(param_2));
      *(u32 *)(param_1 + 0x41c) = *(u32 *)(param_1 + 0x41c) & ~uVar1;
    }
  }
  else if ((*(u32 *)(param_1 + 0x41c) & uVar1) == 0) {
    ((u64(*)(u64, u64))ext::FUN_180446490)(1, (u64)(param_2));
    *(u32 *)(param_1 + 0x41c) = *(u32 *)(param_1 + 0x41c) | uVar1;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2c4[]; }
// FUNCTION: MAIN 0x1803f5170
extern "C" void FUN_1803f5170(s64 param_1, char param_2, u64 param_3, u64 param_4, u32 param_5, u8 param_6)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  *(char *)(param_1 + 0x178) = param_2;
  *(u32 *)(param_1 + 0x17c) = 0;
  if (-1 < (int)param_5) {
    puVar1 = (u32 *)((u32 *)&(*(u64*)ext::DAT_180b6b2c4) + ((param_5 & 0xffff) >> 5));
    do {
      uVar2 = (u32)(*puVar1);
    } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)(param_5 & 0xffff) & 0x1f)) & uVar2, uVar2));
  }
  *(u32 *)(param_1 + 0x184) = *(u32 *)(param_1 + 0x38);
  *(u64 *)(param_1 + 0x158) = param_3;
  *(u64 *)(param_1 + 0x160) = param_4;
  *(u32 *)(param_1 + 0x180) = param_5;
  if (param_2 == '\x01') {
    *(u8 *)(param_1 + 0x188) = param_6;
  }
  return;
}

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1803f5370
extern "C" void FUN_1803f5370(u64 param_1, u8 param_2, u8 param_3, u8 param_4, u8 param_5)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u8 *)(lVar1 + 0xe34) = param_2;
  *(u8 *)(lVar1 + 0xe36) = param_4;
  *(u8 *)(lVar1 + 0xe35) = param_3;
  *(u8 *)(lVar1 + 0xe37) = param_5;
  return;
}

namespace ext { extern u8 DAT_1806af800[]; extern u8 DAT_1806af804[]; extern u8 DAT_1806af806[]; }
// FUNCTION: MAIN 0x1803f6860
extern "C" void FUN_1803f6860(s64 param_1, u64 param_2, int param_3)
{
  u32 uVar1;
  u64 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  if ((*(int *)(param_1 + 0x118) == 0) && (*(char *)(param_1 + 0x19d) == '\0')) {
    *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + 1;
    uVar2 = (u64)(0);
    iVar3 = (int)(600);
    piVar4 = (int *)(((u8 *)ext::DAT_1806af800));
    iVar5 = (int)(0x32);
    do {
      if (*piVar4 == param_3) {
        iVar3 = (int)((int)*(short *)(((u8 *)ext::DAT_1806af804) + uVar2 * 0xc));
        iVar5 = (int)((int)*(short *)(((u8 *)ext::DAT_1806af806) + uVar2 * 0xc));
        break;
      }
      uVar1 = (u32)((int)uVar2 + 1);
      uVar2 = (u64)((u64)uVar1);
      piVar4 = (int *)(piVar4 + 3);
    } while (uVar1 < 0x40);
    if ((int)uVar2 != 0x40) {
      *(int *)(param_1 + 0x17c) = *(int *)(param_1 + 0x17c) + iVar3;
      *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + iVar5;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c8[]; void FUN_180496f80(); }
// FUNCTION: MAIN 0x1803f6cf0
extern "C" u8 FUN_1803f6cf0(u64 param_1)
{
  short sVar1;
  u64 uVar2;
  sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x79));
  uVar2 = (u64)((sVar1));
  if ((sVar1 < 1) &&
     ((*(int *)((*(u64*)ext::DAT_180b205c8) + 0x40) < 6 ||
      (uVar2 = (*(u64*)ext::DAT_180b205c8), *(char *)((*(u64*)ext::DAT_180b205c8) + 0x6c) != '\0')))) {
    return (u8)((1));
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; void FUN_180496f80(); }
// FUNCTION: MAIN 0x1803f6d30
extern "C" u8 FUN_1803f6d30(u64 param_1)
{
  short sVar1;
  u64 uVar2;
  sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xca));
  uVar2 = (u64)((sVar1));
  if ((sVar1 <= 0) &&
     ((uVar2 = (*(u64*)ext::DAT_180b205c0), 299 < *(int *)((*(u64*)ext::DAT_180b205c0) + 0x118c) ||
      (uVar2 = (*(u64*)ext::DAT_180b205c8), *(char *)((*(u64*)ext::DAT_180b205c8) + 0x6c) != '\0')))) {
    return (u8)((1));
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; void FUN_180496f80(); }
// FUNCTION: MAIN 0x1803f6dd0
extern "C" u8 FUN_1803f6dd0(u64 param_1)
{
  short sVar1;
  u64 uVar2;
  sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xcf));
  uVar2 = (u64)((sVar1));
  if ((sVar1 <= 0) &&
     ((uVar2 = (*(u64*)ext::DAT_180b205c0), 0x225 < *(int *)((*(u64*)ext::DAT_180b205c0) + 0x1190) ||
      (uVar2 = (*(u64*)ext::DAT_180b205c8), *(char *)((*(u64*)ext::DAT_180b205c8) + 0x6c) != '\0')))) {
    return (u8)((1));
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; void FUN_180496f80(); }
// FUNCTION: MAIN 0x1803f6e20
extern "C" u8 FUN_1803f6e20(u64 param_1)
{
  short sVar1;
  u64 uVar2;
  sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xcb));
  uVar2 = (u64)((sVar1));
  if ((sVar1 <= 0) &&
     ((uVar2 = (*(u64*)ext::DAT_180b205c0), 3999999 < *(int *)((*(u64*)ext::DAT_180b205c0) + 0x1188) ||
      (uVar2 = (*(u64*)ext::DAT_180b205c8), *(char *)((*(u64*)ext::DAT_180b205c8) + 0x6c) != '\0')))) {
    return (u8)((1));
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; void FUN_1803f6ed0(); void FUN_1803f6f20(); }
// FUNCTION: MAIN 0x1803f7160
extern "C" u8 FUN_1803f7160(u64 param_1)
{
  u8 uVar1;
  u64 uVar2;
  uVar2 = (u64)((*(u64*)ext::DAT_180b205c8));
  if (((*(int *)((*(u64*)ext::DAT_180b205c8) + 0x40) < 6) &&
      (uVar2 = (*(u64*)ext::DAT_180b205c0), 0x225 < *(int *)((*(u64*)ext::DAT_180b205c0) + 0x1190))) &&
     (3999999 < *(int *)((*(u64*)ext::DAT_180b205c0) + 0x1188))) {
    uVar1 = (u8)(((u8(*)(u64))ext::FUN_1803f6ed0)((u64)(param_1)));
    uVar2 = (u64)((uVar1));
    if (4 < (int)uVar2) {
      uVar1 = (u8)(((u8(*)(u64))ext::FUN_1803f6f20)((u64)(param_1)));
      return (u8)((4 < (int)CONCAT71(0,uVar1)));
    }
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807a8d80[]; extern u8 DAT_1807a8d84[]; extern u8 DAT_1807a8d88[]; extern u8 DAT_1807a8d8c[]; extern u8 DAT_1807a8d90[]; extern u8 DAT_1807a8d94[]; extern u8 DAT_1807a8d98[]; extern u8 DAT_1807a8d9c[]; extern u8 DAT_1807a8da0[]; extern u8 DAT_1807a8da4[]; extern u8 DAT_1807a8da8[]; extern u8 DAT_180b1cc10[]; extern u8 DAT_180b1cc14[]; extern u8 DAT_180b1cc18[]; extern u8 DAT_180b1cc1c[]; void FUN_180182ce0(); }
// FUNCTION: MAIN 0x1803fbdb0
extern "C" void FUN_1803fbdb0()
{
  u8 *pcVar1;
  (*(u32*)ext::DAT_1807a8d80) = 2;
  (*(u32*)ext::DAT_180b1cc10) = 0;
  (*(u32*)ext::DAT_180b1cc14) = 0;
  (*(u32*)ext::DAT_180b1cc18) = 0;
  (*(u32*)ext::DAT_180b1cc1c) = 0;
  (*(u32*)ext::DAT_1807a8d84) = 0x10;
  (*(u32*)ext::DAT_1807a8d88) = 1;
  (*(u32*)ext::DAT_1807a8d8c) = 1;
  (*(u32*)ext::DAT_1807a8da8) = 2;
  (*(u32*)ext::DAT_1807a8d9c) = 4;
  pcVar1 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  (*(u32*)ext::DAT_1807a8d90) = 2;
  (*(u32*)ext::DAT_1807a8d98) = 7;
  (*(u32*)ext::DAT_1807a8da0) = 2;
  if (*(short *)(pcVar1 + 0x20c) == 1) {
    (*(u32*)ext::DAT_1807a8d94) = 3;
    (*(u32*)ext::DAT_1807a8da4) = 3;
    return;
  }
  (*(u32*)ext::DAT_1807a8d94) = 8;
  (*(u32*)ext::DAT_1807a8da4) = 8;
  return;
}

namespace ext { void FUN_1801b6cf0(); void FUN_18043aa20(); }
// FUNCTION: MAIN 0x1803fdab0
extern "C" void FUN_1803fdab0(s64 param_1)
{
  short sVar1;
  int *piVar2;
  s64 lVar3;
  piVar2 = (int *)((int *)(param_1 + 0x70));
  lVar3 = (s64)(0x10);
  do {
    if (piVar2[-2] != 99999) {
      piVar2[-2] = 1;
    }
    if (*piVar2 != 99999) {
      *piVar2 = 1;
    }
    piVar2 = (int *)(piVar2 + 4);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  *(u16 *)(param_1 + 0x176) = 0;
  *(u32 *)(param_1 + 0x16c) = 0;
  sVar1 = (short)(((u16(*)())ext::FUN_18043aa20)());
  *(int *)(param_1 + 0x168) = (int)sVar1;
  ((u64(*)(u64, u64, u64))ext::FUN_1801b6cf0)((u64)(param_1 + 8), 2, (u64)(*(u32 *)(param_1 + 0x16c)));
  ((u64(*)(u64, u64, u64))ext::FUN_1801b6cf0)((u64)(param_1 + 8), 3, (u64)(*(u32 *)(param_1 + 0x168)));
  return;
}

namespace ext { void FUN_1801b6cf0(); void FUN_1803f67f0(); void FUN_18043aa20(); }
// FUNCTION: MAIN 0x1803fdb40
extern "C" void FUN_1803fdb40(s64 param_1)
{
  short sVar1;
  int iVar2;
  if (0 < *(int *)(param_1 + 0x16c)) {
    *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
    *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + -1;
    *(u32 *)(param_1 + 0x174) = 0x1e00b4;
    ((u64(*)(s64, u8))ext::FUN_1803f67f0)((s64)(param_1), 0);
    sVar1 = (short)(((u16(*)())ext::FUN_18043aa20)());
    iVar2 = (int)((int)sVar1 - *(int *)(param_1 + 0x16c));
    *(int *)(param_1 + 0x168) = iVar2;
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 3, (u32)(iVar2));
    return;
  }
  return;
}

namespace ext { void FUN_1803fdb40(); void FUN_18043aa20(); }
// FUNCTION: MAIN 0x1803fe1c0
extern "C" void FUN_1803fe1c0(s64 param_1)
{
#if defined(OPENKAMI_F6) || defined(__clang__)
  if (!F6RTick30())   // F6 (P3): HUD counter delay/hold queue counts 30 Hz frames
    return;
#endif
  int iVar1;
  bool bVar2;
  short sVar3;
  int *piVar4;
  s64 lVar5;
  piVar4 = (int *)((int *)(param_1 + 0x68));
  bVar2 = (bool)(false);
  lVar5 = (s64)(0x20);
  do {
    if (1 < *piVar4 - 0x1869eU) {
      iVar1 = (int)(*piVar4 + -1);
      *piVar4 = iVar1;
      if (iVar1 == 0) {
        *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + piVar4[1];
      }
      else if (iVar1 < -0x77) {
        *piVar4 = 99999;
      }
      else if (iVar1 < 0) {
        ((u64(*)(s64))ext::FUN_1803fdb40)((s64)(param_1));
      }
      bVar2 = (bool)(true);
    }
    piVar4 = (int *)(piVar4 + 2);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  if (!bVar2) {
    sVar3 = (short)(((u16(*)())ext::FUN_18043aa20)());
    *(int *)(param_1 + 0x168) = (int)sVar3;
    *(u32 *)(param_1 + 0x16c) = 0;
    *(u32 *)(param_1 + 0x170) = 0xffffffff;
  }
  return;
}
