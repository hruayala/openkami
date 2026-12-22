// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180130000_180140000.cpp. Not built.

// CANDIDATE: MAIN 0x1801352a0
extern "C" void FUN_1801352a0(u64 param_1, s64 param_2)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  u64 uVar2;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 &local_68 = *(u32 *)((u8 *)d2fr_88_b.w + 32);
  u32 &local_64 = *(u32 *)((u8 *)d2fr_88_b.w + 36);
  u32 &local_60 = *(u32 *)((u8 *)d2fr_88_b.w + 40);
  u32 &local_48 = *(u32 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u8 &local_3c = *(u8 *)((u8 *)d2fr_88_b.w + 76);
  in_stack_ffffffffffffff6c = (u32)(0);
  uVar2 = (u64)(((u64(*)(u64, short, u8))ext::FUN_1801384c0)((u64)(((u8 *)ext::DAT_1807e5e44)), (short)(*(u16 *)(param_2 + 8)), (u8)(*(u8 *)(param_2 + 10))));
  uVar1 = (u32)(*(u32 *)(((u8 *)ext::DAT_180792008) + (u64)*(u8 *)(param_2 + 0x10) * 4));
  if (*(char *)(param_2 + 0x12) == '\0') {
    if ((*(u8 *)(param_2 + 0x13) & 1) == 0) {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_40 = (u32)(2);
      if ((*(u8 *)(param_2 + 0x13) & 4) != 0) {
        local_40 = (u32)(6);
      }
    }
    else {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_48 = (u32)(*(u32 *)(param_2 + 0x20));
      local_40 = (u32)(2);
      local_68 = (u32)(*(u32 *)(param_2 + 0x14));
      local_3c = (u8)(*(u8 *)(param_2 + 0xb));
      local_64 = (u32)(*(u32 *)(param_2 + 0x18));
      local_60 = (u32)(*(u32 *)(param_2 + 0x1c));
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar1), (int)(*(u32 *)(param_2 + 0xc)), (s64)(uVar2), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,(u32)*(u8 *)(param_2 + 0x11))), 0xffffffffffffffff);
  }
  return;
}

// CANDIDATE: MAIN 0x180139730
extern "C" void FUN_180139730(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  lVar1 = (s64)(((s64(*)(s64, u32))ext::FUN_180139240)((s64)(param_1), 0xffffffff));
  lVar2 = (s64)(((s64(*)(s64, u32))ext::FUN_180139140)((s64)(param_1), 0xffffffff));
  if (((lVar1 != 0) || (lVar1 = param_1 + 0x20, lVar1 != 0)) && ((*(u8 *)(lVar1 + 8) & 2) != 0)) {
    if (*(char *)(lVar1 + 9) == -1) {
      ((u64(*)())ext::FUN_180138f40)();
    }
    else {
      ((u64(*)(u64, s64, int))ext::FUN_180139030)((u64)(param_1), (s64)(lVar1), (int)(*(char *)(lVar1 + 9)));
    }
  }
  if ((lVar2 != 0) && ((*(u8 *)(lVar2 + 8) & 2) != 0)) {
    if (*(char *)(lVar2 + 9) == -1) {
      ((u64(*)())ext::FUN_180138f40)();
    }
    else {
      ((u64(*)(u64, s64, int))ext::FUN_180139030)((u64)(param_1), (s64)(lVar2), (int)(*(char *)(lVar2 + 9)));
    }
  }
  if ((((*(u8 *)(lVar1 + 8) & 1) != 0) && (lVar2 != 0)) && (lVar1 != lVar2)) {
    ((u64(*)(u64, s64, s64))ext::FUN_1801399a0)((u64)(param_1), (s64)(lVar1), (s64)(lVar2));
    return;
  }
  ((u64(*)(u64, s64))ext::FUN_180139800)((u64)(param_1), (s64)(lVar1));
  return;
}

