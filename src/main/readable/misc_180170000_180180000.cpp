#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180170000_180180000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2b8[]; }
// FUNCTION: MAIN 0x180170600
extern "C" void FUN_180170600(u64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)&(*(u64*)ext::DAT_180b6b2b8) + ((param_1 & 0xffffffff) >> 5));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)param_1 & 0x1f)) & uVar2, uVar2));
  return;
}

namespace ext { extern u8 DAT_180b6b2b8[]; }
// FUNCTION: MAIN 0x180170650
extern "C" void FUN_180170650(u64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)&(*(u64*)ext::DAT_180b6b2b8) + ((param_1 & 0xffffffff) >> 5));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_1 & 0x1f) | uVar2, uVar2));
  return;
}

// FUNCTION: MAIN 0x180170710
extern "C" void FUN_180170710(s64 param_1)
{
  *(u64 *)(param_1 + 0x1f60) = 0;
  *(u64 *)(param_1 + 0x1f68) = 0;
  *(u64 *)(param_1 + 0x1f70) = 0;
  *(u64 *)(param_1 + 0x1f78) = 0;
  *(u32 *)(param_1 + 0x1f60) = *(u32 *)(param_1 + 0x1f60) | 0x7c7c7c;
  *(u32 *)(param_1 + 0x1f78) = *(u32 *)(param_1 + 0x1f78) | 0xe00e0000;
  *(u64 *)(param_1 + 0x80) = 0x101010101010101;
  *(u64 *)(param_1 + 0x88) = 0x101010101010101;
  *(u64 *)(param_1 + 0x90) = 0x101010101010101;
  *(u64 *)(param_1 + 0x98) = 0x101010101010101;
  *(u64 *)(param_1 + 0xa0) = 0x101010101010101;
  *(u64 *)(param_1 + 0xa8) = 0x101010101010101;
  *(u64 *)(param_1 + 0xb0) = 0x101010101010101;
  *(u64 *)(param_1 + 0xb8) = 0x101010101010101;
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x1801707c0
extern "C" void FUN_1801707c0(u32 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  lVar5 = (s64)((u64)(param_1 >> 0x10) * 0x20 + (*(u64*)ext::DAT_180b205c0));
  uVar4 = (u64)((u64)((param_1 & 0xffff) >> 5));
  do {
    uVar2 = (u32)(*(u32 *)(lVar5 + 0x35c + uVar4 * 4));
    puVar1 = (u32 *)((u32 *)(lVar5 + 0x35c + uVar4 * 4));
  } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)param_1 & 0x1f)) & uVar2, uVar2));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x180170830
extern "C" void FUN_180170830(u32 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  lVar5 = (s64)((u64)(param_1 >> 0x10) * 0x20 + (*(u64*)ext::DAT_180b205c0));
  uVar4 = (u64)((u64)((param_1 & 0xffff) >> 5));
  do {
    uVar2 = (u32)(*(u32 *)(lVar5 + 0x35c + uVar4 * 4));
    puVar1 = (u32 *)((u32 *)(lVar5 + 0x35c + uVar4 * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_1 & 0x1f) | uVar2, uVar2));
  return;
}

namespace ext { extern u8 DAT_180b66394[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1801709f0
extern "C" void FUN_1801709f0(s64 param_1, int param_2, u32 param_3)
{
  int iVar1;
  float fVar2;
  *(u32 *)(param_1 + 0x124) = param_3;
  *(int *)(param_1 + 0x120) = param_2;
  *(u64 *)(param_1 + 0x844 + (s64)param_2 * 0x10) = 0;
  *(u32 *)(param_1 + ((s64)param_2 + 0x84) * 0x10) = 0;
  if (param_2 == 6) {
    iVar1 = (int)(*(int *)(param_1 + 0x830));
    if (iVar1 == 0) {
      fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)((*(float*)ext::DAT_180b66394) + 1.5707964f)));
      *(float *)(param_1 + 0x8a4) = fVar2;
    }
    else {
      if (iVar1 == 1) {
        fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)((*(float*)ext::DAT_180b66394) - 1.5707964f)));
        *(float *)(param_1 + 0x8a4) = fVar2;
        return;
      }
      if (iVar1 == 2) {
        fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)((*(float*)ext::DAT_180b66394) - 3.1415927f)));
        *(float *)(param_1 + 0x8a4) = fVar2;
        return;
      }
    }
  }
  return;
}

