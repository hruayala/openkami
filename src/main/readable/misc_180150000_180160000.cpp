#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180150000_180160000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670248[]; void FUN_180150060(); }
// FUNCTION: MAIN 0x180150170
extern "C" void FUN_180150170(s64 *param_1, u64 param_2)
{
  code *pcVar1;
  s64 lVar2;
  u64 uVar3;
  u64 uVar4;
  u64 uVar5;
  if (param_2 <= (u64)((param_1[2] - param_1[1]) / 0x50)) {
    return;
  }
  lVar2 = (s64)((param_1[1] - *param_1) / 0x50);
  if (0x333333333333333U - lVar2 < param_2) {
    ((u64(*)(u64))(*(void **)ext::DAT_180670248))((u64)("vector<T> too s32"));
    __debugbreak();
    return;
  }
  uVar5 = (u64)(lVar2 + param_2);
  uVar3 = (u64)((param_1[2] - *param_1) / 0x50);
  uVar4 = (u64)(0);
  if (uVar3 <= 0x333333333333333 - (uVar3 >> 1)) {
    uVar4 = (u64)((uVar3 >> 1) + uVar3);
  }
  if (uVar5 <= uVar4) {
    uVar5 = (u64)(uVar4);
  }
  ((u64(*)(s64 *, s64))ext::FUN_180150060)((s64 *)(param_1), (s64)(uVar5));
  return;
}

// FUNCTION: MAIN 0x180150240
extern "C" void FUN_180150240(s64 param_1, s64 *param_2)
{
  s64 *plVar1;
  u64 uVar2;
  plVar1 = (s64 *)((s64 *)param_2[7]);
  if (plVar1 != (s64 *)0x0) {
    if (plVar1 == param_2) {
      uVar2 = (u64)((**(code **)(*plVar1 + 8))(plVar1,param_1));
      *(u64 *)(param_1 + 0x38) = uVar2;
      plVar1 = (s64 *)((s64 *)param_2[7]);
      if (plVar1 != (s64 *)0x0) {
        (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
        param_2[7] = 0;
        return;
      }
    }
    else {
      *(s64 **)(param_1 + 0x38) = plVar1;
      param_2[7] = 0;
    }
  }
  return;
}

namespace ext { void FUN_180150240(); }
// FUNCTION: MAIN 0x1801502b0
extern "C" void FUN_1801502b0(s64 *param_1, s64 *param_2)
{
  D2Buf<88> d2fr_58_b;
  s64 *plVar1;
  u8 auStack_88 [32];
  u64 local_68;
  s64 *const local_58 = (s64 *)((u8 *)d2fr_58_b.w);
  s64 * &local_20 = *(s64 * *)((u8 *)d2fr_58_b.w + 56);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_58_b.w + 64);
  local_68 = (u64)(0xfffffffffffffffe);
  plVar1 = (s64 *)((s64 *)param_1[7]);
  if ((plVar1 != param_1) && ((s64 *)param_2[7] != param_2)) {
    param_1[7] = param_2[7];
    param_2[7] = (s64)plVar1;
    return;
  }
  local_20 = (s64 *)((s64 *)0x0);
  if (plVar1 != (s64 *)0x0) {
    if (plVar1 == param_1) {
      local_20 = (s64 *)((s64 *)(**(code **)(*plVar1 + 8))(plVar1,local_58));
      plVar1 = (s64 *)((s64 *)param_1[7]);
      if (plVar1 == (s64 *)0x0) goto LAB_180150344;
      (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1);
      plVar1 = (s64 *)(local_20);
    }
    local_20 = (s64 *)(plVar1);
    param_1[7] = 0;
  }
LAB_180150344:
  ((u64(*)(s64, s64 *))ext::FUN_180150240)((s64)((s64)param_1), (s64 *)(param_2));
  ((u64(*)(s64, s64 *))ext::FUN_180150240)((s64)((s64)param_2), (s64 *)(local_58));
  if (local_20 != (s64 *)0x0) {
    (**(code **)(*local_20 + 0x20))
              (local_20,CONCAT71((s64)((u64)local_58 >> 8),local_20 != local_58));
  }
  return;
}

