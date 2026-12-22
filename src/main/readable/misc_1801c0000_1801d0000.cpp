#include "auto/d2auto.h"
#include "game/F6Hand.h"
#include "openkami/SettingsPage.h"
// Readable source of main.dll functions without a class, 1801c0000_1801d0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6acc4[]; }
// FUNCTION: MAIN 0x1801c15e0
extern "C" void FUN_1801c15e0(u64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)&(*(u64*)ext::DAT_180b6acc4) + ((param_1 & 0xffffffff) >> 5));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_1 & 0x1f) | uVar2, uVar2));
  return;
}

namespace ext { extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad48[]; extern u8 DAT_180b6ad50[]; void FUN_180182ce0(); void FUN_180186f80(); }
// FUNCTION: MAIN 0x1801c1740
extern "C" void FUN_1801c1740(s64 param_1)
{
  u8 *pcVar1;
  *(u64 *)(param_1 + 0x70) = 0;
  *(u64 *)(param_1 + 0x78) = 0;
  *(u64 *)(param_1 + 0x80) = 0;
  *(u64 *)(param_1 + 0x88) = 0;
  if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6acc8) + 3)) & 1) == 0) {
    *(u64 *)(param_1 + 0x70) = (*(u64*)ext::DAT_180b6ad20);
    *(u64 *)(param_1 + 0x78) = (*(u64*)ext::DAT_180b6ad28);
    *(u64 *)(param_1 + 0x80) = (*(u64*)ext::DAT_180b6ad48);
    *(u64 *)(param_1 + 0x88) = (*(u64*)ext::DAT_180b6ad50);
    return;
  }
  pcVar1 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(short *)(pcVar1 + 0x20c) == 0) {
    pcVar1 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180186f80)((u64)(pcVar1), (u64)((u8 *)(param_1 + 0x70)), (u64)((u8 *)0x0), (u64)(true), (u64)(true));
    return;
  }
  *(u64 *)(param_1 + 0x70) = (*(u64*)ext::DAT_180b6ad20);
  *(u64 *)(param_1 + 0x78) = (*(u64*)ext::DAT_180b6ad28);
  *(u64 *)(param_1 + 0x80) = (*(u64*)ext::DAT_180b6ad48);
  *(u64 *)(param_1 + 0x88) = (*(u64*)ext::DAT_180b6ad50);
  return;
}

namespace ext { void FUN_180141b00(); void FUN_1801431e0(); void FUN_1801be040(); void FUN_1801c2f40(); }
// FUNCTION: MAIN 0x1801c2e80
extern "C" void FUN_1801c2e80(u8 *param_1)
{
  s64 xo_RAX;
  s64 lVar1;
  lVar1 = (D2_TYPEOF(lVar1))((s64)(0));
  if (*(s64 *)(param_1 + 0x70) == 0) {
    xo_RAX = (D2_TYPEOF(xo_RAX))((s64)(((u64(*)(u64))ext::FUN_1801be040)(0xc00)));
    if (xo_RAX != 0) {
      lVar1 = (D2_TYPEOF(lVar1))((s64)(((u64 *(*)(u64 *))ext::FUN_180141b00)((u64 *)(xo_RAX))));
    }
    *(s64 *)(param_1 + 0x70) = (D2_TYPEOF(*(s64 *)(param_1 + 0x70)))(lVar1);
    if (lVar1 != 0) {
      ((u64(*)(s64))ext::FUN_1801431e0)((s64)(lVar1));
    }
  }
  *param_1 = 1;
  *(u64 *)(param_1 + 4) = (D2_TYPEOF(*(u64 *)(param_1 + 4)))(0);
  *(u64 *)(param_1 + 0xc) = (D2_TYPEOF(*(u64 *)(param_1 + 0xc)))(0);
  *(u8 **)(*(s64 *)(param_1 + 0x70) + 0xbd8) = (D2_TYPEOF(*(u8 **)(*(s64 *)(param_1 + 0x70) + 0xbd8)))(((u64)ext::FUN_1801c2f40));
  *(u8 **)(*(s64 *)(param_1 + 0x70) + 0xbe0) = (D2_TYPEOF(*(u8 **)(*(s64 *)(param_1 + 0x70) + 0xbe0)))(param_1);
  *(u16 *)(param_1 + 0x14) = (D2_TYPEOF(*(u16 *)(param_1 + 0x14)))(0);
  param_1[0x5c] = (D2_TYPEOF(param_1[0x5c]))(0);
  *(u64 *)(param_1 + 0x60) = (D2_TYPEOF(*(u64 *)(param_1 + 0x60)))(0);
  *(u64 *)(param_1 + 0x68) = (D2_TYPEOF(*(u64 *)(param_1 + 0x68)))(0);
  return;
}

namespace ext { void FUN_1801433c0(); void FUN_1801434d0(); void FUN_18014ab00(); }
// FUNCTION: MAIN 0x1801c3000
extern "C" void FUN_1801c3000(char *param_1, char *param_2, u64 param_3, u64 param_4, u8 param_5, u8 param_6)
{
  char cVar1;
  s64 lVar2;
  u32 uVar3;
  char *pcVar5;
  u64 uVar4;
  if (*param_1 != '\0') {
    *param_1 = '\0';
    param_1[4] = 'm';
    param_1[5] = 'm';
    param_1[6] = 'm';
    param_1[7] = -0x80;
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    if (param_1[0x14] != '\0') {
      *param_1 = '\x01';
      param_1[4] = '\x04';
      param_1[5] = -0x4c;
      param_1[6] = '\x02';
      param_1[7] = -0x80;
      param_1[8] = -1;
      param_1[9] = -1;
      param_1[10] = -1;
      param_1[0xb] = -1;
      return;
    }
    param_1[0x14] = '\x01';
    param_1[0x1c] = '\0';
    pcVar5 = (char *)(param_2);
    do {
      cVar1 = (char)(*pcVar5);
      pcVar5[(s64)(param_1 + (0x1c - (s64)param_2))] = cVar1;
      pcVar5 = (char *)(pcVar5 + 1);
    } while (cVar1 != '\0');
    lVar2 = (s64)(*(s64 *)(param_1 + 0x70));
    if (lVar2 != 0) {
      if ((param_3 & 2) == 0) {
        uVar4 = (u64)(((u64(*)(s64, char *, u32, u64, u32))ext::FUN_1801433c0)((s64)(lVar2), (char *)(param_1 + 0x1c), 0x2b6ec0, (u64)(param_4), 0));
        uVar3 = (u32)((u32)uVar4);
      }
      else {
        uVar4 = (u64)(((u64(*)(s64, char *, u32, u64, u8, u8, u32))ext::FUN_1801434d0)((s64)(lVar2), (char *)(param_1 + 0x1c), 0x2b6ec0, (u64)(param_4), (u8)(param_5), (u8)(param_6), 0));
        uVar3 = (u32)((u32)uVar4);
      }
      if (0x7fffffff < uVar3) {
        if ((param_1[0x14] == '\0') && (param_1[0x15] == '\0')) {
          ((u64(*)(u64))ext::FUN_18014ab00)(0x11);
        }
        param_1[4] = '\b';
        param_1[5] = -0x4c;
        param_1[6] = '\x02';
        param_1[7] = -0x80;
        *param_1 = '\x01';
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671188[]; }
// FUNCTION: MAIN 0x1801c3440
extern "C" void FUN_1801c3440(s64 param_1, u32 param_2)
{
  s64 lVar1;
  u32 uStackX_14;
  lVar1 = (s64)((s64)*(int *)(param_1 + 0xb90) * 0xb8);
  if (*(int *)(lVar1 + 0x14 + param_1) == 2) {
    *(u32 *)(lVar1 + 0x20 + param_1) = 2;
    *(u64 *)(lVar1 + 0x30 + param_1) = CONCAT44(uStackX_14,param_2);
    *(u64 *)(lVar1 + 0x38 + param_1) = 0;
    ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(param_1 + 0x28 + lVar1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_18079bee0[]; extern u8 DAT_1809a9e90[]; extern u8 DAT_1809a9f10[]; void FUN_180143100(); void FUN_1801432f0(); void FUN_1801be520(); void FUN_1801c1620(); void FUN_1801c1640(); void FUN_1801c2c90(); void FUN_1801c3180(); void FUN_1801c3870(); void FUN_1801c4b10(); void FUN_1801c5590(); }
// FUNCTION: MAIN 0x1801c44a0
extern "C" void FUN_1801c44a0(s64 param_1)
{
  D2Buf<296> d2fr_128_b;
  int iVar1;
  u64 *puVar2;
  u64 *puVar3;
  u64 uVar4;
  u64 *puVar5;
  u64 *puVar6;
  u32 uVar7;
  s64 lVar8;
  u8 auStack_158 [32];
  u32 &local_128 = *(u32 *)((u8 *)d2fr_128_b.w);
  u32 &local_124 = *(u32 *)((u8 *)d2fr_128_b.w + 4);
  u16 &local_120 = *(u16 *)((u8 *)d2fr_128_b.w + 8);
  u64 &local_11e = *(u64 *)((u8 *)d2fr_128_b.w + 10);
  u64 &local_116 = *(u64 *)((u8 *)d2fr_128_b.w + 18);
  u64 &local_10e = *(u64 *)((u8 *)d2fr_128_b.w + 26);
  u64 &local_106 = *(u64 *)((u8 *)d2fr_128_b.w + 34);
  u64 &local_fe = *(u64 *)((u8 *)d2fr_128_b.w + 42);
  u64 &local_f6 = *(u64 *)((u8 *)d2fr_128_b.w + 50);
  u64 &local_ee = *(u64 *)((u8 *)d2fr_128_b.w + 58);
  u16 &local_e6 = *(u16 *)((u8 *)d2fr_128_b.w + 66);
  s64 &local_e0 = *(s64 *)((u8 *)d2fr_128_b.w + 72);
  u64 &local_d8 = *(u64 *)((u8 *)d2fr_128_b.w + 80);
  u32 &local_d0 = *(u32 *)((u8 *)d2fr_128_b.w + 88);
  u32 &local_cc = *(u32 *)((u8 *)d2fr_128_b.w + 92);
  u16 &local_c8 = *(u16 *)((u8 *)d2fr_128_b.w + 96);
  u64 &local_c6 = *(u64 *)((u8 *)d2fr_128_b.w + 98);
  u64 &local_be = *(u64 *)((u8 *)d2fr_128_b.w + 106);
  u64 &local_b6 = *(u64 *)((u8 *)d2fr_128_b.w + 114);
  u64 &local_ae = *(u64 *)((u8 *)d2fr_128_b.w + 122);
  u64 &local_a6 = *(u64 *)((u8 *)d2fr_128_b.w + 130);
  u64 &local_9e = *(u64 *)((u8 *)d2fr_128_b.w + 138);
  u64 &local_96 = *(u64 *)((u8 *)d2fr_128_b.w + 146);
  u16 &local_8e = *(u16 *)((u8 *)d2fr_128_b.w + 154);
  u64 &local_88 = *(u64 *)((u8 *)d2fr_128_b.w + 160);
  u64 &local_80 = *(u64 *)((u8 *)d2fr_128_b.w + 168);
  u32 &local_78 = *(u32 *)((u8 *)d2fr_128_b.w + 176);
  u64 &local_74 = *(u64 *)((u8 *)d2fr_128_b.w + 180);
  u64 &local_6c = *(u64 *)((u8 *)d2fr_128_b.w + 188);
  u64 &local_64 = *(u64 *)((u8 *)d2fr_128_b.w + 196);
  u64 &local_5c = *(u64 *)((u8 *)d2fr_128_b.w + 204);
  u64 &local_54 = *(u64 *)((u8 *)d2fr_128_b.w + 212);
  u64 &local_4c = *(u64 *)((u8 *)d2fr_128_b.w + 220);
  u64 &local_44 = *(u64 *)((u8 *)d2fr_128_b.w + 228);
  u64 &local_3c = *(u64 *)((u8 *)d2fr_128_b.w + 236);
  u64 &local_30 = *(u64 *)((u8 *)d2fr_128_b.w + 248);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_128_b.w + 256);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_128_b.w + 272);
  *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
  iVar1 = (int)(*(int *)(param_1 + 0x1fc));
  if (iVar1 == 0) {
    ((u64(*)(s64))ext::FUN_1801c4b10)((s64)(param_1));
    *(u32 *)(param_1 + 0x94) = 4;
    local_11e = (u64)(0);
    local_116 = (u64)(0);
    local_10e = (u64)(0);
    local_106 = (u64)(0);
    local_fe = (u64)(0);
    local_f6 = (u64)(0);
    local_ee = (u64)(0);
    local_e6 = (u16)(0);
    local_e0 = (s64)((s64)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd0)) * 0x172a0);
    local_128 = (u32)(9);
    local_c6 = (u64)(0);
    local_be = (u64)(0);
    local_b6 = (u64)(0);
    local_ae = (u64)(0);
    local_a6 = (u64)(0);
    local_9e = (u64)(0);
    local_96 = (u64)(0);
    local_8e = (u16)(0);
    local_88 = (u64)(*(u64 *)(param_1 + 0x220));
    local_d8 = (u64)(0);
    local_30 = (u64)(0);
    local_28 = (u64)(0);
    local_124 = (u32)(0x4d414b4f);
    local_120 = (u16)(0x49);
    local_d0 = (u32)(0xb);
    local_cc = (u32)(0x4d414b4f);
    local_c8 = (u16)(0x49);
    local_80 = (u64)(0x172a0);
    local_78 = (u32)(0xd);
    local_74 = (u64)(0);
    local_6c = (u64)(0);
    local_64 = (u64)(0);
    local_5c = (u64)(0);
    local_54 = (u64)(0);
    local_4c = (u64)(0);
    local_44 = (u64)(0);
    local_3c = (u64)(0);
    ((u64(*)(s64))ext::FUN_1801c3870)((s64)(param_1));
    ((u64(*)(s64, u32, s64))ext::FUN_1801432f0)((s64)(param_1 + 0x260), 3, (s64)(&local_128));
    uVar7 = (u32)(1);
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return;
      }
      uVar4 = (u64)(((u64(*)(s64))ext::FUN_1801be520)((s64)(param_1)));
      if ((int)uVar4 == 0) {
        return;
      }
      ((u64(*)(s64))ext::FUN_1801c2c90)((s64)((u64)(((u8 *)ext::DAT_1809a9e90))));
      iVar1 = (int)(*(int *)(param_1 + 0x208));
      if (iVar1 == 0) {
        uVar7 = (u32)(0xe);
      }
      else if (iVar1 == 1) {
        uVar7 = (u32)(3);
      }
      else if (iVar1 == 5) {
        ((u64(*)(s64, int))ext::FUN_1801c5590)((s64)(param_1), (int)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd0)));
        uVar7 = (u32)(0xf);
      }
      else if (iVar1 == 6) {
        uVar7 = (u32)(2);
      }
      else if (iVar1 == 0x13) {
        uVar7 = (u32)(0x14);
      }
      else {
        uVar7 = (u32)(0xf);
      }
      ((u64(*)(s64, u32, u32))ext::FUN_1801c1620)((s64)(param_1), (u32)(uVar7), 0);
      ((u64(*)(s64))ext::FUN_180143100)((s64)(param_1 + 0x260));
      if (*(int *)(param_1 + 0x208) == 0) {
        lVar8 = (s64)(0x2e5);
        puVar2 = (u64 *)(*(u64 **)(param_1 + 0x220));
        puVar3 = (u64 *)((u64 *)&(*(u64*)ext::DAT_1809a9f10));
        do {
          puVar6 = (u64 *)(puVar3);
          puVar5 = (u64 *)(puVar2);
          uVar4 = (u64)(puVar5[1]);
          *puVar6 = *puVar5;
          puVar6[1] = uVar4;
          uVar4 = (u64)(puVar5[3]);
          puVar6[2] = puVar5[2];
          puVar6[3] = uVar4;
          uVar4 = (u64)(puVar5[5]);
          puVar6[4] = puVar5[4];
          puVar6[5] = uVar4;
          uVar4 = (u64)(puVar5[7]);
          puVar6[6] = puVar5[6];
          puVar6[7] = uVar4;
          uVar4 = (u64)(puVar5[9]);
          puVar6[8] = puVar5[8];
          puVar6[9] = uVar4;
          uVar4 = (u64)(puVar5[0xb]);
          puVar6[10] = puVar5[10];
          puVar6[0xb] = uVar4;
          uVar4 = (u64)(puVar5[0xd]);
          puVar6[0xc] = puVar5[0xc];
          puVar6[0xd] = uVar4;
          uVar4 = (u64)(puVar5[0xf]);
          puVar6[0xe] = puVar5[0xe];
          puVar6[0xf] = uVar4;
          lVar8 = (s64)(lVar8 + -1);
          puVar2 = (u64 *)(puVar5 + 0x10);
          puVar3 = (u64 *)(puVar6 + 0x10);
        } while (lVar8 != 0);
        uVar4 = (u64)(puVar5[0x11]);
        puVar6[0x10] = puVar5[0x10];
        puVar6[0x11] = uVar4;
        uVar4 = (u64)(puVar5[0x13]);
        puVar6[0x12] = puVar5[0x12];
        puVar6[0x13] = uVar4;
        (*(u32*)ext::DAT_18079bee0) = *(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd0);
        return;
      }
      (*(u32*)ext::DAT_18079bee0) = 0xffffffff;
      return;
    }
    ((u64(*)(char *, char *, u64, u8, u8))ext::FUN_1801c3180)((char *)(((u8 *)ext::DAT_1809a9e90)), (char *)("OKAMI"), (u64)(param_1 + 0x260), 0, 0);
    uVar7 = (u32)(2);
  }
  ((u64(*)(s64, u32))ext::FUN_1801c1640)((s64)(param_1), (u32)(uVar7));
  return;
}

