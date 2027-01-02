#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180490000_1804a0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab1b0[]; extern u8 DAT_180b6a9b0[]; void FUN_1804561d0(); void FUN_1804b0310(); }
// FUNCTION: MAIN 0x180490150
extern "C" void FUN_180490150()
{
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1804b0310)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4, 900, 100, 0);
  (*(u8*)ext::DAT_1807ab1b0) = 1;
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1806708a0[]; extern u8 DAT_180670d88[]; extern u8 DAT_180671330[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f48[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b54e0(); void FUN_18020cfd0(); void FUN_18048ea90(); void FUN_18048eca0(); void FUN_1804900b0(); void FUN_1804900f0(); }
// FUNCTION: MAIN 0x180490190
extern "C" void FUN_180490190(s64 param_1, float param_2)
{
  int iVar1;
  s64 lVar2;
  u8 *pCVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  u64 xr64_0;
  s64 xo_RAX_01;
  u32 local_res10 [2];
  u32 *local_res18;
  if (((*(int *)((*(u64*)ext::DAT_180b205c0) + 0x364) < 0) && (((*(u32*)ext::DAT_180b6b2ac) & 0x1000000) != 0)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0)) {
    ((u64(*)(s64, u32))ext::FUN_18048ea90)((s64)(param_1), 3);
    ((u64(*)(s64, u32))ext::FUN_18048ea90)((s64)(param_1), 0);
    ((u64(*)(s64, u32))ext::FUN_18048ea90)((s64)(param_1), 1);
    (*(u8*)ext::DAT_180b6ad40) = 1;
    iVar1 = (int)(*(int *)(param_1 + 0x88));
    if (iVar1 == 0) {
      ((u64(*)(s64, float))ext::FUN_18048eca0)((s64)(param_1), (float)(param_2));
    }
    else if (iVar1 == 1) {
      ((u64(*)(s64))ext::FUN_1804900b0)((s64)(param_1));
    }
    else if (iVar1 == 2) {
      ((u64(*)(s64))ext::FUN_1804900f0)((s64)(param_1));
    }
    local_res18 = (u32 *)(local_res10);
    local_res10[0] = (u32)(*(int *)(param_1 + 0x88) != 0);
    pCVar3 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_1806708a0))((u64)(pCVar3), (u64)(local_res10[0]));
    ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x58));
    lVar2 = (s64)(*(s64 *)(param_1 + 0xf0));
    if ((lVar2 != 0) && (*(s64 *)(param_1 + 0xf8) != 0)) {
      (*(u64*)ext::DAT_180b65f48) = *(s64 *)(lVar2 + 0x10f0);
      if (*(char *)(param_1 + 0x154) == '\0') {
        xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar2), 7));
        *(u32 *)(xo_RAX_01 + 0x110) = *(u32 *)(xo_RAX_01 + 0x110) & 0xffffffef;
      }
      else {
        ((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(s64 *)(param_1 + 0xf8)), (int)((u32)*(u8 *)((*(u64*)ext::DAT_180b65f48) + 6)));
        xr64_0 = (u64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(u64 *)(param_1 + 0xf0)), 7));
        xo_RAX = (s64)(xr64_0);
        xo_RAX_00 = (s64)(xr64_0);
        *(u32 *)(xo_RAX_00 + 0x110) = *(u32 *)(xo_RAX_00 + 0x110) | 0x10;
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(xo_RAX_00 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)));
      }
    }
  }
  return;
}

namespace ext { void FUN_1801b31d0(); void FUN_1801b32f0(); void FUN_1801b3650(); void FUN_1801b5b10(); void FUN_1801b5bc0(); void FUN_1801b8030(); void FUN_1801b80a0(); }
// FUNCTION: MAIN 0x180490fe0
extern "C" float FUN_180490fe0(s64 param_1)
{
  int iVar1;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar2;
  float fVar3;
  iVar1 = (int)(*(int *)(param_1 + 0x100));
  if (*(int *)(param_1 + 0x104) <
      iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((s64)iVar1 / 3 + ((s64)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) {
    if (*(char *)(param_1 + 0x108) == '\0') {
      *(u8 *)(param_1 + 0x108) = 1;
      ((float(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(param_1 + 0x120), 7, 0x10);
    }
  }
  else {
    ((u64(*)(s64, u8))ext::FUN_1801b8030)((s64)(param_1 + 0x120), 7);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(param_1 + 0x120), 7, 0xb);
  }
  fVar3 = (float)(0.35f);
  if (*(s64 *)(param_1 + 0xf0) != 0) {
    fVar3 = (float)(*(float *)(*(s64 *)(*(s64 *)(param_1 + 0xf0) + 0x10f0) + 0x30));
  }
  fVar2 = (float)(*(float *)(param_1 + 0xec));
  if (fVar2 < fVar3) {
    *(u8 *)(param_1 + 0x109) = 0;
    ((u64(*)(s64, u8))ext::FUN_1801b80a0)((s64)(param_1 + 0x120), 5);
    ((u64(*)(s64, u8))ext::FUN_1801b5bc0)((s64)(param_1 + 0x120), 5);
    ((u64(*)(s64, u8))ext::FUN_1801b8030)((s64)(param_1 + 0x120), 8);
    xo_XMM0_Da_00 = (float)(((float(*)(s64, u8))ext::FUN_1801b5b10)((s64)(param_1 + 0x120), 8));
    fVar2 = (float)(xo_XMM0_Da_00);
  }
  else if (*(char *)(param_1 + 0x109) == '\0') {
    *(u8 *)(param_1 + 0x109) = 1;
    ((u64(*)(s64, u8, u8))ext::FUN_1801b32f0)((s64)(param_1 + 0x120), 5, 9);
    xo_XMM0_Da = (float)(((float(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(param_1 + 0x120), 8, 10));
    return (float)(xo_XMM0_Da);
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180b65f60[]; void FUN_180495090(); }
// FUNCTION: MAIN 0x180491100
extern "C" void FUN_180491100(s64 *param_1)
{
  u32 *puVar1;
  u8 bVar2;
  u32 uVar3;
  u32 uVar4;
  s64 lVar5;
  s64 lVar6;
  u32 uVar7;
  u64 uVar8;
  lVar5 = (s64)(0x10);
  do {
    lVar6 = (s64)(0x10);
    do {
      bVar2 = (u8)(*(u8 *)(lVar5 + *param_1));
      if (bVar2 != 0xff) {
        uVar8 = (u64)((u64)(bVar2 >> 5));
        uVar7 = (u32)(0x80000000 >> (bVar2 & 0x1f));
        if ((*(u32 *)((s64)param_1 + uVar8 * 4 + 0x10) & uVar7) == 0) {
          do {
            uVar3 = (u32)(*(u32 *)((s64)param_1 + uVar8 * 4 + 0x10));
            puVar1 = (u32 *)((u32 *)((s64)param_1 + uVar8 * 4 + 0x10));
          } while (!D2_CAS(&(*puVar1), uVar7 | uVar3, uVar3));
          ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), (u32)(bVar2 + 0x5a0), 0);
        }
      }
      lVar5 = (s64)(lVar5 + 4);
      lVar6 = (s64)(lVar6 + -1);
    } while (lVar6 != 0);
  } while (lVar5 < 0x110);
  if ((*(u32 *)((s64)param_1 + 0x14) & 0x1000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x14), 0x1000000);
    ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x5c7, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180b65f60[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x180491940
extern "C" void FUN_180491940(s64 param_1)
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  do {
    if ((*(u32 *)(param_1 + 0x10 + (uVar2 >> 5) * 4) & 0x80000000U >> ((u8)uVar2 & 0x1f)) != 0) {
      ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), (int)((int)uVar2 + 0x5a0));
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
  } while (uVar1 < 0x2c);
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x1804919b0
extern "C" void FUN_1804919b0(char param_1)
{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  s64 lVar6;
  u32 local_38 [10];
  u64 local_10;
  puVar5 = (u32 *)(local_38);
  local_38[0] = 0x39;
  local_38[1] = 7;
  local_38[2] = 9;
  local_38[3] = 10;
  local_38[8] = 0x32;
  local_38[4] = 0x35;
  local_38[5] = 1;
  local_38[6] = 0x11;
  local_38[7] = 0x13;
  local_38[9] = 6;
  lVar6 = (s64)(10);
  do {
    uVar1 = (u32)(*puVar5);
    uVar4 = (u32)(0x80000000 >> ((u8)uVar1 & 0x1f));
    if (param_1 == '\0') {
      do {
        uVar2 = (u32)((((u32 *)ext::DAT_180b6b2a0))[uVar1 >> 5]);
      } while (!D2_CAS(&((((u32 *)ext::DAT_180b6b2a0))[uVar1 >> 5]), ~uVar4 & uVar2, uVar2));
    }
    else {
      do {
        uVar2 = (u32)((((u32 *)ext::DAT_180b6b2a0))[uVar1 >> 5]);
      } while (!D2_CAS(&((((u32 *)ext::DAT_180b6b2a0))[uVar1 >> 5]), uVar4 | uVar2, uVar2));
    }
    puVar5 = (u32 *)(puVar5 + 1);
    lVar6 = (s64)(lVar6 + -1);
  } while (lVar6 != 0);
  return;
}

namespace ext { extern u8 DAT_1806708a0[]; extern u8 DAT_180671330[]; extern u8 DAT_18079ba28[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b308[]; void FUN_180170bb0(); void FUN_1801b55a0(); void FUN_180493cf0(); }
// FUNCTION: MAIN 0x180492280
extern "C" void FUN_180492280(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u8 *pCVar5;
  u32 uVar6;
  u32 local_res10 [2];
  u32 *local_res18;
  u64 uVar7;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(int *)((*(u64*)ext::DAT_180b205c0) + 0x364) < 0) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x364), 0x7fffffff);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xfeffffff);
    uVar7 = (u64)(0);
    do {
      if ((*(u32 *)(param_1 + 0x10 + (uVar7 >> 5) * 4) & 0x80000000U >> ((u8)uVar7 & 0x1f)) != 0)
      {
        ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), (int)((int)uVar7 + 0x5a0));
      }
      uVar6 = (u32)((int)uVar7 + 1);
      uVar7 = (u64)((u64)uVar6);
    } while (uVar6 < 0x2c);
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x98));
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x20));
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x58));
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x120));
    puVar3 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
    *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x188) = 0;
    *(u64 *)(puVar3 + 0x180) = 0;
    ((u32(*)(s64, int))ext::FUN_180170bb0)((s64)(((u8 *)ext::DAT_1808909c0)), 0);
    (*(u8 **)ext::DAT_1807a9040)[0x8b] = 0;
    (*(u8*)ext::DAT_180b6ad40) = 0;
    (*(u64*)ext::DAT_180b6b308) = 0;
    local_res18 = (u32 *)(local_res10);
    local_res10[0] = 0;
    pCVar5 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_1806708a0))((u64)(pCVar5), (u64)(local_res10[0]));
  }
  return;
}

namespace ext { extern u8 DAT_180b65f60[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x180492410
extern "C" void FUN_180492410(s64 param_1)
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  do {
    if ((*(u32 *)(param_1 + 0x10 + (uVar2 >> 5) * 4) & 0x80000000U >> ((u8)uVar2 & 0x1f)) != 0) {
      ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), (int)((int)uVar2 + 0x5a0));
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
  } while (uVar1 < 0x2c);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807aa148[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; void FUN_1801b8260(); void FUN_1803dff60(); void FUN_1803e0260(); void FUN_18048ae30(); void FUN_18048e5c0(); void FUN_18048e660(); void FUN_18048e690(); void FUN_18048e730(); void FUN_18048ea90(); void FUN_180492590(); }
// FUNCTION: MAIN 0x180492460
extern "C" void FUN_180492460(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  char cVar1;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_58_b.w + 56);
  u16 &local_1c = *(u16 *)((u8 *)d2fr_58_b.w + 60);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_58_b.w + 64);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_58_b.w + 68);
  u32 &local_10 = *(u32 *)((u8 *)d2fr_58_b.w + 72);
  if (((*(int *)((*(u64*)ext::DAT_180b205c0) + 0x364) < 0) && (((*(u32*)ext::DAT_180b6b2ac) & 0x1000000) != 0)) &&
     (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0)) {
    cVar1 = (char)(((bool(*)(u32 *))ext::FUN_18048ae30)((u32 *)((*(u8 **)ext::DAT_1807aa148))));
    if ((cVar1 == '\0') && (((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) == 0)) {
      if (*(s64 *)((*(u8 **)ext::DAT_18079bef8) + 0x18) != 0) {
        ((u64(*)(s64, u32))ext::FUN_18048ea90)((s64)(param_1), 0);
        ((u64(*)(s64, u32))ext::FUN_18048ea90)((s64)(param_1), 1);
      }
      ((u64(*)(s64, float))ext::FUN_18048e730)((s64)(param_1), (float)(*(float *)(param_1 + 0xec)));
      ((u64(*)(s64))ext::FUN_18048e5c0)((s64)(param_1));
      ((u64(*)(s64, float))ext::FUN_18048e690)((s64)(param_1), (float)((float)*(int *)(param_1 + 0x104) / (float)*(int *)(param_1 + 0x100)));
      ((u64(*)(char *))ext::FUN_180492590)((char *)((char *)(param_1 + 0x90)));
      ((u64(*)(s64))ext::FUN_18048e660)((s64)(param_1));
      ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x20));
      ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x120));
      local_14 = (u32)(1);
      local_1c = (u16)(0);
      local_20 = (u32)(0);
      local_18 = (u32)(0);
      local_10 = (u32)(1);
      ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_58));
      ((u64(*)(u64, int, u32))ext::FUN_1803dff60)((u64)(local_58), 7, 10);
    }
  }
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b8260(); }
// FUNCTION: MAIN 0x180492590
extern "C" void FUN_180492590(char *param_1)
{
  u32 *puVar1;
  char cVar2;
  u32 uVar3;
  u32 uVar4;
  s64 lVar5;
  if (*param_1 != '\x04') {
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 3));
    if (D2Bit((u32)(*(u32 *)(lVar5 + 0xa8)), 10) != 0) {
      cVar2 = (char)(param_1[2]);
      lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 3));
      puVar1 = (u32 *)((u32 *)(lVar5 + 0xa8));
      if (cVar2 == '\0') {
        D2_LOCKCAS2_OR(*puVar1, 0x20000000);
      }
      else {
        D2_LOCKCAS2_AND(*puVar1, 0xdfffffff);
      }
    }
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 5));
    if (D2Bit((u32)(*(u32 *)(lVar5 + 0xa8)), 10) != 0) {
      cVar2 = (char)(param_1[2]);
      lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 5));
      puVar1 = (u32 *)((u32 *)(lVar5 + 0xa8));
      if (cVar2 < '\x02') {
        D2_LOCKCAS2_AND(*puVar1, 0xdfffffff);
      }
      else {
        D2_LOCKCAS2_OR(*puVar1, 0x20000000);
      }
    }
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)((s64)(param_1 + 8)));
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180492760(); }
// FUNCTION: MAIN 0x1804926d0
extern "C" void FUN_1804926d0(u16 param_1)
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180492760)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(param_1), 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a9c18[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6c500[]; void FUN_180152cc0(); void FUN_1801588e0(); void FUN_1804390a0(); void FUN_18043afd0(); void FUN_18043b0e0(); void FUN_18043b3c0(); void FUN_18043b4e0(); void FUN_1804567c0(); void FUN_1804971a0(); }
// FUNCTION: MAIN 0x180492e90
extern "C" void FUN_180492e90(s64 param_1)
{
  char cVar1;
  short sVar2;
  u8 *this_;
  u64 uVar3;
  bool bVar4;
  ((u64(*)(u64 *))ext::FUN_1804390a0)((u64 *)((u64 *)(*(u8 **)ext::DAT_1807a9c18)));
  bVar4 = (bool)(((*(u32*)ext::DAT_180b217c4) >> 0x13 & 1) == 0);
  if (bVar4) {
    this_ = (u8 *)(((u64(*)())ext::FUN_1801588e0)());
  }
  else {
    this_ = (u8 *)(((u64(*)())ext::FUN_1801588e0)());
  }
  ((u64(*)(u64, bool))ext::FUN_180152cc0)((u64)(this_), (bool)(!bVar4));
  sVar2 = (short)(((u16(*)())ext::FUN_18043b4e0)());
  ((u64(*)(short))ext::FUN_18043b3c0)((short)(sVar2));
  ((u64(*)(u64, int))ext::FUN_1804971a0)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(*(int *)((*(u64*)ext::DAT_180b205c0) + 0xc)));
  ((u64(*)())ext::FUN_18043afd0)();
  uVar3 = (u64)(((u64(*)(char))ext::FUN_18043b0e0)(2));
  cVar1 = (char)((char)uVar3);
  while (cVar1 == '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)((*(u64*)ext::DAT_180b6c500)), 1);
    uVar3 = (u64)(((u64(*)(char))ext::FUN_18043b0e0)(2));
    cVar1 = (char)((char)uVar3);
  }
  uVar3 = (u64)(((u64(*)(char))ext::FUN_18043b0e0)(0));
  cVar1 = (char)((char)uVar3);
  while (cVar1 == '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)((*(u64*)ext::DAT_180b6c500)), 1);
    uVar3 = (u64)(((u64(*)(char))ext::FUN_18043b0e0)(0));
    cVar1 = (char)((char)uVar3);
  }
  uVar3 = (u64)(((u64(*)(char))ext::FUN_18043b0e0)(1));
  cVar1 = (char)((char)uVar3);
  while (cVar1 == '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)((*(u64*)ext::DAT_180b6c500)), 1);
    uVar3 = (u64)(((u64(*)(char))ext::FUN_18043b0e0)(1));
    cVar1 = (char)((char)uVar3);
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x1000000);
  *(u32 *)(param_1 + 0x270) = 3;
  return;
}

