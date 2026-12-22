#include "auto/d2auto.h"
// Readable source of .?AV?$Handler@XPEAVcSceAt@@@hdlr@@: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1803ed040
extern "C" void FUN_1803ed040(s64 param_1, u8 param_2, char param_3, u64 param_4, u64 param_5, int param_6)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x68), 0x20000000);
  if (param_6 != 0) {
    if (*(char *)(param_1 + 0x62) == '\0') {
      *(u8 *)(param_1 + 0x62) = *(u8 *)(param_1 + 0x3f);
    }
    *(char *)(param_1 + 0x3f) = (char)param_6;
  }
  *(u64 *)(param_1 + 0x48) = param_5;
  *(u8 *)(param_1 + 0x50) = param_2;
  *(u64 *)(param_1 + 0x40) = param_4;
  if (param_3 == '\0') {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x68), 0xf7ffffff);
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x68), 0x8000000);
  return;
}

namespace ext { void FUN_1803ed040(); }
// FUNCTION: MAIN 0x1803ed0e0
extern "C" void FUN_1803ed0e0(s64 param_1, short param_2, u32 param_3, u8 param_4, u64 param_5, u64 param_6, u32 param_7)
{
  u64 uVar1;
  u64 *puVar2;
  puVar2 = (u64 *)((u64 *)(param_1 + 200));
  while( true ) {
    do {
      uVar1 = (u64)(*puVar2);
      if (uVar1 == 0xffffffffffffffff) {
        return;
      }
      puVar2 = (u64 *)((u64 *)(uVar1 & 0xfffffffffffffffe));
    } while ((uVar1 & 1) == 0);
    if (puVar2 == (u64 *)0x0) break;
    if (*(short *)((s64)puVar2 + 0x3a) == param_2) {
      ((u64(*)(s64, u8, char, u64, u64, int))ext::FUN_1803ed040)((s64)(puVar2), (u8)(param_3), (char)(param_4), (u64)(param_5), (u64)(param_6), (int)(param_7));
      return;
    }
  }
  return;
}

namespace ext { void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1803ed2b0
extern "C" void FUN_1803ed2b0(void *param_1, u8 param_2, u8 param_3, u8 param_4)
{
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1), 0, 0xb0);
  *(u8 *)((s64)param_1 + 0x39) = param_2;
  *(u8 *)((s64)param_1 + 0x3c) = param_3;
  *(u16 *)((s64)param_1 + 0x3a) = 0xffff;
  *(u8 *)((s64)param_1 + 0x38) = 3;
  *(u8 *)((s64)param_1 + 0x3f) = param_4;
  *(u16 *)((s64)param_1 + 0x3d) = 0xf08;
  *(u8 *)((s64)param_1 + 99) = 0xf;
  return;
}

namespace ext { extern u8 DAT_180671368[]; }
// FUNCTION: MAIN 0x1803ed6f0
extern "C" u64 FUN_1803ed6f0(s64 param_1, u8 *param_2, u32 *param_3)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  *param_3 = 0xffffffff;
  uVar3 = (u64)(0);
  lVar2 = (s64)(*(s64 *)(param_1 + 0xd0));
  if (lVar2 == 0) {
    return (u64)(0);
  }
  cVar1 = (char)(*(char *)(lVar2 + 0x39));
  if (cVar1 != '\x04') {
    if (cVar1 == '\x05') {
      if (*(int *)(lVar2 + 0x70) < 0) {
        uVar3 = (u64)(3);
      }
      else {
        uVar3 = (u64)(2);
        ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_2), (float)(*(float *)(lVar2 + 0x74)), (float)(*(float *)(lVar2 + 0x78)), (float)(*(float *)(lVar2 + 0x7c)));
      }
      goto LAB_1803ed736;
    }
    if (cVar1 != '\x06') goto LAB_1803ed736;
  }
  uVar3 = (u64)(1);
LAB_1803ed736:
  *param_3 = (u32)*(u16 *)(*(s64 *)(param_1 + 0xd0) + 0x3a);
  return (u64)(uVar3);
}