// FUNCTION: MAIN 0x1801c4820
extern "C" u64 * FUN_1801c4820(u64 *param_1)
{
  *(u32 *)(param_1 + 1) = 7;
  *param_1 = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806798e0[]; extern u8 DAT_180679914[]; extern u8 DAT_1808909c0[]; void FUN_180169360(); void FUN_1801bd6d0(); }
// FUNCTION: MAIN 0x1801c50e0
extern "C" int FUN_1801c50e0(u64 param_1)
{
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u64 uVar4;
  u32 uVar5;
  int iVar6;
  u32 *puVar7;
  int iVar8;
  u32 *puVar9;
  uVar4 = (u64)(((u64(*)(s64))ext::FUN_180169360)((s64)(((u8 *)ext::DAT_1808909c0))));
  iVar8 = (int)(0);
  puVar7 = (u32 *)(((u8 *)ext::DAT_1806798e0));
  uVar3 = (u32)(0);
  puVar9 = (u32 *)(((u8 *)ext::DAT_1806798e0));
  do {
    uVar5 = (u32)(*puVar9 & 0x8000001f);
    if ((int)uVar5 < 0) {
      uVar5 = (u32)((uVar5 - 1 | 0xffffffe0) + 1);
    }
    puVar9 = (u32 *)(puVar9 + 1);
    uVar1 = (u32)(uVar3 + 1);
    if ((1L << ((u8)uVar5 & 0x3f) & uVar4) == 0) {
      uVar1 = (u32)(uVar3);
    }
    uVar3 = (u32)(uVar1);
  } while ((s64)puVar9 < (u64)(((u8 *)ext::DAT_180679914)));
  if (uVar3 == 0) {
    iVar8 = (int)(10);
  }
  else {
    uVar5 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    iVar6 = (int)(uVar5 % uVar3 + 1);
    do {
      uVar3 = (u32)(*puVar7 & 0x8000001f);
      if ((int)uVar3 < 0) {
        uVar3 = (u32)((uVar3 - 1 | 0xffffffe0) + 1);
      }
      iVar2 = (int)(iVar6 + -1);
      if ((uVar4 >> ((u64)(uVar3 & 0xff) & 0x3f) & 1) == 0) {
        iVar2 = (int)(iVar6);
      }
      iVar6 = (int)(iVar2);
      if (iVar6 == 0) break;
      iVar8 = (int)(iVar8 + 1);
      puVar7 = (u32 *)(puVar7 + 1);
    } while ((s64)puVar7 < (u64)(((u8 *)ext::DAT_180679914)));
    iVar8 = (int)(iVar8 % 0xd);
  }
  return (int)(iVar8);
}

namespace ext { void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1801c53d0
extern "C" void FUN_1801c53d0(s64 param_1)
{
  int iVar1;
  iVar1 = (int)(0);
  do {
    if (D2Bit((u32)(*(u32 *)(param_1 + 0x90)), 0x1e) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)((char)iVar1 + 8), '\0');
    }
    iVar1 = (int)(iVar1 + 1);
  } while (iVar1 < 8);
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x90)), 0x1e) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0xa0, '\0');
  }
  return;
}

// FUNCTION: MAIN 0x1801c54d0
extern "C" u64 FUN_1801c54d0(u64 *param_1)
{
  u64 *puVar1;
  u64 *puVar2;
  u64 uVar3;
  u64 *puVar4;
  u64 uVar5;
  u64 uVar6;
  u64 uVar7;
  u64 uVar8;
  u64 uVar9;
  u64 uVar10;
  uVar5 = (u64)(0);
  uVar3 = (u64)(0x9be6fa3b72afda1d);
  puVar4 = (u64 *)(param_1);
  for (uVar6 = (u64)(param_1 <= param_1 + 1); uVar6 != 0; uVar6 = uVar6 - 1) {
    uVar3 = (u64)(uVar3 ^ *puVar4);
    puVar4 = (u64 *)(puVar4 + 1);
  }
  puVar4 = (u64 *)(param_1 + 2);
  uVar6 = (u64)(0x2e52);
  if (param_1 + 0x2e54 < puVar4) {
    uVar6 = (u64)(uVar5);
  }
  if (uVar6 != 0) {
    if (puVar4 <= param_1 + 0x2e54) {
      uVar7 = (u64)(0);
      uVar8 = (u64)(0);
      uVar9 = (u64)(uVar7);
      uVar10 = (u64)(uVar8);
      do {
        uVar5 = (u64)(uVar5 + 4);
        uVar7 = (u64)(*puVar4 ^ uVar7);
        uVar8 = (u64)(puVar4[1] ^ uVar8);
        puVar1 = (u64 *)(puVar4 + 2);
        puVar2 = (u64 *)(puVar4 + 3);
        puVar4 = (u64 *)(puVar4 + 4);
        uVar9 = (u64)(*puVar1 ^ uVar9);
        uVar10 = (u64)(*puVar2 ^ uVar10);
      } while (uVar5 < (uVar6 & 0xfffffffffffffffc));
      uVar3 = (u64)(uVar3 ^ uVar9 ^ uVar7 ^ uVar10 ^ uVar8);
    }
    for (; uVar5 < uVar6; uVar5 = uVar5 + 1) {
      uVar3 = (u64)(uVar3 ^ *puVar4);
      puVar4 = (u64 *)(puVar4 + 1);
    }
  }
  return (u64)(uVar3);
}