namespace ext { extern u8 DAT_1806707f0[]; extern u8 DAT_1806709e0[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809a96e0[]; extern u8 DAT_1809a9870[]; extern u8 DAT_1809a9a00[]; extern u8 DAT_1809c1e40[]; extern u8 DAT_1809c2190[]; extern u8 DAT_1809c5250[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6b2ac[]; void FUN_18014a3b0(); void FUN_180210580(); void FUN_180210640(); void FUN_18023c0c0(); void FUN_1803132c0(); void FUN_18049d500(); }
// FUNCTION: MAIN 0x180493640
extern "C" u64 FUN_180493640(s64 *param_1, int param_2)
{
  char cVar1;
  u64 uVar2;
  u64 uVar3;
  u64 uVar4;
  uVar4 = (u64)(1);
  if ((((u8)((u32)*(u32 *)((s64)param_1 + 0x274) >> 0x1e) & 1) == 0) &&
     (((*(u32*)ext::DAT_180b6b2ac) >> 0x14 & 1) == 0)) {
    if ((*param_1 == 0) ||
       ((cVar1 = ((bool(*)(s64))ext::FUN_18023c0c0)((s64)(((u8 *)ext::DAT_1809c2190))), cVar1 == '\0' ||
        (uVar2 = ((s64(*)(s64, int))ext::FUN_180210580)((s64)(((u8 *)ext::DAT_1809c1e40)), 1), (char)uVar2 == '\0')))) {
      uVar4 = (u64)(0);
    }
    else {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_1806707f0))((u64)((void *)*param_1), (u64)((u8 *)&(*(u64*)ext::DAT_1809a93c0)));
      ((u64(*)(u64))(*(void **)ext::DAT_1806709e0))((u64)((u8 *)&(*(u64*)ext::DAT_1809a96e0)));
      *param_1 = 0;
      ((u64(*)(u64))ext::FUN_18014a3b0)(0xb);
    }
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x13 & 1) == 0) {
    if ((param_1[1] == 0) || (uVar2 = ((u64(*)(s64))ext::FUN_1803132c0)((s64)(((u8 *)ext::DAT_1809c5250))), (char)uVar2 == '\0')) {
      uVar4 = (u64)(0);
    }
    else {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_1806707f0))((u64)((void *)param_1[1]), (u64)((u8 *)&(*(u64*)ext::DAT_1809a93c0)));
      ((u64(*)(u64))(*(void **)ext::DAT_1806709e0))((u64)((u8 *)&(*(u64*)ext::DAT_1809a9870)));
      param_1[1] = 0;
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x80000);
    }
  }
  if ((param_2 == 1) &&
     (uVar3 = (u64)((*(u32*)ext::DAT_180b6b2ac) >> 0x12), ((*(u32*)ext::DAT_180b6b2ac) >> 0x12 & 1) == 0)) {
    if ((param_1[2] == 0) ||
       ((uVar3 = ((s64(*)(s64, int))ext::FUN_180210640)((s64)(((u8 *)ext::DAT_1809c1e40)), 1), (char)uVar3 == '\0' ||
        (uVar3 = ((u64(*)(char *))ext::FUN_18049d500)((char *)(((u8 *)ext::DAT_180b66800))), (char)uVar3 == '\0')))) {
      return (u64)(uVar3 & 0xffffffffffffff00);
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_1806707f0))((u64)((void *)param_1[2]), (u64)((u8 *)&(*(u64*)ext::DAT_1809a93c0)));
    ((u64(*)(u64))(*(void **)ext::DAT_1806709e0))((u64)((u8 *)&(*(u64*)ext::DAT_1809a9a00)));
    param_1[2] = 0;
    ((u64(*)(u64))ext::FUN_18014a3b0)(0xd);
  }
  return (u64)(uVar4);
}

namespace ext { extern u8 DAT_1809c1e40[]; extern u8 DAT_1809c2190[]; extern u8 DAT_1809c5250[]; extern u8 DAT_180b66800[]; void FUN_180210580(); void FUN_180210640(); void FUN_18023c0c0(); void FUN_1803132c0(); void FUN_18049d500(); }
// FUNCTION: MAIN 0x1804937d0
extern "C" bool FUN_1804937d0()
{
  char cVar1;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_18023c0c0)((s64)(((u8 *)ext::DAT_1809c2190))));
  if (cVar1 != '\0') {
    cVar1 = (char)(((u64(*)(s64, int))ext::FUN_180210580)((s64)(((u8 *)ext::DAT_1809c1e40)), 1));
    if (cVar1 != '\0') {
      cVar1 = (char)(((u64(*)(u64))ext::FUN_1803132c0)((u64)(((u8 *)ext::DAT_1809c5250))));
      if (cVar1 != '\0') {
        cVar1 = (char)(((u64(*)(s64, int))ext::FUN_180210640)((s64)(((u8 *)ext::DAT_1809c1e40)), 0));
        if (cVar1 != '\0') {
          cVar1 = (char)(((u64(*)(char *))ext::FUN_18049d500)((char *)(((u8 *)ext::DAT_180b66800))));
          return (bool)(cVar1 != '\0');
        }
      }
    }
  }
  return (bool)(false);
}

namespace ext { extern u8 DAT_1807a9c08[]; extern u8 DAT_1809c1e40[]; extern u8 DAT_180b66800[]; void FUN_180210630(); void FUN_180437130(); void FUN_1804376c0(); void FUN_18049da90(); }
// FUNCTION: MAIN 0x180493840
extern "C" bool FUN_180493840()
{
  char cVar1;
  cVar1 = (char)(((u8(*)(s64))ext::FUN_180210630)((s64)(((u8 *)ext::DAT_1809c1e40))));
  if (cVar1 != '\0') {
    cVar1 = (char)(((u64(*)(s64))ext::FUN_18049da90)((s64)(((u8 *)ext::DAT_180b66800))));
    if (cVar1 != '\0') {
      ((u64(*)(u64))ext::FUN_1804376c0)((u64)((*(u8 **)ext::DAT_1807a9c08)));
      cVar1 = (char)(((u64(*)(u64))ext::FUN_180437130)((u64)((*(u8 **)ext::DAT_1807a9c08))));
      return (bool)(cVar1 != '\0');
    }
  }
  return (bool)(false);
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1804938c0
extern "C" u64 FUN_1804938c0(s64 param_1, u8 *param_2, float param_3, float param_4)
{
  u64 uVar1;
  float fVar2;
  d2cVec local_38 [3];
  uVar1 = (u64)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(param_2)));
  fVar2 = (float)(*(float *)(param_1 + 0x24));
  if ((local_38[0].y - fVar2 <= param_4) && (fVar2 - local_38[0].y <= param_4)) {
    local_38[0].y = fVar2;
    fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((d2cVec *)(param_1 + 0x20)), (u64)(local_38)));
    return (u64)((u64)(fVar2 <= param_3));
  }
  return (u64)(uVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180670848[]; extern u8 DAT_1806b3c90[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809a96e0[]; extern u8 DAT_1809a9870[]; extern u8 DAT_1809a9a00[]; extern u8 DAT_1809c1e40[]; extern u8 DAT_1809c2190[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b300[]; void FUN_18014a360(); void FUN_1801b1770(); void FUN_180210710(); void FUN_180210750(); void FUN_18023c0d0(); void FUN_18049b860(); }
// FUNCTION: MAIN 0x180493b30
extern "C" u8 FUN_180493b30(s64 *param_1)
{
  s64 lVar1;
  void *pvVar2;
  u64 uVar3;
  u64 xo_RAX;
  uVar3 = (u64)((u64)(*(u8*)ext::DAT_180b6b300));
  lVar1 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)((*(u64*)ext::DAT_180b6b230)), (s64)(((u8 *)ext::DAT_1806b3c90)), 0));
  lVar1 = (s64)(uVar3 * 0x20 + lVar1);
  if (((*(u32 *)((s64)param_1 + 0x274) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x14 & 1) != 0)) {
    pvVar2 = (void *)(((u64(*)(u64, u32, u64, u64))(*(void **)ext::DAT_180670848))((u64)((u8 *)&(*(u64*)ext::DAT_1809a96e0)), (u32)(*(int *)(lVar1 + 8) << 3), (u64)((u8 *)&(*(u64*)ext::DAT_1809a93c0)), (u64)((u8 *)0x0)));
    *param_1 = (s64)pvVar2;
    if (pvVar2 == (void *)0x0) {
      return (u8)(0);
    }
    ((u64(*)(u64))ext::FUN_18014a360)(0xb);
    ((u64(*)(s64))ext::FUN_18023c0d0)((s64)((u64)(((u8 *)ext::DAT_1809c2190))));
    ((u64(*)(s64))ext::FUN_180210710)((s64)((u64)(((u8 *)ext::DAT_1809c1e40))));
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x13 & 1) != 0) {
    pvVar2 = (void *)(((u64(*)(u64, u32, u64, u64))(*(void **)ext::DAT_180670848))((u64)((u8 *)&(*(u64*)ext::DAT_1809a9870)), (u32)(*(int *)(lVar1 + 0xc) * 9), (u64)((u8 *)&(*(u64*)ext::DAT_1809a93c0)), (u64)((u8 *)0x0)));
    param_1[1] = (s64)pvVar2;
    if (pvVar2 == (void *)0x0) {
      return (u8)(0);
    }
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xfff7ffff);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfdffffff);
  }
  uVar3 = (u64)((u64)((*(u32*)ext::DAT_180b6b2ac) >> 0x12));
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x12 & 1) != 0) {
    pvVar2 = (void *)(((u64(*)(u64, u32, u64, u64))(*(void **)ext::DAT_180670848))((u64)((u8 *)&(*(u64*)ext::DAT_1809a9a00)), (u32)(*(int *)(lVar1 + 0x10) * 5), (u64)((u8 *)&(*(u64*)ext::DAT_1809a93c0)), (u64)((u8 *)0x0)));
    param_1[2] = (s64)pvVar2;
    if (pvVar2 == (void *)0x0) {
      return (u8)(0);
    }
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xfffbffff);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfeffffff);
    ((u64(*)(u64))ext::FUN_180210750)((u64)(((u8 *)ext::DAT_1809c1e40)));
    xo_RAX = (u64)(((u64(*)(char *))ext::FUN_18049b860)((char *)(((u8 *)ext::DAT_180b66800))));
    uVar3 = (u64)(xo_RAX);
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180799b00[]; extern u8 DAT_180899fb0[]; extern u8 DAT_18089bad0[]; extern u8 DAT_1809c5230[]; void FUN_18018a1e0(); }
// FUNCTION: MAIN 0x180493cf0
extern "C" void FUN_180493cf0(s64 param_1, int param_2)
{
  int *piVar1;
  u8 *puVar2;
  s64 lVar3;
  int iVar4;
  iVar4 = (int)(0);
  piVar1 = (int *)((int *)(param_1 + 0x70));
  lVar3 = (s64)(0);
  do {
    if (*piVar1 == param_2) {
      lVar3 = (s64)((s64)iVar4);
      iVar4 = (int)(*(int *)(param_1 + 0x74 + lVar3 * 0x10));
      switch (iVar4) {
      case 1:
        puVar2 = (u8 *)(((u8 *)ext::DAT_180899fb0));
        break;
      case 2:
        puVar2 = (u8 *)(((u8 *)ext::DAT_1809c5230));
        break;
      case 3:
        puVar2 = (u8 *)(((u8 *)ext::DAT_18089bad0));
        break;
      default:
        puVar2 = (u8 *)(((u8 *)ext::DAT_180799b00));
        break;
      }
      ((u64(*)(s64, int, char))ext::FUN_18018a1e0)((s64)((s64)puVar2), (int)(param_2), '\x01');
      *(u32 *)(param_1 + 0x74 + lVar3 * 0x10) = 0xffffffff;
      *(u64 *)(param_1 + 0x78 + lVar3 * 0x10) = 0;
      *(u32 *)(param_1 + (lVar3 + 7) * 0x10) = 0xffff;
      return;
    }
    iVar4 = (int)(iVar4 + 1);
    lVar3 = (s64)(lVar3 + 1);
    piVar1 = (int *)(piVar1 + 4);
  } while (lVar3 < 0x20);
  return;
}