namespace ext { extern u8 DAT_180670620[]; extern u8 DAT_1806746d8[]; extern u8 DAT_1806746e0[]; extern u8 DAT_1806746e8[]; extern u8 DAT_1806746f0[]; void FUN_180151770(); }
// NONMATCHING: variadic calls to 0x180151770 miss stack arguments Ghidra dropped (a per-case string and param_3; see config/hybrid_exclude.txt)
// FUNCTION: MAIN 0x1801515b0
extern "C" void FUN_1801515b0(char *param_1, s64 param_2)
{
  int iVar1;
  u8 *puVar2;
  if (*(char **)(param_2 + 0x28) != (char *)0x0) {
    iVar1 = (int)(*(int *)(param_2 + 0x10));
    if (iVar1 == 2) {
      puVar2 = (u8 *)(((u8 *)ext::DAT_1806746d8));
    }
    else if (iVar1 == 3) {
      puVar2 = (u8 *)(((u8 *)ext::DAT_1806746e0));
    }
    else if (iVar1 == 4) {
      puVar2 = (u8 *)(((u8 *)ext::DAT_1806746e8));
    }
    else {
      if (iVar1 != 5) {
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670620))((u64)(param_1), 0x104, (u64)(*(char **)(param_2 + 0x28)));
        return;
      }
      puVar2 = (u8 *)(((u8 *)ext::DAT_1806746f0));
    }
    ((int(*)(u64, u64, u64, u64))ext::FUN_180151770)((u64)(param_1), 0x104, (u64)("%s_%s.%s"), (u64)(puVar2));
    return;
  }
  iVar1 = (int)(*(int *)(param_2 + 0x10));
  if (iVar1 == 2) {
    puVar2 = (u8 *)(((u8 *)ext::DAT_1806746d8));
  }
  else if (iVar1 == 3) {
    puVar2 = (u8 *)(((u8 *)ext::DAT_1806746e0));
  }
  else if (iVar1 == 4) {
    puVar2 = (u8 *)(((u8 *)ext::DAT_1806746e8));
  }
  else {
    if (iVar1 != 5) {
      return;
    }
    puVar2 = (u8 *)(((u8 *)ext::DAT_1806746f0));
  }
  ((int(*)(u64, u64, u64, u64))ext::FUN_180151770)((u64)(param_1), 0x104, (u64)("%s.%s"), (u64)(puVar2));
  return;
}

namespace ext { extern u8 DAT_1807e6af0[]; void FUN_1801502b0(); }
// FUNCTION: MAIN 0x1801516c0
extern "C" void FUN_1801516c0(s64 *param_1)
{
  D2Buf<88> d2fr_58_b;
  u64 *puVar1;
  s64 *plVar2;
  u8 auStack_88 [32];
  u64 local_68;
  s64 *local_60;
  s64 *const local_58 = (s64 *)((u8 *)d2fr_58_b.w);
  s64 * &local_20 = *(s64 * *)((u8 *)d2fr_58_b.w + 56);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_58_b.w + 64);
  local_68 = (u64)(0xfffffffffffffffe);
  local_20 = (s64 *)((s64 *)0x0);
  puVar1 = (u64 *)((u64 *)param_1[7]);
  local_60 = (s64 *)(param_1);
  if (puVar1 != (u64 *)0x0) {
    local_20 = (s64 *)((s64 *)(**(code **)*puVar1)(puVar1,local_58));
  }
  ((u64(*)(s64 *, s64 *))ext::FUN_1801502b0)((s64 *)(local_58), (s64 *)((s64 *)&(*(u64*)ext::DAT_1807e6af0)));
  if (local_20 != (s64 *)0x0) {
    (**(code **)(*local_20 + 0x20))
              (local_20,CONCAT71((s64)((u64)local_58 >> 8),local_20 != local_58));
  }
  plVar2 = (s64 *)((s64 *)param_1[7]);
  if (plVar2 != (s64 *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_1);
    param_1[7] = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180151ab0[]; extern u8 DAT_1806713f0[]; extern u8 DAT_180671418[]; extern u8 DAT_180674b38[]; extern u8 DAT_180674b78[]; extern u8 DAT_180674bb8[]; extern u8 DAT_180792cb0[]; void FUN_180151ac0(); void FUN_180151bc0(); void FUN_180151be0(); }