namespace ext { void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1801c5590
extern "C" void FUN_1801c5590(s64 param_1, int param_2)
{
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)((s64)((param_2 % 0x1e) * 0x400));
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)(*(s64 *)(param_1 + 0x98) + lVar4)), 0, 0x400);
  *(u32 *)(*(s64 *)(param_1 + 0x98) + 4 + lVar4) = 0x36;
  uVar3 = (u32)(param_2 >> 0x1f & 0x1f);
  iVar2 = (int)(param_2 + uVar3);
  puVar1 = (u32 *)((u32 *)(param_1 + (s64)(iVar2 >> 5) * 4 + 0xa0));
  *puVar1 = *puVar1 & ~(1 << (((u8)iVar2 & 0x1f) - (char)uVar3 & 0x1f));
  return;
}

namespace ext { void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1801c5630
extern "C" void FUN_1801c5630(s64 param_1, int param_2)
{
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)((s64)((param_2 % 0x1e) * 0x400));
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)(*(s64 *)(param_1 + 0x98) + lVar4)), 0, 0x400);
  *(u32 *)(*(s64 *)(param_1 + 0x98) + 4 + lVar4) = 0xffffffff;
  uVar3 = (u32)(param_2 >> 0x1f & 0x1f);
  iVar2 = (int)(param_2 + uVar3);
  puVar1 = (u32 *)((u32 *)(param_1 + (s64)(iVar2 >> 5) * 4 + 0xa0));
  *puVar1 = *puVar1 & ~(1 << (((u8)iVar2 & 0x1f) - (char)uVar3 & 0x1f));
  return;
}

namespace ext { extern u8 DAT_180b6acf4[]; void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_1801c8360(); }
// FUNCTION: MAIN 0x1801c5c10
extern "C" void FUN_1801c5c10(s64 param_1)
{
  s64 lVar1;
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), 0x8c));
    *(u16 *)(lVar1 + 0x78) = 0x2002;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0x8c, '\x01');
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), 0x8d));
    *(u16 *)(lVar1 + 0x78) = 0x2003;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0x8d, '\x01');
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0, '\0');
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0x8e, '\x01');
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0x8f, '\x01');
  }
  ((u64(*)(s64, u32, u32))ext::FUN_1801c8360)((s64)(param_1), 0x8e, (u32)((u32)((*(u32*)ext::DAT_180b6acf4) != 0)));
  if ((*(u32*)ext::DAT_180b6acf4) == 0) {
    ((u64(*)(s64, u32, u32))ext::FUN_1801c8360)((s64)(param_1), 0x8f, 1);
    return;
  }
  ((u64(*)(s64, u32, u32))ext::FUN_1801c8360)((s64)(param_1), 0x8f, 0);
  return;
}

namespace ext { extern u8 DAT_180b6acf4[]; void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_1801c8360(); }
// FUNCTION: MAIN 0x1801c5d40
extern "C" void FUN_1801c5d40(s64 param_1)
{
  s64 lVar1;
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), 0x84));
    *(u16 *)(lVar1 + 0x78) = 0x2002;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0x84, '\x01');
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), 0x85));
    *(u16 *)(lVar1 + 0x78) = 0x2003;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0x85, '\x01');
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0, '\0');
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0x86, '\x01');
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0x87, '\x01');
  }
  ((u64(*)(s64, u32, u32))ext::FUN_1801c8360)((s64)(param_1), 0x86, (u32)((u32)((*(u32*)ext::DAT_180b6acf4) != 0)));
  if ((*(u32*)ext::DAT_180b6acf4) == 0) {
    ((u64(*)(s64, u32, u32))ext::FUN_1801c8360)((s64)(param_1), 0x87, 1);
    return;
  }
  ((u64(*)(s64, u32, u32))ext::FUN_1801c8360)((s64)(param_1), 0x87, 0);
  return;
}

namespace ext { extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; }
// FUNCTION: MAIN 0x1801c6020
extern "C" void FUN_1801c6020(s64 param_1)
{
  int *piVar1;
  u64 uVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  uVar4 = (u64)(0);
  piVar1 = (int *)((int *)(param_1 + 0xa0));
  uVar2 = (u64)(uVar4);
  do {
    if (*piVar1 != 0) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x1);
      break;
    }
    uVar2 = (u64)(uVar2 + 1);
    piVar1 = (int *)(piVar1 + 1);
  } while ((s64)uVar2 < 1);
  do {
    lVar5 = (s64)((s64)(((int)uVar4 % 0x1e) * 0x400));
    if ((*(u32 *)(lVar5 + 4 + *(s64 *)(param_1 + 0x98)) < 0x36) &&
       (*(char *)(lVar5 + 0xcc + *(s64 *)(param_1 + 0x98)) != '\0')) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x2);
      if ((*(u32 *)(*(s64 *)(param_1 + 0x98) + 0xa4 + lVar5) >> 0x1a & 1) != 0) {
        D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc8), 0x20000000);
      }
    }
    uVar3 = (u32)((int)uVar4 + 1);
    uVar4 = (u64)((u64)uVar3);
  } while ((int)uVar3 < 0x1e);
  return;
}

namespace ext { void FUN_1801b36f0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1801c70a0
extern "C" u8 FUN_1801c70a0(s64 param_1, char param_2, u8 param_3, u64 param_4, u32 param_5)
{
  u32 uVar1;
  u64 xo_RAX;
  u64 uVar2;
  u64 xo_RAX_00;
  u64 uVar3;
  uVar1 = (u32)(param_5 & 0x8000001f);
  if ((int)uVar1 < 0) {
    uVar1 = (u32)((uVar1 - 1 | 0xffffffe0) + 1);
  }
  if ((param_4 >> ((u64)(uVar1 & 0xff) & 0x3f) & 1) != 0) {
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)(param_3), '\x01');
    }
    uVar2 = (u64)(0);
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      xo_RAX = (u64)(((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x20), (u8)(param_3), (u8)(param_2 + 0xb1)));
      uVar2 = (u64)(xo_RAX);
    }
    return (u8)((1));
  }
  uVar3 = (u64)(0);
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    xo_RAX_00 = (u64)(((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)(param_3), '\0'));
    uVar3 = (u64)(xo_RAX_00);
  }
  return (u8)(uVar3 & 0xffffffffffffff00);
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1801c7480
extern "C" void FUN_1801c7480(s64 param_1, u32 param_2, u16 param_3)
{
  s64 lVar1;
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x90)), 0x1e) != 0) {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), (int)(param_2)));
    *(u16 *)(lVar1 + 0x78) = param_3;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)((u8)param_2), '\x01');
  }
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1801c74d0
extern "C" void FUN_1801c74d0(s64 param_1, u32 param_2, u32 param_3)
{
  s64 lVar1;
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x90)), 0x1e) != 0) {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), (int)(param_2)));
    *(u32 *)(lVar1 + 0x74) = param_3;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)((u8)param_2), '\x01');
  }
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1801c7520
extern "C" void FUN_1801c7520(s64 param_1, u16 param_2, char param_3, int param_4)
{
  s64 lVar1;
  u8 bVar2;
  int iVar3;
  if (param_3 == '\0') {
    iVar3 = (int)(0x8b);
  }
  else {
    iVar3 = (int)(0x89);
    if (5 < param_4) {
      iVar3 = (int)(0x8a);
    }
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), (int)(iVar3)));
    *(u16 *)(lVar1 + 0x78) = param_2;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)((u8)iVar3), '\x01');
  }
  if (iVar3 == 0x89) {
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      bVar2 = (u8)(0x8a);
LAB_1801c75f8:
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)(bVar2), '\0');
    }
  }
  else {
    if (iVar3 != 0x8a) {
      if (iVar3 != 0x8b) {
        return;
      }
      if (((u8)((u32)*(u32 *)(param_1 + 0x90) >> 0x1e) & 1) != 0) {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0x89, '\0');
      }
      if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) == 0) {
        return;
      }
      bVar2 = (u8)(0x8a);
      goto LAB_1801c7616;
    }
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      bVar2 = (u8)(0x89);
      goto LAB_1801c75f8;
    }
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) == 0) {
    return;
  }
  bVar2 = (u8)(0x8b);
LAB_1801c7616:
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)(bVar2), '\0');
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1801c7640
extern "C" void FUN_1801c7640(s64 param_1, u16 param_2, int param_3)
{
  s64 lVar1;
  u8 bVar2;
  u8 bVar3;
  int iVar4;
  iVar4 = (int)((param_3 == 2) + 0x81);
  bVar2 = (u8)(0x83);
  if (2 < param_3) {
    iVar4 = (int)(0x83);
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), (int)(iVar4)));
    *(u16 *)(lVar1 + 0x78) = param_2;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)((u8)iVar4), '\x01');
  }
  if (iVar4 == 0x81) {
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      bVar3 = (u8)(0x82);
LAB_1801c7720:
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)(bVar3), '\0');
    }
  }
  else {
    if (iVar4 != 0x82) {
      if (iVar4 != 0x83) {
        return;
      }
      if (((u8)((u32)*(u32 *)(param_1 + 0x90) >> 0x1e) & 1) != 0) {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0x81, '\0');
      }
      if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) == 0) {
        return;
      }
      bVar2 = (u8)(0x82);
      goto LAB_1801c773c;
    }
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      bVar3 = (u8)(0x81);
      goto LAB_1801c7720;
    }
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) == 0) {
    return;
  }
LAB_1801c773c:
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)(bVar2), '\0');
  return;
}

namespace ext { void FUN_1801b3650(); void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_1801c74d0(); }
// FUNCTION: MAIN 0x1801c79f0
extern "C" void FUN_1801c79f0(s64 param_1, int param_2, int param_3, short param_4, int param_5, int param_6, int param_7)
{
  char cVar1;
  s64 lVar2;
  s64 lVar3;
  u8 bVar4;
  char cVar5;
  cVar1 = (char)((char)param_2);
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)(cVar1 + 8), '\x01');
  }
  lVar2 = (s64)((s64)((param_3 % 0x1e) * 0x400) + *(s64 *)(param_1 + 0x98));
  if ((*(u32 *)(lVar2 + 4) < 0x36) && (*(char *)(lVar2 + 0xcc) != '\0')) {
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)(cVar1 + 0x90), '\x01');
    }
    bVar4 = (u8)(5);
  }
  else {
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), (u8)(cVar1 + 0x90), '\0');
    }
    bVar4 = (u8)(6);
  }
  lVar2 = (s64)(param_1 + 0x20);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(lVar2), (u8)(cVar1 + 8), (u8)(bVar4));
  if (param_2 == 0) {
    return;
  }
  if (param_2 == 7) {
    return;
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar2), (int)(param_2 + 0x10)));
    *(int *)(lVar3 + 0x74) = param_3 + 1;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x10), '\x01');
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar2), (int)(param_2 + 0x18)));
    *(short *)(lVar3 + 0x78) = param_4 + 0x2032;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x18), '\x01');
  }
  if (param_5 == 0) {
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x20), '\0');
    }
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x38), '\0');
    }
    if (param_6 != 0) goto LAB_1801c7be4;
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x28), '\0');
    }
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x40), '\0');
    }
