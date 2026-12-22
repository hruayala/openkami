#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180180000_180190000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180671bc0[]; }
// FUNCTION: MAIN 0x180181af0
extern "C" u8 * FUN_180181af0(u8 *this_)
{
                    /* 0x181af0  33  ??0cPad@@QEAA@XZ */
  *(u16 *)(this_ + 0x20c) = (D2_TYPEOF(*(u16 *)(this_ + 0x20c)))(0);
  this_[0x20e] = (D2_TYPEOF(this_[0x20e]))((u8)0x0);
  *(u64 *)(this_ + 0x210) = (D2_TYPEOF(*(u64 *)(this_ + 0x210)))(0);
  *(u64 *)(this_ + 0x218) = (D2_TYPEOF(*(u64 *)(this_ + 0x218)))(0);
  *(u64 *)(this_ + 0x220) = (D2_TYPEOF(*(u64 *)(this_ + 0x220)))(0);
  *(u8 ***)(this_ + 0x228) = (D2_TYPEOF(*(u8 ***)(this_ + 0x228)))(((u64)ext::DAT_180671bc0));
  *(u32 *)(this_ + 0x230) = (D2_TYPEOF(*(u32 *)(this_ + 0x230)))(0xffff);
  this_[0x234] = (D2_TYPEOF(this_[0x234]))((u8)0x1);
  *(u64 *)(this_ + 0x238) = (D2_TYPEOF(*(u64 *)(this_ + 0x238)))(0);
  *(u64 *)(this_ + 0x240) = (D2_TYPEOF(*(u64 *)(this_ + 0x240)))(0);
  *(u32 *)(this_ + 0x248) = (D2_TYPEOF(*(u32 *)(this_ + 0x248)))(0);
  *(u16 *)(this_ + 0x24c) = (D2_TYPEOF(*(u16 *)(this_ + 0x24c)))(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(this_ + 0x250)));
  *(u32 *)(this_ + 0x264) = (D2_TYPEOF(*(u32 *)(this_ + 0x264)))(0);
  return (u8 *)(this_);
}

// FUNCTION: MAIN 0x180181f10
extern "C" u64 * FUN_180181f10(u64 *param_1, u64 *param_2)
{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  *(u8 *)(param_1 + 0xe) = *(u8 *)(param_2 + 0xe);
  *(u8 *)((s64)param_1 + 0x71) = *(u8 *)((s64)param_2 + 0x71);
  *(u8 *)((s64)param_1 + 0x72) = *(u8 *)((s64)param_2 + 0x72);
  *(u8 *)((s64)param_1 + 0x73) = *(u8 *)((s64)param_2 + 0x73);
  *(u8 *)((s64)param_1 + 0x74) = *(u8 *)((s64)param_2 + 0x74);
  *(u8 *)((s64)param_1 + 0x75) = *(u8 *)((s64)param_2 + 0x75);
  *(u8 *)((s64)param_1 + 0x76) = *(u8 *)((s64)param_2 + 0x76);
  *(u8 *)((s64)param_1 + 0x77) = *(u8 *)((s64)param_2 + 0x77);
  *(u8 *)(param_1 + 0xf) = *(u8 *)(param_2 + 0xf);
  *(u8 *)((s64)param_1 + 0x79) = *(u8 *)((s64)param_2 + 0x79);
  *(u8 *)((s64)param_1 + 0x7a) = *(u8 *)((s64)param_2 + 0x7a);
  *(u8 *)((s64)param_1 + 0x7b) = *(u8 *)((s64)param_2 + 0x7b);
  *(u8 *)((s64)param_1 + 0x7c) = *(u8 *)((s64)param_2 + 0x7c);
  *(u8 *)((s64)param_1 + 0x7d) = *(u8 *)((s64)param_2 + 0x7d);
  *(u8 *)((s64)param_1 + 0x7e) = *(u8 *)((s64)param_2 + 0x7e);
  *(u8 *)((s64)param_1 + 0x7f) = *(u8 *)((s64)param_2 + 0x7f);
  *(u32 *)(param_1 + 0x10) = *(u32 *)(param_2 + 0x10);
  *(u32 *)((s64)param_1 + 0x84) = *(u32 *)((s64)param_2 + 0x84);
  *(u8 *)(param_1 + 0x11) = *(u8 *)(param_2 + 0x11);
  *(u8 *)((s64)param_1 + 0x89) = *(u8 *)((s64)param_2 + 0x89);
  *(u8 *)((s64)param_1 + 0x8a) = *(u8 *)((s64)param_2 + 0x8a);
  *(u8 *)((s64)param_1 + 0x8b) = *(u8 *)((s64)param_2 + 0x8b);
  *(u8 *)((s64)param_1 + 0x8c) = *(u8 *)((s64)param_2 + 0x8c);
  *(u8 *)((s64)param_1 + 0x8d) = *(u8 *)((s64)param_2 + 0x8d);
  *(u8 *)((s64)param_1 + 0x8e) = *(u8 *)((s64)param_2 + 0x8e);
  *(u8 *)((s64)param_1 + 0x8f) = *(u8 *)((s64)param_2 + 0x8f);
  *(u32 *)(param_1 + 0x12) = *(u32 *)(param_2 + 0x12);
  *(u32 *)((s64)param_1 + 0x94) = *(u32 *)((s64)param_2 + 0x94);
  *(u32 *)(param_1 + 0x13) = *(u32 *)(param_2 + 0x13);
  *(u32 *)((s64)param_1 + 0x9c) = *(u32 *)((s64)param_2 + 0x9c);
  *(u8 *)(param_1 + 0x14) = *(u8 *)(param_2 + 0x14);
  *(u8 *)((s64)param_1 + 0xa1) = *(u8 *)((s64)param_2 + 0xa1);
  *(u8 *)((s64)param_1 + 0xa2) = *(u8 *)((s64)param_2 + 0xa2);
  *(u8 *)((s64)param_1 + 0xa3) = *(u8 *)((s64)param_2 + 0xa3);
  *(u32 *)((s64)param_1 + 0xa4) = *(u32 *)((s64)param_2 + 0xa4);
  *(u32 *)(param_1 + 0x15) = *(u32 *)(param_2 + 0x15);
  *(u32 *)((s64)param_1 + 0xac) = *(u32 *)((s64)param_2 + 0xac);
  *(u32 *)(param_1 + 0x16) = *(u32 *)(param_2 + 0x16);
  *(u32 *)((s64)param_1 + 0xb4) = *(u32 *)((s64)param_2 + 0xb4);
  *(u32 *)(param_1 + 0x17) = *(u32 *)(param_2 + 0x17);
  *(u32 *)((s64)param_1 + 0xbc) = *(u32 *)((s64)param_2 + 0xbc);
  *(u32 *)(param_1 + 0x18) = *(u32 *)(param_2 + 0x18);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x180182140
extern "C" u64 * FUN_180182140(u64 *param_1, u64 *param_2)
{
  u64 *puVar1;
  u8 *puVar2;
  s64 lVar3;
  s64 lVar4;
  *param_1 = *param_2;
  lVar3 = (s64)(0x79);
  param_1[1] = param_2[1];
  lVar4 = (s64)(0x79);
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(u8 *)(param_1 + 8) = *(u8 *)(param_2 + 8);
  *(u8 *)((s64)param_1 + 0x41) = *(u8 *)((s64)param_2 + 0x41);
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  puVar1 = (u64 *)(param_1 + 0xd);
  do {
    *(u8 *)puVar1 =
         *(u8 *)(((s64)param_2 - (s64)param_1) + (s64)puVar1);
    puVar1 = (u64 *)((u64 *)((s64)puVar1 + 1));
    lVar4 = (s64)(lVar4 + -1);
  } while (lVar4 != 0);
  puVar2 = (u8 *)((u8 *)((s64)param_1 + 0xe1));
  do {
    *puVar2 = puVar2[(s64)param_2 - (s64)param_1];
    puVar2 = (u8 *)(puVar2 + 1);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  *(u8 *)((s64)param_1 + 0x15a) = *(u8 *)((s64)param_2 + 0x15a);
  *(u8 *)((s64)param_1 + 0x15b) = *(u8 *)((s64)param_2 + 0x15b);
  *(u8 *)((s64)param_1 + 0x15c) = *(u8 *)((s64)param_2 + 0x15c);
  *(u8 *)((s64)param_1 + 0x15d) = *(u8 *)((s64)param_2 + 0x15d);
  *(u8 *)((s64)param_1 + 0x15e) = *(u8 *)((s64)param_2 + 0x15e);
  *(u8 *)((s64)param_1 + 0x15f) = *(u8 *)((s64)param_2 + 0x15f);
  *(u8 *)(param_1 + 0x2c) = *(u8 *)(param_2 + 0x2c);
  *(u8 *)((s64)param_1 + 0x161) = *(u8 *)((s64)param_2 + 0x161);
  *(u8 *)((s64)param_1 + 0x162) = *(u8 *)((s64)param_2 + 0x162);
  *(u8 *)((s64)param_1 + 0x163) = *(u8 *)((s64)param_2 + 0x163);
  *(u8 *)((s64)param_1 + 0x164) = *(u8 *)((s64)param_2 + 0x164);
  *(u8 *)((s64)param_1 + 0x165) = *(u8 *)((s64)param_2 + 0x165);
  *(u8 *)((s64)param_1 + 0x166) = *(u8 *)((s64)param_2 + 0x166);
  *(u8 *)((s64)param_1 + 0x167) = *(u8 *)((s64)param_2 + 0x167);
  *(u8 *)(param_1 + 0x2d) = *(u8 *)(param_2 + 0x2d);
  *(u8 *)((s64)param_1 + 0x169) = *(u8 *)((s64)param_2 + 0x169);
  *(u8 *)((s64)param_1 + 0x16a) = *(u8 *)((s64)param_2 + 0x16a);
  *(u8 *)((s64)param_1 + 0x16b) = *(u8 *)((s64)param_2 + 0x16b);
  *(u8 *)((s64)param_1 + 0x16c) = *(u8 *)((s64)param_2 + 0x16c);
  *(u8 *)((s64)param_1 + 0x16d) = *(u8 *)((s64)param_2 + 0x16d);
  *(u32 *)(param_1 + 0x2e) = *(u32 *)(param_2 + 0x2e);
  *(u32 *)((s64)param_1 + 0x174) = *(u32 *)((s64)param_2 + 0x174);
  *(u32 *)(param_1 + 0x2f) = *(u32 *)(param_2 + 0x2f);
  *(u32 *)((s64)param_1 + 0x17c) = *(u32 *)((s64)param_2 + 0x17c);
  *(u32 *)(param_1 + 0x30) = *(u32 *)(param_2 + 0x30);
  *(u8 *)((s64)param_1 + 0x184) = *(u8 *)((s64)param_2 + 0x184);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x32)), (u64)((u8 *)(param_2 + 0x32)));
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  *(u8 *)(param_1 + 0x36) = *(u8 *)(param_2 + 0x36);
  *(u8 *)((s64)param_1 + 0x1b1) = *(u8 *)((s64)param_2 + 0x1b1);
  *(u32 *)((s64)param_1 + 0x1b4) = *(u32 *)((s64)param_2 + 0x1b4);
  *(u32 *)(param_1 + 0x37) = *(u32 *)(param_2 + 0x37);
  *(u32 *)((s64)param_1 + 0x1bc) = *(u32 *)((s64)param_2 + 0x1bc);
  *(u32 *)(param_1 + 0x38) = *(u32 *)(param_2 + 0x38);
  *(u32 *)((s64)param_1 + 0x1c4) = *(u32 *)((s64)param_2 + 0x1c4);
  *(u32 *)(param_1 + 0x39) = *(u32 *)(param_2 + 0x39);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180670d78[]; extern u8 DAT_180671260[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; void FUN_18014d870(); void FUN_180153890(); }