namespace ext { extern u8 DAT_1806713f0[]; extern u8 DAT_180792cb0[]; }
namespace ext { extern u8 DAT_1806713f0[]; extern u8 DAT_180792cb0[]; }
namespace ext { extern u8 DAT_180792d80[]; extern u8 DAT_1807e6b30[]; void FUN_1801517d0(); void FUN_180151f50(); void FUN_1801be060(); }
// FUNCTION: MAIN 0x180151e60
extern "C" u8 FUN_180151e60(s64 param_1, u32 param_2)
{
  u8 uVar1;
  u64 *puVar2;
  u64 uVar3;
  s64 xo_RAX;
  u64 uVar4;
  s64 lVar5;
  puVar2 = (u64 *)((u64 *)(param_1 + 0x58));
  uVar4 = (u64)(0);
  lVar5 = (s64)(0x40);
  do {
    if (puVar2 + -1 != (u64 *)0x0) {
      *(u32 *)(puVar2 + -1) = 0;
      *(u32 *)((s64)puVar2 + -4) = 0;
      *puVar2 = 0;
      *(u32 *)(puVar2 + 1) = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
    }
    puVar2 = (u64 *)(puVar2 + 7);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  *(u64 *)(param_1 + 0xe50) = 0;
  *(u32 *)(param_1 + 0xe58) = param_2;
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_180151f50)((s64)(param_1)));
  uVar1 = (u8)(0);
  if ((char)uVar3 != '\0') {
    xo_RAX = (s64)(((u64(*)(u64))ext::FUN_1801be060)(0x78));
    if (xo_RAX != 0) {
      uVar4 = (u64)(((u64 *(*)(u64 *, u64, u32, u64))ext::FUN_1801517d0)((u64 *)(xo_RAX), (u64)(((u8 *)ext::DAT_180792d80)), 0x34, (u64)(lVar5)));
    }
    uVar1 = (u8)(1);
    (*(u64*)ext::DAT_1807e6b30) = uVar4;
  }
  return (u8)(uVar1);
}

namespace ext { void FUN_180152150(); }
// FUNCTION: MAIN 0x1801520e0
extern "C" void FUN_1801520e0(s64 param_1, int param_2)
{
  u64 uVar1;
  s64 lVar2;
  u32 uVar3;
  lVar2 = (s64)((s64)param_2 * 0x38 + param_1);
  if (*(int *)(lVar2 + 0x50) == 1) {
    uVar3 = (u32)(0);
    *(u32 *)(lVar2 + 0x50) = 2;
    if (*(int *)(lVar2 + 0x54) == 1) {
      uVar3 = (u32)(1);
    }
    else if (*(int *)(lVar2 + 0x54) == 2) {
      uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_180152150)((u64)(param_1), (int)(*(u32 *)(lVar2 + 0x60))));
      uVar3 = (u32)((u32)uVar1);
    }
    if (*(u32 **)(lVar2 + 0x58) != (u32 *)0x0) {
      **(u32 **)(lVar2 + 0x58) = uVar3;
    }
    *(u32 *)(lVar2 + 0x50) = 3;
  }
  return;
}

namespace ext { extern u8 DAT_180670fc0[]; extern u8 DAT_180671188[]; extern u8 DAT_180671190[]; extern u8 DAT_1806712b8[]; }
// FUNCTION: MAIN 0x180152200
extern "C" u32 FUN_180152200(s64 param_1, int param_2, int param_3, u64 param_4, u64 param_5, u64 param_6, u64 param_7)
{
  bool bVar1;
  u32 uVar2;
  int iVar3;
  u8 *this_;
  int *piVar4;
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_1806712b8))());
  bVar1 = (bool)(((bool(*)(u64))(*(void **)ext::DAT_180670fc0))((u64)(this_)));
  if (bVar1) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(param_1 + 0x48));
    iVar3 = (int)(*(int *)(param_1 + 0xe54));
    uVar2 = (u32)(iVar3 + 1U & 0x8000003f);
    if ((int)uVar2 < 0) {
      uVar2 = (u32)((uVar2 - 1 | 0xffffffc0) + 1);
    }
    if (uVar2 == *(u32 *)(param_1 + 0xe50)) {
      iVar3 = (int)(-1);
    }
    else {
      *(u32 *)(param_1 + 0xe54) = uVar2;
      ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(param_1 + 0x48));
      piVar4 = (int *)((int *)(param_1 + 0x50 + (s64)iVar3 * 0x38));
      if (piVar4 != (int *)0x0) {
        piVar4[0] = 0;
        piVar4[1] = 0;
        piVar4[2] = 0;
        piVar4[3] = 0;
        piVar4[4] = 0;
        piVar4[6] = 0;
        piVar4[7] = 0;
        piVar4[8] = 0;
        piVar4[9] = 0;
        piVar4[10] = 0;
        piVar4[0xb] = 0;
        piVar4[0xc] = 0;
        piVar4[0xd] = 0;
      }
      if (*piVar4 == 0) {
        *(u64 *)(piVar4 + 8) = param_5;
        *(u64 *)(piVar4 + 10) = param_6;
        *(u64 *)(piVar4 + 0xc) = param_7;
        *piVar4 = 1;
        piVar4[1] = param_2;
        piVar4[4] = param_3;
        *(u64 *)(piVar4 + 6) = param_4;
      }
    }
    return (u32)(iVar3);
  }
  return (u32)(0xffffffff);
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180674e50[]; void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x1801534d0
extern "C" u64 * FUN_1801534d0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672830);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 3));
  *(u32 *)(param_1 + 0x10) = 0;
  *param_1 = ((u64)ext::DAT_180674e50);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180674f18[]; void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x180153660