LAB_1801c7c31:
    if (param_7 == 0) {
      if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x30), '\0');
      }
      if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) == 0) {
        return;
      }
      cVar5 = (char)('\0');
      goto LAB_1801c7c9d;
    }
  }
  else {
    ((u64(*)(s64, u32, u32))ext::FUN_1801c74d0)((s64)(param_1), (u32)(param_2 + 0x20), (u32)(param_5));
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x38), '\x01');
    }
LAB_1801c7be4:
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar2), (int)(param_2 + 0x28)));
      *(int *)(lVar3 + 0x74) = param_6;
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x28), '\x01');
    }
    if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x40), '\x01');
    }
    if ((param_5 == 0) && (param_6 == 0)) goto LAB_1801c7c31;
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar2), (int)(param_2 + 0x30)));
    *(int *)(lVar3 + 0x74) = param_7;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x30), '\x01');
  }
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) == 0) {
    return;
  }
  cVar5 = (char)('\x01');
LAB_1801c7c9d:
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(cVar1 + 0x48), (char)(cVar5));
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1801c7cd0
extern "C" float FUN_1801c7cd0(s64 param_1, float param_2)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  float fVar4;
  fVar4 = (float)(1.0f);
  if (param_2 <= 1.0f) {
    fVar4 = (float)(param_2);
  }
  *(float *)(param_1 + 0xa8) = fVar4;
  if ((*(u32 *)(param_1 + 0x90) >> 0x1e & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x20), 0x60, '\x01');
  }
  lVar3 = (s64)(param_1 + 0x20);
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 99));
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x62));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x61));
  *(float *)(lVar1 + 0x20) =
       *(float *)(lVar3 + 0x20) - (*(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20)) * fVar4;
  *(float *)(lVar1 + 0x24) =
       *(float *)(lVar3 + 0x24) - (*(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24)) * fVar4;
  fVar4 = (float)((*(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28)) * fVar4);
  *(float *)(lVar1 + 0x28) = *(float *)(lVar3 + 0x28) - fVar4;
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180b6ac45[]; void FUN_1801c48f0(); void FUN_1801c7cd0(); }
// FUNCTION: MAIN 0x1801c7fe0
extern "C" void FUN_1801c7fe0(s64 param_1)
{
  u8 bVar1;
  u64 uVar2;
  u32 uVar3;
  int iVar4;
  u32 uVar5;
  float fVar6;
  if (*(int *)(param_1 + 0xb0) < 0) {
    iVar4 = (int)(0);
    uVar5 = (u32)(0);
    do {
      uVar2 = (u64)(((s64(*)(s64, int))ext::FUN_1801c48f0)((s64)(param_1), (int)(iVar4)));
      bVar1 = (u8)((*(u8*)ext::DAT_180b6ac45));
      iVar4 = (int)(iVar4 + 1);
      uVar3 = (u32)(uVar5 + 1);
      if ((char)uVar2 == '\0') {
        uVar3 = (u32)(uVar5);
      }
      uVar5 = (u32)(uVar3);
    } while (iVar4 < 0x1e);
    *(u32 *)(param_1 + 0xb0) = 0;
    fVar6 = (float)((float)(int)(0xd2 / (u64)bVar1));
    if (fVar6 <= (float)uVar3 * 3.0f) {
      fVar6 = (float)((float)uVar3 * 3.0f);
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (!F6CCapcomRate()) {   // F6 M3: max(105, 3 n) 30 Hz frames counted in ticks of s (Capcom's 0xd2 / AC45 at 30 / 60 Hz)
      fVar6 = 105.0f;
      if (fVar6 <= (float)uVar3 * 3.0f)
        fVar6 = (float)uVar3 * 3.0f;
      fVar6 = fVar6 / F6CStep();
    }
#endif
    *(float *)(param_1 + 0xac) = 1.0f / fVar6;
  }
  ((u64(*)(s64, float))ext::FUN_1801c7cd0)((s64)(param_1), (float)(*(float *)(param_1 + 0xac) + *(float *)(param_1 + 0xa8)));
  return;
}

namespace ext { void FUN_1801c8f90(); void FUN_1801cf250(); void FUN_1801d44f0(); }
// FUNCTION: MAIN 0x1801c86d0
extern "C" u16 FUN_1801c86d0(s64 param_1, u16 param_2, u64 param_3, char param_4, u16 param_5)
{
  s64 lVar1;
  u16 uVar2;
  u16 *puVar3;
  for (lVar1 = *(s64 *)(param_1 + 0x18); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x10)) {
    if (*(char *)(lVar1 + 0x44) == param_4) {
      ((u64(*)(s64))ext::FUN_1801cf250)((s64)(lVar1));
    }
  }
  puVar3 = (u16 *)((u16 *)((s64(*)(s64, short))ext::FUN_1801c8f90)((s64)(param_1), (short)(param_5)));
  if (puVar3 == (u16 *)0x0) {
    uVar2 = (u16)(0xffff);
  }
  else {
    ((u64(*)(s64, u16, u8, s64))ext::FUN_1801d44f0)((s64)(puVar3), (u16)(param_2), (u8)(param_4), (s64)(param_3));
    uVar2 = (u16)(*puVar3);
  }
  return (u16)(uVar2);
}

namespace ext { extern u8 DAT_18079a4b0[]; void FUN_1801af560(); }
// FUNCTION: MAIN 0x1801c8b70
extern "C" bool FUN_1801c8b70(s64 param_1, s64 param_2)
{
  s64 *plVar1;
  u64 uVar2;
  u64 uVar3;
  u64 uVar4;
  u64 uVar5;
  uVar2 = (u64)(0);
  plVar1 = (s64 *)((s64 *)(param_1 + 0x358));
  uVar4 = (u64)(uVar2);
  uVar5 = (u64)(uVar2);
  do {
    if (*plVar1 == param_2) {
      uVar2 = (u64)(((s64)(int)uVar5 + 0x35) * 0x10 + param_1);
      break;
    }
    uVar5 = (u64)((u64)((int)uVar5 + 1));
    uVar4 = (u64)(uVar4 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
  } while ((s64)uVar4 < 4);
  uVar3 = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(uVar2 + 4))));
  return (bool)((int)uVar3 == 0);
}

namespace ext { extern u8 DAT_1809c1550[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801c8d80(); void FUN_1801cf100(); void FUN_1801d0040(); void FUN_1801d0240(); void FUN_1801d3f30(); void FUN_1803eb870(); }
// FUNCTION: MAIN 0x1801c8c90
extern "C" void FUN_1801c8c90(s64 param_1)
{
  u16 *puVar1;
  char cVar2;
  u16 *puVar3;
  u64 xin_RDX;
  char *pcVar4;
  s64 lVar5;
  s64 xin_R8;
  u64 xin_R9;
  xin_RDX = (u64)(0);
  xin_R8 = (s64)(0);
  xin_R9 = (u64)(0);
  pcVar4 = (char *)((char *)(param_1 + 0x350));
  lVar5 = (s64)(4);
  do {
    if ((*pcVar4 != '\0') && (cVar2 = *pcVar4 + -1, *pcVar4 = cVar2, cVar2 == '\0')) {
      ((u64(*)(s64))ext::FUN_1803eb870)((s64)(*(s64 *)(pcVar4 + 8)));
      pcVar4[8] = '\0';
      pcVar4[9] = '\0';
      pcVar4[10] = '\0';
      pcVar4[0xb] = '\0';
      pcVar4[0xc] = '\0';
      pcVar4[0xd] = '\0';
      pcVar4[0xe] = '\0';
      pcVar4[0xf] = '\0';
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
    }
    pcVar4 = (char *)(pcVar4 + 0x10);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0x13 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0)) {
    puVar1 = (u16 *)(*(u16 **)(param_1 + 0x18));
    while (puVar1 != (u16 *)0x0) {
      ((u64(*)(s64, u64, u64, u64))ext::FUN_1801d0240)((s64)((s64)puVar1), (u64)(xin_RDX), (u64)(xin_R8), (u64)(xin_R9));
      if (*(char *)(puVar1 + 0xc) == '\a') {
        if (*(s64 *)(puVar1 + 4) == 0) {
          *(u64 *)(param_1 + 0x18) = *(u64 *)(puVar1 + 8);
        }
        ((u64(*)(s64))ext::FUN_1801d0040)((s64)((s64)puVar1));
        puVar3 = (u16 *)((u16 *)((u64(*)(s64))ext::FUN_1801d3f30)((s64)(puVar1)));
        xin_R8 = (s64)(*(s64 *)(param_1 + 0x20));
        xin_R9 = (u64)(0);
        xin_RDX = (u64)(0);
        ((u64(*)(u16 *, s64, s64, u16, u16))ext::FUN_1801cf100)((u16 *)(puVar1), 0, (s64)(xin_R8), 0, 0);
        *(u16 **)(param_1 + 0x20) = puVar1;
        puVar1 = (u16 *)(puVar3);
      }
      else {
        puVar1 = (u16 *)(*(u16 **)(puVar1 + 8));
      }
    }
    ((u64(*)(int *))ext::FUN_1801c8d80)((int *)(((u8 *)ext::DAT_1809c1550)));
  }
  return;
}

namespace ext { void FUN_1803eb870(); }
// FUNCTION: MAIN 0x1801c8f30
extern "C" void FUN_1801c8f30(s64 param_1)
{
  char cVar1;
  char *pcVar2;
  s64 lVar3;
  pcVar2 = (char *)((char *)(param_1 + 0x350));
  lVar3 = (s64)(4);
  do {
    if ((*pcVar2 != '\0') && (cVar1 = *pcVar2 + -1, *pcVar2 = cVar1, cVar1 == '\0')) {
      ((u64(*)(s64))ext::FUN_1803eb870)((s64)(*(s64 *)(pcVar2 + 8)));
      pcVar2[8] = '\0';
      pcVar2[9] = '\0';
      pcVar2[10] = '\0';
      pcVar2[0xb] = '\0';
      pcVar2[0xc] = '\0';
      pcVar2[0xd] = '\0';
      pcVar2[0xe] = '\0';
      pcVar2[0xf] = '\0';
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
    }
    pcVar2 = (char *)(pcVar2 + 0x10);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  return;
}

namespace ext { void FUN_1801cf100(); void FUN_1801cfe40(); void FUN_1801d3f30(); }
// FUNCTION: MAIN 0x1801c8f90
extern "C" u64 FUN_1801c8f90(s64 param_1, short param_2)
{
  u64 *puVar1;
  s64 lVar2;
  s64 lVar3;
  s64 lVar4;
  u64 uVar5;
  puVar1 = (u64 *)(*(u64 **)(param_1 + 0x20));
  if (puVar1 != (u64 *)0x0) {
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_1801d3f30)((s64)(puVar1)));
    *(u64 *)(param_1 + 0x20) = uVar5;
    ((u64(*)(u64 *))ext::FUN_1801cfe40)((u64 *)(puVar1));
    lVar4 = (s64)(*(s64 *)(param_1 + 0x18));
    lVar3 = (s64)(0);
    while ((lVar2 = lVar4, lVar2 != 0 && (param_2 < *(short *)(lVar2 + 2)))) {
      lVar3 = (s64)(lVar2);
      lVar4 = (s64)(*(s64 *)(lVar2 + 0x10));
    }
    *(short *)(param_1 + 0x2c8) = *(short *)(param_1 + 0x2c8) + 1;
    if (*(short *)(param_1 + 0x2c8) == -1) {
      *(u16 *)(param_1 + 0x2c8) = 0;
    }
    ((u64(*)(u16 *, s64, s64, u16, u16))ext::FUN_1801cf100)((u16 *)((u16 *)puVar1), (s64)(lVar3), (s64)(lVar2), (u16)(param_2), (u16)(*(u16 *)(param_1 + 0x2c8)));
    if (lVar3 == 0) {
      *(u64 **)(param_1 + 0x18) = puVar1;
    }
    return (u64)(puVar1);
  }
  return (u64)(0);
}