// FUNCTION: MAIN 0x180182880
extern "C" void FUN_180182880(u8 *this_, u16 param_1, u8 *param_2, u8 *param_3)
{
  D2Buf<88> d2fr_58_b;
  D2Buf<16> d2lb_48_b;
  D2Buf<16> d2lb_38_b;
  bool bVar1;
  u64 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  float fVar11;
  u8 local_res10;
  u64 &local_58 = *(u64 *)((u8 *)d2fr_58_b.w);
  s64 &local_50 = *(s64 *)((u8 *)d2fr_58_b.w + 8);
  u8 *const local_48 = (u8 *)((u8 *)d2lb_48_b.w);
  u64 &local_40 = *(u64 *)((u8 *)d2lb_48_b.w + 8);
  u8 *const local_38 = (u8 *)((u8 *)d2lb_38_b.w);
  s64 &local_30 = *(s64 *)((u8 *)d2lb_38_b.w + 8);
                    /* 0x182880  88  ?AdjustCamera@cPad@@AEAAXGPEAUKEY_WORK@@PEBUsJoyWork@@@Z */
  iVar6 = (int)(0);
  sVar8 = (short)(0);
  if ((u16)(*(short *)(this_ + 0x20c) - 5U) < 2) {
    d2_lbe_bit<2>((void *)(local_38), (u64)(0x5b));
    d2_lbe_and<2>((void *)(local_48), (const void *)(param_3 + 0x1a0), (const void *)(local_38));
    local_58 = (u64)(0);
    local_50 = (s64)(0);
    bVar1 = (bool)(((bool(*)(u64, u64))(*(void **)ext::DAT_180671260))((u64)((u8 *)local_48), (u64)((u8 *)&local_58)));
    if (bVar1) {
      sVar3 = (short)(sVar8);
      sVar9 = (short)(sVar8);
      if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) != 0) {
        sVar3 = (short)((short)(char)param_2[0x88]);
        sVar9 = (short)((short)(char)param_2[0x89]);
      }
    }
    else {
      sVar3 = (short)((short)(char)param_2[0x8a]);
      sVar9 = (short)((short)(char)param_2[0x8b]);
    }
    sVar10 = (short)(((u16)(u8)param_2[0x76] - (u16)(u8)param_2[0x77]) * 2);
    sVar7 = (short)(((u16)(u8)param_2[0x74] - (u16)(u8)param_2[0x75]) * 2);
    if (sVar10 < 0x81) {
      if (sVar10 < -0x80) {
        sVar10 = (short)(-0x80);
      }
    }
    else {
      sVar10 = (short)(0x80);
    }
    if (sVar7 < 0x81) {
      if (sVar7 < -0x80) {
        sVar7 = (short)(-0x80);
      }
    }
    else {
      sVar7 = (short)(0x80);
    }
    sVar3 = (short)(sVar3 + sVar10);
    sVar9 = (short)(sVar9 + sVar7);
  }
  else {
    sVar3 = (short)((short)(char)param_2[0x8a]);
    sVar9 = (short)((short)(char)param_2[0x8b]);
  }
  sVar3 = (short)(sVar3 + 0x7f);
  sVar9 = (short)(sVar9 + 0x7f);
  if (sVar3 < 0x100) {
    if (sVar3 < 0) {
      sVar3 = (short)(sVar8);
    }
  }
  else {
    sVar3 = (short)(0xff);
  }
  if (sVar9 < 0x100) {
    if (sVar9 < 0) {
      sVar9 = (short)(sVar8);
    }
  }
  else {
    sVar9 = (short)(0xff);
  }
  iVar4 = (int)((int)sVar3);
  if (iVar4 + -0x80 < 1) {
    iVar5 = (int)(iVar4 + -0x40);
    if (0 < iVar4 + -0x40) {
      iVar5 = (int)(iVar6);
    }
  }
  else {
    iVar5 = (int)(iVar6);
    if (-1 < iVar4 + -0xc0) {
      iVar5 = (int)(iVar4 + -0xc0);
    }
  }
  *(int *)(param_2 + 0x80) = iVar5;
  iVar4 = (int)((int)sVar9);
  if (iVar4 + -0x80 < 1) {
    iVar6 = (int)(iVar4 + -0x40);
    if (0 < iVar4 + -0x40) {
      iVar6 = (int)(0);
    }
  }
  else if (-1 < iVar4 + -0xc0) {
    iVar6 = (int)(iVar4 + -0xc0);
  }
  *(int *)(param_2 + 0x84) = iVar6;
  d2_lbe_bit<1>((void *)((u8 *)&local_58), (u64)(0x40));
  local_50 = (s64)(1);
  d2_lbe_bit<1>((void *)((u8 *)local_48), (u64)(0x40));
  local_40 = (u64)(1);
  d2_lbe_and<2>((void *)(local_38), (const void *)(param_3), (const void *)(local_48));
  if ((local_30 == local_50) &&
     (bVar1 = ((bool(*)(u64, u64))(*(void **)ext::DAT_180670d78))((u64)((u8 *)local_38), (u64)((u8 *)&local_58)), bVar1)) {
    *(int *)(param_2 + 0x80) = -*(int *)(param_2 + 0x80);
    *(int *)(param_2 + 0x84) = -*(int *)(param_2 + 0x84);
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0) {
    if (*(int *)(param_2 + 0xc0) == 0) {
      iVar6 = (int)(*(int *)(param_2 + 0x80));
      uVar2 = (u64)(((u64 *(*)())ext::FUN_180153890)());
      fVar11 = (float)((float)((float(*)(s64))ext::FUN_18014d870)((s64)(uVar2)));
      iVar4 = (int)(*(int *)(param_2 + 0x84));
      *(int *)(param_2 + 0x80) = (int)((float)iVar6 - fVar11 * (float)*(int *)(param_3 + 0x1b4));
      uVar2 = (u64)(((u64 *(*)())ext::FUN_180153890)());
      fVar11 = (float)((float)((float(*)(s64))ext::FUN_18014d870)((s64)(uVar2)));
      *(int *)(param_2 + 0x84) = (int)((float)iVar4 - fVar11 * (float)*(int *)(param_3 + 0x1b8));
    }
    else {
      *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) - *(int *)(param_3 + 0x1b4);
      *(int *)(param_2 + 0x84) = *(int *)(param_2 + 0x84) - *(int *)(param_3 + 0x1b8);
    }
  }
  if ((((param_1 == 0) || ((*(u16*)ext::DAT_180b6b240) != param_1)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0)) ||
     (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0)) {
    *(u64 *)(param_2 + 0x80) = 0;
  }
  if (((*(u32*)ext::DAT_180b217c4) >> 0x1d & 1) != 0) {
    *(int *)(param_2 + 0x84) = -*(int *)(param_2 + 0x84);
  }
  if (((*(u32*)ext::DAT_180b217c4) >> 0x19 & 1) != 0) {
    *(int *)(param_2 + 0x80) = -*(int *)(param_2 + 0x80);
  }
  return;
}

namespace ext { extern u8 DAT_180675cc8[]; extern u8 DAT_180675d50[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ae70[]; extern u8 DAT_180b6ae74[]; extern u8 DAT_180b6ae7c[]; extern u8 DAT_180b6aed0[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b130[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b168[]; void FUN_18013b910(); void FUN_18013be60(); void FUN_18013c880(); void FUN_18013ebf0(); void FUN_18013ecd0(); void FUN_18013f1f0(); void FUN_180181f10(); void FUN_180182140(); void FUN_1801be040(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x180182cf0
extern "C" void FUN_180182cf0(u8 *this_)
{
  u64 uVar1;
  s64 xo_RAX;
  u64 *puVar2;
  u64 *xo_RAX_00;
  s64 xo_RAX_01;
  u64 *xo_RAX_02;
  s64 xo_RAX_03;
  u64 *puVar3;
                    /* 0x182cf0  110  ?Initialize@cPad@@QEAAXXZ */
  uVar1 = (u64)(((u64 *(*)())ext::FUN_18013ecd0)());
  ((u64(*)(u64))ext::FUN_18013b910)((u64)(uVar1));
  xo_RAX = (s64)(((u64(*)(u64))ext::FUN_1801be040)(0x2c0));
  puVar3 = (u64 *)((u64 *)0x0);
  puVar2 = (u64 *)(puVar3);
  if (xo_RAX != 0) {
    puVar2 = (u64 *)((u64 *)((u64 *(*)(u64 *))ext::FUN_18013f1f0)((u64 *)(xo_RAX)));
  }
  *(u64 **)(this_ + 0x210) = puVar2;
  xo_RAX_00 = (u64 *)(((u64(*)(u64))ext::FUN_1801be040)(0x2c0));
  puVar2 = (u64 *)(puVar3);
  if (xo_RAX_00 != (u64 *)0x0) {
    ((u64 *(*)(u64 *))ext::FUN_18013f1f0)((u64 *)(xo_RAX_00));
    *xo_RAX_00 = ((u64)ext::DAT_180675cc8);
    puVar2 = (u64 *)(xo_RAX_00);
  }
  *(u64 **)(this_ + 0x218) = puVar2;
  xo_RAX_01 = (s64)(((u64(*)(u64))ext::FUN_1801be040)(0x330));
  puVar2 = (u64 *)(puVar3);
  if (xo_RAX_01 != 0) {
    puVar2 = (u64 *)((u64 *)((u64 *(*)(u64 *))ext::FUN_18013be60)((u64 *)(xo_RAX_01)));
  }
  *(u64 **)(this_ + 0x220) = puVar2;
  xo_RAX_02 = (u64 *)(((u64(*)(u64))ext::FUN_1801be040)(0x18));
  puVar2 = (u64 *)(puVar3);
  if (xo_RAX_02 != (u64 *)0x0) {
    *xo_RAX_02 = ((u64)ext::DAT_180675d50);
    *(u32 *)(xo_RAX_02 + 1) = 4;
    *(u16 *)((s64)xo_RAX_02 + 0xc) = 0;
    *(u32 *)(xo_RAX_02 + 2) = 0;
    puVar2 = (u64 *)(xo_RAX_02);
  }
  *(u64 **)(this_ + 0x238) = puVar2;
  xo_RAX_03 = (s64)(((u64(*)(u64))ext::FUN_1801be040)(0x20));
  if (xo_RAX_03 != 0) {
    puVar3 = (u64 *)((u64 *)((u64 *(*)(u64 *))ext::FUN_18013ebf0)((u64 *)(xo_RAX_03)));
  }
  *(u64 **)(this_ + 0x240) = puVar3;
  ((u64(*)(u64))ext::FUN_18013c880)((u64)((u8 *)(this_ + 0x228)));
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(((u8 *)ext::DAT_180b6ad00)), 0, 0x1d0);
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(((u8 *)ext::DAT_180b6b0a0)), 0, 200);
  (*(u64*)ext::DAT_180b6ae7c) = 0;
  (*(u64*)ext::DAT_180b6ae74) = 0;
  (*(u32*)ext::DAT_180b6ae70) = 0;
  (*(u64*)ext::DAT_180b6b134) = 0;
  (*(u32*)ext::DAT_180b6b130) = 0;
  ((u64 *(*)(u64 *, u64 *))ext::FUN_180182140)((u64 *)(((u8 *)ext::DAT_180b6aed0)), (u64 *)(((u8 *)ext::DAT_180b6ad00)));
  ((u64 *(*)(u64 *, u64 *))ext::FUN_180181f10)((u64 *)(((u8 *)ext::DAT_180b6b168)), (u64 *)(((u8 *)ext::DAT_180b6b0a0)));
  *(u32 *)(this_ + 0x260) = 0;
  *(u32 *)(this_ + 0x206) = 0;
  *(u16 *)(this_ + 0x20a) = 0;
  return;
}

namespace ext { extern u8 DAT_180799870[]; extern u8 DAT_180799a7c[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807aa148[]; extern u8 DAT_180b1e100[]; extern u8 DAT_180b65eb8[]; extern u8 DAT_180b6b2b0[]; void FUN_18014a440(); void FUN_180187900(); void FUN_18048ae50(); }
// FUNCTION: MAIN 0x1801868f0
extern "C" u64 FUN_1801868f0(u64 param_1)
{
  char cVar1;
  bool bVar2;
  u32 uVar3;
  u8 *xin_RAX;
  xin_RAX = (u8 *)(0);
  if (((((*(u16*)ext::DAT_180799a7c) != 0) || ((*(u8*)ext::DAT_180b65eb8) == '\0')) ||
      (xin_RAX = (*(u8 **)ext::DAT_1807a9c20), (*(u8 **)ext::DAT_1807a9c20)[0x25] != '\0')) ||
     ((*(u8 **)ext::DAT_1807a9c20)[0x22] != '\0')) {
    return (u64)((u64)xin_RAX & 0xffffffffffffff00);
  }
  if (((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) == 0) {
    uVar3 = (u32)(((u32(*)(u32 *, u32))ext::FUN_18048ae50)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 9));
    if ((char)uVar3 != '\0') {
      return (u64)(0);
    }
    uVar3 = (u32)(((u32(*)(u32 *, u32))ext::FUN_18048ae50)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 10));
    if ((char)uVar3 != '\0') {
      return (u64)(0);
    }
  }
  else {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_18014a440)((s64)(((u8 *)ext::DAT_180b1e100))));
    if (cVar1 == '\0') {
      return (u64)(0);
    }
  }
  bVar2 = (bool)(((bool(*)(u64, bool))ext::FUN_180187900)((u64)((u8 *)&(*(u64*)ext::DAT_180799870)), (bool)(false)));
  return (u64)((u64)bVar2);
}

namespace ext { extern u8 DAT_1807aa148[]; void FUN_18048a370(); void FUN_18048ae10(); void FUN_18048ae40(); }
// FUNCTION: MAIN 0x180186a50
extern "C" void FUN_180186a50()
{
  char cVar1;
  cVar1 = (char)(((u8(*)(int *))ext::FUN_18048ae10)((int *)((*(u8 **)ext::DAT_1807aa148))));
  if (cVar1 != '\0') {
    ((u64(*)(u32 *, u8))ext::FUN_18048a370)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 1);
    ((u64(*)(u32 *, u8))ext::FUN_18048a370)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 2);
    ((u64(*)(u32 *, u8))ext::FUN_18048a370)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 8);
    ((u64(*)(u32 *, u8))ext::FUN_18048a370)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 3);
    cVar1 = (char)(((bool(*)(u8 *))ext::FUN_18048ae40)((u8 *)((*(u8 **)ext::DAT_1807aa148))));
    if (cVar1 == '\0') {
      ((u64(*)(u32 *, u8))ext::FUN_18048a370)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 4);
      ((u64(*)(u32 *, u8))ext::FUN_18048a370)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 6);
      ((u64(*)(u32 *, u8))ext::FUN_18048a370)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 5);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180799a7c[]; extern u8 DAT_18079ba00[]; extern u8 DAT_1807aa148[]; extern u8 DAT_180b1eb80[]; extern u8 DAT_180b6b2b0[]; void FUN_180186a50(); void FUN_1801b1c70(); void FUN_18048a370(); void FUN_18048ae50(); }