extern "C" u64 * FUN_180153660(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672830);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 3));
  *(u32 *)(param_1 + 0x10) = 0;
  *param_1 = ((u64)ext::DAT_180674f18);
  *(u32 *)(param_1 + 0x11) = 0;
  param_1[0x14] = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b217c4[]; }
// FUNCTION: MAIN 0x180153750
extern "C" void FUN_180153750(u64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)&(*(u64*)ext::DAT_180b217c4) + ((param_1 & 0xffffffff) >> 5));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)param_1 & 0x1f)) & uVar2, uVar2));
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_18040b380(); }
// FUNCTION: MAIN 0x180153920
extern "C" float FUN_180153920(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  float fVar4;
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x14, '\x01');
  lVar3 = (s64)(param_1 + 0x18);
  fVar4 = (float)((*(float *)(param_1 + 0x94) - 1.0f) / 7.0f);
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x14));
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x11));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x12));
  *(float *)(lVar1 + 0x20) =
       *(float *)(lVar3 + 0x20) - (*(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20)) * fVar4;
  *(float *)(lVar1 + 0x24) =
       *(float *)(lVar3 + 0x24) - (*(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24)) * fVar4;
  fVar4 = (float)((*(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28)) * fVar4);
  *(float *)(lVar1 + 0x28) = *(float *)(lVar3 + 0x28) - fVar4;
  return (float)(fVar4);
}

namespace ext { void FUN_1801b4a00(); void FUN_18040b380(); }
// FUNCTION: MAIN 0x1801539f0
extern "C" float FUN_1801539f0(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  float fVar4;
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x13, '\x01');
  lVar3 = (s64)(param_1 + 0x18);
  fVar4 = (float)((*(float *)(param_1 + 0x8c) - 1.0f) * 0.5f);
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x13));
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0xf));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x10));
  *(float *)(lVar1 + 0x20) =
       *(float *)(lVar3 + 0x20) - (*(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20)) * fVar4;
  *(float *)(lVar1 + 0x24) =
       *(float *)(lVar3 + 0x24) - (*(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24)) * fVar4;
  fVar4 = (float)((*(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28)) * fVar4);
  *(float *)(lVar1 + 0x28) = *(float *)(lVar3 + 0x28) - fVar4;
  return (float)(fVar4);
}

namespace ext { void FUN_180408170(); void FUN_180408250(); void FUN_1804085a0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x1801556e0
extern "C" void FUN_1801556e0(s64 param_1, char param_2, int param_3, u8 param_4)
{
  u8 bVar1;
  u16 uVar2;
  *(u8 *)(param_1 + 0x4c) = param_4;
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x28, (char)(param_2));
  if (param_2 == '\0') {
    bVar1 = (u8)(0);
  }
  else {
    if (param_3 == 0) {
      uVar2 = (u16)(0x2a1);
    }
    else {
      if (param_3 != 1) {
        if (param_3 == 2) {
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x24, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x26, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x27, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x70, '\0');
          if (*(char *)(*(s64 *)(param_1 + 0xa0) + 0x2c) != '\0') {
            ((u64(*)(s64, float))ext::FUN_180408170)((s64)(param_1), (float)(*(float *)(*(s64 *)(param_1 + 0xa0) + 0x20)));
          }
          ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x24, (u16)(*(u16 *)(*(s64 *)(param_1 + 0xa0) + 0x24)));
          return;
        }
        if (param_3 != 3) {
          return;
        }
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x24, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x26, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x27, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x70, '\0');
        if (*(char *)(*(s64 *)(param_1 + 0xa0) + 0x2c) != '\0') {
          ((u64(*)(s64, float))ext::FUN_180408170)((s64)(param_1), (float)(*(float *)(*(s64 *)(param_1 + 0xa0) + 0x20)));
        }
        ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x24, (u16)(*(u16 *)(*(s64 *)(param_1 + 0xa0) + 0x24)));
        return;
      }
      uVar2 = (u16)(0x2a2);
    }
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x24, (u16)(uVar2));
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x26, 0x294);
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x27, 0x295);
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\x01');
    bVar1 = (u8)(2);
    if (*(char *)(param_1 + 0x4c) == '\0') {
      bVar1 = (u8)(3);
    }
    ((u64(*)(s64, u8, u8))ext::FUN_1804085a0)((s64)(param_1), 0, (u8)(bVar1));
    bVar1 = (u8)(0x70);
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), (u8)(bVar1), '\0');
  return;
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180674fc0[]; void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x1801559c0
extern "C" u64 * FUN_1801559c0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672830);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 3));
  *(u32 *)(param_1 + 0x10) = 0;
  *param_1 = ((u64)ext::DAT_180674fc0);
  *(u32 *)(param_1 + 0x11) = 0;
  param_1[0x1f] = 0;
  return (u64 *)(param_1);
}