namespace ext { extern u8 DAT_180b6b2a4[]; }
// FUNCTION: MAIN 0x180495000
extern "C" void FUN_180495000(u64 param_1, int param_2)
{
  u32 uVar1;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x8000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x4000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x2000000);
  uVar1 = (u32)((*(u32*)ext::DAT_180b6b2a4) | 0xe000000);
  if (param_2 == 1) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x1000000);
    uVar1 = (u32)((*(u32*)ext::DAT_180b6b2a4) | 0xf000000);
  }
  (*(u32*)ext::DAT_180b6b2a4) = uVar1;
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b3d38[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180495240 { ~B_180495240() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180495240 : B_180495240 { ~D_180495240(); }; }
// FUNCTION: MAIN 0x180495240
d2eh::D_180495240::~D_180495240()
{
  u64 *param_1 = (u64 *)this;
  u32 *puVar1;
  s64 *plVar2;
  s64 lVar3;
  *param_1 = ((u64)ext::DAT_1806b3d38);
  plVar2 = (s64 *)(param_1 + 0x210);
  lVar3 = (s64)(2);
  do {
    if (*plVar2 != 0) {
      puVar1 = (u32 *)((u32 *)(*plVar2 + 100));
      *puVar1 = *puVar1 | 8;
      ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)*plVar2));
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*plVar2));
    }
    plVar2 = (s64 *)(plVar2 + 1);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x212)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x212));
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_180167030(); }
// FUNCTION: MAIN 0x180495da0
extern "C" void FUN_180495da0(s64 param_1)
{
  u64 *puVar1;
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1));
  if (*(s64 *)(param_1 + 0x68) != 0) {
    *(u64 *)(*(s64 *)(param_1 + 0x68) + 0x18) = 0;
    puVar1 = (u64 *)((u64 *)(*(s64 *)(param_1 + 0x68) + 0x40));
    *puVar1 = *puVar1 & 0xffffffffffefffff;
  }
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1));
  return;
}

// FUNCTION: MAIN 0x180495e30
extern "C" u8 FUN_180495e30(s64 param_1, int param_2)
{
  if (param_2 == 1) {
    *(u32 *)(param_1 + 0x14) = *(u32 *)(param_1 + 0x14) & 0xfffffff7;
    return (u8)(1);
  }
  if (param_2 == 0) {
    *(u32 *)(param_1 + 0x14) = *(u32 *)(param_1 + 0x14) | 8;
    return (u8)(0);
  }
  return (u8)((u8)~*(u8 *)(param_1 + 0x14) >> 3 & 1);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166ef0(); void FUN_1801670b0(); void FUN_180167220(); void FUN_18019db00(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180496260
extern "C" void FUN_180496260(s64 param_1, int param_2)
{
  u64 *puVar1;
  s64 lVar2;
  u64 uVar3;
  u64 uVar4;
  uVar4 = (u64)(0);
  uVar3 = (u64)(0);
  ((u64(*)(u32, u32, u32, u32, u32, u64, u64, u64, u32))ext::FUN_18019db00)(0, 0, 0, 0, 0, 0, 0, (u64)(*(u64 *)(param_1 + 0x80)), (u32)(*(u32 *)(param_1 + 0x88)));
  ((u64(*)(s64, u64))ext::FUN_180167220)((s64)(param_1), 0);
  ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)(param_1), 1);
  *(u64 *)(param_1 + 0x40) = *(u64 *)(param_1 + 0x40) & 0xfffffffffffffff8;
  *(u64 *)(param_1 + 0x40) = *(u64 *)(param_1 + 0x40) | 0x100000;
  ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(param_1), 0xffefffff);
  if (*(s64 *)(param_1 + 0x68) != 0) {
    puVar1 = (u64 *)((u64 *)(*(s64 *)(param_1 + 0x68) + 0x40));
    *puVar1 = *puVar1 | 0x100000;
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(*(u64 *)(param_1 + 0x68)), 0xffefffff);
  }
  *(u32 *)(param_1 + 0x7c) = 0;
  if (*(s64 *)(param_1 + 0x70) != 0) {
    lVar2 = (s64)(*(s64 *)(*(s64 *)(param_1 + 0x70) + 0x20));
    *(u64 *)(lVar2 + 0x1178) = 0;
    *(u64 *)(lVar2 + 0x1180) = 0;
    *(u64 *)(param_1 + 0x70) = 0;
    if (param_2 != 0) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xa6, (u64)(*(u64 *)(param_1 + 0x80)), 0, (u32)(uVar3 & 0xffffffff00000000), (u32)(uVar4 & 0xffffffff00000000));
    }
  }
  return;
}

namespace ext { void FUN_1801670b0(); void FUN_180167110(); void FUN_180167240(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180496360
extern "C" void FUN_180496360(u16 *param_1, int param_2, u64 param_3, u8 param_4, short param_5, short param_6, short param_7, u32 param_8, u32 param_9, s64 param_10, u32 param_11)
{
  s64 xo_RAX;
  u32 uVar1;
  *(u32 *)(param_1 + 0x46) = param_8;
  *(u32 *)(param_1 + 0x48) = param_9;
  *(u64 *)(param_1 + 0x34) = 0;
  *(u64 *)(param_1 + 0x38) = 0;
  *(int *)(param_1 + 0x3c) = param_2;
  *(u32 *)(param_1 + 0x3e) = 0;
  *(u64 *)(param_1 + 0x40) = param_3;
  *(int *)(param_1 + 0x44) = param_2;
  *(u32 *)(param_1 + 0x58) = param_11;
  *(float *)(param_1 + 0x50) = (float)(int)param_5;
  *(float *)(param_1 + 0x52) = (float)(int)param_6;
  *(float *)(param_1 + 0x54) = (float)(int)param_7;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_3), (int)(param_2)));
  uVar1 = (u32)(0x100000);
  if (param_10 == 0) {
    uVar1 = (u32)(0x200000);
  }
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(param_1), (u8)(param_4), (u32)(uVar1), (u16)(param_5), (u16)(param_6), (u16)(param_7), (u64)(xo_RAX + 0x50), (u64)(param_3));
  *(u64 *)(param_1 + 0x20) = 0x100000;
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)((s64)param_1), 0, 0, 0, 0);
  ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)((s64)param_1), 1);
  *(u64 *)(param_1 + 0x20) = *(u64 *)(param_1 + 0x20) & 0xfffffffffffffff8;
  if (param_10 != 0) {
    *(u8 *)((s64)param_1 + 0x11) = 0;
    *(u64 *)(param_1 + 0x14) = *(u64 *)(param_10 + 0x28);
    *(u64 *)(param_10 + 0x40) = *(u64 *)(param_10 + 0x40) | 0x100000;
    *(u16 **)(param_10 + 0x18) = param_1;
    *(s64 *)(param_1 + 0x34) = param_10;
  }
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b205c0[]; void FUN_180402ae0(); void FUN_180403b20(); void FUN_180433650(); }
// FUNCTION: MAIN 0x180496550
extern "C" void FUN_180496550(u64 param_1, int param_2)
{
  int iVar1;
  int iVar2;
  iVar1 = (int)(((u32(*)(u64))ext::FUN_180433650)((u64)((*(u8 **)ext::DAT_1807a90b8) + 0x3d0)));
  iVar2 = (int)(*(int *)((*(u64*)ext::DAT_180b205c0) + 0x10) + param_2);
  if (iVar2 < 0) {
    iVar2 = (int)(0);
  }
  else if (iVar2 > iVar1) {
    iVar2 = (int)(iVar1);
  }
  *(int *)((*(u64*)ext::DAT_180b205c0) + 0x10) = iVar2;
  if (param_2 > 0) {
    ((u64(*)(s64, int))ext::FUN_180403b20)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), (int)(param_2));
    ((u64(*)(s64))ext::FUN_180402ae0)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0x358)));
    *(int *)((*(u64*)ext::DAT_180b205c0) + 0x1188) = *(int *)((*(u64*)ext::DAT_180b205c0) + 0x1188) + param_2;
  }
  return;
}

namespace ext { extern u8 DAT_180672100[]; extern u8 DAT_180799b00[]; extern u8 DAT_18089bad0[]; extern u8 DAT_180b6ac30[]; void FUN_180189be0(); void FUN_1801b1770(); void FUN_1804970d0(); }
// FUNCTION: MAIN 0x180496d50
extern "C" u64 FUN_180496d50(s64 param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  s64 lVar4;
  u32 uVar5;
  int *piVar6;
  piVar6 = (int *)((int *)0x0);
  piVar2 = (int *)(*(int **)(param_1 + 0x100));
  piVar3 = (int *)(piVar6);
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    if (*piVar1 == param_2) {
      if ((piVar3 != (int *)0x0) && (*(int **)(param_1 + 0x100) != piVar1)) {
        *(u64 *)(piVar3 + 2) = *(u64 *)(piVar1 + 2);
        *(u64 *)(piVar1 + 2) = *(u64 *)(param_1 + 0x100);
        *(int **)(param_1 + 0x100) = piVar1;
      }
      return (u64)(*(u64 *)(piVar1 + 6));
    }
    piVar3 = (int *)(piVar1);
    piVar2 = (int *)(*(int **)(piVar1 + 2));
  }
  piVar3 = (int *)((int *)(param_1 + 0x108));
  do {
    if (*piVar3 == param_2) {
      return (u64)(*(u64 *)(piVar3 + 2));
    }
    uVar5 = (u32)((int)piVar6 + 1);
    piVar6 = (int *)((int *)(u64)uVar5);
    piVar3 = (int *)(piVar3 + 4);
  } while (uVar5 < 8);
  lVar4 = (s64)(((u64(*)(s64, u32))ext::FUN_180189be0)((s64)(((u8 *)ext::DAT_18089bad0)), (u32)(param_2)));
  if (((lVar4 == 0) || (lVar4 = ((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(lVar4), (s64)(((u8 *)ext::DAT_180672100)), 0), lVar4 == 0)) &&
     ((lVar4 = ((u64(*)(s64, u32))ext::FUN_180189be0)((s64)(((u8 *)ext::DAT_180799b00)), (u32)(param_2)), lVar4 == 0 ||
      (lVar4 = ((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(lVar4), (s64)(((u8 *)ext::DAT_180672100)), 0), lVar4 == 0)))) {
    return (u64)(*(s64 *)((u64)(*(u32 **)ext::DAT_180b6ac30)[*(*(u32 **)ext::DAT_180b6ac30)] + 0x30 + (s64)(*(u32 **)ext::DAT_180b6ac30))
           + (s64)(*(u32 **)ext::DAT_180b6ac30));
  }
  lVar4 = (s64)(((int *(*)(s64, int, s64))ext::FUN_1804970d0)((s64)(param_1), (int)(param_2), (s64)(lVar4)));
  return (u64)(*(u64 *)(lVar4 + 0x18));
}

namespace ext { extern u8 DAT_1807ab224[]; }
// FUNCTION: MAIN 0x180496f10
extern "C" u64 FUN_180496f10(u64 param_1, int param_2)
{
  u64 uVar1;
  uVar1 = (u64)(0x2e);
  if (((((u32 *)ext::DAT_1807ab224))[(s64)param_2 * 3] & 0x800) != 0) {
    uVar1 = (u64)(6);
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806711b0[]; void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x180497010
extern "C" void FUN_180497010(void *param_1)
{
  u64 *puVar1;
  s64 lVar2;
  puVar1 = (u64 *)((u64 *)((s64)param_1 + 0x18));
  lVar2 = (s64)(8);
  do {
    if ((u8 *)*puVar1 != (u8 *)0x0) {
      ((u64(*)(u64))(*(void **)ext::DAT_1806711b0))((u64)((u8 *)*puVar1));
    }
    puVar1 = (u64 *)(puVar1 + 4);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1), 0, 0x100);
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)((s64)param_1 + 0x108)), 0, 0x80);
  *(void **)((s64)param_1 + 0x100) = param_1;
  *(s64 *)((s64)param_1 + 8) = (s64)param_1 + 0x20;
  *(s64 *)((s64)param_1 + 0x28) = (s64)param_1 + 0x40;
  *(s64 *)((s64)param_1 + 0x48) = (s64)param_1 + 0x60;
  *(s64 *)((s64)param_1 + 0x68) = (s64)param_1 + 0x80;
  *(s64 *)((s64)param_1 + 0x88) = (s64)param_1 + 0xa0;
  *(s64 *)((s64)param_1 + 0xa8) = (s64)param_1 + 0xc0;
  *(s64 *)((s64)param_1 + 200) = (s64)param_1 + 0xe0;
  return;
}

// FUNCTION: MAIN 0x180497170
extern "C" void FUN_180497170(s64 param_1, int param_2, u64 param_3)
{
  int *piVar1;
  u32 uVar2;
  piVar1 = (int *)((int *)(param_1 + 0x108));
  uVar2 = (u32)(0);
  do {
    if (*piVar1 == 0) {
      *piVar1 = param_2;
      *(u64 *)(piVar1 + 2) = param_3;
      return;
    }
    uVar2 = (u32)(uVar2 + 1);
    piVar1 = (int *)(piVar1 + 4);
  } while (uVar2 < 8);
  return;
}