// FUNCTION: MAIN 0x180186b00
extern "C" u8 FUN_180186b00(u64 param_1)
{
  short sVar1;
  char cVar2;
  u32 uVar3;
  u64 xo_RAX;
  u64 uVar5;
  u64 uVar4;
  sVar1 = (short)((*(u16*)ext::DAT_180799a7c));
  uVar3 = (u32)(((u32(*)(u32 *, u32))ext::FUN_18048ae50)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 2));
  uVar4 = (u64)((uVar3));
  if ((char)uVar3 == '\0') {
    uVar3 = (u32)(((u32(*)(u32 *, u32))ext::FUN_18048ae50)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 3));
    uVar4 = (u64)((uVar3));
  }
  else if ((((sVar1 == 1) || (sVar1 == 4)) && (xo_RAX = ((u64(*)(u64))ext::FUN_180186a50)((u64)(param_1)), uVar4 = xo_RAX, sVar1 == 1)) && (uVar4 = (u64)((*(u32*)ext::DAT_180b6b2b0) >> 0x13), ((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) != 0)) {
    cVar2 = (char)(((u8(*)(u64))ext::FUN_1801b1c70)((u64)((*(u8 **)ext::DAT_18079ba00))));
    uVar4 = (u64)((cVar2));
    if ((cVar2 == '\0') || (((*(u32*)ext::DAT_180b6b2b0) & 1) != 0)) {
      ((u64(*)(u32 *, u8))ext::FUN_18048a370)((u32 *)((u32 *)(*(u8 **)ext::DAT_1807aa148)), 9);
      uVar3 = (u32)(((u32(*)(u32 *, u32))ext::FUN_18048ae50)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 10));
      uVar5 = (u64)(CONCAT71((s64)((uVar3) >> 8),1));
      if ((char)uVar3 != '\0') {
        return (u8)(uVar5);
      }
      (*(u8*)ext::DAT_180b1eb80) = 1;
      return (u8)(uVar5);
    }
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180799870[]; extern u8 DAT_180799a7c[]; extern u8 DAT_180799ab0[]; extern u8 DAT_180799abc[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b1eb54[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6b2b0[]; void FUN_18013b800(); void FUN_18013ec60(); void FUN_18013ecd0(); void FUN_180184cb0(); void FUN_180186a50(); void FUN_1803e2b50(); void FUN_18048a170(); void FUN_18048ae50(); void FUN_18048ae60(); }
// FUNCTION: MAIN 0x180186bc0
extern "C" u64 FUN_180186bc0(s64 param_1)
{
  int iVar1;
  u8 bVar2;
  u32 uVar3;
  s64 lVar4;
  u64 uVar5;
  iVar1 = (int)(*(int *)(param_1 + 8));
  if (iVar1 == 0) {
    if (((*(u16*)ext::DAT_180799a7c) != 1) && (2 < (u16)((*(u16*)ext::DAT_180799a7c) - 4U))) {
      return (u64)(1);
    }
    ((u64(*)(u64))ext::FUN_180186a50)((u64)(param_1));
    return (u64)(0);
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      if ((((((*(u32*)ext::DAT_180b6b2b0) >> 4 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2b0) >> 0xc & 1) == 0)) &&
          (bVar2 = ((u8(*)(s64))ext::FUN_1803e2b50)((s64)(((u8 *)ext::DAT_1809ced58))), (bVar2 & 1) == 0)) &&
         (((*(u8 **)ext::DAT_1807a9c20)[0x25] == '\0' && ((*(u8 **)ext::DAT_1807a9c20)[0x22] == '\0')))) {
        uVar3 = (u32)(((u32(*)(u32 *, u32))ext::FUN_18048ae50)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 3));
        if ((char)uVar3 != '\0') {
          return (u64)(1);
        }
        ((u64(*)(u32 *, u8))ext::FUN_18048a170)((u32 *)((u32 *)(*(u8 **)ext::DAT_1807aa148)), 3);
        return (u64)(1);
      }
      goto LAB_180186d48;
    }
    if (iVar1 == 3) {
      bVar2 = (u8)(((u8(*)(s64))ext::FUN_1803e2b50)((s64)(((u8 *)ext::DAT_1809ced58))));
      if ((bVar2 & 1) != 0) {
        *(u32 *)(param_1 + 8) = 0;
        return (u64)(1);
      }
      uVar3 = (u32)(((u32(*)(u32 *, u32))ext::FUN_18048ae50)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 2));
      if ((((char)uVar3 == '\0') && (uVar5 = ((u64(*)(u64))ext::FUN_18048ae60)((u64)((*(u8 **)ext::DAT_1807aa148))), (char)uVar5 != '\0'))
         && ((((*(u32*)ext::DAT_180b6acc8) >> 0x17 & 1) == 0 &&
             ((((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) == 0 || (2 < (*(u32*)ext::DAT_180b1eb54) - 2U)))))) {
        uVar3 = (u32)(((u32(*)(u32 *, u32))ext::FUN_18048ae50)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 8));
        if ((char)uVar3 != '\0') {
          return (u64)(1);
        }
        ((u64(*)(u32 *, u8))ext::FUN_18048a170)((u32 *)((u32 *)(*(u8 **)ext::DAT_1807aa148)), 8);
        return (u64)(1);
      }
      goto LAB_180186d48;
    }
    if (iVar1 != 4) {
      return (u64)(1);
    }
  }
  if ((((((*(u32*)ext::DAT_180b6b2b0) >> 4 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2b0) >> 0xc & 1) == 0)) &&
      (bVar2 = ((u8(*)(s64))ext::FUN_1803e2b50)((s64)(((u8 *)ext::DAT_1809ced58))), (bVar2 & 1) == 0)) &&
     (((*(u8 **)ext::DAT_1807a9c20)[0x25] == '\0' && ((*(u8 **)ext::DAT_1807a9c20)[0x22] == '\0')))) {
    uVar3 = (u32)(((u32(*)(u32 *, u32))ext::FUN_18048ae50)((u32 *)((*(u8 **)ext::DAT_1807aa148)), 2));
    if ((char)uVar3 == '\0') {
      ((u64(*)(u32 *, u8))ext::FUN_18048a170)((u32 *)((u32 *)(*(u8 **)ext::DAT_1807aa148)), 2);
      lVar4 = (s64)(((u64 *(*)())ext::FUN_18013ecd0)());
      (*(u8*)ext::DAT_180799abc) = 0;
      (*(u16*)ext::DAT_180799a7c) = 0;
      ((u64(*)(u64, bool))ext::FUN_180184cb0)((u64)((u8 *)&(*(u64*)ext::DAT_180799870)), (bool)(true));
      if (*(char *)((*(u64*)ext::DAT_180799ab0) + 0xc) != '\0') {
        ((u64(*)(s64))ext::FUN_18013ec60)((s64)((*(u64*)ext::DAT_180799ab0)));
        if (lVar4 + 0x50 != 0) {
          ((u64(*)(s64))ext::FUN_18013b800)((s64)(lVar4 + 0x50));
          return (u64)(1);
        }
      }
    }
    return (u64)(1);
  }
LAB_180186d48:
  *(u32 *)(param_1 + 8) = 0;
  return (u64)(0);
}

namespace ext { extern u8 DAT_180799a7c[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6b2a0[]; void FUN_18013ecd0(); }
// FUNCTION: MAIN 0x180186eb0
extern "C" u32 FUN_180186eb0(s64 param_1)
{
  u16 uVar1;
  s64 lVar2;
  u32 uVar3;
  lVar2 = (s64)(((u64 *(*)())ext::FUN_18013ecd0)());
  uVar1 = (u16)((*(u16*)ext::DAT_180799a7c));
  *(u16 *)(param_1 + 0xc) = 0;
  uVar3 = (u32)(1);
  if ((*(int *)(lVar2 + 0xc) - 2U & 0xfffffffd) == 0) {
    *(u16 *)(param_1 + 0xc) = 1;
  }
  if ((*(int *)(lVar2 + 0x30) - 2U & 0xfffffffd) == 0) {
    *(u16 *)(param_1 + 0xc) = *(u16 *)(param_1 + 0xc) | 2;
  }
  if ((*(int *)(lVar2 + 0x54) - 2U & 0xfffffffd) == 0) {
    *(u16 *)(param_1 + 0xc) = *(u16 *)(param_1 + 0xc) | 4;
  }
  if ((*(u16 *)(param_1 + 0xc) & 0xfffd) == 0) {
    uVar3 = (u32)(4);
  }
  else if (uVar1 == (*(u16 *)(param_1 + 0xc) & uVar1)) {
    if ((uVar1 & 4) == 0) {
      return (u32)(0);
    }
    uVar3 = (u32)(3);
  }
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 8 & 1) != 0) || (((*(u32*)ext::DAT_180b6acc8) >> 0x11 & 1) != 0)) {
    *(u32 *)(param_1 + 0x10) = 0x3c;
    uVar3 = (u32)(0);
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    return (u32)(0);
  }
  return (u32)(uVar3);
}

namespace ext { extern u8 DAT_180670e00[]; }
// FUNCTION: MAIN 0x180187480
extern "C" void FUN_180187480(u8 *this_, u8 *param_1, u8 *param_2)
{
  u8 *psVar1;
  u8 *psVar2;
  s64 lVar3;
                    /* 0x187480  200  ?mergeJoyWork@cPad@@AEAAXPEBUsJoyWork@@PEAU2@@Z */
  psVar1 = (u8 *)(param_2 + 0x68);
  *(u64 *)param_2 = *(u64 *)param_2 | *(u64 *)param_1;
  *(u64 *)(param_2 + 8) = *(u64 *)(param_2 + 8) | *(u64 *)(param_1 + 8);
  *(u64 *)(param_2 + 0x10) = *(u64 *)(param_2 + 0x10) | *(u64 *)(param_1 + 0x10);
  lVar3 = (s64)(0x79);
  *(u64 *)(param_2 + 0x18) = *(u64 *)(param_2 + 0x18) | *(u64 *)(param_1 + 0x18);
  *(u64 *)(param_2 + 0x20) = *(u64 *)(param_2 + 0x20) | *(u64 *)(param_1 + 0x20);
  *(u64 *)(param_2 + 0x28) = *(u64 *)(param_2 + 0x28) | *(u64 *)(param_1 + 0x28);
  *(u64 *)(param_2 + 0x30) = *(u64 *)(param_2 + 0x30) | *(u64 *)(param_1 + 0x30);
  *(u64 *)(param_2 + 0x38) = *(u64 *)(param_2 + 0x38) | *(u64 *)(param_1 + 0x38);
  *(u64 *)(param_2 + 0x48) = *(u64 *)(param_2 + 0x48) | *(u64 *)(param_1 + 0x48);
  *(u64 *)(param_2 + 0x50) = *(u64 *)(param_2 + 0x50) | *(u64 *)(param_1 + 0x50);
  *(u64 *)(param_2 + 0x58) = *(u64 *)(param_2 + 0x58) | *(u64 *)(param_1 + 0x58);
  *(u64 *)(param_2 + 0x60) = *(u64 *)(param_2 + 0x60) | *(u64 *)(param_1 + 0x60);
  psVar2 = (u8 *)(psVar1);
  do {
    *psVar2 = (u8)
              ((char)*psVar2 + (char)psVar2[(s64)(param_1 + (0x68 - (s64)psVar1))]);
    psVar2[(s64)(param_2 + (0xe1 - (s64)psVar1))] =
         (u8)
         ((char)psVar2[(s64)(param_2 + (0xe1 - (s64)psVar1))] +
         (char)psVar2[(s64)(param_1 + (0xe1 - (s64)psVar1))]);
    psVar2 = (u8 *)(psVar2 + 1);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  param_2[0x15e] = (u8)((u8)param_2[0x15e] | (u8)param_1[0x15e]);
  param_2[0x15f] = (u8)((u8)param_2[0x15f] | (u8)param_1[0x15f]);
  param_2[0x160] = (u8)((u8)param_2[0x160] | (u8)param_1[0x160]);
  param_2[0x161] = (u8)((u8)param_2[0x161] | (u8)param_1[0x161]);
  param_2[0x162] = (u8)((u8)param_2[0x162] | (u8)param_1[0x162]);
  param_2[0x163] = (u8)((u8)param_2[0x163] | (u8)param_1[0x163]);
  param_2[0x164] = (u8)((u8)param_2[0x164] | (u8)param_1[0x164]);
  param_2[0x165] = (u8)((u8)param_2[0x165] | (u8)param_1[0x165]);
  param_2[0x166] = (u8)((u8)param_2[0x166] | (u8)param_1[0x166]);
  param_2[0x167] = (u8)((u8)param_2[0x167] | (u8)param_1[0x167]);
  param_2[0x168] = (u8)((u8)param_2[0x168] | (u8)param_1[0x168]);
  param_2[0x169] = (u8)((u8)param_2[0x169] | (u8)param_1[0x169]);
  *(float *)(param_2 + 0x178) = *(float *)(param_1 + 0x178) + *(float *)(param_2 + 0x178);
  *(float *)(param_2 + 0x17c) = *(float *)(param_1 + 0x17c) + *(float *)(param_2 + 0x17c);
  *(float *)(param_2 + 0x180) = *(float *)(param_1 + 0x180) + *(float *)(param_2 + 0x180);
  param_2[0x184] = (u8)((u8)param_2[0x184] | (u8)param_1[0x184]);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((u8 *)(param_2 + 400)), (u64)((u8 *)(param_1 + 400)));
  return;
}