namespace ext { void FUN_180408170(); void FUN_180408250(); void FUN_1804085a0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x1801580b0
extern "C" void FUN_1801580b0(s64 param_1, char param_2, int param_3, char param_4)
{
  u8 bVar1;
  u16 uVar2;
  *(char *)(param_1 + 0x4c) = param_4;
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x28, (char)(param_2));
  if (param_2 == '\0') {
    bVar1 = (u8)(0);
  }
  else {
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x2c, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x2d, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x2e, '\0');
    if (param_3 == 0) {
      uVar2 = (u16)(0x2a1);
    }
    else {
      if (param_3 != 1) {
        if (param_3 == 2) {
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x24, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x26, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x27, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x70, '\0');
          if (*(char *)(*(s64 *)(param_1 + 0xf8) + 0x2c) != '\0') {
            ((u64(*)(s64, float))ext::FUN_180408170)((s64)(param_1), (float)(*(float *)(*(s64 *)(param_1 + 0xf8) + 0x20)));
          }
          ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x24, (u16)(*(u16 *)(*(s64 *)(param_1 + 0xf8) + 0x24)));
          return;
        }
        if (param_3 != 3) {
          return;
        }
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x24, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x26, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x27, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x70, '\0');
        if (*(char *)(*(s64 *)(param_1 + 0xf8) + 0x2c) != '\0') {
          ((u64(*)(s64, float))ext::FUN_180408170)((s64)(param_1), (float)(*(float *)(*(s64 *)(param_1 + 0xf8) + 0x20)));
        }
        ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x24, (u16)(*(u16 *)(*(s64 *)(param_1 + 0xf8) + 0x24)));
        return;
      }
      uVar2 = (u16)(0x2a2);
    }
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x24, (u16)(uVar2));
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x26, 0x294);
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x27, 0x295);
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\x01');
    bVar1 = (u8)(2);
    if (param_4 == '\0') {
      bVar1 = (u8)(3);
    }
    ((u64(*)(s64, u8, u8))ext::FUN_1804085a0)((s64)(param_1), 0, (u8)(bVar1));
    bVar1 = (u8)(0x70);
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), (u8)(bVar1), '\0');
  return;
}

namespace ext { void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_18040b380(); }
// FUNCTION: MAIN 0x1801584e0
extern "C" float FUN_1801584e0(s64 param_1, int param_2, int param_3, int param_4)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  float fVar4;
  float fVar5;
  *(short *)(param_1 + 0x92) = (short)param_2;
  *(short *)(param_1 + 0x94) = (short)param_3;
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x4b, (char)(param_3 != param_2));
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0x21));
  lVar2 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x18), 0x2f));
  lVar3 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x18), 0x5a));
  ((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x18), 0x5b);
  fVar5 = (float)(*(float *)(lVar2 + 0x18) - *(float *)(lVar3 + 0x18));
  *(float *)(lVar1 + 0x30) =
       ((fVar5 / (float)(int)*(short *)(param_1 + 0x92)) * (float)(int)*(short *)(param_1 + 0x94)) /
       *(float *)(lVar1 + 0x60);
  fVar4 = (float)(*(float *)(lVar3 + 0x18) * 0.5f);
  *(float *)(lVar1 + 0x24) =
       (fVar5 / (float)(int)*(short *)(param_1 + 0x92)) * (float)param_4 + *(float *)(lVar2 + 0xc) +
       fVar4;
  return (float)(fVar4);
}

namespace ext { void FUN_1801b48e0(); void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x1801585f0
extern "C" void FUN_1801585f0(s64 param_1, int param_2)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  s64 lVar5;
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0x21));
  lVar4 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x18), 0x2f));
  lVar5 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x18), 0x5a));
  ((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x18), 0x5b);
  *(float *)(lVar3 + 0x24) =
       ((*(float *)(lVar4 + 0x18) - *(float *)(lVar5 + 0x18)) /
       (float)(int)*(short *)(param_1 + 0x92)) * (float)param_2 + *(float *)(lVar4 + 0xc) +
       *(float *)(lVar5 + 0x18) * 0.5f;
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0x4b));
  if (D2Bit((u32)(*(u32 *)(lVar3 + 0xa8)), 0x1d) == 0) {
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0x5a));
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0x5b));
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180675078[]; void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x180158750
extern "C" u64 * FUN_180158750(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672830);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 3));
  *(u32 *)(param_1 + 0x10) = 0;
  *param_1 = ((u64)ext::DAT_180675078);
  *(u32 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  return (u64 *)(param_1);
}