namespace ext { extern u8 DAT_180672100[]; extern u8 DAT_1806a36e0[]; extern u8 DAT_180799b00[]; extern u8 DAT_1807ab210[]; extern u8 DAT_18089bad0[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809a9a00[]; void FUN_180166ed0(); void FUN_180188d60(); void FUN_1801b1770(); void FUN_18020e310(); void FUN_18020e580(); void FUN_1804970d0(); }
// FUNCTION: MAIN 0x180497640
extern "C" void FUN_180497640(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  int iVar1;
  u64 uVar2;
  *param_1 = ((u64)ext::DAT_1806a36e0);
  if ((u8 *)param_1[0x1b2] == ((u8 *)ext::DAT_1809a9a00)) {
    iVar1 = (int)(((int(*)(u64, u64, u64, u64, u64))ext::FUN_180188d60)((u64)(((u8 *)ext::DAT_18089bad0)), (u64)(*(u32 *)(param_1 + 0x1d1)), (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe));
    if (iVar1 != 1) goto LAB_180497684;
  }
  else {
LAB_180497684:
    if ((u8 *)param_1[0x1b2] != ((u8 *)ext::DAT_1809a93c0)) goto LAB_1804976d9;
    iVar1 = (int)(((int(*)(s64, int))ext::FUN_180188d60)((s64)(((u8 *)ext::DAT_180799b00)), (int)(*(u32 *)(param_1 + 0x1d1))));
    if (iVar1 != 1) goto LAB_1804976d9;
  }
  uVar2 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180672100)), 0));
  ((int *(*)(s64, int, u64))ext::FUN_1804970d0)((s64)((*(u8 **)ext::DAT_1807ab210)), (int)(*(u32 *)(param_1 + 0x1d1)), (u64)(uVar2));
LAB_1804976d9:
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x228));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x225)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180497c70
extern "C" float FUN_180497c70(s64 param_1)
{
  s64 lVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    fVar2 = (float)(*(float *)(param_1 + 0x11e0) + F6RK(*(float *)(param_1 + 0x11dc)));
    *(float *)(param_1 + 0x11e0) = fVar2;
    xin_XMM0_Da = (float)(0.0f);
    if ((0.0f <= fVar2) && (xin_XMM0_Da = 1.0f, fVar2 <= 1.0f)) {
      xin_XMM0_Da = (float)(fVar2);
    }
    *(float *)(param_1 + 0x11e0) = xin_XMM0_Da;
    *(u32 *)(param_1 + 0xd2c) = *(u32 *)(param_1 + 0x11e0);
    *(u32 *)(param_1 + 0x11dc) = 0x3dcccccd;
    if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\n')) {
      lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      xin_XMM0_Da = (float)(*(float *)(param_1 + 0xd2c));
      fVar2 = (float)*(u8 *)(lVar1 + 0xd78) * 0.003921569f * *(float *)(lVar1 + 0xd2c) *
              (float)*(u8 *)(lVar1 + 0xd7a) * 0.003921569f *
              (float)*(u8 *)(lVar1 + 0xd79) * 0.003921569f;
      if (fVar2 < xin_XMM0_Da) {
        *(float *)(param_1 + 0xd2c) = fVar2;
      }
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x180497d60
extern "C" float FUN_180497d60(s64 param_1)
{
  float xin_XMM0_Da;
  float fVar1;
  xin_XMM0_Da = (float)(0);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\n')) {
      fVar1 = (float)(-0.1f);
    }
    else {
      fVar1 = (float)(0.1f);
    }
    fVar1 = (float)(F6RK(fVar1) + *(float *)(param_1 + 0x11d4));
    *(float *)(param_1 + 0x11d4) = fVar1;
    xin_XMM0_Da = (float)(0.7f);
    if ((0.7f <= fVar1) && (xin_XMM0_Da = 1.0f, fVar1 <= 1.0f)) {
      xin_XMM0_Da = (float)(fVar1);
    }
    *(float *)(param_1 + 0x11d4) = xin_XMM0_Da;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_18020e0f0(); void FUN_1803eeb70(); }
// FUNCTION: MAIN 0x180498280
extern "C" u8 FUN_180498280(s64 *param_1)
{
  char cVar1;
  int iVar2;
  u64 xin_RAX;
  float fVar3;
  xin_RAX = (u64)(0);
  if ((int)param_1[0x224] == 1) {
    cVar1 = (char)(((u8(*)(s64))ext::FUN_1803eeb70)((s64)(param_1 + 0x20e)));
    xin_RAX = (u64)((cVar1));
    if (cVar1 != '\0') {
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar2 != 0xa83) {
        fVar3 = (float)(((float(*)(s64))ext::FUN_18020e0f0)((s64)(param_1)));
        return (u8)((u64)(fVar3 < 30.0f));
      }
      fVar3 = (float)(((float(*)(s64))ext::FUN_18020e0f0)((s64)(param_1)));
      return (u8)((u64)(fVar3 < 18.0f));
    }
  }
  return (u8)(xin_RAX & 0);
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_18019c730(); void FUN_18044a160(); void FUN_1804998f0(); void FUN_18049c9a0(); void FUN_1804b2f30(); }
// FUNCTION: MAIN 0x180498330
extern "C" void FUN_180498330(s64 *param_1, u8 *param_2, u64 param_3)
{
  int iVar1;
  u64 uVar2;
  s64 lVar3;
  if (((*(u16*)ext::DAT_180b6b240) - 0x102U & 0xffef) == 0) {
    iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1, param_2, param_3));
    if (iVar1 == 0xa25) {
      uVar2 = (u64)(((u64(*)(u64))ext::FUN_1804b2f30)((u64)(param_1[0x15])));
      if ((char)uVar2 != '\0') {
        lVar3 = (s64)(((s64(*)(u8, u64, u64, u64, float))ext::FUN_18049c9a0)(0x41, (u64)(param_1[0x15]), (u64)(param_1 + 0x16), (u64)(param_3), 6.0f));
        *(u8 *)(lVar3 + 0x11b5) = 0xf;
        if ((*(u8 *)(lVar3 + 0x11ac) & 4) != 0) {
          *(u32 *)(lVar3 + 0xd40) = *(u32 *)(lVar3 + 0xd40) & 0xfffffeff;
          *(u8 *)(lVar3 + 0x11b6) = 0xf;
        }
        ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x5a, 0);
        ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x21, 0, (u64)(param_2), 1.0f, 0xffffffff);
        ((u64(*)(s64 *))ext::FUN_1804998f0)((s64 *)(param_1));
      }
    }
  }
  return;
}

namespace ext { void FUN_180167110(); }
// FUNCTION: MAIN 0x180498430
extern "C" void FUN_180498430(s64 param_1)
{
  if ((*(u32 *)(param_1 + 0x11b0) >> 3 & 1) == 0) {
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1140)), 0xf, 0, 0, 0xf, 0, (u64)(param_1 + 0x50), (u64)(param_1));
    *(u64 *)(param_1 + 0x1180) = *(u64 *)(param_1 + 0x1180) | 7;
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) | 8;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2ac[]; void FUN_1803ee060(); void FUN_180497a10(); void FUN_180497c70(); void FUN_180497d60(); void FUN_180497e30(); void FUN_180498000(); }
// FUNCTION: MAIN 0x1804984e0
extern "C" void FUN_1804984e0(s64 *param_1)
{
  char cVar1;
  float fVar2;
  if (*(char *)((s64)param_1 + 0xe34) == '\x01') {
    ((u64(*)(s64))ext::FUN_180497a10)((s64)((s64)param_1));
  }
  else if (*(char *)((s64)param_1 + 0xe34) == '\x04') {
    (**(code **)(*param_1 + 0x50))(param_1);
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
  ((u64(*)(s64))ext::FUN_180497e30)((s64)((s64)param_1));
  if (-1 < (int)param_1[0x1a8]) {
    ((u64(*)(s64))ext::FUN_180497d60)((s64)((s64)param_1));
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      fVar2 = *(float *)((s64)param_1 + 0x11d4) * *(float *)(param_1 + 0x23a) *
              *(float *)(param_1 + 0x23b);
      *(float *)(param_1 + 0x19) = fVar2;
      *(float *)((s64)param_1 + 0xc4) = fVar2;
      *(float *)(param_1 + 0x18) = fVar2;
    }
    ((u64(*)(s64))ext::FUN_180497c70)((s64)((s64)param_1));
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && ((*(u8 *)((s64)param_1 + 0x11ac) & 4) != 0)) {
      if (*(char *)((s64)param_1 + 0x11b6) != '\0' && F6RTick30()) {   // F6: counted on 30 Hz instants
        *(char *)((s64)param_1 + 0x11b6) = *(char *)((s64)param_1 + 0x11b6) + -1;
      }
      if (((*(u32 *)(param_1 + 0x236) >> 4 & 1) == 0) ||
         (*(char *)((s64)param_1 + 0x11b6) != '\0')) {
        *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffeff;
      }
      else {
        *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 0x100;
      }
    }
    if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (*(char *)((s64)param_1 + 0x11b7) != '\0')) && F6RTick30() &&   // F6: counted on 30 Hz instants
       (cVar1 = *(char *)((s64)param_1 + 0x11b7) + -1,
       *(char *)((s64)param_1 + 0x11b7) = cVar1, cVar1 == '\0')) {
      ((u64(*)(s64, char))ext::FUN_1803ee060)((s64)((s64)(param_1 + 0x20e)), '\0');
    }
    ((u64(*)(s64))ext::FUN_180498000)((s64)((s64)param_1));
    if ((char)param_1[0x237] != '\0' && F6RTick30()) {   // F6: counted on 30 Hz instants
      *(char *)(param_1 + 0x237) = (char)param_1[0x237] + -1;
    }
    if (*(char *)((s64)param_1 + 0x11b5) != '\0' && F6RTick30()) {
      *(char *)((s64)param_1 + 0x11b5) = *(char *)((s64)param_1 + 0x11b5) + -1;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180198670(); void FUN_1801bcdd0(); void FUN_1801bd290(); void FUN_18020cfd0(); void FUN_18020def0(); void FUN_1802dbac0(); void FUN_180475b00(); void FUN_18049b380(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1804987e0
extern "C" void FUN_1804987e0(s64 param_1)
{
  D2Buf<104> d2fr_68_b;
  u8 *pcVar1;
  s64 lVar2;
  u64 uVar3;
  s64 xo_RAX;
  float fVar4;
  float fVar5;
  u32 in_stack_ffffffffffffff84;
  float &local_68 = *(float *)((u8 *)d2fr_68_b.w);
  float &local_64 = *(float *)((u8 *)d2fr_68_b.w + 4);
  float &local_60 = *(float *)((u8 *)d2fr_68_b.w + 8);
  float &local_58 = *(float *)((u8 *)d2fr_68_b.w + 16);
  float &local_54 = *(float *)((u8 *)d2fr_68_b.w + 20);
  float &local_50 = *(float *)((u8 *)d2fr_68_b.w + 24);
  float &local_48 = *(float *)((u8 *)d2fr_68_b.w + 32);
  float &local_44 = *(float *)((u8 *)d2fr_68_b.w + 36);
  float &local_40 = *(float *)((u8 *)d2fr_68_b.w + 40);
  in_stack_ffffffffffffff84 = (u32)(0);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && ((*(u32 *)(lVar2 + 0xd40) & 0x8002) == 0)) {
    ((u64(*)(s64, char))ext::FUN_18049b380)((s64)(param_1), '\x01');
  }
  else if ((*(u32 *)(param_1 + 0x11b0) >> 2 & 1) != 0) {
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 2);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xfffffffb;
  }
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_180475b00)((s64)(((u8 *)ext::DAT_180b661e0))));
  if ((char)uVar3 == '\0') {
    if ((*(char *)(lVar2 + 0xe34) == '\x01') && (*(char *)(lVar2 + 0xe35) == '?')) {
      *(u32 *)(param_1 + 0x11dc) = 0xbe4ccccd;
      goto LAB_1804988b7;
    }
    if ((((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0) && ((*(char *)(lVar2 + 0xe34) != '\x01' || (*(char *)(lVar2 + 0xe35) != 'A'))))
    goto LAB_1804988b7;
  }
  *(u32 *)(param_1 + 0x11dc) = 0xbdcccccd;
LAB_1804988b7:
  if (*(int *)(lVar2 + 0xd8c) == 4) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)(param_1 + 0xd8c) = 4;
  }
  else {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_48), (float)(0.0f), (float)(-1.1f), (float)(2.6f), (float)(1.0f));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar2), 7));
  pcVar1 = (u8 *)((u8 *)(xo_RAX + 0x50));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_48), (u64)(pcVar1), (u64)((u8 *)&local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_68));
  ((u64(*)(float *, u64))ext::FUN_1801bcdd0)((float *)(&local_68), (u64)((u8 *)pcVar1));
  local_68 = (float)(1.0f / local_68);
  local_64 = (float)(1.0f / local_64);
  local_60 = (float)(1.0f / local_60);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x10)), (u64)(pcVar1));
  ((u64(*)(u64, u64, u64))ext::FUN_1801bd290)((u64)((u8 *)(param_1 + 0x10)), (u64)((u8 *)(param_1 + 0x10)), (u64)((u8 *)&local_68));
  ((u64(*)(u64, u64, u64))ext::FUN_1801bd290)((u64)((u8 *)(param_1 + 0x10)), (u64)((u8 *)(param_1 + 0x10)), (u64)((u8 *)(param_1 + 0xc0)));
  *(u64 *)(param_1 + 0x40) = 0;
  *(u32 *)(param_1 + 0x48) = 0;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_58));
  if (*(int *)(param_1 + 0xe88) == 0xa41) {
    fVar5 = (float)(2.0f);
    fVar4 = (float)(-12.0f);
  }
  else if (*(int *)(param_1 + 0xe88) == 0xa5c) {
    fVar5 = (float)(1.4f);
    fVar4 = (float)(-11.0f);
  }
  else {
    fVar5 = (float)(0.0f);
    fVar4 = (float)(0.0f);
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)&local_58), (float)(0.0f), (float)(fVar4), (float)(fVar5));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_58), (u64)((u8 *)(param_1 + 0x10)), (u64)((u8 *)&local_58));
  **(float **)(param_1 + 0xa8) = local_48 + local_58;
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = local_44 + local_54;
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = local_40 + local_50;
  *(u32 *)(param_1 + 0xb4) = *(u32 *)(lVar2 + 0xb4);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)((u8 *)(param_1 + 0x10)), (u64)(*(u8 **)(param_1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0x10)));
  if (*(u32 *)(param_1 + 0x11bc) != 0) {
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((u64)*(u32 *)(param_1 + 0x11bc)), 0, 0, (float)(1.0f), 0.0f, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180670e00[]; void FUN_180497bc0(); void FUN_180498e70(); void FUN_180498f70(); void FUN_180499c30(); void FUN_180499f10(); void FUN_18049a180(); void FUN_18049a410(); void FUN_18049a5a0(); }
// FUNCTION: MAIN 0x180498d00
extern "C" void FUN_180498d00(s64 *param_1)
{
  char cVar1;
  u32 uVar2;
  int iVar3;
  u64 uVar4;
  float fVar5;
  if (F6RStep() == 1.0f) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((u8 *)param_1[0x15]), (u64)((u8 *)(param_1 + 0x1c2)));
  } else {   // F6: position += velocity * s (velocity in 30 Hz units)
    float *pos = (float *)param_1[0x15];
    const float *vel = (const float *)(param_1 + 0x1c2);
    pos[0] = vel[0] * F6RStep() + pos[0];
    pos[1] = vel[1] * F6RStep() + pos[1];
    pos[2] = vel[2] * F6RStep() + pos[2];
  }
  fVar5 = (float)(*(float *)((s64)param_1 + 0xe54) - 0.4f * F6RStep());   // F6: gravity * s
  *(float *)((s64)param_1 + 0xe54) = fVar5;
  *(float *)(param_1[0x15] + 4) = fVar5 * F6RStep() + *(float *)(param_1[0x15] + 4);   // F6: y += v s
  fVar5 = (float)(*(float *)((s64)param_1 + 0xe54));
  cVar1 = (char)(((u8(*)(s64))ext::FUN_180497bc0)((s64)(param_1)));
  if (cVar1 != '\0') {
    ((u64(*)(s64))ext::FUN_180499f10)((s64)((s64)param_1));
    return;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_180499c30)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    uVar2 = (u32)(*(u32 *)((s64)param_1 + 0x1014) & 0x1f);
    if (((uVar2 == 2) && ((*(u32 *)(param_1 + 0x202) & 0x4000) != 0)) || (uVar2 == 10)) {
      *(float *)((s64)param_1 + 0xe54) = *(float *)((s64)param_1 + 0xe54) * 0.5f;
      ((u64(*)(s64))ext::FUN_18049a410)((s64)((s64)param_1));
      ((u64(*)(s64))ext::FUN_18049a180)((s64)((s64)param_1));
      return;
    }
    if ((*(u8 *)(param_1 + 0x1f2) & 0x80) != 0) {
      ((u64(*)(s64, float))ext::FUN_180498f70)((s64)((s64)param_1), (float)(fVar5));
      return;
    }
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 == 0xa33) {
      ((u64(*)(s64))ext::FUN_18049a180)((s64)((s64)param_1));
      ((u64(*)(s64))ext::FUN_18049a5a0)((s64)((s64)param_1));
      return;
    }
    ((u64(*)(s64, float))ext::FUN_180498e70)((s64)((s64)param_1), (float)(fVar5));
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_18045fc40(); void FUN_180497bc0(); void FUN_180499f10(); void FUN_18049a5a0(); }
// FUNCTION: MAIN 0x1804990a0
extern "C" void FUN_1804990a0(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  short sVar1;
  s64 lVar2;
  char cVar3;
  float fVar4;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  u32 &local_34 = *(u32 *)((u8 *)d2fr_38_b.w + 4);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  sVar1 = (short)(*(short *)(param_1 + 0xd52));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)(param_1), (u64)(local_38), (u64)(local_28), 0, 0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if ((*(u8 *)(param_1 + 0xd40) & 4) == 0) {
      *(u32 *)(param_1 + 0xe50) = *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4);
    }
    else {
      *(u32 *)(param_1 + 0xe50) = local_34;
    }
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1804991ac;
  lVar2 = (s64)(*(s64 *)(param_1 + 0xa8));
  if (*(float *)(lVar2 + 4) <= *(float *)(param_1 + 0xe50) - (float)(int)sVar1) {
    fVar4 = (float)(0.030000001f * F6RStep());   // F6: a * s
  }
  else {
    fVar4 = (float)(-0.030000001f * F6RStep());
  }
  fVar4 = (float)(fVar4 + *(float *)(param_1 + 0xe54));
  *(float *)(param_1 + 0xe54) = fVar4;
  if ((0.39999998f < fVar4) || (fVar4 < -0.39999998f)) {
    *(float *)(param_1 + 0xe54) = fVar4 * F6RPow(0.8f);   // F6: k^s
  }
  *(float *)(lVar2 + 4) = *(float *)(lVar2 + 4) + *(float *)(param_1 + 0xe54) * F6RStep();   // F6: y += v s