// FUNCTION: MAIN 0x1801881d0
extern "C" u32 FUN_1801881d0(u64 param_1, u8 *param_2, int param_3, float param_4)
{
  s64 lVar1;
  u8 *pbVar2;
  float fVar3;
  lVar1 = (s64)((s64)(param_3 + -1));
  if (-1 < param_3 + -1) {
    pbVar2 = (u8 *)(param_2 + lVar1 * 4);
    do {
      if ((float)*(u16 *)(pbVar2 + 2) <= param_4) goto LAB_1801881fe;
      pbVar2 = (u8 *)(pbVar2 + -4);
      lVar1 = (s64)(lVar1 + -1);
    } while (-1 < lVar1);
  }
  pbVar2 = (u8 *)((u8 *)0x0);
LAB_1801881fe:
  lVar1 = (s64)(0);
  if (0 < (s64)param_3) {
    do {
      if (param_4 <= (float)*(u16 *)(param_2 + 2)) goto LAB_18018822e;
      lVar1 = (s64)(lVar1 + 1);
      param_2 = (u8 *)(param_2 + 4);
    } while (lVar1 < param_3);
  }
  param_2 = (u8 *)((u8 *)0x0);
LAB_18018822e:
  if ((pbVar2 != (u8 *)0x0) && (param_2 != (u8 *)0x0)) {
    if (pbVar2 != param_2) {
      fVar3 = (param_4 - (float)*(u16 *)(pbVar2 + 2)) /
              (float)(int)((u32)*(u16 *)(param_2 + 2) - (u32)*(u16 *)(pbVar2 + 2));
      return (u32)((int)((1.0f - fVar3) * (float)*pbVar2 + (float)*param_2 * fVar3));
    }
    return (u32)((u32)*pbVar2);
  }
  return (u32)(0);
}

namespace ext { extern u8 DAT_180b6ac30[]; }
// FUNCTION: MAIN 0x1801884a0
extern "C" void FUN_1801884a0(s64 *param_1)
{
  s64 lVar1;
  u32 *puVar2;
  puVar2 = (u32 *)((*(u32 **)ext::DAT_180b6ac30));
  lVar1 = (s64)(*(s64 *)((u64)(*(u32 **)ext::DAT_180b6ac30)[*(*(u32 **)ext::DAT_180b6ac30)] + 0x38 + (s64)(*(u32 **)ext::DAT_180b6ac30)));
  *(u32 *)(param_1 + 4) = *(u32 *)(param_1 + 4) | 1;
  *param_1 = lVar1 + (s64)puVar2;
  param_1[1] = 0;
  return;
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_180b4dff0[]; void FUN_180188bf0(); void FUN_1801afed0(); void FUN_18044d8a0(); }
// FUNCTION: MAIN 0x1801885b0
extern "C" void FUN_1801885b0(s64 param_1, u32 param_2)
{
  u32 *puVar1;
  s64 lVar2;
  u32 *puVar3;
  u32 uVar4;
  u64 uVar5;
  u64 uVar6;
  uVar5 = (u64)((u64)*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) != 0) {
    lVar2 = (s64)(*(s64 *)(param_1 + 0x18));
    puVar3 = (u32 *)((u32 *)(lVar2 + (uVar5 * 9 + 1) * 8));
    uVar6 = (u64)(uVar5);
    while( true ) {
      uVar4 = (u32)((int)uVar6 - 1);
      uVar6 = (u64)((u64)uVar4);
      uVar5 = (u64)(uVar5 - 1);
      if ((((short)puVar3[-0x13] != 0) ||
          (((puVar3[-0x12] >> 2 & 1) == 0 && (*(s64 *)(puVar3 + -0x10) != 0)))) &&
         (puVar3[-0xb] == param_2)) break;
      puVar3 = (u32 *)(puVar3 + -0x12);
      if (uVar5 == 0) {
        return;
      }
    }
    if (-1 < (int)uVar4) {
      puVar1 = (u32 *)((u32 *)(lVar2 + (s64)(int)uVar4 * 0x48));
      if (*(short *)(lVar2 + 4 + (s64)(int)uVar4 * 0x48) == 0) {
        if (0 < *(short *)((s64)puVar1 + 6)) {
          *(short *)((s64)puVar1 + 6) = *(short *)((s64)puVar1 + 6) + -1;
        }
        if (*(short *)((s64)puVar1 + 6) == 0) {
          if ((*(u8 *)(puVar1 + 2) & 1) != 0) {
            puVar1[2] = puVar1[2] & 0xfffffffe;
          }
          ((u64(*)(s64 *, int))ext::FUN_1801afed0)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(puVar1[8]));
          puVar1[8] = 0;
          if (-1 < (int)puVar1[10]) {
            ((u64(*)(s64, int))ext::FUN_18044d8a0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (int)(puVar1[10]));
          }
          ((u64(*)(u32 *))ext::FUN_180188bf0)((u32 *)(puVar1));
          return;
        }
      }
      else {
        *puVar1 = 3;
      }
    }
  }
  return;
}

namespace ext { void FUN_18018a010(); }
// FUNCTION: MAIN 0x180188890
extern "C" u8 FUN_180188890(s64 param_1, u32 param_2)
{
  u32 *xin_RAX;
  u32 *puVar1;
  u32 uVar2;
  u64 uVar3;
  u64 uVar4;
  xin_RAX = (u32 *)(0);
  uVar3 = (u64)((u64)*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x18) + (uVar3 * 9 + 1) * 8));
    uVar4 = (u64)(uVar3);
    do {
      xin_RAX = (u32 *)(puVar1 + -0x12);
      uVar2 = (u32)((int)uVar4 - 1);
      uVar4 = (u64)((u64)uVar2);
      uVar3 = (u64)(uVar3 - 1);
      if ((((short)puVar1[-0x13] != 0) ||
          (((*xin_RAX >> 2 & 1) == 0 && (*(s64 *)(puVar1 + -0x10) != 0)))) &&
         (puVar1[-0xb] == param_2)) {
        if (-1 < (int)uVar2) {
          ((u64(*)(u32 *))ext::FUN_18018a010)((u32 *)((u32 *)(*(s64 *)(param_1 + 0x18) + (s64)(int)uVar2 * 0x48)))
          ;
          return (u8)((1));
        }
        break;
      }
      puVar1 = (u32 *)(xin_RAX);
    } while (uVar3 != 0);
  }
  return (u8)((u64)xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180792020[]; void FUN_180141390(); void FUN_1801889b0(); void FUN_1801b15f0(); }
// FUNCTION: MAIN 0x180188a60
extern "C" u64 FUN_180188a60(u32 *param_1, u32 param_2)
{
  D2Buf<40> d2fr_28_b;
  int iVar1;
  u32 *puVar2;
  u64 uVar3;
  u32 uVar4;
  u64 uVar5;
  u8 auStack_48 [32];
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_28_b.w + 16);
  u64 uVar6;
  uVar5 = (u64)((u64)(int)param_1[4]);
  if (param_1[4] != 0) {
    puVar2 = (u32 *)((u32 *)(*(s64 *)(param_1 + 6) + (uVar5 * 9 + 1) * 8));
    uVar6 = (u64)(uVar5);
    do {
      uVar4 = (u32)((int)uVar6 - 1);
      uVar6 = (u64)((u64)uVar4);
      uVar5 = (u64)(uVar5 - 1);
      if ((((short)puVar2[-0x13] != 0) ||
          (((puVar2[-0x12] >> 2 & 1) == 0 && (*(s64 *)(puVar2 + -0x10) != 0)))) &&
         (puVar2[-0xb] == param_2)) {
        if (-1 < (int)uVar4) {
          iVar1 = (int)(((u32(*)(u64, int))ext::FUN_180141390)((u64)(((u8 *)ext::DAT_180792020)), (int)(*param_1)));
          uVar3 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1801889b0)((s64)(*(s64 *)(param_1 + 6) + (s64)(int)uVar4 * 0x48), (u32)(param_2), (u32)(uVar4 + iVar1)));
          return (u64)(uVar3);
        }
        break;
      }
      puVar2 = (u32 *)(puVar2 + -0x12);
    } while (uVar5 != 0);
  }
  uVar5 = (u64)(((u32 *(*)(u32 *, u32))ext::FUN_1801b15f0)((u32 *)(local_28), (u32)(param_2)));
  return (u64)(uVar5 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180792020[]; void FUN_180140bf0(); }
// FUNCTION: MAIN 0x180188bf0
extern "C" void FUN_180188bf0(u32 *param_1)
{
  *(u16 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 4)));
  *(u64 *)(param_1 + 4) = 0;
  param_1[3] = 0xffffffff;
  param_1[8] = 0;
  *(u16 *)((s64)param_1 + 6) = 0;
  *param_1 = 8;
  if (0 <= (int)param_1[0x10]) {
    ((u64(*)(s64, int))ext::FUN_180140bf0)((s64)((u64)(((u8 *)ext::DAT_180792020))), (int)(param_1[0x10]));
    param_1[0x10] = 0xffffffff;
  }
  return;
}

// FUNCTION: MAIN 0x180188c50
extern "C" u64 FUN_180188c50(s64 param_1, u32 param_2)
{
  s64 lVar1;
  short sVar2;
  s64 lVar3;
  u32 *puVar4;
  u32 uVar5;
  u64 uVar6;
  u64 uVar7;
  uVar6 = (u64)((u64)*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) != 0) {
    lVar3 = (s64)(*(s64 *)(param_1 + 0x18));
    puVar4 = (u32 *)((u32 *)(lVar3 + (uVar6 * 9 + 1) * 8));
    uVar7 = (u64)(uVar6);
    do {
      uVar5 = (u32)((int)uVar7 - 1);
      uVar7 = (u64)((u64)uVar5);
      uVar6 = (u64)(uVar6 - 1);
      if ((((short)puVar4[-0x13] != 0) ||
          (((puVar4[-0x12] >> 2 & 1) == 0 && (*(s64 *)(puVar4 + -0x10) != 0)))) &&
         (puVar4[-0xb] == param_2)) {
        if ((int)uVar5 < 0) {
          return (u64)(0);
        }
        lVar1 = (s64)((s64)(int)uVar5 * 0x48);
        sVar2 = (short)(*(short *)(lVar1 + 4 + lVar3));
        if (-1 < sVar2) {
          *(short *)(lVar1 + 4 + lVar3) = sVar2 + 1;
        }
        *(u32 *)(lVar1 + lVar3) = 3;
        *(u16 *)(lVar1 + 6 + lVar3) = 0;
        return (u64)(*(u64 *)(lVar1 + 0x10 + *(s64 *)(param_1 + 0x18)));
      }
      puVar4 = (u32 *)(puVar4 + -0x12);
    } while (uVar6 != 0);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044de40(); }
// FUNCTION: MAIN 0x180188e10
extern "C" u8 FUN_180188e10(s64 param_1, u32 param_2)
{
  int *piVar1;
  s64 lVar2;
  u32 uVar3;
  u64 xin_RAX;
  u64 xo_RAX;
  u32 *puVar4;
  u32 uVar5;
  u64 uVar6;
  u64 uVar7;
  xin_RAX = (u64)(0);
  uVar6 = (u64)((u64)*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) != 0) {
    lVar2 = (s64)(*(s64 *)(param_1 + 0x18));
    xin_RAX = (u64)(uVar6 * 9);
    puVar4 = (u32 *)((u32 *)(lVar2 + 8 + uVar6 * 0x48));
    uVar7 = (u64)(uVar6);
    while( true ) {
      uVar5 = (u32)((int)uVar7 - 1);
      uVar7 = (u64)((u64)uVar5);
      uVar6 = (u64)(uVar6 - 1);
      if ((((short)puVar4[-0x13] != 0) || ((uVar3 = puVar4[-0x12] >> 2, xin_RAX = (u64)uVar3, (uVar3 & 1) == 0 && (*(s64 *)(puVar4 + -0x10) != 0)))) && (puVar4[-0xb] == param_2)) break;
      puVar4 = (u32 *)(puVar4 + -0x12);
      if (uVar6 == 0) {
        return (u8)((1));
      }
    }
    if (-1 < (int)uVar5) {
      xin_RAX = (u64)((u64)(int)uVar5);
      piVar1 = (int *)((int *)(lVar2 + xin_RAX * 0x48));
      if ((*(u8 *)(lVar2 + 8 + xin_RAX * 0x48) & 1) != 0) {
        piVar1[2] = piVar1[2] & 0xfffffffe;
      }
      if (*piVar1 != 8) {
        if ((short)piVar1[1] == 0) {
          if (-1 < piVar1[10]) {
            piVar1[2] = piVar1[2] | 4;
            xo_RAX = (u64)(((u64(*)(s64, int))ext::FUN_18044de40)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (int)(piVar1[10])));
            xin_RAX = (u64)(xo_RAX);
          }
          *piVar1 = 5;
          return (u8)((1));
        }
        *piVar1 = 3;
      }
    }
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044f4c0(); }
// FUNCTION: MAIN 0x180188f80
extern "C" u8 FUN_180188f80(s64 param_1)
{
  const int id = *(int *)(param_1 + 0x28);
  if (id >= 0) {
    if (!((bool(*)(s64, int))ext::FUN_18044f4c0)(
            reinterpret_cast<s64>(ext::DAT_180b4dff0), id)) {
      return 0;
    }
    *(u32 *)(param_1 + 8) &= ~4u;
    *(int *)(param_1 + 0x28) = -1;
  }
  return 1;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044f4c0(); }