// FUNCTION: MAIN 0x1801c9060
extern "C" void FUN_1801c9060(s64 param_1)
{
  *(u16 *)(param_1 + 0x2e8) = 0;
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1809c1554[]; extern u8 DAT_1809c1558[]; extern u8 DAT_180b6ac30[]; void FUN_1801b5360(); }
// FUNCTION: MAIN 0x1801c9510
extern "C" void FUN_1801c9510(s64 param_1)
{
  *(s64 *)(*(u8 **)ext::DAT_18079bef8) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6ac30)[*(*(u32 **)ext::DAT_180b6ac30)] + 8 + (s64)(*(u32 **)ext::DAT_180b6ac30)) +
       (s64)(*(u32 **)ext::DAT_180b6ac30);
  *(u16 *)(param_1 + 0x2ca) = 0x32;
  *(u16 *)(param_1 + 0x2e8) = 0;
  *(u8 *)(param_1 + 0x2ea) = 0;
  (*(u8*)ext::DAT_1809c1554) = 0;
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)((u64 *)&(*(u64*)ext::DAT_1809c1558)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807ab210[]; void FUN_1801c9760(); void FUN_180496f40(); }
// FUNCTION: MAIN 0x1801c9610
extern "C" u32 FUN_1801c9610(u16 *param_1)
{
  u16 uVar1;
  int iVar2;
  int iVar3;
  u16 uVar4;
  if (-1 < (short)*param_1) {
    return (u32)(100);
  }
  uVar4 = (u16)(*param_1 & 0xff00);
  if (uVar4 < 0xa101) {
    if ((uVar4 != 0xa100) && (uVar4 != 0x8000)) {
      if (uVar4 == 0x9300) {
        iVar2 = (int)(10);
        iVar3 = (int)(1);
        if (9 < *(int *)((*(u8 **)ext::DAT_18079bef8) + (u64)param_1[1] * 4 + 0x2cc)) {
          do {
            iVar3 = (int)(iVar3 + 1);
            iVar2 = (int)(iVar2 * 10);
          } while (iVar2 <= *(int *)((*(u8 **)ext::DAT_18079bef8) + (u64)param_1[1] * 4 + 0x2cc));
        }
        return (u32)(iVar3 * 100);
      }
      if (uVar4 == 0x9400) {
        iVar2 = (int)(((int(*)(u16))ext::FUN_1801c9760)((u16)(*(u16 *)((*(u8 **)ext::DAT_18079bef8) + 0x2de))));
        return (u32)(iVar2 * 100);
      }
      if (uVar4 == 0x9500) {
        uVar4 = (u16)(param_1[1]);
        if (uVar4 == 0xffff) {
          uVar4 = (u16)((u16)(u8)(*(u8 **)ext::DAT_18079bef8)[0x2e4]);
        }
        uVar1 = (u16)(((short(*)(u64, short))ext::FUN_180496f40)((u64)((*(u8 **)ext::DAT_1807ab210)), (short)(uVar4)));
        iVar2 = (int)(((int(*)(u16))ext::FUN_1801c9760)((u16)(uVar1)));
        return (u32)(iVar2 * 100);
      }
    }
  }
  else if (uVar4 != 0xa300) {
    if (uVar4 == 0xa400) {
      return (u32)((u32)param_1[1] * 0x32);
    }
    if ((uVar4 != 0xa500) && (uVar4 == 0xa900)) {
      return (u32)(0x1194);
    }
  }
  return (u32)(0);
}

namespace ext { void FUN_1801c9a00(); }
// FUNCTION: MAIN 0x1801c9800
extern "C" u8 FUN_1801c9800(u16 param_1)
{
  u64 uVar1;
  if (-1 < (short)param_1) {
    return (u8)(0);
  }
  uVar1 = (u64)(((u64(*)(u16))ext::FUN_1801c9a00)((u16)(param_1)));
  if ((char)uVar1 != '\0') {
    return (u8)((1));
  }
  return (u8)(CONCAT71(0xa0,(param_1 & 0xff00) == 0xa000));
}

namespace ext { extern u8 DAT_1807a8b30[]; void FUN_1803dbf20(); }
// FUNCTION: MAIN 0x1801c9b00
extern "C" float FUN_1801c9b00(s64 param_1, u16 *param_2, float *param_3, u16 param_4)
{
  u32 uVar1;
  u64 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  fVar5 = (float)(0.0f);
  if (param_4 != 0) {
    fVar3 = (float)(*(float *)(param_1 + 0x5c));
    uVar2 = (u64)((u64)param_4);
    do {
      fVar4 = (float)(*(float *)(param_1 + 0x54) * *param_3 * fVar3);
      uVar1 = (u32)(((u32(*)(s64, u16))ext::FUN_1803dbf20)((s64)((*(u8 **)ext::DAT_1807a8b30)), (u16)(*param_2)));
      fVar3 = (float)(*(float *)(param_1 + 0x5c));
      param_2 = (u16 *)(param_2 + 1);
      fVar5 = (float)(fVar5 + fVar3 * *(float *)(param_1 + 0x44) + (float)(int)(short)uVar1 * fVar4);
      uVar2 = (u64)(uVar2 - 1);
    } while (uVar2 != 0);
  }
  return (float)(fVar5 - *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x44));
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1807ab210[]; void FUN_1801ca4c0(); void FUN_1801ca6d0(); void FUN_1803dbf20(); void FUN_180496f40(); }
// FUNCTION: MAIN 0x1801c9e20
extern "C" float FUN_1801c9e20(s64 param_1, u16 *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  u16 uVar3;
  u32 uVar4;
  u16 uVar5;
  float fVar6;
  uVar5 = (u16)(*param_2);
  if (-1 < (short)uVar5) {
    fVar6 = (float)(*(float *)(param_1 + 0x54));
    fVar1 = (float)(*param_3);
    fVar2 = (float)(*(float *)(param_1 + 0x5c));
    uVar4 = (u32)(((u32(*)(s64, u16))ext::FUN_1803dbf20)((s64)((*(u8 **)ext::DAT_1807a8b30)), (u16)(uVar5)));
    return (float)((float)(int)(short)uVar4 * fVar6 * fVar1 * fVar2);
  }
  uVar5 = (u16)(uVar5 & 0xff00);
  if (uVar5 == 0x9300) {
    fVar6 = (float)((float(*)(s64, int, float *))ext::FUN_1801ca6d0)((s64)(param_1), (int)(*(u32 *)
                                          ((*(u8 **)ext::DAT_18079bef8) + (u64)param_2[1] * 4 + 0x2cc)), (float *)(param_3));
    return (float)(fVar6);
  }
  if (uVar5 == 0x9400) {
    fVar6 = (float)((float)((float(*)(s64, u16, float *))ext::FUN_1801ca4c0)((s64)(param_1), (u16)(*(u16 *)((*(u8 **)ext::DAT_18079bef8) + 0x2de)), (float *)(param_3)));
    return (float)(fVar6);
  }
  if (uVar5 == 0x9500) {
    uVar5 = (u16)(param_2[1]);
    if (uVar5 == 0xffff) {
      uVar5 = (u16)((u16)(u8)(*(u8 **)ext::DAT_18079bef8)[0x2e4]);
    }
    uVar3 = (u16)(((short(*)(u64, short))ext::FUN_180496f40)((u64)((*(u8 **)ext::DAT_1807ab210)), (short)(uVar5)));
    fVar6 = (float)((float)((float(*)(s64, u16, float *))ext::FUN_1801ca4c0)((s64)(param_1), (u16)(uVar3), (float *)(param_3)));
    return (float)(fVar6);
  }
  if (uVar5 == 0xa800) {
    return (float)(*(float *)(param_1 + 0x54) * *param_3 * *(float *)(param_1 + 0x5c) * 40.0f);
  }
  if (uVar5 == 0xb900) {
    return (float)(*(float *)(param_1 + 0x54) * *param_3 * *(float *)(param_1 + 0x5c) * 23.04f);
  }
  return (float)(0.0f);
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b30[]; void FUN_1801c8a80(); void FUN_1801c97e0(); void FUN_1803dbec0(); }
// FUNCTION: MAIN 0x1801ca5c0
extern "C" float FUN_1801ca5c0(s64 param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  short sVar3;
  u32 uVar4;
  s64 lVar5;
  int iVar6;
  int iVar7;
  u64 uVar8;
  float fVar9;
  float fVar10;
  fVar10 = (float)(0.0f);
  uVar4 = (u32)(((int(*)(int))ext::FUN_1801c97e0)((int)(param_2)));
  iVar7 = (int)(1);
  if (1 < uVar4) {
    uVar8 = (u64)((u64)(uVar4 - 1));
    do {
      iVar7 = (int)(iVar7 * 10);
      uVar8 = (u64)(uVar8 - 1);
    } while (uVar8 != 0);
    if (iVar7 == 0) goto LAB_1801ca691;
  }
  do {
    lVar5 = (s64)(((s64(*)(s64, u16))ext::FUN_1801c8a80)((s64)((*(u8 **)ext::DAT_18079bef8)), 1));
    fVar9 = (float)(*(float *)(param_1 + 0x58));
    fVar1 = (float)(*param_3);
    fVar2 = (float)(*(float *)(param_1 + 0x60));
    sVar3 = (short)(((u16(*)(s64, u16))ext::FUN_1803dbec0)((s64)((*(u8 **)ext::DAT_1807a8b30)), (u16)(*(u16 *)(lVar5 + (s64)(param_2 / iVar7) * 2))));
    iVar6 = (int)((param_2 / iVar7) * iVar7);
    iVar7 = (int)(iVar7 / 10);
    fVar9 = (float)((float)(int)sVar3 * fVar9 * fVar1 * fVar2);
    param_2 = (int)(param_2 - iVar6);
    fVar9 = !(fVar9 <= fVar10) ? fVar9 : ((float)(fVar10));
    fVar10 = (float)(fVar9);
  } while (iVar7 != 0);
LAB_1801ca691:
  fVar10 = !((*(u8 *)param_1 & 1) != 0) ? fVar10 : ((float)(fVar10 + (*(float *)(param_1 + 0x50) + 12.0f) * *(float *)(param_1 + 0x60)));
  return (float)(fVar10);
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_180b6acf4[]; void FUN_1803db840(); }
// FUNCTION: MAIN 0x1801cb870
extern "C" void FUN_1801cb870(s64 param_1, float *param_2)
{
  s32 MVar1;
  u8 *this_;
  short sVar2;
  *(float *)((*(u8 **)ext::DAT_1807a8b30) + 0xa4) =
       *(float *)(param_1 + 0x54) * *param_2 * *(float *)(param_1 + 0x5c);
  *(float *)((*(u8 **)ext::DAT_1807a8b30) + 0xa8) =
       *(float *)(param_1 + 0x58) * *param_2 * *(float *)(param_1 + 0x60);
  sVar2 = (short)(*(short *)(*(s64 *)(param_1 + 0x80) + 2));
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar1 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (MVar1 != 1) {
    if (sVar2 == 0x10) {
      if ((*(u32*)ext::DAT_180b6acf4) == 0) {
        sVar2 = (short)(0);
      }
      else {
        sVar2 = (short)(2);
      }
    }
    else if ((sVar2 == 0x11) && (sVar2 = 0, (*(u32*)ext::DAT_180b6acf4) == 0)) {
      sVar2 = (short)(2);
    }
  }
  ((u64(*)(s64, u16, float, float))ext::FUN_1803db840)((s64)((*(u8 **)ext::DAT_1807a8b30)), (u16)(sVar2), (float)(*(float *)(param_1 + 0xac)), (float)(*(float *)(param_1 + 0xb0)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807ab210[]; void FUN_1801cb240(); void FUN_180496f40(); }
// FUNCTION: MAIN 0x1801cb930
extern "C" void FUN_1801cb930(s64 param_1, u64 param_2, u64 param_3)
{
  int iVar1;
  int iVar2;
  u16 uVar3;
  u16 uVar4;
  iVar1 = (int)(*(int *)(param_1 + 0x34));
  iVar2 = (int)(*(int *)(param_1 + 0x90));
  uVar4 = (u16)(*(u16 *)(*(s64 *)(param_1 + 0x80) + 2));
  if (uVar4 == 0xffff) {
    uVar4 = (u16)((u16)(u8)(*(u8 **)ext::DAT_18079bef8)[0x2e4]);
  }
  uVar3 = (u16)(((short(*)(u64, short))ext::FUN_180496f40)((u64)((*(u8 **)ext::DAT_1807ab210)), (short)(uVar4)));
  ((u64(*)(s64, float, float, u16, u64, int))ext::FUN_1801cb240)((s64)(param_1), (float)(*(float *)(param_1 + 0xac)), (float)(*(float *)(param_1 + 0xb0)), (u16)(uVar3), (u64)(param_2), (int)(iVar1 - iVar2));
  return;
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; void FUN_180182ce0(); }
// FUNCTION: MAIN 0x1801cbdf0
extern "C" bool FUN_1801cbdf0(u64 param_1, u32 param_2)
{
  s32 MVar1;
  u8 *this_;
  u8 *pcVar2;
  this_ = (D2_TYPEOF(this_))((u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))()));
  MVar1 = (D2_TYPEOF(MVar1))((s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_))));
  if (MVar1 == 1) {
    return (bool)(param_2 != 0x10);
  }
  pcVar2 = (D2_TYPEOF(pcVar2))((u8 *)(((u64(*)())ext::FUN_180182ce0)()));
  if (param_2 != *(u16 *)(pcVar2 + 0x20c)) {
    if ((param_2 == 4) && (pcVar2 = (D2_TYPEOF(pcVar2))(((u64(*)())ext::FUN_180182ce0)()), ((u8)pcVar2[0x20c] & 4) != 0)) {
      return (bool)((bool)0);
    }
    return (bool)((bool)1);
  }
  return (bool)((bool)0);
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; }
// FUNCTION: MAIN 0x1801cbe50
extern "C" s64 FUN_1801cbe50(u64 param_1, int param_2)
{
  s32 MVar1;
  u8 *this_;
  u64 uVar2;
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar1 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  uVar2 = (u64)((u64)((MVar1) >> 8));
  if (MVar1 == 2) {
    if (param_2 == 1) {
      return (s64)((u64)uVar2 << 8);
    }
  }
  else if (2 < (int)MVar1) {
    if ((int)MVar1 < 5) {
      if (param_2 == 2) {
        return (s64)((u64)uVar2 << 8);
      }
    }
    else if (((int)MVar1 < 7) && (param_2 == 4)) {
      return (s64)((u64)uVar2 << 8);
    }
  }
  return (s64)(CONCAT71(uVar2,1));
}