LAB_1804991ac:
  cVar3 = (char)(((u8(*)(s64))ext::FUN_180497bc0)((s64)(param_1)));
  if (cVar3 == '\0') {
    if (((u8)*(u32 *)(param_1 + 0x1014) & 0x1f) == 0xc) {
      ((u64(*)(s64))ext::FUN_18049a5a0)((s64)(param_1));
    }
    return;
  }
  ((u64(*)(s64))ext::FUN_180499f10)((s64)(param_1));
  return;
}

namespace ext { void FUN_18020e920(); void FUN_1802dbac0(); void FUN_180499950(); }
// FUNCTION: MAIN 0x180499410
extern "C" float FUN_180499410(s64 param_1)
{
  short *psVar1;
  float *pfVar2;
  float *pfVar3;
  s64 lVar4;
  float xin_XO_XMM0_Da;
  float fVar5;
  float xo_XMM0_Da_00;
  xin_XO_XMM0_Da = (float)(0);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe3c) = 0x1e;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XO_XMM0_Da);
  }
  ((u64(*)(s64, float))ext::FUN_18020e920)((s64)(param_1), (float)(0.4f));
  // F6: the item flies to the player in 30 frames, each time by the n-th part of the way that is left. A tick of 1/60 s
  // takes half of it; the second one of a frame divides by what is left then (as in FUN_180498640).
  const float s = F6RStep();
  const float left = s == 1.0f ? 0.0f : (F6RN30() ? 0.0f : 0.5f);
  pfVar2 = (float *)(*(float **)(param_1 + 0xa8));
  pfVar3 = (float *)(*(float **)(lVar4 + 0xa8));
  *pfVar2 = (*pfVar3 - *pfVar2) * s / ((float)(int)*(short *)(param_1 + 0xe3c) - left) + *pfVar2;
  lVar4 = (s64)(*(s64 *)(param_1 + 0xa8));
  fVar5 = (float)((float)(int)*(short *)(param_1 + 0xe3c) - left);
  *(float *)(lVar4 + 8) = (pfVar3[2] - *(float *)(lVar4 + 8)) * s / fVar5 + *(float *)(lVar4 + 8);
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 - (short)F6RN30End();
  if (*psVar1 < 0) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64 *))ext::FUN_180499950)((s64 *)((s64 *)param_1)));
    fVar5 = (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar5);
}

namespace ext { void FUN_18020f8a0(); void FUN_18049a180(); void FUN_18049a410(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1804996d0
extern "C" void FUN_1804996d0(s64 *param_1)
{
  float fVar1;
  u32 *puVar2;
  u32 uVar3;
  int iVar4;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  fVar1 = (float)(*(float *)(param_1[0x15] + 4));
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  ((u64(*)(s64, u32, float))ext::FUN_18020f8a0)((s64)(param_1), 0x20000, (float)(0.5f));
  {   // F6: approach with factor 0.08 per 30 Hz frame: 1 - 0.92^s
    float c = F6RStep() == 1.0f ? 0.08f : 1.0f - F6RPow(0.92f);
    float k = F6RStep() == 1.0f ? 0.92f : 1.0f - c;
    *(float *)(param_1[0x15] + 4) = fVar1 * k + *(float *)(param_1[0x15] + 4) * c;
  }
  uVar3 = (u32)(*(u32 *)((s64)param_1 + 0x1014) & 0x1f);
  if (((uVar3 == 2) && ((*(u32 *)(param_1 + 0x202) & 0x4000) != 0)) || (uVar3 == 10)) {
    *(u32 *)((s64)param_1 + 0xe54) = 0xbf800000;
    ((u64(*)(s64))ext::FUN_18049a410)((s64)((s64)param_1));
    ((u64(*)(s64))ext::FUN_18049a180)((s64)((s64)param_1));
  }
  iVar4 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar4 == 0xa33) {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)((s64)param_1), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_18045fc40(); void FUN_18049a410(); void FUN_18049a5a0(); }
// FUNCTION: MAIN 0x1804997d0
extern "C" void FUN_1804997d0(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  short sVar1;
  u32 uVar2;
  float fVar3;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  float &local_34 = *(float *)((u8 *)d2fr_38_b.w + 4);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  sVar1 = (short)(*(short *)(param_1 + 0xd52));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u32 *)(param_1 + 0xe54) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  fVar3 = (float)(*(float *)(param_1 + 0xe54) + 0.049999997f * F6RStep());   // F6: a * s
  *(float *)(param_1 + 0xe54) = fVar3;
  if (0.79999995f < fVar3) {
    *(u32 *)(param_1 + 0xe54) = 0x3f4ccccc;
  }
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + *(float *)(param_1 + 0xe54) * F6RStep();   // F6: y += v s
  ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)(param_1), (u64)(local_38), (u64)(local_28), 0, 0);
  uVar2 = (u32)(*(u32 *)(param_1 + 0x1014) & 0x1f);
  if (((uVar2 == 2) && ((*(u32 *)(param_1 + 0x1010) & 0x4000) != 0)) || (uVar2 == 10)) {
    if (local_34 - (float)(int)sVar1 < *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) {
      ((u64(*)(s64))ext::FUN_18049a410)((s64)(param_1));
      return;
    }
  }
  else if (uVar2 == 0xc) {
    ((u64(*)(s64))ext::FUN_18049a5a0)((s64)(param_1));
  }
  return;
}

namespace ext { void FUN_18020def0(); }
// FUNCTION: MAIN 0x180499d90
extern "C" void FUN_180499d90(s64 param_1, int param_2)
{
  if (param_2 == 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), 1);
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  else if (param_2 == 1) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), 0);
    *(u32 *)(param_1 + 0xd8c) = 4;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801be000(); void FUN_1802dbac0(); void FUN_18049a300(); }
// FUNCTION: MAIN 0x180499dd0
extern "C" float FUN_180499dd0(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_28;
  d2cVec local_18;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  local_28.x = -0.7853982f;
  local_28.y = *(float *)(lVar1 + 0xb4);
  local_28.z = 0.0f;
  ((u64(*)(s64))ext::FUN_18049a300)((s64)(param_1));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(0.0f), (float)(0.0f), (float)(3.0f), (float)(1.0f));
  ((u64(*)(u64, u64, u64, u8))ext::FUN_1801be000)((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_18), (u64)(&local_28), 4);
  *(u32 *)(param_1 + 0xe54) = *(u32 *)(param_1 + 0xe14);
  *(u32 *)(param_1 + 0xe14) = 0;
  if ((*(u8 *)(param_1 + 0x11ac) & 4) != 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    *(u8 *)(param_1 + 0x11b6) = 4;
  }
  *(float *)(param_1 + 0xe10) =
       (**(float **)(lVar1 + 0xa8) - *(float *)(lVar1 + 0x1070)) + *(float *)(param_1 + 0xe10);
  *(float *)(param_1 + 0xe54) =
       (*(float *)(*(s64 *)(lVar1 + 0xa8) + 4) - *(float *)(lVar1 + 0x1074)) +
       *(float *)(param_1 + 0xe54);
  fVar2 = (*(float *)(*(s64 *)(lVar1 + 0xa8) + 8) - *(float *)(lVar1 + 0x1078)) +
          *(float *)(param_1 + 0xe18);
  *(float *)(param_1 + 0xe18) = fVar2;
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180af8780[]; void FUN_180167030(); void FUN_18020def0(); void FUN_1803eeb70(); void FUN_1803f0ec0(); void FUN_18049b380(); }
// FUNCTION: MAIN 0x18049a300
extern "C" void FUN_18049a300(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u8 uVar3;
  ((u64(*)(s64, char))ext::FUN_18049b380)((s64)(param_1), '\x01');
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  *(u32 *)(param_1 + 0xd8c) = 1;
  cVar1 = (char)(((u8(*)(s64))ext::FUN_1803eeb70)((s64)(param_1 + 0x1070)));
  uVar3 = (u8)(0x19);
  if (cVar1 != '\0') {
    uVar3 = (u8)(0);
  }
  *(u8 *)(param_1 + 0x11b7) = uVar3;
  if ((*(u8 *)(param_1 + 0x11ac) & 4) != 0) {
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) | 0x10;
    if ((D2Bit((u32)(*(u32 *)(param_1 + 0x11b0)), 4) == 0) || (*(char *)(param_1 + 0x11b6) != '\0')) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    }
    else {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
    }
  }
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11b0)), 3) != 0) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1140));
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xfffffff7;
  }
  uVar2 = (u32)(*(u32 *)(param_1 + 0x11b0));
  if (D2Bit((u32)(uVar2), 5) == 0) {
    if (D2Bit((u32)(uVar2), 1) != 0) {
      if (0x180 < *(u32 *)(param_1 + 0x11c0)) {
        *(u32 *)(param_1 + 0x11c0) = 0x180;
      }
      goto LAB_18049a3ee;
    }
    *(u32 *)(param_1 + 0x11c0) = 0x180;
    uVar2 = (u32)(uVar2 | 2);
  }
  else {
    uVar2 = (u32)(uVar2 & 0xfffffffd);
  }
  *(u32 *)(param_1 + 0x11b0) = uVar2;