// FUNCTION: MAIN 0x180188fc0
extern "C" u8 FUN_180188fc0(s64 param_1)
{
  char cVar1;
  const int index = *(int *)(param_1 + 0x28);
  if (index >= 0) {
    cVar1 = ((char (*)(u8 *, int))ext::FUN_18044f4c0)(ext::DAT_180b4dff0, index);
    if (cVar1 == '\0') {
      return (u8)(0);
    }
    *(u32 *)(param_1 + 8) = *(u32 *)(param_1 + 8) & 0xfffffffb;
    *(u32 *)(param_1 + 0x28) = 0xffffffff;
  }
  return (u8)(1);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044f4c0(); }
// FUNCTION: MAIN 0x180189000
extern "C" u8 FUN_180189000(s64 param_1)
{
  u32 *puVar1;
  int iVar2;
  s64 lVar3;
  char cVar4;
  s64 lVar5;
  s64 lVar6;
  lVar6 = (s64)((s64)*(int *)(param_1 + 0x10));
  if (lVar6 != 0) {
    lVar5 = (s64)(lVar6 * 0x48);
    do {
      lVar3 = (s64)(*(s64 *)(param_1 + 0x18));
      lVar6 = (s64)(lVar6 + -1);
      iVar2 = (int)(*(int *)(lVar5 + -0x20 + lVar3));
      if (-1 < iVar2) {
        cVar4 = (char)(((u8(*)(s64, int))ext::FUN_18044f4c0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(iVar2)));
        if (cVar4 == '\0') {
          return (u8)(0);
        }
        puVar1 = (u32 *)((u32 *)(lVar5 + -0x40 + lVar3));
        *puVar1 = *puVar1 & 0xfffffffb;
        *(u32 *)(lVar5 + -0x20 + lVar3) = 0xffffffff;
      }
      lVar5 = (s64)(lVar5 + -0x48);
    } while (lVar6 != 0);
  }
  return (u8)(1);
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_180b4dff0[]; void FUN_1801af560(); void FUN_18044eca0(); }
// FUNCTION: MAIN 0x180189100
extern "C" u8 FUN_180189100(u32 *param_1)
{
  int iVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if ((*(u8 *)(param_1 + 2) & 1) != 0) {
    xin_RAX = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(param_1[8])));
    iVar1 = (int)((int)xin_RAX);
    if (iVar1 == 0) {
      param_1[2] = param_1[2] & 0xfffffffe;
    }
    else {
      xin_RAX = (u64)((u64)(iVar1 - 1U));
      if ((iVar1 - 1U == 0) || (xin_RAX = (u64)(iVar1 - 2U), iVar1 - 2U == 0))
      goto LAB_18018912c;
    }
  }
  if (param_1[9] != 0xffff) {
    xin_RAX = (u64)(((u64(*)(s64, int))ext::FUN_18044eca0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(param_1[10])));
    if ((char)xin_RAX == '\0') {
LAB_18018912c:
      return (u8)(xin_RAX & 0xffffffffffffff00);
    }
  }
  *param_1 = 2;
  return (u8)((1));
}

namespace ext { extern u8 DAT_180792020[]; void FUN_180141390(); void FUN_1801889b0(); void FUN_180189100(); }
// FUNCTION: MAIN 0x180189170
extern "C" u64 FUN_180189170(u32 *param_1, u32 param_2)
{
  s64 lVar1;
  int iVar2;
  u32 *xin_RAX;
  u32 *puVar3;
  u32 uVar4;
  u64 uVar5;
  u64 uVar6;
  xin_RAX = (u32 *)(0);
  uVar5 = (u64)((u64)(int)param_1[4]);
  if (param_1[4] != 0) {
    puVar3 = (u32 *)((u32 *)(*(s64 *)(param_1 + 6) + (uVar5 * 9 + 1) * 8));
    uVar6 = (u64)(uVar5);
    do {
      xin_RAX = (u32 *)(puVar3 + -0x12);
      uVar4 = (u32)((int)uVar5 - 1);
      uVar5 = (u64)((u64)uVar4);
      uVar6 = (u64)(uVar6 - 1);
      if ((((short)puVar3[-0x13] != 0) ||
          (((*xin_RAX >> 2 & 1) == 0 && (*(s64 *)(puVar3 + -0x10) != 0)))) &&
         (puVar3[-0xb] == param_2)) {
        if (-1 < (int)uVar4) {
          lVar1 = (s64)((s64)(int)uVar4 * 0x48);
          uVar5 = (u64)(((u64(*)(u32 *))ext::FUN_180189100)((u32 *)(lVar1 + *(s64 *)(param_1 + 6))));
          if ((*(char *)(lVar1 + 0x3c + *(s64 *)(param_1 + 6)) == '\0') &&
             ((char)uVar5 != '\0')) {
            iVar2 = (int)(((u32(*)(u64, int))ext::FUN_180141390)((u64)(((u8 *)ext::DAT_180792020)), (int)(*param_1)));
            ((u64(*)(s64, u32, u32))ext::FUN_1801889b0)((s64)(*(s64 *)(param_1 + 6) + lVar1), (u32)(param_2), (u32)(uVar4 + iVar2));
          }
          *(char *)(lVar1 + 0x3c + *(s64 *)(param_1 + 6)) = (char)uVar5;
          return (u64)(uVar5 & 0xff);
        }
        break;
      }
      puVar3 = (u32 *)(xin_RAX);
    } while (uVar6 != 0);
  }
  return (u64)((u64)xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_180188bf0(); void FUN_180188fc0(); }
// FUNCTION: MAIN 0x1801892a0
extern "C" u8 FUN_1801892a0(u32 *param_1)
{
  u16 uVar1;
  char cVar2;
  u64 xo_RAX;
  u64 uVar3;
  uVar1 = (u16)(*(u16 *)(param_1 + 1));
  uVar3 = (u64)((u64)uVar1);
  if (-1 < (short)uVar1) {
    if (0 < (short)uVar1) {
LAB_1801892d6:
      return (u8)((1));
    }
    uVar3 = (u64)((u64)((u32)param_1[2] >> 1));
    if (((u32)param_1[2] >> 1 & 1) == 0) {
      cVar2 = (char)(((u8(*)(s64))ext::FUN_180188fc0)((s64)(param_1)));
      uVar3 = (u64)((cVar2));
      if (cVar2 != '\0') {
        xo_RAX = (u64)(((u64(*)(u32 *))ext::FUN_180188bf0)((u32 *)(param_1)));
        uVar3 = (u64)(xo_RAX);
        goto LAB_1801892d6;
      }
    }
  }
  return (u8)(uVar3 & 0xffffffffffffff00);
}

namespace ext { void FUN_180188bf0(); void FUN_180188fc0(); void FUN_180189100(); }
// FUNCTION: MAIN 0x180189860
extern "C" void FUN_180189860(int *param_1)
{
  int iVar1;
  char cVar2;
  iVar1 = (int)(*param_1);
  if (iVar1 == 1) {
    ((u64(*)(u32 *))ext::FUN_180189100)((u32 *)(param_1));
    return;
  }
  if (iVar1 != 5) {
    if (iVar1 == 6) {
      *param_1 = 7;
      return;
    }
    if (((iVar1 == 7) && ((short)param_1[1] == 0)) && (((u32)param_1[2] >> 1 & 1) == 0)) {
      cVar2 = (char)(((u8(*)(s64))ext::FUN_180188fc0)((s64)(param_1)));
      if (cVar2 != '\0') {
        ((u64(*)(u32 *))ext::FUN_180188bf0)((u32 *)(param_1));
        return;
      }
    }
    return;
  }
  *param_1 = 6;
  return;
}

namespace ext { void FUN_1801b1550(); }
// FUNCTION: MAIN 0x180189ca0
extern "C" u8 FUN_180189ca0(s64 param_1, u32 param_2, u64 param_3)
{
  s64 lVar1;
  s64 lVar2;
  u32 uVar3;
  u32 *xin_RAX;
  u32 *puVar4;
  u64 uVar5;
  int iVar6;
  u64 uVar7;
  u64 uVar8;
  u32 uVar9;
  xin_RAX = (u32 *)(0);
  iVar6 = (int)(*(int *)(param_1 + 0x10));
  uVar5 = (u64)((u64)iVar6);
  if (iVar6 != 0) {
    puVar4 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x18) + (uVar5 * 9 + 1) * 8));
    uVar8 = (u64)(uVar5);
    uVar7 = (u64)(uVar5);
    do {
      xin_RAX = (u32 *)(puVar4 + -0x12);
      uVar9 = (u32)((int)uVar7 - 1);
      uVar7 = (u64)((u64)uVar9);
      uVar8 = (u64)(uVar8 - 1);
      if ((((short)puVar4[-0x13] != 0) ||
          (((*xin_RAX >> 2 & 1) == 0 && (*(s64 *)(puVar4 + -0x10) != 0)))) &&
         (puVar4[-0xb] == param_2)) {
        if (-1 < (int)uVar9) {
          return (u8)((u64)xin_RAX & 0xffffffffffffff00);
        }
        break;
      }
      puVar4 = (u32 *)(xin_RAX);
    } while (uVar8 != 0);
  }
  uVar8 = (u64)(0);
  if (0 < iVar6) {
    lVar2 = (s64)(*(s64 *)(param_1 + 0x18));
    xin_RAX = (u32 *)((u32 *)(lVar2 + 8));
    uVar7 = (u64)(uVar8);
    do {
      iVar6 = (int)((int)uVar7);
      if (((short)xin_RAX[-1] == 0) &&
         ((((*xin_RAX >> 2 & 1) != 0 || (*(s64 *)(xin_RAX + 2) == 0)) &&
          ((*xin_RAX >> 2 & 1) == 0)))) {
        if (-1 < iVar6) {
          lVar1 = (s64)((s64)iVar6 * 0x48);
          *(u16 *)(lVar1 + 4 + lVar2) = 1;
          uVar3 = (u32)(((u32(*)(u32))ext::FUN_1801b1550)((u32)(param_2)));
          *(u32 *)(lVar1 + 0xc + lVar2) = uVar3;
          *(u64 *)(lVar1 + 0x10 + lVar2) = param_3;
          *(u32 *)(lVar1 + 0x24 + lVar2) = param_2;
          *(u32 *)(lVar1 + lVar2) = 2;
          lVar2 = (s64)(*(s64 *)(param_1 + 0x18));
          *(u16 *)(lVar1 + 4 + lVar2) = 0xff9c;
          return (u8)((1));
        }
        break;
      }
      uVar7 = (u64)((u64)(iVar6 + 1));
      uVar8 = (u64)(uVar8 + 1);
      xin_RAX = (u32 *)(xin_RAX + 0x12);
    } while ((s64)uVar8 < (s64)uVar5);
  }
  return (u8)((u64)xin_RAX & 0xffffffffffffff00);
}

// FUNCTION: MAIN 0x180189dc0
extern "C" void FUN_180189dc0(s64 param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u64 uVar3;
  u64 uVar4;
  uVar3 = (u64)((u64)*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x18) + (uVar3 * 9 + 1) * 8));
    uVar4 = (u64)(uVar3);
    while( true ) {
      uVar2 = (u32)((int)uVar4 - 1);
      uVar4 = (u64)((u64)uVar2);
      uVar3 = (u64)(uVar3 - 1);
      if ((((short)puVar1[-0x13] != 0) ||
          (((puVar1[-0x12] >> 2 & 1) == 0 && (*(s64 *)(puVar1 + -0x10) != 0)))) &&
         (puVar1[-0xb] == param_2)) break;
      puVar1 = (u32 *)(puVar1 + -0x12);
      if (uVar3 == 0) {
        return;
      }
    }
    if (-1 < (int)uVar2) {
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x18) + 8 + (s64)(int)uVar2 * 0x48));
      *puVar1 = *puVar1 | 2;
    }
  }
  return;
}