namespace ext { extern u8 DAT_18079bef8[]; void FUN_1801c8a80(); void FUN_1801c8ae0(); }
// FUNCTION: MAIN 0x1801cc0c0
extern "C" void FUN_1801cc0c0(s64 param_1, u16 param_2)
{
  u64 uVar1;
  u64 uVar2;
  if (param_2 >= 0xF000 && openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) {
    uVar1 = (u64)openkami::LookupOptionStringGlyphs(param_2);
    uVar2 = 0;
  } else {
    uVar1 = (u64)(((s64(*)(u64, u64))ext::FUN_1801c8a80)((u64)((*(u8 **)ext::DAT_18079bef8)), (u64)(param_2)));
    uVar2 = (u64)(((s64(*)(s64, u16))ext::FUN_1801c8ae0)((s64)((*(u8 **)ext::DAT_18079bef8)), (u16)(param_2)));
  }
  *(u64 *)(param_1 + 8) = uVar1;
  *(u64 *)(param_1 + 0x18) = uVar1;
  *(u64 *)(param_1 + 0x20) = 0;
  *(u32 *)(param_1 + 0x30) = 0;
  *(u64 *)(param_1 + 0x10) = uVar2;
  *(u64 *)(param_1 + 0x28) = uVar2;
  *(u32 *)(param_1 + 0x34) = 0xfffffff;
  return;
}

namespace ext { void FUN_1801cc360(); void FUN_1801cca50(); }
// FUNCTION: MAIN 0x1801cc140
extern "C" void FUN_1801cc140(s64 param_1, int param_2)
{
  u16 uVar1;
  u16 *puVar2;
  u64 uVar3;
  u16 *puVar4;
  int iVar5;
  u16 *local_res8;
  puVar2 = (u16 *)(*(u16 **)(param_1 + 8));
  iVar5 = (int)(0);
  *(u64 *)(param_1 + 0x20) = 0;
  local_res8 = (u16 *)(puVar2);
  uVar3 = (u64)(((u64(*)(u64, s64 *, int *, u64, u64))ext::FUN_1801cc360)((u64)(param_1), (s64 *)(&local_res8), 0, (u64)(puVar2), (u64)(*(u64 *)(param_1 + 0x10))));
  *(u16 **)(param_1 + 0x18) = local_res8;
  *(u64 *)(param_1 + 0x28) = uVar3;
  puVar4 = (u16 *)((u16 *)((u64(*)(u64, s64 *, int *, u64, u64))ext::FUN_1801cca50)((u64)(param_1), (s64 *)(&local_res8), 0, (u64)(puVar2), (u64)(uVar3)));
  *(u16 **)(param_1 + 0x20) = local_res8;
  uVar1 = (u16)(*local_res8);
  do {
    if (((uVar1 & 0xff00) == 0x8000) || (iVar5 == param_2)) {
      return;
    }
    if (puVar4 != (u16 *)0x0) {
      while (*puVar4 != 0xffff) {
        if ((local_res8 <= puVar2 + *puVar4) ||
           (puVar4 = puVar4 + (u64)puVar4[2] + 3, puVar4 == (u16 *)0x0))
        goto LAB_1801cc208;
      }
      puVar4 = (u16 *)((u16 *)0x0);
    }
LAB_1801cc208:
    iVar5 = (int)(iVar5 + 1);
    uVar3 = (u64)(((u64(*)(u64, s64 *, int *, u64, u64))ext::FUN_1801cc360)((u64)(param_1), (s64 *)(&local_res8), 0, (u64)(puVar2), (u64)(puVar4)));
    *(u16 **)(param_1 + 0x18) = local_res8;
    *(u64 *)(param_1 + 0x28) = uVar3;
    puVar4 = (u16 *)((u16 *)((u64(*)(u64, s64 *, int *, u64, u64))ext::FUN_1801cca50)((u64)(param_1), (s64 *)(&local_res8), 0, (u64)(puVar2), (u64)(uVar3)));
    *(u16 **)(param_1 + 0x20) = local_res8;
    uVar1 = (u16)(*local_res8);
  } while( true );
}

namespace ext { extern u8 DAT_18079bef8[]; void FUN_1803e9dc0(); }
// FUNCTION: MAIN 0x1801cccd0
extern "C" void FUN_1801cccd0(s64 param_1)
{
  D2Buf<152> d2fr_98_b;
  u8 auStackY_e8 [32];
  u32 *const local_98 = (u32 *)((u8 *)d2fr_98_b.w);
  u32 &local_6c = *(u32 *)((u8 *)d2fr_98_b.w + 44);
  u16 &local_68 = *(u16 *)((u8 *)d2fr_98_b.w + 48);
  u32 &local_64 = *(u32 *)((u8 *)d2fr_98_b.w + 52);
  float &local_58 = *(float *)((u8 *)d2fr_98_b.w + 64);
  float &local_54 = *(float *)((u8 *)d2fr_98_b.w + 68);
  u32 &local_50 = *(u32 *)((u8 *)d2fr_98_b.w + 72);
  u32 &local_4c = *(u32 *)((u8 *)d2fr_98_b.w + 76);
  float &local_48 = *(float *)((u8 *)d2fr_98_b.w + 80);
  float &local_44 = *(float *)((u8 *)d2fr_98_b.w + 84);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_98_b.w + 88);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_98_b.w + 92);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_98_b.w + 128);
  if ((*(u32 *)(param_1 + 0x20) >> 4 & 1) != 0) {
    local_50 = (u32)(0x477fff00);
    local_4c = (u32)(0x3f800000);
    local_40 = (u32)(0x477fff00);
    local_3c = (u32)(0x3f800000);
    local_68 = (u16)(0);
    local_54 = (float)((float)(*(short *)(param_1 + 0xe4) + -0x1e));
    local_6c = (u32)(0);
    local_64 = (u32)(0);
    local_58 = (float)(((int)*(short *)(param_1 + 0xe2) - (int)*(short *)(param_1 + 0xe6) / 2) +
                      0x10);
    local_98[0] = 1;
    local_44 = (float)(local_54 + 64.0f);
    local_48 = (float)(local_58 + 64.0f);
    local_98[1] = 0x3c000000;
    local_98[2] = 0x3c000000;
    local_98[3] = 0x3f7e0000;
    local_98[4] = 0x3f7e0000;
    ((u64(*)(s64, u32, u64, u64, u32 *, int, u32, u32 *, u32 *, int *))ext::FUN_1803e9dc0)((s64)((s64)&local_58), 0x80808080, 1, (u64)(*(u64 *)
                   ((*(u8 **)ext::DAT_18079bef8) + (u64)*(u16 *)(param_1 + 0x54) * 8 + 0x2f0)), (u32 *)(local_98), 7, 3, (u32 *)((u32 *)0x0), (u32 *)((u32 *)0x0), (int *)((int *)0x0));
  }
  return;
}