namespace ext { void FUN_180408170(); void FUN_180408250(); void FUN_1804085a0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x18015a050
extern "C" void FUN_18015a050(s64 param_1, char param_2, int param_3, char param_4)
{
  u8 bVar1;
  u16 uVar2;
  *(char *)(param_1 + 0x4c) = param_4;
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x28, (char)(param_2));
  if (param_2 == '\0') {
    bVar1 = (u8)(0);
  }
  else {
    if (param_3 == 0) {
      uVar2 = (u16)(0x2a1);
    }
    else {
      if (param_3 != 1) {
        if (param_3 == 2) {
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x24, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x26, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x27, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x70, '\0');
          if (*(char *)(*(s64 *)(param_1 + 0x90) + 0x2c) != '\0') {
            ((u64(*)(s64, float))ext::FUN_180408170)((s64)(param_1), (float)(*(float *)(*(s64 *)(param_1 + 0x90) + 0x20)));
          }
          ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x24, (u16)(*(u16 *)(*(s64 *)(param_1 + 0x90) + 0x24)));
          return;
        }
        if (param_3 != 3) {
          return;
        }
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x24, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x26, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x27, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x70, '\0');
        if (*(char *)(*(s64 *)(param_1 + 0x90) + 0x2c) != '\0') {
          ((u64(*)(s64, float))ext::FUN_180408170)((s64)(param_1), (float)(*(float *)(*(s64 *)(param_1 + 0x90) + 0x20)));
        }
        ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x24, (u16)(*(u16 *)(*(s64 *)(param_1 + 0x90) + 0x24)));
        return;
      }
      uVar2 = (u16)(0x2a2);
    }
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x24, (u16)(uVar2));
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x26, 0x294);
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x27, 0x295);
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\x01');
    bVar1 = (u8)(2);
    if (param_4 == '\0') {
      bVar1 = (u8)(3);
    }
    ((u64(*)(s64, u8, u8))ext::FUN_1804085a0)((s64)(param_1), 0, (u8)(bVar1));
    bVar1 = (u8)(0x70);
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), (u8)(bVar1), '\0');
  return;
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180675180[]; void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x18015a340
extern "C" u64 * FUN_18015a340(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672830);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 3));
  *(u32 *)(param_1 + 0x10) = 0;
  *param_1 = ((u64)ext::DAT_180675180);
  *(u32 *)(param_1 + 0x11) = 0;
  param_1[0x17] = 0;
  return (u64 *)(param_1);
}

namespace ext { void FUN_180408170(); void FUN_180408250(); void FUN_1804085a0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x18015cd60
extern "C" void FUN_18015cd60(s64 param_1, char param_2, int param_3, char param_4)
{
  u8 bVar1;
  u16 uVar2;
  *(char *)(param_1 + 0x4c) = param_4;
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x28, (char)(param_2));
  if (param_2 == '\0') {
    bVar1 = (u8)(0);
  }
  else {
    if (param_3 == 0) {
      uVar2 = (u16)(0x2a1);
    }
    else {
      if (param_3 != 1) {
        if (param_3 == 2) {
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x24, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x26, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x27, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x70, '\0');
          if (*(char *)(*(s64 *)(param_1 + 0xb8) + 0x2c) != '\0') {
            ((u64(*)(s64, float))ext::FUN_180408170)((s64)(param_1), (float)(*(float *)(*(s64 *)(param_1 + 0xb8) + 0x20)));
          }
          ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x24, (u16)(*(u16 *)(*(s64 *)(param_1 + 0xb8) + 0x24)));
          return;
        }
        if (param_3 != 3) {
          return;
        }
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x24, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x26, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x27, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x70, '\0');
        if (*(char *)(*(s64 *)(param_1 + 0xb8) + 0x2c) != '\0') {
          ((u64(*)(s64, float))ext::FUN_180408170)((s64)(param_1), (float)(*(float *)(*(s64 *)(param_1 + 0xb8) + 0x20)));
        }
        ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x24, (u16)(*(u16 *)(*(s64 *)(param_1 + 0xb8) + 0x24)));
        return;
      }
      uVar2 = (u16)(0x2a2);
    }
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x24, (u16)(uVar2));
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x26, 0x294);
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x27, 0x295);
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\x01');
    bVar1 = (u8)(2);
    if (param_4 == '\0') {
      bVar1 = (u8)(3);
    }
    ((u64(*)(s64, u8, u8))ext::FUN_1804085a0)((s64)(param_1), 0, (u8)(bVar1));
    bVar1 = (u8)(0x70);
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), (u8)(bVar1), '\0');
  return;
}