// CANDIDATE: MAIN 0x180135690
extern "C" float FUN_180135690(s64 param_1)
{
  u8 bVar1;
  u16 uVar2;
  u64 uVar3;
  u64 uVar4;
  float fVar5;
  float xo_XMM0_Da;
  uVar2 = (u16)(((u16(*)(s64, int))ext::FUN_180134b10)((s64)(((u8 *)ext::DAT_1807e5778)), (int)(*(u32 *)(param_1 + 0x18))));
  uVar4 = (u64)((uVar2) & 0xffffffff);
  if (*(char *)(*(s64 *)(param_1 + 8) + 1 + (s64)*(int *)(param_1 + 0x18) * 0x10) == -1) {
    uVar3 = (u64)(uVar4);
    if (((*(u32*)ext::DAT_180b65f18) >> 4 & 1) == 0) {
      uVar3 = (u64)((u64)((int)(uVar2) - 0x1e));
    }
    if ((float)uVar3 <= *(float *)(param_1 + 0x24)) {
      ((float(*)(s64, char))ext::FUN_1801365e0)((s64)(param_1), '\0');
    }
  }
  fVar5 = (float)((float)uVar4 - 1.0f);
  if (fVar5 < *(float *)(param_1 + 0x24)) {
    if ((*(u8 *)(*(s64 *)(param_1 + 8) + 5 + (s64)*(int *)(param_1 + 0x18) * 0x10) & 2)
        == 0) {
      bVar1 = (u8)(*(u8 *)(*(s64 *)(param_1 + 8) + 1 + (s64)*(int *)(param_1 + 0x18) * 0x10));
      if (bVar1 == 0xff) {
        xo_XMM0_Da = (float)(((float(*)(s64, char))ext::FUN_1801365e0)((s64)(param_1), '\0'));
        return (float)(xo_XMM0_Da);
      }
      *(u32 *)(param_1 + 0x20) = (u32)bVar1;
      *(u32 *)(param_1 + 0x24) = 0;
    }
  }
  return (float)(fVar5);
}