LAB_18049a3ee:
  *(u32 *)(param_1 + 0xe34) = 0x301;
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180af8780[]; void FUN_180167030(); void FUN_18020def0(); void FUN_1803edf40(); void FUN_1803ee060(); void FUN_1803f0ec0(); void FUN_18049b380(); }
// FUNCTION: MAIN 0x18049a410
extern "C" void FUN_18049a410(s64 param_1)
{
  u32 uVar1;
  if (*(int *)(param_1 + 0x1120) == 1) {
    uVar1 = (u32)(*(u32 *)(param_1 + 0x11b0));
    if ((uVar1 >> 5 & 1) == 0) {
      if ((uVar1 >> 1 & 1) == 0) {
        *(u32 *)(param_1 + 0x11c0) = 0xae;
        uVar1 = (u32)(uVar1 | 2);
        goto LAB_18049a4dd;
      }
      if (0xae < *(u32 *)(param_1 + 0x11c0)) {
        *(u32 *)(param_1 + 0x11c0) = 0xae;
      }
    }
    else {
      uVar1 = (u32)(uVar1 & 0xfffffffd);
LAB_18049a4dd:
      *(u32 *)(param_1 + 0x11b0) = uVar1;
    }
    *(u8 *)(param_1 + 0x11b7) = 0;
    ((u64(*)(s64, char))ext::FUN_1803ee060)((s64)(param_1 + 0x1070), '\0');
    if ((*(u8 *)(param_1 + 0x11ac) & 4) == 0) goto LAB_18049a534;
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xffffffef;
  }
  else {
    if (*(int *)(param_1 + 0x1120) != 2) goto LAB_18049a534;
    uVar1 = (u32)(*(u32 *)(param_1 + 0x11b0));
    if ((uVar1 >> 5 & 1) == 0) {
      if ((uVar1 >> 1 & 1) == 0) {
        *(u32 *)(param_1 + 0x11c0) = 0x72;
        uVar1 = (u32)(uVar1 | 2);
        goto LAB_18049a46b;
      }
      if (0x72 < *(u32 *)(param_1 + 0x11c0)) {
        *(u32 *)(param_1 + 0x11c0) = 0x72;
      }
    }
    else {
      uVar1 = (u32)(uVar1 & 0xfffffffd);
LAB_18049a46b:
      *(u32 *)(param_1 + 0x11b0) = uVar1;
    }
    *(u8 *)(param_1 + 0x11b7) = 0;
    ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
    if ((*(u8 *)(param_1 + 0x11ac) & 4) == 0) goto LAB_18049a534;
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) | 0x10;
  }
  if (((*(u32 *)(param_1 + 0x11b0) >> 4 & 1) == 0) || (*(char *)(param_1 + 0x11b6) != '\0')) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
  }
  else {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  }
LAB_18049a534:
  ((u64(*)(s64, char))ext::FUN_18049b380)((s64)(param_1), '\x01');
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
  *(u32 *)(param_1 + 0xd8c) = 4;
  if ((*(u32 *)(param_1 + 0x11b0) >> 3 & 1) != 0) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1140));
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xfffffff7;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  *(u32 *)(param_1 + 0xe34) = 0x901;
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180af8780[]; void FUN_180167030(); void FUN_18020def0(); void FUN_1803ee060(); void FUN_1803f0ec0(); void FUN_18049b380(); }
// FUNCTION: MAIN 0x18049a5a0
extern "C" void FUN_18049a5a0(s64 param_1)
{
  u32 uVar1;
  ((u64(*)(s64, char))ext::FUN_18049b380)((s64)(param_1), '\x01');
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  *(u32 *)(param_1 + 0xd8c) = 1;
  *(u8 *)(param_1 + 0x11b7) = 0;
  ((u64(*)(s64, char))ext::FUN_1803ee060)((s64)(param_1 + 0x1070), '\0');
  if ((*(u8 *)(param_1 + 0x11ac) & 4) != 0) {
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) | 0x10;
    if (((*(u32 *)(param_1 + 0x11b0) >> 4 & 1) == 0) || (*(char *)(param_1 + 0x11b6) != '\0')) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    }
    else {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
    }
  }
  if ((*(u32 *)(param_1 + 0x11b0) >> 3 & 1) != 0) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1140));
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xfffffff7;
  }
  uVar1 = (u32)(*(u32 *)(param_1 + 0x11b0));
  if ((uVar1 >> 5 & 1) == 0) {
    if ((uVar1 >> 1 & 1) != 0) {
      if (0xae < *(u32 *)(param_1 + 0x11c0)) {
        *(u32 *)(param_1 + 0x11c0) = 0xae;
      }
      goto LAB_18049a686;
    }
    *(u32 *)(param_1 + 0x11c0) = 0xae;
    uVar1 = (u32)(uVar1 | 2);
  }
  else {
    uVar1 = (u32)(uVar1 & 0xfffffffd);
  }
  *(u32 *)(param_1 + 0x11b0) = uVar1;
LAB_18049a686:
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  if (((u8)*(u32 *)(param_1 + 0x1014) & 0x1f) == 0xc) {
    *(u32 *)(param_1 + 0xe34) = 0x601;
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x401;
  return;
}

namespace ext { extern u8 DAT_180af8780[]; void FUN_180167110(); void FUN_18020def0(); void FUN_1803edf40(); void FUN_1803f0ec0(); void FUN_18049b380(); }
// FUNCTION: MAIN 0x18049a6d0
extern "C" void FUN_18049a6d0(s64 param_1)
{
  ((u64(*)(s64, char))ext::FUN_18049b380)((s64)(param_1), '\x01');
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  *(u8 *)(param_1 + 0x11b7) = 0;
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
  if ((*(u8 *)(param_1 + 0x11ac) & 4) != 0) {
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xffffffef;
    if (((*(u32 *)(param_1 + 0x11b0) >> 4 & 1) == 0) || (*(char *)(param_1 + 0x11b6) != '\0')) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    }
    else {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
    }
  }
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
  *(u32 *)(param_1 + 0xd8c) = 1;
  if ((*(u32 *)(param_1 + 0x11b0) >> 3 & 1) == 0) {
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1140)), 0xf, 0, 0, 0xf, 0, (u64)(param_1 + 0x50), (u64)(param_1));
    *(u64 *)(param_1 + 0x1180) = *(u64 *)(param_1 + 0x1180) | 7;
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) | 8;
  }
  *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xfffffffd;
  *(u32 *)(param_1 + 0xe34) = 0x201;
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180af8780[]; void FUN_180167030(); void FUN_18020def0(); void FUN_1803eeb70(); void FUN_1803f0ec0(); void FUN_18049b380(); }
// FUNCTION: MAIN 0x18049a940
extern "C" void FUN_18049a940(s64 param_1)
{
  char cVar1;
  u8 uVar2;
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xe10)), (float)(0.0f), (float)(0.0f), (float)(0.0f));
  *(u32 *)(param_1 + 0xe54) = 0x40c00000;
  ((u64(*)(s64, char))ext::FUN_18049b380)((s64)(param_1), '\x01');
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  *(u32 *)(param_1 + 0xd8c) = 1;
  cVar1 = (char)(((u8(*)(s64))ext::FUN_1803eeb70)((s64)(param_1 + 0x1070)));
  uVar2 = (u8)(0xf);
  if (cVar1 != '\0') {
    uVar2 = (u8)(0);
  }
  *(u8 *)(param_1 + 0x11b7) = uVar2;
  if ((*(u8 *)(param_1 + 0x11ac) & 4) != 0) {
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xffffffef;
    if ((D2Bit((u32)(*(u32 *)(param_1 + 0x11b0)), 4) == 0) || (*(char *)(param_1 + 0x11b6) != '\0')) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    }
    else {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
    }
  }
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11b0)), 3) != 0) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1140));
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xfffffff7;
  }
  *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xfffffffd;
  *(u32 *)(param_1 + 0xe34) = 0xc01;
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1801be000(); void FUN_18049a300(); }
// FUNCTION: MAIN 0x18049afb0
extern "C" void FUN_18049afb0(s64 param_1, u8 *param_2, float param_3)
{
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64(*)(s64))ext::FUN_18049a300)((s64)(param_1));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(param_3), (float)(1.0f));
  ((u64(*)(u64, u64, u64, u8))ext::FUN_1801be000)((u64)((u8 *)(param_1 + 0xe10)), (u64)(local_28), (u64)(param_2), 4);
  *(u32 *)(param_1 + 0xe54) = *(u32 *)(param_1 + 0xe14);
  *(u32 *)(param_1 + 0xe14) = 0;
  return;
}

namespace ext { void FUN_1801bd590(); void FUN_18049a300(); }
// FUNCTION: MAIN 0x18049b030
extern "C" float FUN_18049b030(s64 *param_1, float *param_2)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ((u64(*)(s64))ext::FUN_18049a300)((s64)((s64)param_1));
  *(u8 *)((s64)param_1 + 0x11b5) = 4;
  fVar8 = (float)(*param_2 - *(float *)param_1[0x15]);
  fVar9 = (float)(param_2[2] - ((float *)param_1[0x15])[2]);
  fVar2 = (float)(sqrtf(fVar9 * fVar9 + fVar8 * fVar8));
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0xa3f) {
    fVar3 = (float)(((float(*)())ext::FUN_1801bd590)());
    fVar7 = (float)(2.0f);
    fVar3 = (float)(fVar3 + 6.0f);
  }
  else {
    fVar3 = (float)(((float(*)())ext::FUN_1801bd590)());
    fVar7 = (float)(0.5f);
    fVar3 = (float)(fVar3 + 5.0f);
  }
  fVar6 = (float)(fVar3 / 0.4f);
  fVar5 = (float)((fVar6 * fVar3 - fVar6 * 0.2f * fVar6) + *(float *)(param_1[0x15] + 4));
  fVar4 = (float)(fVar6);
  if (param_2[1] < fVar5) {
    fVar5 = (float)(fVar5 - param_2[1]);
    fVar4 = (float)(sqrtf((fVar5 + fVar5) / 0.4f));
  }
  *(float *)((s64)param_1 + 0xe54) = fVar3;
  *(u32 *)((s64)param_1 + 0xe14) = 0;
  fVar3 = (float)(fVar2 / (fVar4 + fVar6));
  if (fVar7 <= fVar3) {
    fVar3 = (float)(fVar7);
  }
  fVar8 = (float)((fVar3 * fVar8) / fVar2);
  *(float *)(param_1 + 0x1c2) = fVar8;
  *(float *)(param_1 + 0x1c3) = (fVar3 * fVar9) / fVar2;
  return (float)(fVar8);
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180af8780[]; void FUN_180167030(); void FUN_18020def0(); void FUN_1803eeb70(); void FUN_1803f0ec0(); void FUN_18049b380(); }
// FUNCTION: MAIN 0x18049b290
extern "C" void FUN_18049b290(s64 param_1)
{
  char cVar1;
  u8 uVar2;
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xe10)), (float)(0.0f), (float)(0.0f), (float)(0.0f));
  *(u32 *)(param_1 + 0xe54) = 0x40c00000;
  ((u64(*)(s64, char))ext::FUN_18049b380)((s64)(param_1), '\x01');
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  *(u32 *)(param_1 + 0xd8c) = 1;
  cVar1 = (char)(((u8(*)(s64))ext::FUN_1803eeb70)((s64)(param_1 + 0x1070)));
  uVar2 = (u8)(0xf);
  if (cVar1 != '\0') {
    uVar2 = (u8)(0);
  }
  *(u8 *)(param_1 + 0x11b7) = uVar2;
  if ((*(u8 *)(param_1 + 0x11ac) & 4) != 0) {
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xffffffef;
    if (((*(u32 *)(param_1 + 0x11b0) >> 4 & 1) == 0) || (*(char *)(param_1 + 0x11b6) != '\0')) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    }
    else {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
    }
  }
  if ((*(u32 *)(param_1 + 0x11b0) >> 3 & 1) != 0) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1140));
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xfffffff7;
  }
  *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xfffffffd;
  *(u32 *)(param_1 + 0xe34) = 0xf01;
  ((u64(*)(s64, s64))ext::FUN_1803f0ec0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18049d600(); }
// FUNCTION: MAIN 0x18049b7a0
extern "C" u8 FUN_18049b7a0(s64 *param_1)
{
  char cVar1;
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) && (((char)param_1[1] == '\0' || (*param_1 != 0)))) {
    cVar1 = (char)(((u8(*)(s64))ext::FUN_18049d600)((s64)(param_1)));
    return (u8)(cVar1 != '\0');
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_1802da050(); void FUN_180496f60(); }
// FUNCTION: MAIN 0x18049bd70
extern "C" u64 FUN_18049bd70(u8 param_1, u64 param_2, u64 param_3)
{
  int iVar1;
  u64 uVar2;
  iVar1 = (int)(((u32(*)(u64, u32))ext::FUN_180496f60)((u64)((*(u8 **)ext::DAT_1807ab210)), (u32)((u32)param_1)));
  if (iVar1 == 0xffff) {
    uVar2 = (u64)(0);
  }
  else {
    uVar2 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)((u32)(iVar1), (u64)(param_2), (s64)(param_3), (u32)((u32)param_1), 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  }
  return (u64)(uVar2);
}

namespace ext { extern u8 DAT_180671350[]; void FUN_18049aa30(); void FUN_18049bd70(); }
// FUNCTION: MAIN 0x18049c870
extern "C" s64 FUN_18049c870(u8 param_1)
{
  D2Buf<56> d2fr_38_b;
  u64 uVar1;
  u64 uVar2;
  s64 lVar3;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  uVar1 = (u64)(((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  uVar2 = (u64)(((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  lVar3 = (s64)(((u64(*)(u8, u64, u64))ext::FUN_18049bd70)((u8)(param_1), (u64)(uVar2), (u64)(uVar1)));
  if (lVar3 != 0) {
    ((u64(*)(s64))ext::FUN_18049aa30)((s64)(lVar3));
    *(u32 *)(lVar3 + 0xd2c) = 0x3f800000;
  }
  return (s64)(lVar3);
}

namespace ext { void FUN_18049ac20(); void FUN_18049bd70(); }
// FUNCTION: MAIN 0x18049c900
extern "C" s64 FUN_18049c900(u64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, u64, u64))ext::FUN_18049bd70)((u64)(param_1), (u64)(param_2), (u64)(param_3)));
  if (lVar1 != 0) {
    ((u64(*)(s64, u64, u64, u64))ext::FUN_18049ac20)((s64)(lVar1), (u64)(param_4), (u64)(param_2), (u64)(param_3));
  }
  return (s64)(lVar1);
}

// FUNCTION: MAIN 0x18049cb30
extern "C" u64 FUN_18049cb30(u8 param_1)
{
  switch(param_1) {
  default:
    return (u64)(0xffff);
  case 1:
    return (u64)(0xb1e);
  case 2:
    return (u64)(0xb39);
  case 3:
    return (u64)(0xb38);
  case 4:
    return (u64)(0xb4b);
  case 5:
    return (u64)(0xb4c);
  case 6:
    return (u64)(0xb44);
  case 7:
    return (u64)(0xb3e);
  case 8:
    return (u64)(0xb41);
  case 9:
    return (u64)(0x840);
  case 10:
    return (u64)(0xb4f);
  case 0xb:
    return (u64)(0x373);
  case 0xc:
    return (u64)(0xb50);
  case 0xd:
    return (u64)(0xb51);
  case 0xe:
    return (u64)(0xb29);
  case 0xf:
    return (u64)(0x890);
  case 0x10:
    return (u64)(0x9fb);
  case 0x11:
    return (u64)(0xb53);
  case 0x12:
    return (u64)(0xb70);
  case 0x13:
    return (u64)(0xb71);
  }
}

namespace ext { extern u8 DAT_180b321c0[]; void FUN_1804377e0(); }
// FUNCTION: MAIN 0x18049cde0
extern "C" u64 FUN_18049cde0(s64 param_1)
{
  u64 uVar1;
  if ((*(char *)(*(s64 *)(param_1 + 0x20) + 3) == '\x02') && (-1 < *(short *)(param_1 + 0x28)))
  {
    uVar1 = (u64)(((u64(*)(s64 *, u32))ext::FUN_1804377e0)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u32)((int)*(short *)(param_1 + 0x28))));
    if ((char)uVar1 != '\0') {
      return (u64)(uVar1 & 0xffffffffffffff00);
    }
  }
  return (u64)((u64)*(u8 *)(*(s64 *)(param_1 + 0x20) + 3));
}