// FUNCTION: MAIN 0x180189e60
extern "C" u8 FUN_180189e60(s64 param_1, u32 param_2, u32 param_3)
{
  int iVar1;
  s64 lVar2;
  u32 uVar3;
  u32 uVar4;
  u64 xin_RAX;
  u32 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  u32 *puVar9;
  int *piVar10;
  int *piVar11;
  u64 uVar12;
  u64 uVar13;
  u32 uVar14;
  u64 uVar15;
  xin_RAX = (u64)(0);
  iVar1 = (int)(*(int *)(param_1 + 0x10));
  uVar13 = (u64)((u64)iVar1);
  if (iVar1 != 0) {
    lVar2 = (s64)(*(s64 *)(param_1 + 0x18));
    xin_RAX = (u64)(uVar13 * 9);
    puVar9 = (u32 *)((u32 *)(lVar2 + 8 + uVar13 * 0x48));
    uVar12 = (u64)(uVar13);
    uVar15 = (u64)(uVar13);
    do {
      uVar14 = (u32)((int)uVar15 - 1);
      uVar15 = (u64)((u64)uVar14);
      uVar12 = (u64)(uVar12 - 1);
      if ((((short)puVar9[-0x13] != 0) ||
          ((uVar3 = puVar9[-0x12] >> 2, xin_RAX = (u64)uVar3, (uVar3 & 1) == 0 &&
           (*(s64 *)(puVar9 + -0x10) != 0)))) && (puVar9[-0xb] == param_2)) {
        if ((-1 < (int)uVar14) && (iVar1 != 0)) {
          xin_RAX = (u64)(uVar13 * 9);
          puVar9 = (u32 *)((u32 *)(lVar2 + 8 + uVar13 * 0x48));
          uVar12 = (u64)(uVar13);
          goto LAB_180189f00;
        }
        break;
      }
      puVar9 = (u32 *)(puVar9 + -0x12);
    } while (uVar12 != 0);
  }
  goto LAB_180189ece;
  while( true ) {
    uVar4 = (u32)((int)piVar7 + 1);
    piVar7 = (int *)((int *)(u64)uVar4);
    puVar5 = (u32 *)(puVar5 + 1);
    piVar6 = (int *)(piVar10);
    if (3 < uVar4) break;
LAB_180189f51:
    if (*puVar5 == param_2) goto LAB_180189f7e;
  }
  do {
    if (*puVar9 == 0xffff) {
      *(u32 *)(lVar2 + 0x2c + (s64)piVar6 * 4) = param_2;
      break;
    }
    uVar4 = (u32)((int)piVar6 + 1);
    puVar9 = (u32 *)(puVar9 + 1);
    piVar6 = (int *)((int *)(u64)uVar4);
  } while (uVar4 < 4);
LAB_180189f7e:
  *(u16 *)((s64)(int)uVar3 * 0x48 + 4 + *(s64 *)(param_1 + 0x18)) = 0xff9c;
  lVar2 = (s64)(*(s64 *)(param_1 + 0x18) + (s64)(int)uVar14 * 0x48);
  piVar7 = (int *)((int *)(lVar2 + 0x2c));
  piVar6 = (int *)(piVar7);
  piVar11 = (int *)(piVar10);
  do {
    piVar8 = (int *)(piVar7);
    if (*piVar6 == 0xfffe) goto LAB_180189fe5;
    uVar14 = (u32)((int)piVar11 + 1);
    piVar11 = (int *)((int *)(u64)uVar14);
    piVar6 = (int *)(piVar6 + 1);
    piVar8 = (int *)(piVar10);
  } while (uVar14 < 4);
  while (*piVar7 != 0xffff) {
    uVar14 = (u32)((int)piVar8 + 1);
    piVar7 = (int *)(piVar7 + 1);
    piVar8 = (int *)((int *)(u64)uVar14);
    if (3 < uVar14) {
      return (u8)((1));
    }
  }
  *(u32 *)(lVar2 + 0x2c + (s64)piVar8 * 4) = 0xfffe;
LAB_180189fe5:
  return (u8)((1));
  while (puVar9 = puVar9 + -0x12, uVar13 != 0) {
LAB_180189f00:
    uVar3 = (u32)((int)uVar12 - 1);
    uVar12 = (u64)((u64)uVar3);
    uVar13 = (u64)(uVar13 - 1);
    if ((((short)puVar9[-0x13] != 0) ||
        ((uVar4 = puVar9[-0x12] >> 2, xin_RAX = (u64)uVar4, (uVar4 & 1) == 0 &&
         (*(s64 *)(puVar9 + -0x10) != 0)))) && (puVar9[-0xb] == param_3)) {
      if (-1 < (int)uVar3) {
        piVar10 = (int *)((int *)0x0);
        lVar2 = (s64)((s64)(int)uVar3 * 0x48 + lVar2);
        puVar9 = (u32 *)((u32 *)(lVar2 + 0x2c));
        puVar5 = (u32 *)(puVar9);
        piVar7 = (int *)(piVar10);
        goto LAB_180189f51;
      }
      break;
    }
  }
LAB_180189ece:
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180792020[]; void FUN_180140bf0(); }
// FUNCTION: MAIN 0x18018a010
extern "C" void FUN_18018a010(u32 *param_1)
{
  *param_1 = 0;
  *(u64 *)(param_1 + 1) = 0;
  param_1[3] = 0xffffffff;
  *(u64 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  param_1[9] = 0xffff;
  *(u64 *)(param_1 + 0xb) = 0xffff0000ffff;
  *(u64 *)(param_1 + 0xd) = 0xffff0000ffff;
  param_1[10] = 0xffffffff;
  *(u64 *)(param_1 + 6) = 0;
  if (0 <= (int)param_1[0x10]) {
    ((u64(*)(s64, int))ext::FUN_180140bf0)((s64)((u64)(((u8 *)ext::DAT_180792020))), (int)(param_1[0x10]));
    param_1[0x10] = 0xffffffff;
  }
  return;
}

namespace ext { extern u8 DAT_180672238[]; void FUN_1801be140(); }
// FUNCTION: MAIN 0x18018a360
extern "C" s64 FUN_18018a360(s64 param_1, char *param_2)
{
  char cVar1;
  s64 lVar2;
  s64 lVar3;
  *(u8 **)(param_1 + 8) = ((u8 *)ext::DAT_180672238);
  if (param_2 != (char *)0x0) {
    lVar2 = (s64)(-1);
    lVar3 = (s64)(-1);
    do {
      lVar3 = (s64)(lVar3 + 1);
    } while (param_2[lVar3] != '\0');
    if (lVar3 != 0) {
      do {
        lVar2 = (s64)(lVar2 + 1);
      } while (param_2[lVar2] != '\0');
      lVar2 = (s64)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar2 + 1))));
      lVar3 = (s64)(lVar2 - (s64)param_2);
      do {
        cVar1 = (char)(*param_2);
        param_2[lVar3] = cVar1;
        param_2 = (char *)(param_2 + 1);
      } while (cVar1 != '\0');
      *(s64 *)(param_1 + 8) = lVar2;
    }
  }
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_180672238[]; void FUN_1801be140(); void FUN_1801be190(); }
// FUNCTION: MAIN 0x18018a430
extern "C" s64 FUN_18018a430(s64 param_1, s64 param_2)
{
  char cVar1;
  s64 lVar2;
  s64 lVar3;
  char *pcVar4;
  if (param_1 != param_2) {
    if (*(u8 **)(param_1 + 8) != ((u8 *)ext::DAT_180672238)) {
      ((u64(*)(u64))ext::FUN_1801be190)((u64)(*(u8 **)(param_1 + 8)));
      *(u8 **)(param_1 + 8) = ((u8 *)ext::DAT_180672238);
    }
    pcVar4 = (char *)(*(char **)(param_2 + 8));
    lVar2 = (s64)(-1);
    lVar3 = (s64)(-1);
    do {
      lVar3 = (s64)(lVar3 + 1);
    } while (pcVar4[lVar3] != '\0');
    if ((int)lVar3 != 0) {
      do {
        lVar2 = (s64)(lVar2 + 1);
      } while (pcVar4[lVar2] != '\0');
      lVar2 = (s64)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar2 + 1))));
      lVar3 = (s64)(lVar2 - (s64)pcVar4);
      do {
        cVar1 = (char)(*pcVar4);
        pcVar4[lVar3] = cVar1;
        pcVar4 = (char *)(pcVar4 + 1);
      } while (cVar1 != '\0');
      *(s64 *)(param_1 + 8) = lVar2;
    }
  }
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_180672238[]; void FUN_18018a2f0(); void FUN_18018a730(); void FUN_1801be140(); void FUN_1801be190(); }
// FUNCTION: MAIN 0x18018a5f0
extern "C" u64 FUN_18018a5f0(s64 param_1, u64 param_2, char *param_3)
{
  D2Buf<56> d2fr_38_b;
  char cVar1;
  u8 *puVar2;
  s64 lVar3;
  u8 *xo_RAX;
  u8 *xo_RAX_00;
  u64 uVar4;
  char *pcVar5;
  s64 lVar6;
  u32 *const local_38 = (u32 *)((u8 *)d2fr_38_b.w);
  u8 * &local_30 = *(u8 * *)((u8 *)d2fr_38_b.w + 8);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  u8 * &local_20 = *(u8 * *)((u8 *)d2fr_38_b.w + 24);
  local_20 = (u8 *)(((u8 *)ext::DAT_180672238));
  lVar6 = (s64)(-1);
  if (param_3 != (char *)0x0) {
    lVar3 = (s64)(-1);
    do {
      lVar3 = (s64)(lVar3 + 1);
    } while (param_3[lVar3] != '\0');
    if (lVar3 != 0) {
      lVar3 = (s64)(-1);
      do {
        lVar3 = (s64)(lVar3 + 1);
      } while (param_3[lVar3] != '\0');
      xo_RAX = (u8 *)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar3 + 1))));
      lVar3 = (s64)((s64)xo_RAX - (s64)param_3);
      do {
        cVar1 = (char)(*param_3);
        param_3[lVar3] = cVar1;
        param_3 = (char *)(param_3 + 1);
        local_20 = (u8 *)(xo_RAX);
      } while (cVar1 != '\0');
    }
  }
  puVar2 = (u8 *)(local_20);
  local_38[0] = 0xffffffff;
  local_30 = (u8 *)(((u8 *)ext::DAT_180672238));
  pcVar5 = (char *)(*(char **)(param_1 + 8));
  lVar3 = (s64)(-1);
  do {
    lVar3 = (s64)(lVar3 + 1);
  } while (pcVar5[lVar3] != '\0');
  if ((int)lVar3 != 0) {
    do {
      lVar6 = (s64)(lVar6 + 1);
    } while (pcVar5[lVar6] != '\0');
    xo_RAX_00 = (u8 *)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar6 + 1))));
    lVar6 = (s64)((s64)xo_RAX_00 - (s64)pcVar5);
    do {
      cVar1 = (char)(*pcVar5);
      pcVar5[lVar6] = cVar1;
      pcVar5 = (char *)(pcVar5 + 1);
      local_30 = (u8 *)(xo_RAX_00);
    } while (cVar1 != '\0');
  }
  uVar4 = (u64)(((s64(*)(s64, s64))ext::FUN_18018a730)((s64)(local_38), (s64)(local_28)));
  ((u32 *(*)(u32 *, s64))ext::FUN_18018a2f0)((u32 *)(param_2), (s64)(uVar4));
  if (local_30 != ((u8 *)ext::DAT_180672238)) {
    ((u64(*)(u64))ext::FUN_1801be190)((u64)(local_30));
    local_30 = (u8 *)(((u8 *)ext::DAT_180672238));
  }
  if (puVar2 != ((u8 *)ext::DAT_180672238)) {
    ((u64(*)(u64))ext::FUN_1801be190)((u64)(puVar2));
  }
  return (u64)(param_2);
}

namespace ext { extern u8 DAT_180672238[]; void FUN_18018a730(); void FUN_1801be140(); void FUN_1801be190(); }
// FUNCTION: MAIN 0x18018a850
extern "C" u64 FUN_18018a850(u64 param_1, char *param_2)
{
  D2Buf<32> d2fr_20_b;
  char cVar1;
  u8 *puVar2;
  s64 lVar3;
  u8 *xo_RAX;
  u64 uVar4;
  s64 lVar5;
  u8 *const local_20 = (u8 *)((u8 *)d2fr_20_b.w);
  u8 * &local_18 = *(u8 * *)((u8 *)d2fr_20_b.w + 8);
  local_18 = (u8 *)(((u8 *)ext::DAT_180672238));
  if (param_2 != (char *)0x0) {
    lVar3 = (s64)(-1);
    lVar5 = (s64)(-1);
    do {
      lVar5 = (s64)(lVar5 + 1);
    } while (param_2[lVar5] != '\0');
    if (lVar5 != 0) {
      do {
        lVar3 = (s64)(lVar3 + 1);
      } while (param_2[lVar3] != '\0');
      xo_RAX = (u8 *)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar3 + 1))));
      lVar3 = (s64)((s64)xo_RAX - (s64)param_2);
      do {
        cVar1 = (char)(*param_2);
        param_2[lVar3] = cVar1;
        param_2 = (char *)(param_2 + 1);
        local_18 = (u8 *)(xo_RAX);
      } while (cVar1 != '\0');
    }
  }
  puVar2 = (u8 *)(local_18);
  uVar4 = (u64)(((s64(*)(s64, s64))ext::FUN_18018a730)((s64)(param_1), (s64)(local_20)));
  if (puVar2 != ((u8 *)ext::DAT_180672238)) {
    ((u64(*)(u64))ext::FUN_1801be190)((u64)(puVar2));
  }
  return (u64)(uVar4);
}

namespace ext { void FUN_1801be140(); }
// FUNCTION: MAIN 0x18018aa80
extern "C" void FUN_18018aa80(s64 param_1, char *param_2)
{
  char cVar1;
  s64 lVar2;
  s64 lVar3;
  lVar2 = (s64)(-1);
  do {
    lVar2 = (s64)(lVar2 + 1);
  } while (param_2[lVar2] != '\0');
  lVar2 = (s64)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar2 + 1))));
  lVar3 = (s64)(lVar2 - (s64)param_2);
  do {
    cVar1 = (char)(*param_2);
    param_2[lVar3] = cVar1;
    param_2 = (char *)(param_2 + 1);
  } while (cVar1 != '\0');
  *(s64 *)(param_1 + 8) = lVar2;
  return;
}