// FUNCTION: MAIN 0x180170d60
extern "C" void FUN_180170d60(s64 param_1, int param_2)
{
  u32 *puVar1;
  puVar1 = (u32 *)((u32 *)(param_1 + ((s64)param_2 >> 5) * 4 + 0x1f60));
  *puVar1 = *puVar1 | 1 << ((u8)param_2 & 0x1f);
  return;
}

namespace ext { extern u8 DAT_1807a90b8[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b65f18[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b4[]; void FUN_1802df250(); void FUN_180424980(); void FUN_180496500(); void FUN_180496e80(); void FUN_180496e90(); }
// FUNCTION: MAIN 0x18017be00
extern "C" u64 FUN_18017be00(s64 param_1)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  s64 lVar6;
  if ((((*(u32*)ext::DAT_180b6b2b4) >> 0x1e & 1) != 0) ||
     ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0 && (((*(u32*)ext::DAT_180b65f18) >> 9 & 1) != 0)))) {
    return (u64)(0);
  }
  cVar2 = (char)(((u8(*)())ext::FUN_1802df250)());
  if (cVar2 == '\0') {
    if (((((*(u32*)ext::DAT_180b6b2ac) & 0x60000000) == 0) &&
        (((u64(*)(u64, int))ext::FUN_180496500)((u64)((*(u8 **)ext::DAT_1807ab210)), F6RHalf((int)(-0x40))), *(int *)(param_1 + 0x1ef4) == 0)) &&   // F6 M3: ink drain per 30 Hz frame
       (iVar3 = ((u32(*)(u64))ext::FUN_180496e80)((u64)(param_1)), iVar3 < 1)) {
      *(u32 *)(param_1 + 0x1ee0) = 1;
    }
  }
  else {
    piVar5 = (int *)((int *)(param_1 + 0x128));
    lVar6 = (s64)(0);
    do {
      bVar1 = (bool)(true);
      if (0 < *piVar5) break;
      lVar6 = (s64)(lVar6 + 1);
      piVar5 = (int *)(piVar5 + 1);
      bVar1 = (bool)(false);
    } while (lVar6 < 0x40);
    if ((*(int *)(param_1 + 0x1ef4) == 0) && (iVar3 = ((u32(*)(u64))ext::FUN_180496e80)((u64)(param_1)), iVar3 < 1)) {
      *(u32 *)(param_1 + 0x1ee0) = 1;
    }
    iVar3 = (int)(3);
    if (*(int *)(param_1 + 0x1ee0) == 0) {
      iVar3 = (int)(1);
    }
    if (!bVar1) {
      cVar2 = (char)(((u8(*)(u64, u32))ext::FUN_180424980)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), 4));
      if (cVar2 == '\0') {
        iVar4 = (int)(0x46);
      }
      else {
        iVar4 = (int)(0xd2);
      }
      ((u64(*)(u64, int))ext::FUN_180496500)((u64)((*(u8 **)ext::DAT_1807ab210)), F6RHalf((int)(iVar3 * iVar4)));   // F6: ink regeneration per 30 Hz frame (70 / 210, x3 when empty)
    }
  }
  iVar3 = (int)(((u32(*)(u64))ext::FUN_180496e80)((u64)(param_1)));
  iVar4 = (int)(((u32(*)(u64))ext::FUN_180496e90)((u64)(param_1)));
  if (iVar4 < iVar3) {
    iVar3 = (int)(((u32(*)(u64))ext::FUN_180496e90)((u64)(param_1)));
    iVar4 = (int)(((u32(*)(u64))ext::FUN_180496e80)((u64)(param_1)));
    ((u64(*)(u64, int))ext::FUN_180496500)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(iVar3 - iVar4));
  }
  if (*(int *)(param_1 + 0x1ee0) != 0) {
    iVar3 = (int)(((u32(*)(u64))ext::FUN_180496e80)((u64)(param_1)));
    if (iVar3 < 0xb400) {
      return (u64)(1);
    }
    *(u32 *)(param_1 + 0x1ee0) = 0;
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1808036f8[]; extern u8 DAT_180888c58[]; extern u8 DAT_180888dcc[]; extern u8 DAT_180888e0c[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18017c540
extern "C" u32 FUN_18017c540(s64 param_1, s64 param_2)
{
  s64 lVar1;
  u64 uVar2;
  s64 lVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  s64 *plVar7;
  s64 lVar8;
  u32 uVar9;
  if ((*(s32*)ext::DAT_180888c58) < 1) {
    iVar4 = (int)(-1);
  }
  else {
    iVar4 = (int)(((int)(*(s16*)ext::DAT_180888e0c) - (int)(*(s16*)ext::DAT_180888dcc)) + 1);
  }
  uVar9 = (u32)(0);
  uVar5 = (u32)(0);
  lVar8 = (s64)((s64)iVar4);
  *(u64 *)(param_1 + 0x21e8) = 0;
  *(u64 *)(param_1 + 0x21f0) = 0;
  if (0 < iVar4) {
    plVar7 = (s64 *)(((u8 *)ext::DAT_1808036f8));
    uVar5 = (u32)(uVar9);
    do {
      lVar1 = (s64)(*plVar7);
      if ((lVar1 != param_2) && (lVar1 != 0)) {
        uVar2 = (u64)(*(u64 *)(lVar1 + 0x40));
        uVar6 = (u32)(uVar5 | 1);
        if ((uVar2 & 0x1000) == 0) {
          uVar6 = (u32)(uVar5);
        }
        uVar5 = (u32)(uVar6 | 2);
        if ((uVar2 & 0x400) == 0) {
          uVar5 = (u32)(uVar6);
        }
        uVar6 = (u32)(uVar5 | 4);
        if ((uVar2 & 0x8000) == 0) {
          uVar6 = (u32)(uVar5);
        }
        if ((uVar2 >> 0x14 & 1) != 0) {
          lVar1 = (s64)(*plVar7);
          lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
          if ((*(s64 *)(lVar1 + 0x20) == lVar3) && (*(s64 *)(lVar1 + 0x18) == 0)) {
            uVar6 = (u32)(uVar6 | 0x20);
          }
          *(s64 *)(param_1 + 0x21e8) = lVar1;
          uVar6 = (u32)(uVar6 | 8);
          *(u32 *)(param_1 + 0x21f8) = uVar9;
        }
        lVar1 = (s64)(*plVar7);
        uVar5 = (u32)(uVar6 | 0x10);
        if ((*(u64 *)(lVar1 + 0x40) & 0x100) == 0) {
          uVar5 = (u32)(uVar6);
        }
        if ((*(u64 *)(lVar1 + 0x40) & 0x1000000) != 0) {
          uVar5 = (u32)(uVar5 | 0x40);
          *(s64 *)(param_1 + 0x21f0) = lVar1;
          *(u32 *)(param_1 + 0x21fc) = uVar9;
        }
      }
      uVar9 = (u32)(uVar9 + 1);
      plVar7 = (s64 *)(plVar7 + 0x16);
      lVar8 = (s64)(lVar8 + -1);
    } while (lVar8 != 0);
  }
  return (u32)(uVar5);
}

namespace ext { extern u8 DAT_1807e7210[]; extern u8 DAT_180803210[]; extern u8 DAT_180892898[]; extern u8 DAT_180897080[]; extern u8 DAT_180897084[]; extern u8 DAT_180897088[]; }
extern "C" float FUN_18017ddb0(u32 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671378[]; extern u8 DAT_180b662e0[]; extern u8 DAT_180b66320[]; void FUN_1801bd240(); }
// FUNCTION: MAIN 0x18017ea30
extern "C" u8 * FUN_18017ea30(u8 *param_1, float *param_2)
{
  D2Buf<136> d2fr_88_b;
  float *const local_88 = (float *)((u8 *)d2fr_88_b.w);
  float &local_74 = *(float *)((u8 *)d2fr_88_b.w + 20);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_88_b.w + 64);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(param_1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)local_88), (u64)((u8 *)&(*(u64*)ext::DAT_180b662e0)));
  ((u64(*)(u64, u64))ext::FUN_1801bd240)((u64)(local_48), (u64)((u8 *)&(*(u64*)ext::DAT_180b66320)));
  *(float *)param_1 = ((*param_2 - 256.0f) * param_2[3]) / local_88[0];
  *(float *)(param_1 + 4) = ((param_2[1] - 224.0f) * param_2[3]) / local_74;
  *(float *)(param_1 + 8) = param_2[3];
  *(u32 *)(param_1 + 0xc) = 0x3f800000;
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(param_1), (u64)(local_48), (u64)(param_1));
  return (u8 *)(param_1);
}