// FUNCTION: MAIN 0x18049ce90
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_18049ce90(s64 param_1)
{
  u16 uVar1;
  uVar1 = (u16)(**(u16 **)(param_1 + 0x20));
  switch((char)uVar1) {
  case 'R':
  case 'S':
  case 'T':
  case 'U':
  case 'V':
  case 'W':
  case 'X':
  case 'Y':
  case 'Z':
    uVar1 = (u16)(0xffff);
  }
  return (u16)(uVar1);
}

// FUNCTION: MAIN 0x18049d270
extern "C" u8 FUN_18049d270(s64 param_1, char param_2)
{
  char cVar1;
  u32 uVar2;
  u64 xin_RAX;
  u64 *puVar3;
  u32 uVar4;
  xin_RAX = (u64)(0);
  uVar4 = (u32)(0);
  puVar3 = (u64 *)((u64 *)(param_1 + 0x40));
  do {
    if (((*(u8 *)((s64)puVar3 + 10) & 1) != 0) &&
       (xin_RAX = *puVar3, param_2 == *(char *)(xin_RAX + 0x17))) {
      cVar1 = (char)(*(char *)((s64)puVar3 + -0x16));
      if (cVar1 == '\0') {
        cVar1 = (char)((char)puVar3[-3]);
        if ((((cVar1 == '\0') || (cVar1 == '\x01')) || (cVar1 == '\x02')) || (cVar1 != '\x03'))
        goto LAB_18049d2e2;
      }
      else {
        if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) goto LAB_18049d2e2;
        xin_RAX = (u64)(0);
        if ((u8)puVar3[-3] != 0) {
          uVar2 = (u32)((u32)(u8)puVar3[-3]);
          xin_RAX = (u64)((u64)(uVar2 - 1));
          if (uVar2 - 1 == 0) {
LAB_18049d2e2:
            return (u8)(xin_RAX & 0xffffffffffffff00);
          }
          xin_RAX = (u64)((u64)(uVar2 - 2));
          if (uVar2 - 2 == 0) goto LAB_18049d2e2;
          xin_RAX = (u64)((u64)(uVar2 - 3));
          if (uVar2 - 3 != 0) {
            xin_RAX = (u64)((u64)(uVar2 - 4));
          }
        }
      }
    }
    uVar4 = (u32)(uVar4 + 1);
    puVar3 = (u64 *)(puVar3 + 0xb);
    if (0x7f < uVar4) {
      return (u8)((1));
    }
  } while( true );
}

// FUNCTION: MAIN 0x18049d340
extern "C" u64 FUN_18049d340(u8 param_1)
{
  switch(param_1) {
  default:
    return (u64)(0);
  case 0x12:
  case 0x13:
    return (u64)(1);
  }
}

// FUNCTION: MAIN 0x18049d3f0
extern "C" u64 FUN_18049d3f0(u8 param_1)
{
  switch(param_1) {
  default:
    return (u64)(0);
  case 1:
  case 4:
  case 5:
  case 6:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x11:
    return (u64)(1);
  }
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180671378[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2a4[]; void FUN_1802df290(); void FUN_180493980(); }
// FUNCTION: MAIN 0x18049d600
extern "C" u8 FUN_18049d600(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  u8 bVar1;
  u16 uVar2;
  s64 lVar3;
  char cVar4;
  u8 uVar5;
  float &local_28 = *(float *)((u8 *)d2fr_28_b.w);
  float &local_24 = *(float *)((u8 *)d2fr_28_b.w + 4);
  float &local_20 = *(float *)((u8 *)d2fr_28_b.w + 8);
  uVar2 = (u16)(*(u16 *)(param_1 + 0x2a));
  if ((uVar2 & 0x20) == 0) {
    if (((((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2a4) + 3)) & 1) != 0) || ((uVar2 & 8) != 0)) || ((uVar2 & 0x10) != 0)) {
      return (u8)(0);
    }
    if ((uVar2 & 4) == 0) {
      bVar1 = (u8)(*(u8 *)(*(s64 *)(param_1 + 0x20) + 0x11));
      if ((bVar1 < 0x10) && (cVar4 = ((bool(*)(u32))ext::FUN_1802df290)((u8)(bVar1)), cVar4 == '\0')) {
        return (u8)(0);
      }
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_28));
      lVar3 = (s64)(*(s64 *)(param_1 + 0x20));
      bVar1 = (u8)(*(u8 *)(lVar3 + 0x14));
      local_28 = (float)((float)(int)*(short *)(lVar3 + 10));
      local_24 = (float)((float)(int)*(short *)(lVar3 + 0xc));
      local_20 = (float)((float)(int)*(short *)(lVar3 + 0xe));
      if (*(char *)(lVar3 + 3) == '\f') {
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_28), (u64)(*(u8 **)(param_1 + 0x38)), (u64)((u8 *)&local_28));
      }
      uVar5 = (u8)(((bool(*)(s64, u64, float))ext::FUN_180493980)((s64)(((u8 *)ext::DAT_180b65f60)), (u64)(&local_28), (float)((float)bVar1 * 20.0f)));
      return (u8)(uVar5);
    }
  }
  return (u8)(1);
}