namespace ext { extern u8 DAT_180672830[]; extern u8 DAT_180675230[]; void FUN_1801b23e0(); }
// FUNCTION: MAIN 0x18015d2d0
extern "C" u64 * FUN_18015d2d0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180672830);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 3));
  *(u32 *)(param_1 + 0x10) = 0;
  *param_1 = ((u64)ext::DAT_180675230);
  *(u32 *)(param_1 + 0x11) = 0;
  param_1[0x15] = 0;
  return (u64 *)(param_1);
}

namespace ext { void FUN_180408170(); void FUN_180408250(); void FUN_1804085a0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x18015ec60
extern "C" void FUN_18015ec60(s64 param_1, char param_2, int param_3, char param_4)
{
  u8 bVar1;
  u16 uVar2;
  *(char *)(param_1 + 0x4c) = param_4;
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x28, (char)(param_2));
  if (param_2 == '\0') {
    bVar1 = (u8)(0);
  }
  else {
    if (param_3 == 0) {
      uVar2 = (u16)(0x2a1);
    }
    else {
      if (param_3 != 1) {
        if (param_3 == 2) {
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x24, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x26, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x27, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x70, '\0');
          if (*(char *)(*(s64 *)(param_1 + 0xa8) + 0x2c) != '\0') {
            ((u64(*)(s64, float))ext::FUN_180408170)((s64)(param_1), (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 0x20)));
          }
          ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x24, (u16)(*(u16 *)(*(s64 *)(param_1 + 0xa8) + 0x24)));
          return;
        }
        if (param_3 != 3) {
          return;
        }
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x24, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x26, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x27, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x70, '\0');
        if (*(char *)(*(s64 *)(param_1 + 0xa8) + 0x2c) != '\0') {
          ((u64(*)(s64, float))ext::FUN_180408170)((s64)(param_1), (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 0x20)));
        }
        ((u64(*)(s64, u16, u16))ext::FUN_180408250)((s64)(param_1), 0x24, (u16)(*(u16 *)(*(s64 *)(param_1 + 0xa8) + 0x24)));
        return;
      }
      uVar2 = (u16)(0x2a2);
    }
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x24, (u16)(uVar2));
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x25, '\0');
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x26, 0x294);
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x27, 0x295);
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0, '\x01');
    bVar1 = (u8)(2);
    if (param_4 == '\0') {
      bVar1 = (u8)(3);
    }
    ((u64(*)(s64, u8, u8))ext::FUN_1804085a0)((s64)(param_1), 0, (u8)(bVar1));
    bVar1 = (u8)(0x70);
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), (u8)(bVar1), '\0');
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_18040b380(); }
// FUNCTION: MAIN 0x18015ef30
extern "C" float FUN_18015ef30(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  float fVar4;
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x86, '\x01');
  fVar4 = (float)(*(float *)(param_1 + 0x9c) / 127.0f);
  lVar3 = (s64)(param_1 + 0x18);
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x86));
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x87));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x88));
  *(float *)(lVar1 + 0x20) =
       *(float *)(lVar3 + 0x20) - (*(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20)) * fVar4;
  *(float *)(lVar1 + 0x24) =
       *(float *)(lVar3 + 0x24) - (*(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24)) * fVar4;
  fVar4 = (float)((*(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28)) * fVar4);
  *(float *)(lVar1 + 0x28) = *(float *)(lVar3 + 0x28) - fVar4;
  return (float)(fVar4);
}