namespace ext { extern u8 DAT_180670898[]; extern u8 DAT_18079c0c4[]; void FUN_1801cd0b0(); void FUN_1801cd620(); void FUN_1801ce0a0(); void FUN_1801ce710(); void FUN_1801cebd0(); }
// FUNCTION: MAIN 0x1801ccfa0
extern "C" void FUN_1801ccfa0(s64 param_1)
{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  *(u16 *)(param_1 + 0xe6) = 0x1e0;
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  iVar4 = (int)(10);
  sVar2 = (short)(10);
  if (bVar1) {
    sVar2 = (short)(0);
  }
  *(u16 *)(param_1 + 0xe2) = 0x100;
  *(short *)(param_1 + 0xe8) = sVar2 + 0x88;
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  iVar3 = (int)(0xb);
  sVar2 = (short)(0xb);
  if (bVar1) {
    sVar2 = (short)(0);
  }
  *(u16 *)(param_1 + 0xea) = *(u16 *)(param_1 + 0xe2);
  *(short *)(param_1 + 0xe4) = sVar2 + 0x178;
  *(short *)(param_1 + 0xec) = sVar2 + 0x178;
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  if (bVar1) {
    iVar4 = (int)(0);
  }
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  if (bVar1) {
    iVar3 = (int)(0);
  }
  ((u64(*)(s64, int, int))ext::FUN_1801ce0a0)((s64)(param_1), 0x1d4, (int)(iVar3 + 0x140 + (iVar4 + 0x88U >> 1)));
  ((u64(*)(s64))ext::FUN_1801cebd0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1801ce710)((s64)(param_1));
  ((u64(*)(s64, u32))ext::FUN_1801cd0b0)((s64)(param_1), (u32)((*(u32*)ext::DAT_18079c0c4)));
  ((u64(*)(s64, char, u32))ext::FUN_1801cd620)((s64)(param_1), '\0', (u32)((*(u32*)ext::DAT_18079c0c4)));
  return;
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_1803e9dc0(); void FUN_180496d50(); }
// FUNCTION: MAIN 0x1801cd480
extern "C" void FUN_1801cd480(s64 param_1)
{
  D2Buf<152> d2fr_98_b;
  u64 uVar1;
  u8 auStackY_e8 [32];
  u32 *const local_98 = (u32 *)((u8 *)d2fr_98_b.w);
  u32 &local_6c = *(u32 *)((u8 *)d2fr_98_b.w + 44);
  u16 &local_68 = *(u16 *)((u8 *)d2fr_98_b.w + 48);
  u32 &local_64 = *(u32 *)((u8 *)d2fr_98_b.w + 52);
  float &local_58 = *(float *)((u8 *)d2fr_98_b.w + 64);
  float &local_54 = *(float *)((u8 *)d2fr_98_b.w + 68);
  u32 &local_50 = *(u32 *)((u8 *)d2fr_98_b.w + 72);
  u32 &local_4c = *(u32 *)((u8 *)d2fr_98_b.w + 76);
  float &local_48 = *(float *)((u8 *)d2fr_98_b.w + 80);
  float &local_44 = *(float *)((u8 *)d2fr_98_b.w + 84);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_98_b.w + 88);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_98_b.w + 92);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_98_b.w + 128);
  if ((*(u32 *)(param_1 + 0x20) >> 4 & 1) != 0) {
    uVar1 = (u64)(((u64(*)(s64, int))ext::FUN_180496d50)((s64)((*(u8 **)ext::DAT_1807ab210)), (int)((u32)*(u16 *)(param_1 + 0x54))));
    local_50 = (u32)(0x477fff00);
    local_4c = (u32)(0x3f800000);
    local_40 = (u32)(0x477fff00);
    local_68 = (u16)(0);
    local_6c = (u32)(0);
    local_58 = (float)(((int)*(short *)(param_1 + 0xe2) - (int)*(short *)(param_1 + 0xe6) / 2) +
                      0x10);
    local_64 = (u32)(0);
    local_3c = (u32)(0x3f800000);
    local_54 = (float)((float)(*(short *)(param_1 + 0xe4) + -0x1e));
    local_98[0] = 1;
    local_48 = (float)(local_58 + 64.0f);
    local_44 = (float)(local_54 + 64.0f);
    local_98[1] = 0x3c000000;
    local_98[2] = 0x3c000000;
    local_98[3] = 0x3f7e0000;
    local_98[4] = 0x3f7e0000;
    ((u64(*)(s64, u32, u64, u64, u32 *, int, u32, u32 *, u32 *, int *))ext::FUN_1803e9dc0)((s64)((s64)&local_58), 0x80808080, 1, (u64)(uVar1), (u32 *)(local_98), 7, 3, (u32 *)((u32 *)0x0), (u32 *)((u32 *)0x0), (int *)((int *)0x0));
  }
  return;
}

namespace ext { extern u8 DAT_180670898[]; extern u8 DAT_18079c084[]; void FUN_1801cd0b0(); void FUN_1801cd620(); void FUN_1801cdc90(); void FUN_1801ce0a0(); void FUN_1801ce710(); void FUN_1801cebd0(); }
// FUNCTION: MAIN 0x1801cdb60
extern "C" void FUN_1801cdb60(s64 param_1)
{
  bool bVar1;
  char cVar2;
  u64 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  *(u16 *)(param_1 + 0xe6) = 0x1e0;
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  iVar6 = (int)(10);
  sVar4 = (short)(10);
  if (bVar1) {
    sVar4 = (short)(0);
  }
  *(u16 *)(param_1 + 0xe2) = 0x100;
  *(short *)(param_1 + 0xe8) = sVar4 + 0x88;
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  iVar5 = (int)(0xb);
  sVar4 = (short)(0xb);
  if (bVar1) {
    sVar4 = (short)(0);
  }
  *(u16 *)(param_1 + 0xea) = *(u16 *)(param_1 + 0xe2);
  *(short *)(param_1 + 0xe4) = sVar4 + 0x178;
  *(short *)(param_1 + 0xec) = sVar4 + 0x178;
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  if (bVar1) {
    iVar6 = (int)(0);
  }
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  if (bVar1) {
    iVar5 = (int)(0);
  }
  ((u64(*)(s64, int, int))ext::FUN_1801ce0a0)((s64)(param_1), 0x1d4, (int)(iVar5 + 0x140 + (iVar6 + 0x88U >> 1)));
  ((u64(*)(s64))ext::FUN_1801cebd0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1801ce710)((s64)(param_1));
  if ((*(u32 *)(param_1 + 0x20) >> 0x15 & 1) == 0) {
    uVar3 = (u64)(((u64(*)(s64, u32))ext::FUN_1801cdc90)((s64)(param_1), (u32)((*(u32*)ext::DAT_18079c084))));
    cVar2 = (char)((char)uVar3);
  }
  else {
    ((u64(*)(s64, u32))ext::FUN_1801cd0b0)((s64)(param_1), (u32)((*(u32*)ext::DAT_18079c084)));
    cVar2 = (char)('\0');
  }
  ((u64(*)(s64, char, u32))ext::FUN_1801cd620)((s64)(param_1), (char)(cVar2), (u32)((*(u32*)ext::DAT_18079c084)));
  return;
}

namespace ext { extern u8 DAT_180670898[]; void FUN_1801ce460(); void FUN_1801cebd0(); }
// FUNCTION: MAIN 0x1801ce3f0
extern "C" void FUN_1801ce3f0(s64 param_1)
{
  bool bVar1;
  short sVar2;
  *(u32 *)(param_1 + 0xe6) = 0x7801e0;
  *(u16 *)(param_1 + 0xe2) = 0x100;
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  sVar2 = (bVar1) ? ((short)(0)) : ((short)(0x10));
  *(u16 *)(param_1 + 0xea) = *(u16 *)(param_1 + 0xe2);
  *(short *)(param_1 + 0xe4) = sVar2 + 0x170;
  *(short *)(param_1 + 0xec) = sVar2 + 0x170;
  ((u64(*)(s64))ext::FUN_1801cebd0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1801ce460)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670898[]; void FUN_1801ce0a0(); void FUN_1801ce460(); void FUN_1801cebd0(); }
// FUNCTION: MAIN 0x1801ce670
extern "C" void FUN_1801ce670(s64 param_1)
{
  bool bVar1;
  short sVar2;
  int iVar3;
  *(u32 *)(param_1 + 0xe6) = 0x7801e0;
  *(u16 *)(param_1 + 0xe2) = 0x100;
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  iVar3 = (int)(0x10);
  sVar2 = (bVar1) ? ((short)(0)) : ((short)(0x10));
  *(u16 *)(param_1 + 0xea) = *(u16 *)(param_1 + 0xe2);
  *(short *)(param_1 + 0xe4) = sVar2 + 0x170;
  *(short *)(param_1 + 0xec) = sVar2 + 0x170;
  bVar1 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
  iVar3 = (bVar1) ? ((int)(0)) : iVar3;
  ((u64(*)(s64, int, int))ext::FUN_1801ce0a0)((s64)(param_1), 0x1d4, (int)(iVar3 + 0x194));
  ((u64(*)(s64))ext::FUN_1801cebd0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1801ce460)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801c9610(); void FUN_1801c9740(); }