namespace ext { void FUN_18049d6e0(); }
// FUNCTION: MAIN 0x18049d810
extern "C" u64 FUN_18049d810(s64 *param_1)
{
  s64 lVar1;
  char cVar2;
  if ((*(u8 *)((s64)param_1 + 0x2a) & 1) != 0) {
    cVar2 = (char)(((u64(*)(u64))ext::FUN_18049d6e0)((u64)(param_1)));
    if ((cVar2 != '\0') ||
       ((lVar1 = *param_1, lVar1 != 0 &&
        ((*(char *)(lVar1 + 0xe34) != '\x01' || (*(char *)(lVar1 + 0xe35) != '\0')))))) {
      return (u64)(1);
    }
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180671378[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2a4[]; void FUN_1802df290(); void FUN_180493980(); }
// FUNCTION: MAIN 0x18049d980
extern "C" u8 FUN_18049d980(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  u8 bVar1;
  u16 uVar2;
  s64 lVar3;
  char cVar4;
  float &local_28 = *(float *)((u8 *)d2fr_28_b.w);
  float &local_24 = *(float *)((u8 *)d2fr_28_b.w + 4);
  float &local_20 = *(float *)((u8 *)d2fr_28_b.w + 8);
  uVar2 = (u16)(*(u16 *)(param_1 + 0x2a));
  if ((uVar2 & 0x20) == 0) {
    if (((((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2a4) + 3)) & 1) != 0) || ((uVar2 & 8) != 0)) || ((uVar2 & 0x10) != 0)) {
      return (u8)(1);
    }
    if ((uVar2 & 4) == 0) {
      bVar1 = (u8)(*(u8 *)(*(s64 *)(param_1 + 0x20) + 0x11));
      if ((bVar1 < 0x10) && (cVar4 = ((bool(*)(u32))ext::FUN_1802df290)((u8)(bVar1)), cVar4 == '\0')) {
        return (u8)(1);
      }
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_28));
      lVar3 = (s64)(*(s64 *)(param_1 + 0x20));
      bVar1 = (u8)(*(u8 *)(lVar3 + 0x14));
      local_28 = (float)((float)(int)*(short *)(lVar3 + 10));
      local_24 = (float)((float)(int)*(short *)(lVar3 + 0xc));
      local_20 = (float)((float)(int)*(short *)(lVar3 + 0xe));
      if (*(char *)(lVar3 + 3) == '\f') {
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_28), (u64)(*(u8 **)(param_1 + 0x38)), (u64)((u8 *)&local_28));
      }
      cVar4 = (char)(((bool(*)(s64, u64, float))ext::FUN_180493980)((s64)(((u8 *)ext::DAT_180b65f60)), (u64)(&local_28), (float)((float)bVar1 * 20.0f + 100.0f)));
      return (u8)(cVar4 == '\0');
    }
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x18049da90
extern "C" u8 FUN_18049da90(s64 param_1)
{
  u16 *puVar1;
  u32 uVar2;
  uVar2 = (u32)(0);
  puVar1 = (u16 *)((u16 *)(param_1 + 0x4a));
  while ((((*puVar1 & 1) == 0 || ((*puVar1 & 0x20) != 0)) ||
         (((char)puVar1[-0x11] != '\x02' && ((char)puVar1[-0x10] != '\x02'))))) {
    uVar2 = (u32)(uVar2 + 1);
    puVar1 = (u16 *)(puVar1 + 0x2c);
    if (0x7f < uVar2) {
      return (u8)((1));
    }
  }
  return (u8)((u64)puVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b321c0[]; void FUN_180437c60(); }
// FUNCTION: MAIN 0x18049e2e0
extern "C" void FUN_18049e2e0(s64 param_1)
{
  if (-1 < *(short *)(param_1 + 0x28)) {
    ((u64(*)(s64 *, u32))ext::FUN_180437c60)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u32)((int)*(short *)(param_1 + 0x28)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b321c0[]; void FUN_180437c10(); }
// FUNCTION: MAIN 0x18049e370
extern "C" void FUN_18049e370(s64 param_1)
{
  int iVar1;
  if (-1 < *(short *)(param_1 + 0x28)) {
    ((u64(*)(s64 *, u32))ext::FUN_180437c10)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u32)((int)*(short *)(param_1 + 0x28)));
    if (*(s64 **)(param_1 + 0x10) != (s64 *)0x0) {
      iVar1 = (int)((**(code **)(**(s64 **)(param_1 + 0x10) + 0x60))(*(s64 **)(param_1 + 0x10)));
      if ((((iVar1 != 0x373) && (iVar1 != 0x840)) && (iVar1 != 0x890)) && (iVar1 != 0x9fb)) {
        *(u8 *)(*(s64 *)(param_1 + 0x10) + 0x11a2) = 1;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2a4[]; void FUN_18049cb30(); void FUN_18049d0c0(); void FUN_18049efc0(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x18049ebe0
extern "C" u64 FUN_18049ebe0(s64 param_1, u32 param_2, u8 param_3, u8 param_4, u32 param_5, float *param_6, float *param_7, u8 param_8, u8 param_9)
{
  u32 uVar1;
  u64 uVar2;
  short *psVar3;
  short *_Dst;
  u8 uVar4;
  u8 uVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  float fVar9;
  if (-1 < (*(s32*)ext::DAT_180b6b2a4)) {
    switch(param_2 & 0xff) {
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
      break;
    default:
      if (param_2 != 0xffff) goto LAB_18049ec66;
    }
    uVar2 = (u64)(((u64(*)(u8))ext::FUN_18049cb30)((u8)(param_4)));
    if ((int)uVar2 != 0xffff) {
LAB_18049ec66:
      psVar8 = (short *)((short *)0x0);
      psVar3 = (short *)((short *)(param_1 + 0x20));
      psVar6 = (short *)(psVar8);
      do {
        _Dst = (short *)(psVar3);
        if ((*(u8 *)(psVar3 + 0x15) & 1) == 0) break;
        uVar1 = (u32)((int)psVar6 + 1);
        psVar6 = (short *)((short *)(u64)uVar1);
        psVar3 = (short *)(psVar3 + 0x2c);
        _Dst = (short *)(psVar8);
      } while (uVar1 < 0x80);
      psVar6 = (short *)((short *)(param_1 + 0x2c20));
      psVar3 = (short *)(psVar8);
      do {
        psVar7 = (short *)(psVar6);
        if (*psVar6 == 0) break;
        uVar1 = (u32)((int)psVar3 + 1);
        psVar3 = (short *)((short *)(u64)uVar1);
        psVar6 = (short *)(psVar6 + 0x14);
        psVar7 = (short *)(psVar8);
      } while (uVar1 < 0x20);
      if ((_Dst == (short *)0x0) || (psVar7 == (short *)0x0)) {
        _Dst = (short *)((short *)0x0);
      }
      else {
        ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(_Dst), 0, 0x58);
        psVar7[0] = 0;
        psVar7[1] = 0;
        psVar7[2] = 0;
        psVar7[3] = 0;
        psVar7[4] = 0;
        psVar7[5] = 0;
        psVar7[6] = 0;
        psVar7[7] = 0;
        psVar7[8] = 0;
        psVar7[9] = 0;
        psVar7[10] = 0;
        psVar7[0xb] = 0;
        psVar7[0xc] = 0;
        psVar7[0xd] = 0;
        psVar7[0xe] = 0;
        psVar7[0xf] = 0;
        psVar7[0x10] = 0;
        psVar7[0x11] = 0;
        psVar7[0x12] = 0;
        psVar7[0x13] = 0;
        *psVar7 = (short)param_2;
        *(u8 *)((s64)psVar7 + 3) = param_3;
        psVar7[5] = (short)(int)*param_6;
        psVar7[6] = (short)(int)param_6[1];
        psVar7[7] = (short)(int)param_6[2];
        uVar5 = (u8)(0);
        uVar4 = (u8)(uVar5);
        if (param_7 != (float *)0x0) {
          fVar9 = (float)(*param_7);
          if (fVar9 <= 0.0f) {
            fVar9 = (float)(fVar9 + 6.2831855f);
          }
          uVar4 = (u8)((char)(s64)(fVar9 / 0.034906585f));
        }
        *(u8 *)((s64)psVar7 + 7) = uVar4;
        if (param_7 != (float *)0x0) {
          fVar9 = (float)(param_7[1]);
          if (fVar9 <= 0.0f) {
            fVar9 = (float)(fVar9 + 6.2831855f);
          }
          uVar5 = (u8)((u8)(s64)(fVar9 / 0.034906585f));
        }
        *(u8 *)(psVar7 + 4) = uVar5;
        if (param_7 != (float *)0x0) {
          fVar9 = (float)(param_7[2]);
          if (fVar9 <= 0.0f) {
            fVar9 = (float)(fVar9 + 6.2831855f);
          }
          psVar8 = (short *)((short *)((s64)(fVar9 / 0.034906585f) & 0xff));
        }
        *(u32 *)(psVar7 + 0xc) = param_5;
        *(char *)((s64)psVar7 + 9) = (char)psVar8;
        psVar7[2] = 0x1414;
        *(u8 *)(psVar7 + 3) = 0x14;
        *(u8 *)(psVar7 + 8) = param_4;
        *(u8 *)(psVar7 + 9) = 0;
        ((u64(*)(s64, s64, char, char, char))ext::FUN_18049d0c0)((s64)(_Dst), (s64)(psVar7), 1, (char)(param_8), (char)(param_9));
      }
      return (u64)(_Dst);
    }
    ((s64(*)(u8, u64, u32, s64 *))ext::FUN_18049efc0)((u8)((char)param_2), (u64)(param_6), (u32)(param_5), 0);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f60(); void FUN_18049ebe0(); }
// FUNCTION: MAIN 0x18049ee10
extern "C" void FUN_18049ee10(u64 param_1, u32 param_2, u64 param_3, u64 param_4)
{
  u32 uVar1;
  uVar1 = (u32)(((u32(*)(u64, u32))ext::FUN_180496f60)((u64)((*(u8 **)ext::DAT_1807ab210)), (u32)(param_2)));
  ((u64(*)(s64, u32, u32, u32, u32, float *, float *, u32, u32))ext::FUN_18049ebe0)((s64)(param_1), (u32)(uVar1), 0xb, 0, 0, (float *)(param_3), (float *)(param_4), 1, 0xff);
  return;
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f60(); void FUN_18049ebe0(); }
// FUNCTION: MAIN 0x18049ee80
extern "C" void FUN_18049ee80(u64 param_1, u32 param_2, u64 param_3, u64 param_4, u8 param_5)
{
  u32 uVar1;
  s64 lVar2;
  uVar1 = (u32)(((u32(*)(u64, u32))ext::FUN_180496f60)((u64)((*(u8 **)ext::DAT_1807ab210)), (u32)(param_2)));
  lVar2 = (s64)(((u64(*)(s64, u32, u32, u32, u32, float *, float *, u32, u32))ext::FUN_18049ebe0)((s64)(param_1), (u32)(uVar1), 8, 0, 0, (float *)(param_3), (float *)(param_4), 0, (u8)(param_5)));
  if (lVar2 != 0) {
    *(u16 *)(lVar2 + 0x2a) = *(u16 *)(lVar2 + 0x2a) | 0x40;
    *(u32 *)(lVar2 + 0x2c) = 0x40a00000;
    *(u32 *)(lVar2 + 0x30) = 0xbfc90fdb;
  }
  return;
}

namespace ext { void FUN_18049ebe0(); }
// FUNCTION: MAIN 0x18049ef10
extern "C" void FUN_18049ef10(u64 param_1, u32 param_2, u64 param_3)
{
  ((u64(*)(s64, u32, u32, u32, u32, float *, float *, u32, u32))ext::FUN_18049ebe0)((s64)(param_1), (u32)(param_2), 0xe, 0, 0, (float *)(param_3), 0, 1, 0xff);
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_18049ebe0(); }
// FUNCTION: MAIN 0x18049f100
extern "C" void FUN_18049f100(u64 param_1, u32 param_2, u64 param_3, float param_4, float param_5, float param_6, float param_7, u8 param_8)
{
  D2Buf<56> d2fr_38_b;
  s64 lVar1;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(param_4), (float)(param_5), (float)(param_6), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(param_7), (float)(0.0f), (float)(1.0f));
  lVar1 = (s64)(((u64(*)(s64, u32, u32, u32, u32, float *, float *, u32, u32))ext::FUN_18049ebe0)((s64)(param_1), (u32)(param_2), 0xc, 0, 0, (float *)(local_28), (float *)(local_38), 0, (u8)(param_8)));
  if (lVar1 != 0) {
    *(u64 *)(lVar1 + 0x38) = param_3;
  }
  return;
}

namespace ext { void FUN_18049ebe0(); }
// FUNCTION: MAIN 0x18049f1d0
extern "C" void FUN_18049f1d0(u64 param_1, u64 param_2, u64 param_3, u64 param_4, char param_5)
{
  ((void (*)(s64, u32, u32, u8, u32, float *, float *, u8, int))ext::FUN_18049ebe0)((s64)param_1, (u32)param_2, 0xd, 0, 0, (float *)param_3, (float *)param_4, 1, param_5);
}

namespace ext { void FUN_18049ebe0(); }
// FUNCTION: MAIN 0x18049f210
extern "C" void FUN_18049f210(u64 param_1, u32 param_2, u64 param_3)
{
  ((u64(*)(s64, u32, u32, u32, u32, float *, float *, u32, u32))ext::FUN_18049ebe0)((s64)(param_1), (u32)(param_2), 9, 0, 0, (float *)(param_3), 0, 1, 0xff);
  return;
}

namespace ext { void FUN_18049ebe0(); }
// FUNCTION: MAIN 0x18049f250
extern "C" void FUN_18049f250(u64 param_1, u32 param_2, u64 param_3)
{
  ((u64(*)(s64, u32, u32, u32, u32, float *, float *, u32, u32))ext::FUN_18049ebe0)((s64)(param_1), (u32)(param_2), 9, 0, 0, (float *)(param_3), 0, 1, 0xff);
  return;
}

namespace ext { void FUN_18035a780(); }
// FUNCTION: MAIN 0x18049f290
extern "C" void FUN_18049f290(s64 *param_1, int param_2)
{
  s64 lVar1;
  if ((((param_2 == 1) && (lVar1 = *param_1, lVar1 != 0)) && (*(char *)(lVar1 + 0xe34) == '\x01'))
     && (*(char *)(lVar1 + 0xe35) == '\n')) {
    *(u16 *)((s64)param_1 + 0x2a) = (D2_TYPEOF(*(u16 *)((s64)param_1 + 0x2a)))(*(u16 *)((s64)param_1 + 0x2a) | 0x20);
    return;
  }
  *(u16 *)((s64)param_1 + 0x2a) = (D2_TYPEOF(*(u16 *)((s64)param_1 + 0x2a)))(*(u16 *)((s64)param_1 + 0x2a) | 8);
  if (*param_1 != 0) {
    *(u64 *)(*param_1 + 0x11c8) = (D2_TYPEOF(*(u64 *)(*param_1 + 0x11c8)))(0);
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)*param_1));
    *param_1 = 0;
    if ((u64 *)param_1[9] != 0) {
      *(u64 *)param_1[9] = (D2_TYPEOF(*(u64 *)param_1[9]))(param_1);
    }
    if ((u64 *)param_1[10] != 0) {
      *(u64 *)param_1[10] = (D2_TYPEOF(*(u64 *)param_1[10]))(0);
    }
    *(u16 *)(param_1 + 1) = (D2_TYPEOF(*(u16 *)(param_1 + 1)))(1);
  }
  if ((s64 *)param_1[2] != 0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1[2]));
    param_1[2] = (D2_TYPEOF(param_1[2]))(0);
    *(u16 *)((s64)param_1 + 10) = (D2_TYPEOF(*(u16 *)((s64)param_1 + 10)))(1);
  }
  return;
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f60(); void FUN_18049ebe0(); }
// FUNCTION: MAIN 0x18049f4b0
extern "C" void FUN_18049f4b0(u64 param_1, u32 param_2, u64 param_3, u64 param_4, u8 param_5)
{
  u32 uVar1;
  uVar1 = (u32)(((u32(*)(u64, u32))ext::FUN_180496f60)((u64)((*(u8 **)ext::DAT_1807ab210)), (u32)(param_2)));
  ((u64(*)(s64, u32, u16, u8, u32, float *, float *, u8, u8))ext::FUN_18049ebe0)((s64)(param_1), (u32)(uVar1), 0, 0, 0, (float *)(param_3), (float *)(param_4), 0, (u8)(param_5));
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_18049ebe0(); }
// FUNCTION: MAIN 0x18049f560
// Returns what the original leaves in rax (callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" u64 FUN_18049f560(u64 param_1, u32 param_2, u64 param_3)
{
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
  return ((u64(*)(s64, u32, u32, u32, u32, float *, float *, u32, u32))ext::FUN_18049ebe0)((s64)(param_1), (u32)(param_2), 0xf, 0, 0, (float *)(param_3), (float *)(local_18), 1, 0xff);
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f60(); void FUN_18049ebe0(); }
// FUNCTION: MAIN 0x18049f5d0
// Returns what the original leaves in rax: the result of the call it ends with (callers read it; L2 voidcheck)
extern "C" u64 FUN_18049f5d0(u64 param_1, u32 param_2, u32 param_3, u8 param_4, u64 param_5, u64 param_6, u8 param_7)
{
  u32 uVar1;
  uVar1 = (u32)(((u32(*)(u64, u32))ext::FUN_180496f60)((u64)((*(u8 **)ext::DAT_1807ab210)), (u32)(param_2)));
  return ((u64(*)(s64, u32, u16, u8, u32, float *, float *, u8, u8))ext::FUN_18049ebe0)((s64)(param_1), (u32)(uVar1), 0, (u8)(param_4), (u32)(param_3), (float *)(param_5), (float *)(param_6), 0, (u8)(param_7));
}

namespace ext { extern u8 DAT_1809c6c18[]; void FUN_18035a780(); void FUN_18049f290(); }
// FUNCTION: MAIN 0x18049f6e0
extern "C" void FUN_18049f6e0(char *param_1, int param_2)
{
  u32 uVar1;
  s64 *plVar2;
  s64 lVar3;
  if (*param_1 == '\0') {
    plVar2 = (D2_TYPEOF(plVar2))((s64 *)((s64 *)(param_1 + 0x20)));
    lVar3 = (D2_TYPEOF(lVar3))((s64)(0x80));
    *param_1 = '\x01';
    do {
      if ((*(u8 *)((s64)plVar2 + 0x2a) & 1) != 0) {
        ((u64(*)(s64 *, int))ext::FUN_18049f290)((s64 *)(plVar2), (int)(param_2));
      }
      plVar2 = (D2_TYPEOF(plVar2))((s64 *)(plVar2 + 0xb));
      lVar3 = (D2_TYPEOF(lVar3))((s64)(lVar3 + -1));
    } while (lVar3 != 0);
    *(int *)(param_1 + 0x3120) = (D2_TYPEOF(*(int *)(param_1 + 0x3120)))(param_2);
    if ((((*(u64*)ext::DAT_1809c6c18) != 0) && ((int)((*(u64 **)ext::DAT_1809c6c18)[1] - *(*(u64 **)ext::DAT_1809c6c18) >> 3) != 0))
       && (plVar2 = (s64 *)*(*(u64 **)ext::DAT_1809c6c18), plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1])) {
      do {
        uVar1 = (D2_TYPEOF(uVar1))((u32)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2)));
        if (((uVar1 & 0xff00) == 0xa00) &&
           (((*(int *)(param_1 + 0x3120) != 1 || (*(char *)(*plVar2 + 0xe34) != '\x01')) ||
            (*(char *)(*plVar2 + 0xe35) != '\n')))) {
          ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)*plVar2));
        }
        plVar2 = (D2_TYPEOF(plVar2))((s64 *)(plVar2 + 1));
      } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
    }
    param_1[4] = (D2_TYPEOF(param_1[4]))('\x05');
    param_1[5] = (D2_TYPEOF(param_1[5]))('\0');
    param_1[6] = (D2_TYPEOF(param_1[6]))('\0');
    param_1[7] = (D2_TYPEOF(param_1[7]))('\0');
  }
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b3f28[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18049f850 { ~B_18049f850() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18049f850 : B_18049f850 { ~D_18049f850(); }; }
// FUNCTION: MAIN 0x18049f850
d2eh::D_18049f850::~D_18049f850()
{
  u64 *param_1 = (u64 *)this;
  u64 *puVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_1806b3f28);
  puVar1 = (u64 *)(param_1 + 0x212);
  lVar2 = (s64)(5);
  do {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)*puVar1));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*puVar1));
    puVar1 = (u64 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807abe24[]; extern u8 DAT_180af75a0[]; void FUN_1802dbac0(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803f3360(); }
// FUNCTION: MAIN 0x18049ffd0
extern "C" void FUN_18049ffd0(s64 param_1)
{
  u32 *puVar1;
  int iVar2;
  char xo_AL;
  s64 lVar3;
  u64 uVar4;
  u8 bVar5;
  if (((*(int *)(param_1 + 0x1070) - 1U & 0xfffffffa) == 0) && (*(int *)(param_1 + 0x1070) != 6)) {
    iVar2 = (int)(*(int *)(param_1 + 0x107c));
    if (iVar2 != -1) {
      lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      xo_AL = (char)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar3), (u32)(iVar2)));
      if (xo_AL == '\0') goto LAB_1804a008d;
    }
    bVar5 = (u8)(0);
    if ((((u8 *)ext::DAT_1807abe24))[(s64)*(int *)(param_1 + 0x10b8) * 0xc] != '\0') {
      do {
        uVar4 = (u64)((u64)bVar5);
        bVar5 = (u8)(bVar5 + 1);
        puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1090 + uVar4 * 8) + 100));
        *puVar1 = *puVar1 | 1;
      } while (bVar5 < (u8)(((u8 *)ext::DAT_1807abe24))[(s64)*(int *)(param_1 + 0x10b8) * 0xc]);
    }
    if (*(int *)(param_1 + 0x1080) != -1) {
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), (short)(*(u16 *)(param_1 + 0x1080)));
      return;
    }
  }
  else {
LAB_1804a008d:
    bVar5 = (u8)(0);
    if ((((u8 *)ext::DAT_1807abe24))[(s64)*(int *)(param_1 + 0x10b8) * 0xc] != '\0') {
      do {
        uVar4 = (u64)((u64)bVar5);
        bVar5 = (u8)(bVar5 + 1);
        puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1090 + uVar4 * 8) + 100));
        *puVar1 = *puVar1 & 0xfffffffe;
      } while (bVar5 < (u8)(((u8 *)ext::DAT_1807abe24))[(s64)*(int *)(param_1 + 0x10b8) * 0xc]);
    }
    if (*(int *)(param_1 + 0x1080) != -1) {
      ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), (short)(*(u16 *)(param_1 + 0x1080)));
    }
  }
  return;
}