// FUNCTION: MAIN 0x18017f0b0
extern "C" void FUN_18017f0b0(s64 param_1, float param_2_f, float param_3_f)
{
  u32 uVar1;
  u32 uVar2;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = (u32)(*(u32 *)(param_1 + 8));
    uVar2 = (u32)(uVar1 - 1);
    if (uVar1 == 0) {
      uVar2 = (u32)(0x1d);
    }
    *(u64 *)(param_1 + ((u64)uVar2 + 3) * 0x10) =
         param_1 + 0x28 + (u64)uVar1 * 0x10;
  }
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 8) != *(int *)(param_1 + 4))) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  else {
    *(u32 *)(param_1 + 4) = (*(int *)(param_1 + 4) + 1U) % 0x1e;
  }
  *(float *)(param_1 + 0x28 + (u64)*(u32 *)(param_1 + 8) * 0x10) = param_2_f;
  *(float *)(param_1 + 0x2c + (u64)*(u32 *)(param_1 + 8) * 0x10) = param_3_f;
  *(u64 *)(param_1 + ((u64)*(u32 *)(param_1 + 8) + 3) * 0x10) = 0;
  *(u32 *)(param_1 + 8) = (*(int *)(param_1 + 8) + 1U) % 0x1e;
  return;
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180799830[]; }
// FUNCTION: MAIN 0x18017f7b0
extern "C" void FUN_18017f7b0(s64 param_1, s64 param_2)
{
  D2Buf<40> d2fr_28_b;
  u32 *puVar1;
  s64 lVar2;
  s64 lVar3;
  u8 auStack_48 [32];
  u32 &local_28 = *(u32 *)((u8 *)d2fr_28_b.w);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_28_b.w + 4);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_28_b.w + 8);
  u32 &local_1c = *(u32 *)((u8 *)d2fr_28_b.w + 12);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_28_b.w + 16);
  puVar1 = (u32 *)((u32 *)(param_2 + 0x20));
  lVar3 = (s64)(param_1 - param_2);
  lVar2 = (s64)(3);
  do {
    local_28 = (u32)(puVar1[-8]);
    local_24 = (u32)(puVar1[-4]);
    local_20 = (u32)(*puVar1);
    local_1c = (u32)(puVar1[4]);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_28), (u64)((u8 *)&(*(u64*)ext::DAT_180799830)), (u64)((u8 *)&local_28));
    *(u32 *)(lVar3 + -0x20 + (s64)puVar1) = local_28;
    *(u32 *)(lVar3 + -0x10 + (s64)puVar1) = local_24;
    *(u32 *)(lVar3 + (s64)puVar1) = local_20;
    *(u32 *)(lVar3 + 0x10 + (s64)puVar1) = local_1c;
    puVar1 = (u32 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}