// FUNCTION: MAIN 0x1801cef00
extern "C" void FUN_1801cef00(u64 param_1, int *param_2, s64 *param_3)
{
  u16 uVar1;
  uVar1 = (u16)(((int(*)(u16 *))ext::FUN_1801c9610)((u16 *)(*param_3)));
  *param_2 = *param_2 + (u32)uVar1;
  uVar1 = (u16)(((u16(*)(u16))ext::FUN_1801c9740)((u16)(*(u16 *)*param_3)));
  *param_3 = *param_3 + (u64)uVar1 * 2;
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_180182ce0(); void FUN_1801c8a80(); void FUN_1801c8ae0(); void FUN_1803f5250(); }
// FUNCTION: MAIN 0x1801cf130
extern "C" void FUN_1801cf130(s64 param_1, u16 param_2)
{
  u64 uVar1;
  u64 uVar2;
  u8 *pcVar3;
  uVar1 = (u64)(((s64(*)(s64, u16))ext::FUN_1801c8a80)((s64)((*(u8 **)ext::DAT_18079bef8)), (u16)(param_2)));
  uVar2 = (u64)(((s64(*)(s64, u16))ext::FUN_1801c8ae0)((s64)((*(u8 **)ext::DAT_18079bef8)), (u16)(param_2)));
  *(u32 *)((*(u8 **)ext::DAT_18079bef8) + 0x2e0) = 0;
  *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) | 2;
  *(u16 *)(param_1 + 0xd0) = 0;
  *(u8 *)(param_1 + 0x84) = 0;
  *(u8 *)(param_1 + 0xe0) = 0;
  *(u32 *)(param_1 + 0x4c) = 0;
  *(u16 *)(param_1 + 0xac) = 0xffff;
  *(u8 *)(param_1 + 0x57) = 0;
  *(u32 *)(param_1 + 0x3c) = 0xffffffff;
  *(u16 *)(param_1 + 0x40) = 0xffff;
  *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) & 0xffefffff;
  *(u16 *)(param_1 + 0x78) = param_2;
  *(u64 *)(param_1 + 0x88) = uVar1;
  *(u32 *)(param_1 + 0x7c) = 0;
  *(u32 *)(param_1 + 0x80) = 0x3f800000;
  *(u64 *)(param_1 + 0xb0) = uVar1;
  *(u32 *)(param_1 + 0xb8) = 0;
  *(u64 *)(param_1 + 0xc0) = 0;
  *(u32 *)(param_1 + 200) = 0;
  *(u8 *)(param_1 + 0x48) = 0xff;
  *(u64 *)(param_1 + 0x98) = uVar1;
  *(u32 *)(param_1 + 0xa8) = 0;
  *(u64 *)(param_1 + 0x90) = uVar2;
  *(u64 *)(param_1 + 0xa0) = uVar2;
  *(u16 *)(param_1 + 0x50) = 0;
  *(u16 *)(param_1 + 0x54) = 0;
  pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  *(u32 *)(param_1 + 0x148) = (u32)*(u16 *)(pcVar3 + 0x20c);
  ((u64(*)(s64))ext::FUN_1803f5250)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)));
  *(u64 *)(param_1 + 0x138) = 0;
  *(u64 *)(param_1 + 0x140) = 0;
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; }
// FUNCTION: MAIN 0x1801cf840
extern "C" u32 FUN_1801cf840(s64 param_1, s64 param_2)
{
  short sVar1;
  u32 uVar2;
  u32 uVar3;
  int iVar4;
  if (param_2 == 0) {
    return (u32)(0xffff);
  }
  if ((*(u32 *)(param_1 + 0x20) >> 0x14 & 1) != 0) {
    return (u32)(0x125);
  }
  uVar2 = (u32)((**(code **)(**(s64 **)(param_1 + 0x28) + 0x60))(*(s64 **)(param_1 + 0x28)));
  if (uVar2 == 0x102) {
    sVar1 = (short)(*(short *)(param_1 + 0x54));
    if (sVar1 == 0) {
      return (u32)(0x15);
    }
  }
  else {
    if (uVar2 == 0x103) {
      return (u32)(0x66);
    }
    if (uVar2 == 0x215) {
      return (u32)(0x15);
    }
    if (uVar2 == 0x216) {
      return (u32)(0x53);
    }
    if (uVar2 == 0x22b) {
      sVar1 = (short)(*(short *)(param_1 + 0x54));
      if (sVar1 == 0) {
        return (u32)(0x25);
      }
    }
    else {
      if (uVar2 == 0x240) {
        return (u32)(0x16);
      }
      if (uVar2 == 0x241) {
        if ((*(u16*)ext::DAT_180b6b240) == 0x103) {
          return (u32)(0x17);
        }
        if ((*(u16*)ext::DAT_180b6b240) == 0x102) {
          return (u32)(0x18);
        }
        if ((*(u16*)ext::DAT_180b6b240) == 0x104) {
          return (u32)(0x19);
        }
        goto LAB_1801cfd23;
      }
      if (uVar2 == 0x242) {
        return (u32)(0x1a);
      }
      if (uVar2 == 0x243) {
        return (u32)(0x1b);
      }
      if (uVar2 == 0x244) {
        return (u32)(0x1c);
      }
      if (uVar2 == 0x245) {
        return (u32)(0x1d);
      }
      if (uVar2 == 0x246) {
        return (u32)(0x1e);
      }
      if (uVar2 == 0x247) {
        return (u32)(0x1f);
      }
      if (uVar2 == 0x248) {
        return (u32)(0x20);
      }
      if (uVar2 == 0x249) {
        return (u32)(0x21);
      }
      if (uVar2 == 0x24a) {
        return (u32)(0x22);
      }
      if (uVar2 == 0x24b) {
        return (u32)(0x23);
      }
      if (uVar2 == 0x24c) {
        return (u32)(0x24);
      }
      if (uVar2 == 0x261) {
        return (u32)(0x28);
      }
      if (uVar2 == 0x268) {
        return (u32)(0x26);
      }
      if (uVar2 == 0x27c) {
        return (u32)(0x27);
      }
      if (uVar2 == 0x80c) {
        return (u32)(0x29);
      }
      if (uVar2 == 0x835) {
        return (u32)(0x2a);
      }
      if ((uVar2 == 0x8f6) || (uVar2 == 0x886)) {
        uVar3 = (u32)(0x1008);
        if ((*(u16*)ext::DAT_180b6b240) == 0x208) {
          uVar3 = (u32)(0x1002);
        }
        return (u32)(uVar3);
      }
      if (uVar2 == 0x899) {
        return (u32)(0x48);
      }
      if (uVar2 == 0x32f) {
        return (u32)(0x106b);
      }
      if (uVar2 == 0x330) {
        return (u32)(0x106a);
      }
      if (uVar2 == 0x382) {
        return (u32)(0x2c);
      }
      if (uVar2 == 899) {
        return (u32)(0x2d);
      }
      if (uVar2 == 900) {
        return (u32)(0x2e);
      }
      if (uVar2 == 0x385) {
        return (u32)(0x2f);
      }
      if (uVar2 == 0x386) {
        return (u32)(0x30);
      }
      if (uVar2 == 0x387) {
        return (u32)(0x31);
      }
      if (uVar2 == 0x388) {
        return (u32)(0x32);
      }
      if (uVar2 == 0x389) {
        return (u32)(0x33);
      }
      if (uVar2 != 0xe17) {
        if (uVar2 == 0xe40) {
          return (u32)(0x125);
        }
        if (uVar2 == 0xe49) {
          return (u32)(0x53);
        }
        if (uVar2 == 0xe1b) {
          return (u32)(0x26);
        }
        if (uVar2 == 0xee6) {
          sVar1 = (short)(*(short *)(param_1 + 0x54));
          if (sVar1 == 0) {
            return (u32)(0x6b);
          }
          if (sVar1 == 1) {
            return (u32)(0x6c);
          }
          if (sVar1 == 2) {
            return (u32)(0x5b);
          }
          goto LAB_1801cfd23;
        }
        if (uVar2 == 0xef2) {
          return (u32)(0xfc);
        }
        if (((((uVar2 != 0x401) && (uVar2 != 0x406)) && (uVar2 != 0x40d)) &&
            ((uVar2 != 0x40b && (uVar2 != 0x414)))) && ((uVar2 != 0x41f && (uVar2 != 0x432)))) {
          if (uVar2 == 0x433) {
            sVar1 = (short)(*(short *)(param_1 + 0x54));
            goto LAB_1801cfc55;
          }
          if ((uVar2 != 0x467) && (uVar2 != 0x482)) {
            if (uVar2 == 0x4a3) {
              if (*(short *)(*(s64 *)(param_1 + 0x28) + 0xe3a) == 10) {
                return (u32)(0x124);
              }
              goto LAB_1801cfd23;
            }
            if (uVar2 != 0x4ad) {
              if (uVar2 == 0x434) {
                return (u32)(0x125);
              }
              if ((((uVar2 != 0x43c) && (uVar2 != 0x4ce)) && (uVar2 != 0x4cf)) &&
                 (((uVar2 != 0x4d1 && (uVar2 != 0x4d2)) &&
                  ((uVar2 != 0x435 && ((uVar2 != 0x4d9 && (uVar2 != 0x4da)))))))) {
                if (uVar2 == 0x4ff) {
                  return (u32)(0xffff);
                }
                goto LAB_1801cfd23;
              }
            }
          }
        }
        if (*(short *)(param_1 + 0x54) == 1) {
          return (u32)(0x125);
        }
        goto LAB_1801cfd23;
      }
      sVar1 = (short)(*(short *)(param_1 + 0x54));
      if (sVar1 == 0) {
        return (u32)(0x26);
      }
    }
  }
LAB_1801cfc55:
  if (sVar1 == 1) {
    return (u32)(0x125);
  }
LAB_1801cfd23:
  iVar4 = (int)(uVar2 - 0x3cc);
  if ((uVar2 & 0xff00) != 0x400) {
    iVar4 = (int)(0xd);
  }
  return (u32)(iVar4);
}

namespace ext { extern u8 DAT_1809c1b40[]; }
// FUNCTION: MAIN 0x1801cfe40
extern "C" float FUN_1801cfe40(u64 *param_1)
{
  float fVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u64 uVar5;
  u64 uVar6;
  u64 uVar7;
  u64 uVar8;
  u64 *puVar9;
  u64 *puVar10;
  u64 *puVar11;
  s64 lVar12;
  lVar12 = (s64)(2);
  puVar9 = (u64 *)((u64 *)&(*(u64*)ext::DAT_1809c1b40));
  do {
    puVar11 = (u64 *)(param_1);
    puVar10 = (u64 *)(puVar9);
    uVar5 = (u64)(puVar10[1]);
    uVar6 = (u64)(puVar10[2]);
    uVar7 = (u64)(puVar10[3]);
    *puVar11 = *puVar10;
    puVar11[1] = uVar5;
    uVar5 = (u64)(puVar10[4]);
    uVar8 = (u64)(puVar10[5]);
    puVar11[2] = uVar6;
    puVar11[3] = uVar7;
    uVar6 = (u64)(puVar10[6]);
    uVar7 = (u64)(puVar10[7]);
    puVar11[4] = uVar5;
    puVar11[5] = uVar8;
    uVar5 = (u64)(puVar10[8]);
    uVar8 = (u64)(puVar10[9]);
    puVar11[6] = uVar6;
    puVar11[7] = uVar7;
    uVar6 = (u64)(puVar10[10]);
    uVar7 = (u64)(puVar10[0xb]);
    puVar11[8] = uVar5;
    puVar11[9] = uVar8;
    uVar5 = (u64)(puVar10[0xc]);
    uVar8 = (u64)(puVar10[0xd]);
    puVar11[10] = uVar6;
    puVar11[0xb] = uVar7;
    uVar6 = (u64)(puVar10[0xe]);
    uVar7 = (u64)(puVar10[0xf]);
    puVar11[0xc] = uVar5;
    puVar11[0xd] = uVar8;
    puVar11[0xe] = uVar6;
    puVar11[0xf] = uVar7;
    lVar12 = (s64)(lVar12 + -1);
    puVar9 = (u64 *)(puVar10 + 0x10);
    param_1 = (u64 *)(puVar11 + 0x10);
  } while (lVar12 != 0);
  uVar5 = (u64)(puVar10[0x11]);
  uVar6 = (u64)(puVar10[0x12]);
  uVar7 = (u64)(puVar10[0x13]);
  puVar11[0x10] = puVar10[0x10];
  puVar11[0x11] = uVar5;
  uVar5 = (u64)(puVar10[0x14]);
  uVar8 = (u64)(puVar10[0x15]);
  puVar11[0x12] = uVar6;
  puVar11[0x13] = uVar7;
  uVar6 = (u64)(puVar10[0x16]);
  uVar7 = (u64)(puVar10[0x17]);
  puVar11[0x14] = uVar5;
  puVar11[0x15] = uVar8;
  fVar1 = (float)(*(float *)(puVar10 + 0x18));
  uVar2 = (u32)(*(u32 *)((s64)puVar10 + 0xc4));
  uVar3 = (u32)(*(u32 *)(puVar10 + 0x19));
  uVar4 = (u32)(*(u32 *)((s64)puVar10 + 0xcc));
  puVar11[0x16] = uVar6;
  puVar11[0x17] = uVar7;
  *(float *)(puVar11 + 0x18) = fVar1;
  *(u32 *)((s64)puVar11 + 0xc4) = uVar2;
  *(u32 *)(puVar11 + 0x19) = uVar3;
  *(u32 *)((s64)puVar11 + 0xcc) = uVar4;
  return (float)(fVar1);
}

namespace ext { void FUN_1801c9610(); void FUN_1801c9740(); }
// FUNCTION: MAIN 0x1801cffb0
extern "C" u8 FUN_1801cffb0(u64 param_1, u16 *param_2, u16 param_3)
{
  short sVar1;
  u16 uVar2;
  u16 uVar3;
  u32 uVar4;
  u64 uVar5;
  uVar4 = (u32)(((u32(*)(u16 *))ext::FUN_1801c9610)((u16 *)(param_2)));
  uVar5 = (u64)((uVar4));
  sVar1 = (short)((short)uVar4);
  while (sVar1 == 0) {
    uVar3 = (u16)(*param_2);
    if ((short)uVar3 < 0) {
      uVar2 = (u16)(uVar3 & 0xff00);
      uVar5 = (u64)((u64)uVar2);
      if (uVar2 == param_3) {
        return (u8)((1));
      }
      if (uVar2 == 0x8000) break;
    }
    uVar3 = (u16)(((u16(*)(u16))ext::FUN_1801c9740)((u16)(uVar3)));
    param_2 = (u16 *)(param_2 + uVar3);
    uVar4 = (u32)(((u32(*)(u16 *))ext::FUN_1801c9610)((u16 *)(param_2)));
    uVar5 = (u64)((uVar4));
    sVar1 = (short)((short)uVar4);
  }
  return (u8)(uVar5 & 0xffffffffffffff00);
}