namespace ext { extern u8 DAT_180672238[]; void FUN_1801be140(); void FUN_1801be190(); void FUN_18065d6f4(); }
// FUNCTION: MAIN 0x18018aad0
extern "C" void FUN_18018aad0(s64 param_1, s64 param_2, int param_3, int param_4)
{
  char cVar1;
  char *_Dst;
  char *pcVar2;
  s64 lVar3;
  s64 lVar4;
  s64 lVar5;
  lVar4 = (s64)(-1);
  lVar3 = (s64)(-1);
  lVar5 = (s64)((s64)param_3);
  do {
    lVar3 = (s64)(lVar3 + 1);
  } while (*(char *)(param_2 + lVar3) != '\0');
  param_3 = (int)((int)lVar3 - param_3);
  if (param_3 < param_4) {
    _Dst = (char *)((char *)((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)param_3)));
    ((u64(*)(u64, u64, u64))ext::FUN_18065d6f4)((u64)(_Dst), (u64)((void *)(lVar5 + param_2)), (u64)((s64)(param_3 + -1)));
    _Dst[(int)lVar3 - lVar5] = '\0';
  }
  else {
    _Dst = (char *)((char *)((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)(param_4 + 1))));
    ((u64(*)(u64, u64, u64))ext::FUN_18065d6f4)((u64)(_Dst), (u64)((void *)(param_2 + lVar5)), (u64)((s64)param_4));
    _Dst[param_4] = '\0';
  }
  if (*(u8 **)(param_1 + 8) != ((u8 *)ext::DAT_180672238)) {
    ((u64(*)(u64))ext::FUN_1801be190)((u64)(*(u8 **)(param_1 + 8)));
    *(u8 **)(param_1 + 8) = ((u8 *)ext::DAT_180672238);
  }
  do {
    lVar3 = (s64)(lVar4 + 1);
    lVar4 = (s64)(lVar4 + 1);
  } while (_Dst[lVar3] != '\0');
  lVar4 = (s64)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar4 + 1))));
  pcVar2 = (char *)(_Dst);
  do {
    cVar1 = (char)(*pcVar2);
    pcVar2[lVar4 - (s64)_Dst] = cVar1;
    pcVar2 = (char *)(pcVar2 + 1);
  } while (cVar1 != '\0');
  *(s64 *)(param_1 + 8) = lVar4;
  ((u64(*)(u64))ext::FUN_1801be190)((u64)(_Dst));
  return;
}

namespace ext { extern u8 DAT_180672238[]; void FUN_1801be140(); void FUN_1801be190(); }
// FUNCTION: MAIN 0x18018acd0
extern "C" void FUN_18018acd0(s64 param_1, int param_2)
{
  char cVar1;
  char *xo_RAX;
  s64 lVar2;
  s64 xo_RAX_00;
  char *pcVar3;
  s64 lVar4;
  char *pcVar5;
  s64 lVar6;
  lVar4 = (s64)(-1);
  lVar6 = (s64)(-1);
  do {
    lVar2 = (s64)(lVar6);
    lVar6 = (s64)(lVar2 + 1);
  } while (*(char *)(*(s64 *)(param_1 + 8) + lVar6) != '\0');
  xo_RAX = (char *)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar2 + 2))));
  pcVar3 = (char *)(*(char **)(param_1 + 8));
  pcVar5 = (char *)(xo_RAX);
  do {
    cVar1 = (char)(*pcVar3);
    pcVar3 = (char *)(pcVar3 + 1);
    *pcVar5 = cVar1;
    pcVar5 = (char *)(pcVar5 + 1);
  } while (cVar1 != '\0');
  lVar2 = (s64)((s64)(param_2 + 1));
  if (lVar2 <= (int)lVar6) {
    pcVar3 = (char *)(xo_RAX + lVar2);
    pcVar5 = (char *)(xo_RAX + lVar2 + -1);
    for (lVar6 = ((int)lVar6 - lVar2) + 1; lVar6 != 0; lVar6 = lVar6 + -1) {
      *pcVar5 = *pcVar3;
      pcVar3 = (char *)(pcVar3 + 1);
      pcVar5 = (char *)(pcVar5 + 1);
    }
  }
  if (*(u8 **)(param_1 + 8) != ((u8 *)ext::DAT_180672238)) {
    ((u64(*)(u64))ext::FUN_1801be190)((u64)(*(u8 **)(param_1 + 8)));
    *(u8 **)(param_1 + 8) = ((u8 *)ext::DAT_180672238);
  }
  do {
    lVar6 = (s64)(lVar4 + 1);
    lVar4 = (s64)(lVar4 + 1);
  } while (xo_RAX[lVar6] != '\0');
  xo_RAX_00 = (s64)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar4 + 1))));
  pcVar3 = (char *)(xo_RAX);
  do {
    cVar1 = (char)(*pcVar3);
    pcVar3[xo_RAX_00 - (s64)xo_RAX] = cVar1;
    pcVar3 = (char *)(pcVar3 + 1);
  } while (cVar1 != '\0');
  *(s64 *)(param_1 + 8) = xo_RAX_00;
  ((u64(*)(u64))ext::FUN_1801be190)((u64)(xo_RAX));
  return;
}

namespace ext { extern u8 DAT_180672238[]; void FUN_1801be140(); void FUN_1801be190(); void FUN_18065d6f4(); }
// FUNCTION: MAIN 0x18018add0
extern "C" void FUN_18018add0(s64 param_1, int param_2)
{
  char cVar1;
  char *_Dst;
  char *pcVar2;
  u64 _Size;
  s64 lVar3;
  s64 lVar4;
  lVar4 = (s64)(-1);
  lVar3 = (s64)(-1);
  do {
    lVar3 = (s64)(lVar3 + 1);
  } while (*(char *)(*(s64 *)(param_1 + 8) + lVar3) != '\0');
  _Size = (u64)((u64)(((int)lVar3 - param_2) + 1));
  _Dst = (char *)((char *)((u64(*)(u64))ext::FUN_1801be140)((u64)(_Size)));
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6f4)((u64)(_Dst), (u64)((void *)((s64)param_2 + *(s64 *)(param_1 + 8))), (u64)(_Size));
  _Dst[(int)lVar3] = '\0';
  if (*(u8 **)(param_1 + 8) != ((u8 *)ext::DAT_180672238)) {
    ((u64(*)(u64))ext::FUN_1801be190)((u64)(*(u8 **)(param_1 + 8)));
    *(u8 **)(param_1 + 8) = ((u8 *)ext::DAT_180672238);
  }
  do {
    lVar3 = (s64)(lVar4 + 1);
    lVar4 = (s64)(lVar4 + 1);
  } while (_Dst[lVar3] != '\0');
  lVar4 = (s64)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar4 + 1))));
  pcVar2 = (char *)(_Dst);
  do {
    cVar1 = (char)(*pcVar2);
    pcVar2[lVar4 - (s64)_Dst] = cVar1;
    pcVar2 = (char *)(pcVar2 + 1);
  } while (cVar1 != '\0');
  *(s64 *)(param_1 + 8) = lVar4;
  ((u64(*)(u64))ext::FUN_1801be190)((u64)(_Dst));
  return;
}

namespace ext { extern u8 DAT_180670348[]; }
// FUNCTION: MAIN 0x18018aeb0
extern "C" int FUN_18018aeb0(int *param_1, s64 param_2)
{
  int iVar1;
  s64 lVar2;
  char *pcVar3;
  int iVar4;
  u64 uVar5;
  u32 uVar6;
  u64 uVar7;
  s64 lVar8;
  lVar2 = (s64)(*(s64 *)(param_2 + 8));
  iVar4 = (int)(-1);
  uVar5 = (u64)(0);
  lVar8 = (s64)(-1);
  do {
    lVar8 = (s64)(lVar8 + 1);
  } while (*(char *)(lVar2 + lVar8) != '\0');
  uVar7 = (u64)(uVar5);
  if (0 < (int)lVar8) {
    do {
      pcVar3 = (char *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670348))((u64)(*(char **)(param_1 + 2)), (u64)((int)*(char *)(lVar2 + uVar5))));
      if (pcVar3 == (char *)0x0) {
        iVar1 = (int)(*param_1);
      }
      else {
        iVar1 = (int)((int)pcVar3 - param_1[2]);
      }
      if (iVar4 < iVar1) {
        iVar4 = (int)(iVar1);
      }
      lVar2 = (s64)(*(s64 *)(param_2 + 8));
      uVar6 = (u32)((int)uVar7 + 1);
      uVar5 = (u64)(uVar5 + 1);
      lVar8 = (s64)(-1);
      do {
        lVar8 = (s64)(lVar8 + 1);
      } while (*(char *)(lVar2 + lVar8) != '\0');
      uVar7 = (u64)((u64)uVar6);
    } while ((int)uVar6 < (int)lVar8);
  }
  return (int)(iVar4);
}

namespace ext { extern u8 DAT_180670348[]; }
// FUNCTION: MAIN 0x18018af60
extern "C" int FUN_18018af60(int *param_1, char param_2)
{
  char *pcVar1;
  pcVar1 = (char *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670348))((u64)(*(char **)(param_1 + 2)), (u64)((int)param_2)));
  if (pcVar1 != (char *)0x0) {
    return (int)((int)pcVar1 - param_1[2]);
  }
  return (int)(*param_1);
}

namespace ext { void FUN_18018a360(); }
// FUNCTION: MAIN 0x18018afb0
extern "C" u64 FUN_18018afb0(s64 param_1, u64 param_2, int param_3, u64 param_4)
{
  ((s64(*)(u64, u64, u64, u64, u64))ext::FUN_18018a360)((u64)(param_2), (u64)((s64)param_3 + *(s64 *)(param_1 + 8)), (u64)(param_3), (u64)(param_4), 0);
  return (u64)(param_2);
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180140500(); void FUN_180140530(); void FUN_180140560(); void FUN_18018c670(); void FUN_1801bc8e0(); void FUN_1801bcdd0(); }
// FUNCTION: MAIN 0x18018cc20
extern "C" void FUN_18018cc20(s64 param_1, s64 param_2)
{
  D2Buf<56> d2fr_38_b;
  s64 lVar1;
  s64 lVar2;
  u32 &local_38 = *(u32 *)((u8 *)d2fr_38_b.w);
  u32 &local_34 = *(u32 *)((u8 *)d2fr_38_b.w + 4);
  u32 &local_30 = *(u32 *)((u8 *)d2fr_38_b.w + 8);
  u32 &local_2c = *(u32 *)((u8 *)d2fr_38_b.w + 12);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_38_b.w + 32);
  if (param_2 == 0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    ((u64(*)(s64))ext::FUN_18018c670)((s64)(param_1));
    ((u64(*)(float *, u64))ext::FUN_1801bcdd0)((float *)((float *)local_28), (u64)((u8 *)(param_1 + 0xd0)));
    ((u64(*)(s64))ext::FUN_18018c670)((s64)(param_1));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
    if (((*(float *)(param_1 + 0x40) != 0.0f) && (*(float *)(param_1 + 0x44) != 0.0f)) &&
       (*(float *)(param_1 + 0x48) != 0.0f)) {
      ((u64(*)(float *, u64, char))ext::FUN_1801bc8e0)((float *)((float *)local_18), (u64)((u8 *)(param_1 + 0xd0)), '\0');
    }
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_38));
    ((u64(*)(s64))ext::FUN_18018c670)((s64)(param_1));
    local_38 = (u32)(*(u32 *)(param_1 + 0x100));
    local_34 = (u32)(*(u32 *)(param_1 + 0x104));
    local_30 = (u32)(*(u32 *)(param_1 + 0x108));
    local_2c = (u32)(0x3f800000);
    if (*(s64 *)(param_1 + 0x18) != 0) {
      if (*(s64 *)(param_1 + 0x30) != 0) {
        *(u64 *)(*(s64 *)(param_1 + 0x30) + 0x28) = *(u64 *)(param_1 + 0x28);
      }
      if (*(s64 *)(param_1 + 0x28) == 0) {
        *(u64 *)(*(s64 *)(param_1 + 0x18) + 0x20) = *(u64 *)(param_1 + 0x30);
      }
      else {
        *(u64 *)(*(s64 *)(param_1 + 0x28) + 0x30) = *(u64 *)(param_1 + 0x30);
      }
      *(u64 *)(param_1 + 0x30) = 0;
      *(u64 *)(param_1 + 0x28) = 0;
      *(u64 *)(param_1 + 0x18) = 0;
    }
    *(u64 *)(param_1 + 0x18) = 0;
    ((u64(*)(s64, u64))ext::FUN_180140530)((s64)(param_1), (u64)(local_28));
    ((u64(*)(s64, u64))ext::FUN_180140500)((s64)(param_1), (u64)(local_18));
    ((u64(*)(s64, u64))ext::FUN_180140560)((s64)(param_1), (u64)((u8 *)&local_38));
    return;
  }
  if (*(s64 *)(param_1 + 0x18) == 0) {
    *(s64 *)(param_1 + 0x18) = param_2;
    lVar1 = (s64)(*(s64 *)(param_2 + 0x20));
    if (lVar1 == 0) {
      *(s64 *)(param_2 + 0x20) = param_1;
      return;
    }
    lVar2 = (s64)(*(s64 *)(lVar1 + 0x30));
    while (lVar2 != 0) {
      lVar1 = (s64)(*(s64 *)(lVar1 + 0x30));
      lVar2 = (s64)(*(s64 *)(lVar1 + 0x30));
    }
    *(s64 *)(param_1 + 0x28) = lVar1;
    *(s64 *)(lVar1 + 0x30) = param_1;
  }
  return;
}