// CANDIDATE: MAIN 0x180137000
extern "C" float FUN_180137000(u64 *param_1, u16 *param_2, u16 *param_3, float param_4)
{
  u8 bVar1;
  u8 bVar2;
  u16 *puVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u64 uVar7;
  u16 uVar8;
  u16 *puVar9;
  u8 *pbVar10;
  int iVar11;
  u32 uVar12;
  u16 *puVar13;
  s64 lVar14;
  s64 lVar15;
  float fVar16;
  float fVar17;
  uVar12 = (u32)(SUB84(param_3,0));
  if ((param_3 == (u16 *)0x0) || (param_4 == 0.0f)) {
    uVar7 = (u64)(*(u64 *)(param_2 + 4));
    *param_1 = *(u64 *)param_2;
    param_1[1] = uVar7;
    uVar7 = (u64)(*(u64 *)(param_2 + 0xc));
    param_1[2] = *(u64 *)(param_2 + 8);
    param_1[3] = uVar7;
    uVar7 = (u64)(*(u64 *)(param_2 + 0x14));
    param_1[4] = *(u64 *)(param_2 + 0x10);
    param_1[5] = uVar7;
    uVar7 = (u64)(*(u64 *)(param_2 + 0x1c));
    param_1[6] = *(u64 *)(param_2 + 0x18);
    param_1[7] = uVar7;
    fVar16 = (float)(*(float *)(param_2 + 0x20));
    uVar12 = (u32)(*(u32 *)(param_2 + 0x22));
    uVar4 = (u32)(*(u32 *)(param_2 + 0x24));
    uVar5 = (u32)(*(u32 *)(param_2 + 0x26));
    *(float *)(param_1 + 8) = fVar16;
    *(u32 *)((s64)param_1 + 0x44) = uVar12;
    *(u32 *)(param_1 + 9) = uVar4;
    *(u32 *)((s64)param_1 + 0x4c) = uVar5;
    uVar7 = (u64)(*(u64 *)(param_2 + 0x2c));
    param_1[10] = *(u64 *)(param_2 + 0x28);
    param_1[0xb] = uVar7;
    *(u32 *)(param_1 + 0xc) = *(u32 *)(param_2 + 0x30);
    return (float)(fVar16);
  }
  if (param_4 == 1.0f) {
    uVar7 = (u64)(*(u64 *)(param_3 + 4));
    *param_1 = *(u64 *)param_3;
    param_1[1] = uVar7;
    uVar7 = (u64)(*(u64 *)(param_3 + 0xc));
    param_1[2] = *(u64 *)(param_3 + 8);
    param_1[3] = uVar7;
    uVar7 = (u64)(*(u64 *)(param_3 + 0x14));
    param_1[4] = *(u64 *)(param_3 + 0x10);
    param_1[5] = uVar7;
    uVar7 = (u64)(*(u64 *)(param_3 + 0x1c));
    param_1[6] = *(u64 *)(param_3 + 0x18);
    param_1[7] = uVar7;
    fVar16 = (float)(*(float *)(param_3 + 0x20));
    uVar12 = (u32)(*(u32 *)(param_3 + 0x22));
    uVar4 = (u32)(*(u32 *)(param_3 + 0x24));
    uVar5 = (u32)(*(u32 *)(param_3 + 0x26));
    *(float *)(param_1 + 8) = fVar16;
    *(u32 *)((s64)param_1 + 0x44) = uVar12;
    *(u32 *)(param_1 + 9) = uVar4;
    *(u32 *)((s64)param_1 + 0x4c) = uVar5;
    uVar7 = (u64)(*(u64 *)(param_3 + 0x2c));
    param_1[10] = *(u64 *)(param_3 + 0x28);
    param_1[0xb] = uVar7;
    uVar12 = (u32)(*(u32 *)(param_3 + 0x30));
  }
  else {
    if ((*param_2 == *param_3) && (param_2[1] == param_3[1])) {
      uVar7 = (u64)(*(u64 *)(param_2 + 4));
      fVar17 = (float)(1.0f - param_4);
      *param_1 = *(u64 *)param_2;
      param_1[1] = uVar7;
      uVar7 = (u64)(*(u64 *)(param_2 + 0xc));
      param_1[2] = *(u64 *)(param_2 + 8);
      param_1[3] = uVar7;
      uVar7 = (u64)(*(u64 *)(param_2 + 0x14));
      param_1[4] = *(u64 *)(param_2 + 0x10);
      param_1[5] = uVar7;
      uVar7 = (u64)(*(u64 *)(param_2 + 0x1c));
      param_1[6] = *(u64 *)(param_2 + 0x18);
      param_1[7] = uVar7;
      fVar16 = (float)(*(float *)(param_2 + 0x20));
      uVar4 = (u32)(*(u32 *)(param_2 + 0x22));
      uVar5 = (u32)(*(u32 *)(param_2 + 0x24));
      uVar6 = (u32)(*(u32 *)(param_2 + 0x26));
      *(float *)(param_1 + 8) = fVar16;
      *(u32 *)((s64)param_1 + 0x44) = uVar4;
      *(u32 *)(param_1 + 9) = uVar5;
      *(u32 *)((s64)param_1 + 0x4c) = uVar6;
      uVar7 = (u64)(*(u64 *)(param_2 + 0x2c));
      param_1[10] = *(u64 *)(param_2 + 0x28);
      param_1[0xb] = uVar7;
      *(u32 *)(param_1 + 0xc) = *(u32 *)(param_2 + 0x30);
      if (*param_2 != 0) {
        iVar11 = (int)(0);
        puVar13 = (u16 *)(param_2 + 0x12);
        lVar15 = (s64)((s64)param_2 - (s64)param_3);
        lVar14 = (s64)((s64)param_1 - (s64)param_3);
        puVar3 = (u16 *)(param_3);
        do {
          puVar9 = (u16 *)(puVar3 + 2);
          *(u8 *)(lVar14 + (s64)puVar9) =
               (u8)(s64)
                     ((float)*(u8 *)(lVar15 + (s64)puVar9) * fVar17 +
                     (float)(u8)*puVar9 * param_4);
          *(u8 *)(lVar14 + 1 + (s64)puVar9) =
               (u8)(s64)
                     ((float)*(u8 *)(lVar15 + 1 + (s64)puVar9) * fVar17 +
                     (float)*(u8 *)((s64)puVar3 + 5) * param_4);
          bVar1 = (u8)(*(u8 *)(lVar15 + 2 + (s64)puVar9));
          uVar8 = (u16)(puVar3[3]);
          *(u8 *)(lVar14 + 3 + (s64)puVar9) = 0;
          *(u8 *)(lVar14 + 2 + (s64)puVar9) =
               (u8)(s64)((float)bVar1 * fVar17 + (float)(u8)uVar8 * param_4);
          fVar16 = ((float(*)(float, float, u32))ext::FUN_1801353d0)((float)((float)*puVar13), (float)((float)*(u16 *)
                                         (((s64)param_3 - (s64)param_2) +
                                         (s64)puVar13)), (u32)(uVar12));
          iVar11 = (int)(iVar11 + 1);
          *(short *)(((s64)param_1 - (s64)param_2) + (s64)puVar13) =
               (short)(s64)fVar16;
          puVar13 = (u16 *)(puVar13 + 1);
          puVar3 = (u16 *)(puVar9);
        } while (iVar11 < (int)(u32)*param_2);
      }
      iVar11 = (int)(0);
      *(u16 *)((s64)param_1 + (s64)(int)(*param_2 - 1) * 2 + 0x24) = 0xff;
      if (param_2[1] != 0) {
        pbVar10 = (u8 *)((u8 *)((s64)param_3 + 0x37));
        lVar14 = (s64)((s64)param_1 - (s64)param_3);
        puVar13 = (u16 *)(param_2 + 0x2a);
        do {
          bVar1 = (u8)(pbVar10[(s64)param_2 - (s64)param_3]);
          bVar2 = (u8)(*pbVar10);
          (pbVar10 + lVar14 + -2)[0] = 0;
          (pbVar10 + lVar14 + -2)[1] = 0;
          pbVar10[lVar14 + -3] = 0;
          pbVar10[lVar14] = (u8)(s64)((float)bVar1 * fVar17 + (float)bVar2 * param_4);
          fVar16 = ((float(*)(float, float, u32))ext::FUN_1801353d0)((float)((float)*puVar13), (float)((float)*(u16 *)
                                         (((s64)param_3 - (s64)param_2) +
                                         (s64)puVar13) + fVar17), (u32)(uVar12));
          iVar11 = (int)(iVar11 + 1);
          pbVar10 = (u8 *)(pbVar10 + 4);
          *(short *)((s64)puVar13 + ((s64)param_1 - (s64)param_2)) =
               (short)(s64)fVar16;
          puVar13 = (u16 *)(puVar13 + 1);
        } while (iVar11 < (int)(u32)param_2[1]);
      }
      *(u16 *)((s64)param_1 + (s64)(int)(param_2[1] - 1) * 2 + 0x54) = 0xff;
      return (float)(fVar16);
    }
    uVar7 = (u64)(*(u64 *)(param_2 + 4));
    *param_1 = *(u64 *)param_2;
    param_1[1] = uVar7;
    uVar7 = (u64)(*(u64 *)(param_2 + 0xc));
    param_1[2] = *(u64 *)(param_2 + 8);
    param_1[3] = uVar7;
    uVar7 = (u64)(*(u64 *)(param_2 + 0x14));
    param_1[4] = *(u64 *)(param_2 + 0x10);
    param_1[5] = uVar7;
    uVar7 = (u64)(*(u64 *)(param_2 + 0x1c));
    param_1[6] = *(u64 *)(param_2 + 0x18);
    param_1[7] = uVar7;
    fVar16 = (float)(*(float *)(param_2 + 0x20));
    uVar12 = (u32)(*(u32 *)(param_2 + 0x22));
    uVar4 = (u32)(*(u32 *)(param_2 + 0x24));
    uVar5 = (u32)(*(u32 *)(param_2 + 0x26));
    *(float *)(param_1 + 8) = fVar16;
    *(u32 *)((s64)param_1 + 0x44) = uVar12;
    *(u32 *)(param_1 + 9) = uVar4;
    *(u32 *)((s64)param_1 + 0x4c) = uVar5;
    uVar7 = (u64)(*(u64 *)(param_2 + 0x2c));
    param_1[10] = *(u64 *)(param_2 + 0x28);
    param_1[0xb] = uVar7;
    uVar12 = (u32)(*(u32 *)(param_2 + 0x30));
  }
  *(u32 *)(param_1 + 0xc) = uVar12;
  return (float)(fVar16);
}