namespace ext { void FUN_18015fa00(); void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x18015f8f0
extern "C" void FUN_18015f8f0(s64 param_1, s64 param_2, u64 param_3, u32 *param_4, s64 *param_5)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  s64 lVar4;
  s64 lVar5;
  lVar1 = (s64)((s64)(param_3 - 1) / 2);
  lVar4 = (s64)(param_2);
  while (lVar4 < lVar1) {
    lVar5 = (s64)(lVar4 * 2 + 2);
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*param_5 + 8), (int)(*(u32 *)(param_1 + lVar5 * 4))));
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*param_5 + 8), (int)(*(u32 *)(param_1 + -4 + lVar5 * 4))));
    if (*(float *)(lVar2 + 0x20) <= *(float *)(lVar3 + 0x20) &&
        *(float *)(lVar3 + 0x20) != *(float *)(lVar2 + 0x20)) {
      lVar5 = (s64)(lVar4 * 2 + 1);
    }
    *(u32 *)(param_1 + lVar4 * 4) = *(u32 *)(param_1 + lVar5 * 4);
    lVar4 = (s64)(lVar5);
  }
  if ((lVar4 == lVar1) && ((param_3 & 1) == 0)) {
    *(u32 *)(param_1 + lVar4 * 4) = *(u32 *)(param_1 + -4 + param_3 * 4);
    lVar4 = (s64)(param_3 - 1);
  }
  ((u64(*)(s64, s64, s64, u32 *, s64 *))ext::FUN_18015fa00)((s64)(param_1), (s64)(lVar4), (s64)(param_2), (u32 *)(param_4), (s64 *)(param_5));
  return;
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x18015fa00
extern "C" float FUN_18015fa00(s64 param_1, s64 param_2, s64 param_3, u32 *param_4, s64 *param_5)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if (param_3 < param_2) {
    do {
      lVar3 = (s64)((param_2 + -1) / 2);
      lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*param_5 + 8), (int)(*(u32 *)(param_1 + lVar3 * 4))));
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*param_5 + 8), (int)(*param_4)));
      xin_XMM0_Da = (float)(*(float *)(lVar2 + 0x20));
      if (xin_XMM0_Da < *(float *)(lVar1 + 0x20) || xin_XMM0_Da == *(float *)(lVar1 + 0x20)) break;
      *(u32 *)(param_1 + param_2 * 4) = *(u32 *)(param_1 + lVar3 * 4);
      param_2 = (s64)(lVar3);
    } while (param_3 < lVar3);
    *(u32 *)(param_1 + param_2 * 4) = *param_4;
  }
  else {
    *(u32 *)(param_1 + param_2 * 4) = *param_4;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180799070[]; void FUN_1801b48e0(); void FUN_1801b4a50(); }
// FUNCTION: MAIN 0x18015ff20
extern "C" int FUN_18015ff20(s64 param_1, int param_2)
{
  int iVar1;
  s64 lVar2;
  s64 lVar3;
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a50)((s64)(param_1 + 8), 0x30));
  lVar3 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 0xf));
  if (*(float *)(lVar2 + 0x20) <= *(float *)(lVar3 + 0x14) * 0.5f) {
    if (*(float *)(lVar2 + 0x20) < *(float *)(lVar3 + 0x14) * -0.5f) {
      param_2 = (int)(param_2 + -1);
    }
  }
  else {
    param_2 = (int)(param_2 + 1);
  }
  iVar1 = (int)((int)*(short *)(((u8 *)ext::DAT_180799070) + (s64)param_2 * 2));
  if (*(short *)(((u8 *)ext::DAT_180799070) + (s64)param_2 * 2) < 0) {
    iVar1 = (int)(-1);
  }
  return (int)(iVar1);
}

namespace ext { extern u8 DAT_180b6b2b4[]; void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18015ffb0
extern "C" void FUN_18015ffb0(char *param_1)
{
  s64 lVar1;
  int iVar2;
  lVar1 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar1 != 0) && (*(char *)(lVar1 + 0x2e) != '\0')) && (*param_1 != '\0')) &&
     ((param_1[3] != '\0' && (((*(u32*)ext::DAT_180b6b2b4) >> 0x1c & 1) == 0)))) {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0xa1));
    if (lVar1 != 0) {
      *(u16 *)(lVar1 + 0x78) = *(u16 *)(param_1 + 6);
      if (param_1[1] != '\0') {
        iVar2 = (int)(0);
        if (-1 < param_1[2]) {
          iVar2 = (int)((int)param_1[2]);
        }
        if (*(int *)(lVar1 + 0xbc) < iVar2) {
          iVar2 = (int)(*(int *)(lVar1 + 0xbc));
        }
        *(int *)(lVar1 + 0xc0) = iVar2;
      }
      lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*(u64 *)(param_1 + 8)), 0xa4));
      if ((*(u32 *)(lVar1 + 0xa8) >> 10 & 1) != 0) {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(*(s64 *)(param_1 + 8)), 0xa4, (char)('\0' < param_1[2]));
      }
      lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*(u64 *)(param_1 + 8)), 0xa5));
      if ((*(u32 *)(lVar1 + 0xa8) >> 10 & 1) != 0) {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(*(s64 *)(param_1 + 8)), 0xa5, (char)((int)param_1[2] < param_1[1] + -1));
        return;
      }
    }
  }
  return;
}