namespace ext { void FUN_18018d040(); }
// FUNCTION: MAIN 0x18018d040
extern "C" void FUN_18018d040(s64 param_1)
{
  s64 lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  if (*(int *)(param_1 + 0xb0) != 0) {
    iVar3 = (int)(0);
    iVar4 = (int)(0);
    if (*(s64 *)(param_1 + 0x20) != 0) {
      iVar4 = (int)(1);
      for (lVar1 = *(s64 *)(*(s64 *)(param_1 + 0x20) + 0x30); lVar1 != 0;
          lVar1 = *(s64 *)(lVar1 + 0x30)) {
        iVar4 = (int)(iVar4 + 1);
      }
    }
    if (0 < iVar4) {
      do {
        lVar1 = (s64)(*(s64 *)(param_1 + 0x20));
        for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar1 = (s64)(*(s64 *)(lVar1 + 0x30));
        }
        ((u64(*)(s64))ext::FUN_18018d040)((s64)(lVar1));
        iVar3 = (int)(iVar3 + 1);
      } while (iVar3 < iVar4);
    }
    *(u32 *)(param_1 + 0xb0) = *(u32 *)(param_1 + 0xb0) & 0xfffffffe;
  }
  return;
}

namespace ext { extern u8 DAT_180677348[]; void FUN_18018d2d0(); }
// FUNCTION: MAIN 0x18018d200
extern "C" u64 * FUN_18018d200(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18018d2d0)((u64 *)(param_1));
    param_1[0x58] = 0;
    *(u32 *)(param_1 + 0x59) = 0;
    param_1[0x5a] = 0;
    param_1[0x5b] = 0;
    param_1[0x5c] = 0;
    param_1[0x5d] = 0x3f800000;
    *(u32 *)(param_1 + 0x5e) = 0;
    *param_1 = ((u64)ext::DAT_180677348);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18089cee4[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; }
// FUNCTION: MAIN 0x18018dba0
extern "C" void FUN_18018dba0()
{
  u32 uVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 uVar4;
  uVar3 = (u32)(0);
  puVar2 = (u32 *)(((u8 *)ext::DAT_18089cee4));
  do {
    uVar4 = (u32)(0x80000000 >> ((u8)uVar3 & 0x1f));
    uVar1 = (u32)(uVar3 >> 5);
    if ((((((((u32 *)ext::DAT_180978dd0))[uVar1] & uVar4) != 0) && (((((u32 *)ext::DAT_180978e50))[uVar1] & uVar4) == 0)) &&
        (((((u32 *)ext::DAT_180978ed0))[uVar1] & uVar4) == 0)) && (*(char *)((s64)puVar2 + -2) == '\x1e')) {
      *puVar2 = *puVar2 | 0x10;
    }
    uVar3 = (u32)(uVar3 + 1);
    puVar2 = (u32 *)(puVar2 + 0xdc);
  } while ((int)uVar3 < 0x400);
  return;
}

namespace ext { extern u8 DAT_18089cdd0[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; }
// FUNCTION: MAIN 0x18018dd80
extern "C" int FUN_18018dd80(s64 param_1, int param_2, u8 param_3, u8 param_4)
{
  u32 uVar1;
  u32 uVar2;
  s64 *plVar3;
  int iVar4;
  u32 uVar5;
  iVar4 = (int)(0);
  plVar3 = (s64 *)(((u8 *)ext::DAT_18089cdd0));
  uVar5 = (u32)(0);
  do {
    uVar1 = (u32)(uVar5 >> 5);
    uVar2 = (u32)(0x80000000 >> ((u8)uVar5 & 0x1f));
    if ((((((((u32 *)ext::DAT_180978dd0))[uVar1] & uVar2) != 0) && (((((u32 *)ext::DAT_180978e50))[uVar1] & uVar2) == 0)) &&
        (((((u32 *)ext::DAT_180978ed0))[uVar1] & uVar2) == 0)) &&
       (((int)plVar3[0x24] == param_2 && (plVar3[0x23] == param_1)))) {
      (**(code **)(*plVar3 + 0x30))(plVar3,param_3,param_4);
      iVar4 = (int)(iVar4 + 1);
    }
    uVar5 = (u32)(uVar5 + 1);
    plVar3 = (s64 *)(plVar3 + 0x6e);
  } while ((int)uVar5 < 0x400);
  return (int)(iVar4);
}

namespace ext { extern u8 DAT_18089cef0[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; }
// FUNCTION: MAIN 0x18018df30
extern "C" void FUN_18018df30(s64 param_1, int param_2)
{
  u64 uVar1;
  int *piVar2;
  u64 uVar3;
  u32 uVar4;
  piVar2 = (int *)(((u8 *)ext::DAT_18089cef0));
  uVar3 = (u64)(0);
  do {
    uVar1 = (u64)(uVar3 >> 5);
    uVar4 = (u32)(0x80000000 >> ((u8)uVar3 & 0x1f));
    if ((((((((u32 *)ext::DAT_180978dd0))[uVar1] & uVar4) != 0) && (((((u32 *)ext::DAT_180978e50))[uVar1] & uVar4) == 0)) &&
        (((((u32 *)ext::DAT_180978ed0))[uVar1] & uVar4) == 0)) &&
       ((*piVar2 == param_2 && (*(s64 *)(piVar2 + -2) == param_1)))) {
      (**(code **)(*(s64 *)(piVar2 + -0x48) + 0x38))((s64 *)(piVar2 + -0x48));
    }
    uVar4 = (u32)((int)uVar3 + 1);
    uVar3 = (u64)((u64)uVar4);
    piVar2 = (int *)(piVar2 + 0xdc);
  } while ((int)uVar4 < 0x400);
  return;
}

namespace ext { extern u8 DAT_18089cf28[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; void FUN_18018c8a0(); void FUN_18019c370(); }
// FUNCTION: MAIN 0x18018e590
extern "C" void FUN_18018e590()
{
  int *piVar1;
  u64 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 *puVar5;
  u64 uVar6;
  uVar6 = (u64)(0);
  puVar5 = (u64 *)(((u8 *)ext::DAT_18089cf28));
  do {
    uVar2 = (u64)(uVar6 >> 5);
    uVar4 = (u32)(0x80000000 >> ((u8)uVar6 & 0x1f));
    if (((((((u32 *)ext::DAT_180978dd0))[uVar2] & uVar4) != 0) && (((((u32 *)ext::DAT_180978ed0))[uVar2] & uVar4) == 0)) &&
       (((((u32 *)ext::DAT_180978e50))[uVar2] & uVar4) == 0)) {
      lVar3 = (s64)(((u64(*)(s64))ext::FUN_18018c8a0)((s64)(puVar5 + -0x2b)));
      if (((lVar3 != 0) && (piVar1 = (int *)puVar5[-3], piVar1 != (int *)0x0)) &&
         ((*piVar1 == -0x10101011 || (piVar1[0x350] < 0)))) {
        (**(code **)(puVar5[-0x2b] + 0x38))(puVar5 + -0x2b);
      }
      piVar1 = (int *)((int *)*puVar5);
      if (piVar1 != (int *)0x0) {
        if (((*piVar1 == -0x10101011) || (**(int **)(piVar1 + 4) == -0x10101011)) ||
           ((*(int **)(piVar1 + 4))[0x350] < 0)) {
          *puVar5 = 0;
        }
        else {
          ((u8(*)(int *))ext::FUN_18019c370)((int *)(piVar1));
        }
      }
    }
    uVar4 = (u32)((int)uVar6 + 1);
    uVar6 = (u64)((u64)uVar4);
    puVar5 = (u64 *)(puVar5 + 0x6e);
  } while ((int)uVar4 < 0x400);
  return;
}

namespace ext { extern u8 DAT_18089d03a[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; }
// FUNCTION: MAIN 0x18018e9b0
extern "C" u64 FUN_18018e9b0(short param_1, short param_2, u32 param_3)
{
  u32 uVar1;
  short *psVar2;
  u32 uVar3;
  u32 uVar4;
  psVar2 = (short *)(((u8 *)ext::DAT_18089d03a));
  uVar4 = (u32)(0);
  while( true ) {
    uVar3 = (u32)(0x80000000 >> ((u8)uVar4 & 0x1f));
    uVar1 = (u32)(uVar4 >> 5);
    if ((((((((u32 *)ext::DAT_180978dd0))[uVar1] & uVar3) != 0) && (((((u32 *)ext::DAT_180978e50))[uVar1] & uVar3) == 0)) &&
        (((((u32 *)ext::DAT_180978ed0))[uVar1] & uVar3) == 0)) &&
       (((psVar2 + -0x135 != (short *)0x0 && (psVar2[-1] == param_1)) &&
        ((*psVar2 == param_2 && (*(u8 *)(*(s64 *)(psVar2 + -0x99) + 0x133) == param_3))))))
    break;
    uVar4 = (u32)(uVar4 + 1);
    psVar2 = (short *)(psVar2 + 0x1b8);
    if (0x3ff < (int)uVar4) {
      return (u64)(0);
    }
  }
  return (u64)(psVar2 + -0x135);
}

namespace ext { extern u8 DAT_18089cdd0[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; }
// FUNCTION: MAIN 0x18018ea70
extern "C" u64 FUN_18018ea70(u32 param_1, u32 param_2, int param_3)
{
  u32 uVar1;
  u64 *puVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  iVar5 = (int)(0);
  puVar2 = (u64 *)(((u8 *)ext::DAT_18089cdd0));
  uVar4 = (u32)(0);
  do {
    uVar3 = (u32)(0x80000000 >> ((u8)uVar4 & 0x1f));
    uVar1 = (u32)(uVar4 >> 5);
    if ((((((((u32 *)ext::DAT_180978dd0))[uVar1] & uVar3) != 0) && (((((u32 *)ext::DAT_180978e50))[uVar1] & uVar3) == 0)) &&
        (((((u32 *)ext::DAT_180978ed0))[uVar1] & uVar3) == 0)) &&
       (((puVar2 != (u64 *)0x0 && (*(u8 *)((s64)puVar2 + 0x112) == param_1)) &&
        (*(u8 *)(puVar2[0x27] + 0x12e) == param_2)))) {
      if (iVar5 == param_3) {
        return (u64)(puVar2);
      }
      iVar5 = (int)(iVar5 + 1);
    }
    uVar4 = (u32)(uVar4 + 1);
    puVar2 = (u64 *)(puVar2 + 0x6e);
  } while ((int)uVar4 < 0x400);
  return (u64)(0);
}

namespace ext { extern u8 DAT_18089cf08[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; }
// FUNCTION: MAIN 0x18018eb20
extern "C" u64 FUN_18018eb20()
{
  u32 uVar1;
  s64 *plVar2;
  u32 uVar3;
  u32 uVar4;
  uVar3 = (u32)(0);
  plVar2 = (s64 *)(((u8 *)ext::DAT_18089cf08));
  while( true ) {
    uVar4 = (u32)(0x80000000 >> ((u8)uVar3 & 0x1f));
    uVar1 = (u32)(uVar3 >> 5);
    if ((((((((u32 *)ext::DAT_180978dd0))[uVar1] & uVar4) != 0) && (((((u32 *)ext::DAT_180978e50))[uVar1] & uVar4) == 0)) &&
        (((((u32 *)ext::DAT_180978ed0))[uVar1] & uVar4) == 0)) &&
       ((*(char *)((s64)plVar2 + -0x26) == '\n' && (*(char *)(*plVar2 + 0x12e) == '2'))))
    break;
    uVar3 = (u32)(uVar3 + 1);
    plVar2 = (s64 *)(plVar2 + 0x6e);
    if (1024 <= (int)uVar3) {
      return (u64)(0);
    }
  }
  return (u64)(plVar2 + -0x27);
}

namespace ext { extern u8 DAT_18089cdd0[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; }
// FUNCTION: MAIN 0x18018edf0
extern "C" void FUN_18018edf0(s64 param_1, int param_2, u8 param_3)
{
  u64 uVar1;
  s64 *plVar2;
  u64 uVar3;
  u32 uVar4;
  plVar2 = (s64 *)(((u8 *)ext::DAT_18089cdd0));
  uVar3 = (u64)(0);
  do {
    uVar1 = (u64)(uVar3 >> 5);
    uVar4 = (u32)(0x80000000 >> ((u8)uVar3 & 0x1f));
    if ((((((((u32 *)ext::DAT_180978dd0))[uVar1] & uVar4) != 0) && (((((u32 *)ext::DAT_180978e50))[uVar1] & uVar4) == 0)) &&
        (((((u32 *)ext::DAT_180978ed0))[uVar1] & uVar4) == 0)) &&
       (((int)plVar2[0x24] == param_2 && (plVar2[0x23] == param_1)))) {
      (**(code **)(*plVar2 + 0x28))(plVar2,param_3);
    }
    uVar4 = (u32)((int)uVar3 + 1);
    uVar3 = (u64)((u64)uVar4);
    plVar2 = (s64 *)(plVar2 + 0x6e);
  } while ((int)uVar4 < 0x400);
  return;
}