namespace ext { extern u8 DAT_180671368[]; }
// FUNCTION: MAIN 0x1803ed800
extern "C" void FUN_1803ed800(u64 param_1, s64 param_2, int param_3, u8 *param_4, u8 *param_5, u8 *param_6, u8 *param_7)
{
  s64 lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  lVar1 = (s64)(*(s64 *)(param_2 + 8));
  fVar3 = (float)(*(float *)(lVar1 + 0xc));
  fVar4 = (float)(fVar3 + *(float *)(lVar1 + 0x10));
  if (param_3 == 0) {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_4), (float)(*(float *)(lVar1 + 0x18)), (float)(fVar4), (float)(*(float *)(lVar1 + 0x1c)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_5), (float)(*(float *)(lVar1 + 0x18)), (float)(fVar3), (float)(*(float *)(lVar1 + 0x1c)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_6), (float)(*(float *)(lVar1 + 0x30)), (float)(fVar3), (float)(*(float *)(lVar1 + 0x34)));
    fVar3 = (float)(*(float *)(lVar1 + 0x34));
    fVar2 = (float)(*(float *)(lVar1 + 0x30));
  }
  else if (param_3 == 1) {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_4), (float)(*(float *)(lVar1 + 0x30)), (float)(fVar4), (float)(*(float *)(lVar1 + 0x34)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_5), (float)(*(float *)(lVar1 + 0x30)), (float)(fVar3), (float)(*(float *)(lVar1 + 0x34)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_6), (float)(*(float *)(lVar1 + 0x28)), (float)(fVar3), (float)(*(float *)(lVar1 + 0x2c)));
    fVar3 = (float)(*(float *)(lVar1 + 0x2c));
    fVar2 = (float)(*(float *)(lVar1 + 0x28));
  }
  else if (param_3 == 2) {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_4), (float)(*(float *)(lVar1 + 0x28)), (float)(fVar4), (float)(*(float *)(lVar1 + 0x2c)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_5), (float)(*(float *)(lVar1 + 0x28)), (float)(fVar3), (float)(*(float *)(lVar1 + 0x2c)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_6), (float)(*(float *)(lVar1 + 0x20)), (float)(fVar3), (float)(*(float *)(lVar1 + 0x24)));
    fVar3 = (float)(*(float *)(lVar1 + 0x24));
    fVar2 = (float)(*(float *)(lVar1 + 0x20));
  }
  else {
    if (param_3 != 3) {
      return;
    }
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_4), (float)(*(float *)(lVar1 + 0x20)), (float)(fVar4), (float)(*(float *)(lVar1 + 0x24)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_5), (float)(*(float *)(lVar1 + 0x20)), (float)(fVar3), (float)(*(float *)(lVar1 + 0x24)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_6), (float)(*(float *)(lVar1 + 0x18)), (float)(fVar3), (float)(*(float *)(lVar1 + 0x1c)));
    fVar3 = (float)(*(float *)(lVar1 + 0x1c));
    fVar2 = (float)(*(float *)(lVar1 + 0x18));
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(param_7), (float)(fVar2), (float)(fVar4), (float)(fVar3));
  return;
}

// FUNCTION: MAIN 0x1803ed9c0
extern "C" float FUN_1803ed9c0(u64 param_1, float param_2)
{
  if (param_2 < 3.1415927f) {
    for (; param_2 < -3.1415927f; param_2 = param_2 + 6.2831855f) {
    }
    return (float)(param_2);
  }
  do {
    param_2 = (float)(param_2 + -6.2831855f);
  } while (3.1415927f <= param_2);
  return (float)(param_2);
}