// CANDIDATE: MAIN 0x18013a670
extern "C" void FUN_18013a670(u64 param_1, u16 *param_2)
{
  D2Buf<40> d2fr_28_b;
  short sVar1;
  u64 uVar2;
  u32 uVar3;
  short sVar4;
  u8 auStack_48 [32];
  char *const local_28 = (char *)((u8 *)d2fr_28_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_28_b.w + 16);
  if (*(char *)((s64)param_2 + 5) == -2) {
    uVar3 = (u32)((u32)*(u8 *)((s64)param_2 + 3));
    if ((*(u32*)ext::DAT_1807e57d0) <= (int)(u32)*(u8 *)((s64)param_2 + 3)) {
      uVar3 = (u32)((*(u32*)ext::DAT_1807e57d0) - 1);
    }
    uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_180134cb0)((s64)(((u8 *)ext::DAT_1807e5778)), (int)(uVar3)));
    sVar1 = (short)(((u16(*)(s64, int))ext::FUN_180134b10)((s64)(((u8 *)ext::DAT_1807e5778)), (int)(uVar3)));
    if ((*(u8 *)((s64)param_2 + 3) != uVar3) ||
       (sVar4 = param_2[3], (int)(sVar1) <= (int)sVar4)) {
      sVar4 = (short)(sVar1 + -1);
    }
    ((u64(*)(u64, char *, u64))ext::FUN_1803f3110)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (char *)(local_28), (u64)((u64)(u16)*param_2));
    *(char *)((s64)param_2 + 3) = (char)uVar3;
    *(char *)(param_2 + 2) = (char)uVar2;
    param_2[3] = sVar4;
    *param_2 = 0xffff;
    *(u8 *)((s64)param_2 + 5) = 0xff;
    *(u8 *)(param_2 + 1) = 0;
  }
  return;
}