namespace ext { extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x1803eda10
extern "C" void FUN_1803eda10(s64 param_1)
{
  u32 uVar1;
  u64 uVar2;
  u32 uVar3;
  u64 *puVar4;
  puVar4 = (u64 *)((u64 *)(param_1 + 200));
  while (uVar2 = *puVar4, uVar2 != 0xffffffffffffffff) {
    puVar4 = (u64 *)((u64 *)(uVar2 & 0xfffffffffffffffe));
    if ((uVar2 & 1) != 0) {
      if (puVar4 == (u64 *)0x0) break;
      D2_LOCKCAS2_AND(*(u32 *)((s64)puVar4 + 100), 0xbfffffff);
      if (*(int *)((s64)puVar4 + 100) < 0) {
        D2_LOCKCAS2_OR(*(u32 *)((s64)puVar4 + 100), 0x40000000);
      }
      D2_LOCKCAS2_AND(*(u32 *)((s64)puVar4 + 100), 0x7fffffff);
      D2_LOCKCAS2_AND(*(u32 *)((s64)puVar4 + 100), 0xf7ffffff);
      D2_LOCKCAS2_AND(*(u32 *)((s64)puVar4 + 100), 0xfbffffff);
      D2_LOCKCAS2_AND(*(u32 *)((s64)puVar4 + 100), 0xfdffffff);
    }
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    *(u64 *)(param_1 + 0xe0) = 0;
    *(u64 *)(param_1 + 0xe8) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2c4[]; }
// FUNCTION: MAIN 0x1803edb40
extern "C" void FUN_1803edb40(u16 param_1)
{
  u32 uVar1;
  u32 uVar2;
  do {
    uVar1 = (u32)((((u32 *)ext::DAT_180b6b2c4))[param_1 >> 5]);
  } while (!D2_CAS(&((((u32 *)ext::DAT_180b6b2c4))[param_1 >> 5]), ~(0x80000000U >> ((u8)param_1 & 0x1f)) & uVar1, uVar1));
  return;
}

// FUNCTION: MAIN 0x1803edef0
extern "C" u64 FUN_1803edef0(s64 param_1, short param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  u64 *puVar2;
  puVar2 = (u64 *)((u64 *)(param_1 + 200));
  while (uVar1 = *puVar2, uVar1 != 0xffffffffffffffff) {
    puVar2 = (u64 *)((u64 *)(uVar1 & 0xfffffffffffffffe));
    if ((uVar1 & 1) != 0) {
      if (puVar2 == (u64 *)0x0) break;
      if (*(short *)((s64)puVar2 + 0x3a) == param_2) {
        if (*(char *)((s64)puVar2 + 0x39) != '\x04') {
          return (u64)(0);
        }
        puVar2[0x11] = param_3;
        puVar2[0x12] = param_4;
        return (u64)(1);
      }
    }
  }
  return (u64)((u64)puVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b65bb8[]; }
// FUNCTION: MAIN 0x1803ee0a0
extern "C" u8 FUN_1803ee0a0(s64 *param_1, short param_2)
{
  u64 uVar1;
  u64 *xin_RAX;
  u64 *puVar2;
  xin_RAX = (D2_TYPEOF(xin_RAX))((u64 *)(0));
  if (*param_1 != 0) {
    xin_RAX = (D2_TYPEOF(xin_RAX))((u64 *)((u64 *)(param_1 + 0x19)));
    while (uVar1 = *xin_RAX, uVar1 != 0xffffffffffffffff) {
      xin_RAX = (D2_TYPEOF(xin_RAX))((u64 *)((u64 *)(uVar1 & 0xfffffffffffffffe)));
      if ((uVar1 & 1) != 0) {
        if (xin_RAX == 0) break;
        if (*(short *)((s64)xin_RAX + 0x3a) == param_2) {
          puVar2 = (D2_TYPEOF(puVar2))((u64 *)(xin_RAX));
          if (((((u8)xin_RAX[7] & 1) == 0) &&
              (*(u8 *)(xin_RAX + 7) = (u8)xin_RAX[7] & 0xfb | 1,
              *(char *)((s64)xin_RAX + 0x39) == '\t')) &&
             (*(char *)((s64)xin_RAX + 9) == '\x01')) {
            xin_RAX[0xe] = (D2_TYPEOF(xin_RAX[0xe]))((u64)(*(u64*)ext::DAT_180b65bb8));
            puVar2 = (D2_TYPEOF(puVar2))((u64 *)((*(u64*)ext::DAT_180b65bb8)));
            (*(u64*)ext::DAT_180b65bb8) = (D2_TYPEOF((*(u64*)ext::DAT_180b65bb8)))(xin_RAX + 0xe);
          }
          return (u8)((1));
        }
      }
    }
  }
  return (u8)((u64)xin_RAX & 0xffffffffffffff00);
}

// FUNCTION: MAIN 0x1803ee110
extern "C" u8 FUN_1803ee110(s64 *param_1, short param_2, u8 param_3)
{
  u64 uVar1;
  u64 *xin_RAX;
  xin_RAX = (u64 *)(0);
  if (*param_1 != 0) {
    xin_RAX = (u64 *)((u64 *)(param_1 + 0x19));
    do {
      do {
        uVar1 = (u64)(*xin_RAX);
        if (uVar1 == 0xffffffffffffffff) goto LAB_1803ee150;
        xin_RAX = (u64 *)((u64 *)(uVar1 & 0xfffffffffffffffe));
      } while ((uVar1 & 1) == 0);
      if (xin_RAX == (u64 *)0x0) goto LAB_1803ee150;
    } while (*(short *)((s64)xin_RAX + 0x3a) != param_2);
    if (*(char *)((s64)xin_RAX + 0x39) == '\x01') {
      *(u8 *)((s64)xin_RAX + 0x85) = param_3;
      return (u8)((1));
    }
  }
LAB_1803ee150:
  return (u8)((u64)xin_RAX & 0xffffffffffffff00);
}

// FUNCTION: MAIN 0x1803ee160
extern "C" u8 FUN_1803ee160(s64 param_1, short param_2, u16 param_3)
{
  u64 uVar1;
  u64 *xin_RAX;
  xin_RAX = (u64 *)(0);
  if (*(s64 *)(param_1 + 0x10) != 0) {
    xin_RAX = (u64 *)((u64 *)(param_1 + 200));
    do {
      do {
        uVar1 = (u64)(*xin_RAX);
        if (uVar1 == 0xffffffffffffffff) goto LAB_1803ee19e;
        xin_RAX = (u64 *)((u64 *)(uVar1 & 0xfffffffffffffffe));
      } while ((uVar1 & 1) == 0);
      if (xin_RAX == (u64 *)0x0) goto LAB_1803ee19e;
    } while (*(short *)((s64)xin_RAX + 0x3a) != param_2);
    if (*(char *)((s64)xin_RAX + 0x39) == '\x04') {
      *(u16 *)((s64)xin_RAX + 0x72) = param_3;
      return (u8)((1));
    }
  }
LAB_1803ee19e:
  return (u8)((u64)xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1801b9640(); void FUN_1803ee290(); }
// FUNCTION: MAIN 0x1803ee1b0
extern "C" void FUN_1803ee1b0(s64 param_1, float *param_2)
{
  D2Buf<72> d2fr_48_b;
  u32 uVar1;
  char cVar2;
  u32 uVar3;
  u64 uVar4;
  u64 *puVar5;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  u64 *const local_38 = (u64 *)((u8 *)d2fr_48_b.w + 16);
  puVar5 = (u64 *)((u64 *)(param_1 + 200));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_48), (float)(*param_2), (float)(param_2[1]), (float)(param_2[2]), (float)(1.0f));
  while( true ) {
    uVar4 = (u64)(*puVar5);
    if (uVar4 == 0xffffffffffffffff) {
      return;
    }
    while (puVar5 = (u64 *)(uVar4 & 0xfffffffffffffffe), (uVar4 & 1) == 0) {
      uVar4 = (u64)(*puVar5);
      if (uVar4 == 0xffffffffffffffff) {
        return;
      }
    }
    if (puVar5 == (u64 *)0x0) break;
    if ((puVar5[7] & 1) != 0) {
      ((u64(*)(u64, u64 *, s64))ext::FUN_1803ee290)((u64)(param_1), (u64 *)(local_38), (s64)((s64)puVar5));
      cVar2 = (char)(((u8(*)(s64, u64))ext::FUN_1801b9640)((s64)(local_38), (u64)(&local_48)));
      if (cVar2 != '\0') {
        D2_LOCKCAS2_OR(*(u32 *)((s64)puVar5 + 100), 0x4000000);
      }
    }
  }
  return;
}

namespace ext { void FUN_1801b9640(); void FUN_1803ee290(); }
// FUNCTION: MAIN 0x1803ee540
extern "C" u8 FUN_1803ee540(s64 param_1, u64 param_2, int *param_3, u32 *param_4, u32 *param_5, int param_6)
{
  char cVar1;
  u64 uVar2;
  u64 *puVar3;
  u64 local_48 [6];
  puVar3 = (u64 *)((u64 *)(param_1 + 200));
  while (uVar2 = *puVar3, uVar2 != 0xffffffffffffffff) {
    while (puVar3 = (u64 *)(uVar2 & 0xfffffffffffffffe), (uVar2 & 1) == 0) {
      uVar2 = (u64)(*puVar3);
      if (uVar2 == 0xffffffffffffffff) goto LAB_1803ee594;
    }
    if (puVar3 == (u64 *)0x0) break;
    if (*(char *)((s64)puVar3 + 0x39) == '\v') {
      ((u64(*)(u64, u64 *, s64))ext::FUN_1803ee290)((u64)(param_1), (u64 *)(local_48), (s64)((s64)puVar3));
      cVar1 = (char)(((u8(*)(s64, u64))ext::FUN_1801b9640)((s64)(local_48), (u64)(param_2)));
      if (cVar1 != '\0') {
        if (param_6 == 0) {
          *param_3 = (int)(short)puVar3[0xe];
          *param_4 = (u32)*(u16 *)((s64)puVar3 + 0x74);
          *param_5 = (u32)*(u16 *)((s64)puVar3 + 0x72);
          return (u8)((1));
        }
        param_6 = (int)(param_6 + -1);
      }
    }
  }
LAB_1803ee594:
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { void FUN_1803ee290(); }
// FUNCTION: MAIN 0x1803ee680
extern "C" u64 FUN_1803ee680(s64 param_1, short param_2, u64 param_3)
{
  u64 uVar1;
  u64 *puVar2;
  puVar2 = (u64 *)((u64 *)(param_1 + 200));
  while( true ) {
    do {
      uVar1 = (u64)(*puVar2);
      if (uVar1 == 0xffffffffffffffff) {
        return (u64)(0);
      }
      puVar2 = (u64 *)((u64 *)(uVar1 & 0xfffffffffffffffe));
    } while ((uVar1 & 1) == 0);
    if (puVar2 == (u64 *)0x0) break;
    if (*(short *)((s64)puVar2 + 0x3a) == param_2) {
      ((void(*)(s64, u64, u64*))ext::FUN_1803ee290)(param_1, param_3, puVar2);
      return (u64)(1);
    }
  }
  return (u64)(0);
}

// FUNCTION: MAIN 0x1803ee6d0
extern "C" u16 FUN_1803ee6d0(s64 param_1)
{
  if (*(s64 *)(param_1 + 0x40) != 0) {
    return (u16)(*(u16 *)(*(s64 *)(param_1 + 0x40) + 6));
  }
  return (u16)(0);
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; }
// FUNCTION: MAIN 0x1803ee990
extern "C" u64 FUN_1803ee990(s64 param_1, u8 param_2)
{
  u64 uVar1;
  bool bVar2;
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 10 & 1) == 0) && (*(s64 *)(param_1 + 0xe0) != 0)) {
    bVar2 = (*(u32 *)(*(s64 *)(param_1 + 0xe0) + (u64)(param_2 >> 5) * 4) &
            0x80000000U >> (param_2 & 0x1f)) == 0;
    if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
      uVar1 = (u64)((u64)bVar2);
      if ((*(u32 *)(*(s64 *)(param_1 + 0xe8) + (u64)(param_2 >> 5) * 4) &
          0x80000000U >> (param_2 & 0x1f)) != 0) {
        uVar1 = (u64)(0);
      }
      return (u64)(uVar1);
    }
    return (u64)((u64)bVar2);
  }
  return (u64)(CONCAT71((u64)(u32)((*(u32*)ext::DAT_180b6b2ac) >> 0x12),1));
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2bc[]; void FUN_180168ef0(); void FUN_1802dbac0(); void FUN_1803ce900(); void FUN_18045b640(); }
// FUNCTION: MAIN 0x1803eea10
extern "C" u8 FUN_1803eea10(u64 param_1, s64 param_2)
{
  D2Buf<56> d2fr_38_b;
  u32 uVar1;
  s64 lVar2;
  u64 uVar3;
  s64 lVar4;
  u8 *pcVar5;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  float &local_24 = *(float *)((u8 *)d2fr_38_b.w + 20);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_38_b.w + 32);
  float &local_14 = *(float *)((u8 *)d2fr_38_b.w + 36);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  pcVar5 = (u8 *)(local_28);
  lVar4 = (s64)(2);
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(pcVar5));
    pcVar5 = (u8 *)(pcVar5 + 0x10);
    lVar4 = (s64)(lVar4 + -1);
  } while (lVar4 != 0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  pcVar5 = (u8 *)((u8 *)(u64)((*(u32*)ext::DAT_180b6b2a4) >> 0xe));
  if (((*(u32*)ext::DAT_180b6b2a4) >> 0xe & 1) == 0) {
    uVar3 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    pcVar5 = (u8 *)((u8 *)((u64(*)(s64))ext::FUN_1803ce900)((s64)(uVar3)));
    if (((((char)pcVar5 != '\0') && (pcVar5 = (u8 *)0x0, ((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) &&
        (pcVar5 = (u8 *)0x0, ((*(u32*)ext::DAT_180b6b2a0) >> 0x19 & 1) == 0)) &&
       (pcVar5 = (u8 *)((u64(*)(s64, int))ext::FUN_180168ef0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff), (int)pcVar5 != 2)) {
      pcVar5 = (u8 *)((u8 *)0x0);
      if ((*(u32 *)(param_2 + 0x68) >> 0x1e & 1) == 0) {
        pcVar5 = (u8 *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_28), (u64)(*(u8 **)(lVar2 + 0xa8))));
        local_24 = (float)(local_24 + 10.0f);
        if (*(s64 **)(param_2 + 0x58) != (s64 *)0x0) {
          uVar1 = (u32)((**(code **)(**(s64 **)(param_2 + 0x58) + 0x60))(*(s64 **)(param_2 + 0x58)));
          pcVar5 = (u8 *)((u8 *)(u64)(uVar1 & 0xff00));
          if ((uVar1 & 0xff00) == 0x400) {
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_18), (u64)(*(u8 **)(*(s64 *)(param_2 + 0x58) + 0xa8)));
            local_14 = (float)(local_14 + 5.0f);
            pcVar5 = (u8 *)((u8 *)((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(local_38), (u64)(local_28), (u64)(local_18), 0, 0, 0));
            if ((int)pcVar5 != 0) goto LAB_1803eea6b;
          }
        }
      }
      return (u8)((1));
    }
  }
LAB_1803eea6b:
  return (u8)((u64)pcVar5 & 0xffffffffffffff00);
}

namespace ext { void FUN_1803eebc0(); }
// FUNCTION: MAIN 0x1803eec80
extern "C" u64 FUN_1803eec80(s64 param_1, u32 param_2, u32 param_3, u8 param_4)
{
  u64 uVar1;
  u64 uVar2;
  u64 *puVar3;
  puVar3 = (u64 *)((u64 *)(param_1 + 200));
  while (uVar1 = *puVar3, uVar1 != 0xffffffffffffffff) {
    puVar3 = (u64 *)((u64 *)(uVar1 & 0xfffffffffffffffe));
    if ((uVar1 & 1) != 0) {
      if (puVar3 == (u64 *)0x0) break;
      if (*(u16 *)((s64)puVar3 + 0x3a) == param_2) {
        uVar2 = (u64)(((u64(*)(s64, u32, char))ext::FUN_1803eebc0)((s64)(puVar3), (u32)(param_3), (char)(param_4)));
        return (u64)(uVar2);
      }
    }
  }
  return (u64)(uVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1803eebc0(); }
// FUNCTION: MAIN 0x1803eecc0
extern "C" u64 FUN_1803eecc0(s64 param_1, u32 param_2, u32 param_3, char param_4)
{
  u64 uVar1;
  u64 uVar2;
  u64 *puVar3;
  if ((param_4 == '\x01') && (((u8)((u32)(*(u32*)ext::DAT_180b6b2ac) >> 0x1e) & 1) != 0)) {
    return (u64)(0);
  }
  puVar3 = (u64 *)((u64 *)(param_1 + 200));
  while( true ) {
    uVar1 = (u64)(*puVar3);
    while( true ) {
      if (uVar1 == 0xffffffffffffffff) goto LAB_1803eed34;
      puVar3 = (u64 *)((u64 *)(uVar1 & 0xfffffffffffffffe));
      if ((uVar1 & 1) != 0) break;
      uVar1 = (u64)(*puVar3);
    }
    if (puVar3 == (u64 *)0x0) break;
    if ((*(u16 *)((s64)puVar3 + 0x3a) == param_2) &&
       (uVar2 = ((u64(*)(s64, u32, char))ext::FUN_1803eebc0)((s64)(puVar3), (u32)(param_3), (char)(param_4)), (char)uVar2 == '\x01')) {
      return (u64)(uVar2);
    }
  }
LAB_1803eed34:
  return (u64)(uVar1 & 0xffffffffffffff00);
}
