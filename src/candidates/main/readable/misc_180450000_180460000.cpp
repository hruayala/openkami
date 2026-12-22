// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180450000_180460000.cpp. Not built.

// CANDIDATE: MAIN 0x180455530
extern "C" u64 FUN_180455530(short param_1, short *param_2, short *param_3)
{
  u16 uVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  short sVar5;
  s64 lVar6;
  s64 lVar7;
  lVar6 = (s64)(0);
  sVar5 = (short)(0);
  if (param_1 < 0) {
    *param_3 = 0;
    return (u64)(0xffffffff);
  }
  if (*(u32 *)(((u8 *)ext::DAT_180b58910) + (s64)*param_2 * 0x28) != 0) {
    lVar6 = (u64)*(u32 *)(((u8 *)ext::DAT_180b58910) + (s64)*param_2 * 0x28) +
            (((u64 *)ext::DAT_180b58920))[(s64)*param_2 * 5];
  }
  sVar2 = (short)(param_2[0xf]);
  lVar7 = (s64)((u64)*(u32 *)(lVar6 + 4) + lVar6);
  iVar4 = (int)(((u32(*)())ext::FUN_180455270)());
  if (iVar4 == 2) {
    cVar3 = (char)(*(char *)(lVar7 + 3 + (s64)(char)sVar2 * 4));
  }
  else {
    cVar3 = (char)(*(char *)(lVar7 + 1 + (s64)(char)sVar2 * 4));
  }
  if (cVar3 < '\0') {
    *param_3 = 0;
    return (u64)(1);
  }
  lVar7 = (s64)((u64)*(u32 *)(lVar6 + 0xc) + lVar6);
  uVar1 = (u16)(*(u16 *)(lVar7 + 6 + (s64)cVar3 * 8));
  lVar6 = (s64)((u64)*(u32 *)(lVar7 + (s64)cVar3 * 8) + lVar6);
  if (*(short *)(lVar6 + (s64)(int)(uVar1 - 1) * 4) <= param_1) {
    *param_3 = *(short *)(lVar6 + 2 + (s64)(int)(uVar1 - 1) * 4);
    return (u64)(0);
  }
  if (uVar1 != 0) {
    do {
      lVar7 = (s64)((s64)sVar5);
      sVar2 = (short)(*(short *)(lVar6 + lVar7 * 4));
      if (param_1 == sVar2) {
        *param_3 = *(short *)(lVar6 + 2 + lVar7 * 4);
        return (u64)(0);
      }
      if (param_1 < sVar2) {
        sVar5 = (short)(*(short *)(lVar6 + -4 + lVar7 * 4));
        sVar2 = (short)(*(short *)(lVar6 + -2 + lVar7 * 4));
        *param_3 = sVar2 - (short)(int)(((float)(int)(short)(sVar2 - *(short *)(lVar6 + 2 +
                                                                               lVar7 * 4)) /
                                        (float)(int)(short)(*(short *)(lVar6 + lVar7 * 4) - sVar5))
                                       * (float)((int)param_1 - (int)sVar5));
        return (u64)(0);
      }
      sVar5 = (short)(sVar5 + 1);
    } while ((int)sVar5 < (int)(u32)uVar1);
  }
  *param_3 = 0;
  return (u64)(0xffffffff);
}

// CANDIDATE: MAIN 0x1804556d0
extern "C" u64 FUN_1804556d0(short param_1, short *param_2, short *param_3)
{
  u16 uVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  u16 uVar6;
  u64 uVar8;
  s64 lVar9;
  s64 lVar10;
  u64 uVar7;
  uVar7 = (u64)(0);
  *param_3 = 0;
  if (param_1 < 0) {
    return (u64)(0xffffffff);
  }
  uVar8 = (u64)(uVar7);
  if (*(u32 *)(((u8 *)ext::DAT_180b58910) + (s64)*param_2 * 0x28) != 0) {
    uVar8 = (u64)*(u32 *)(((u8 *)ext::DAT_180b58910) + (s64)*param_2 * 0x28) +
            (((u64 *)ext::DAT_180b58920))[(s64)*param_2 * 5];
  }
  sVar3 = (short)(param_2[0xf]);
  lVar10 = (s64)(*(u32 *)(uVar8 + 4) + uVar8);
  iVar5 = (int)(((u32(*)())ext::FUN_180455270)());
  if (iVar5 == 2) {
    cVar4 = (char)(*(char *)(lVar10 + 2 + (s64)(char)sVar3 * 4));
  }
  else {
    cVar4 = (char)(*(char *)(lVar10 + (s64)(char)sVar3 * 4));
  }
  if (cVar4 < '\0') {
    return (u64)(1);
  }
  lVar10 = (s64)(*(u32 *)(uVar8 + 8) + uVar8);
  uVar1 = (u16)(*(u16 *)(lVar10 + 6 + (s64)cVar4 * 8));
  lVar10 = (s64)(*(u32 *)(lVar10 + (s64)cVar4 * 8) + uVar8);
  if (*(short *)(lVar10 + (s64)(int)(uVar1 - 1) * 4) <= param_1) {
    *param_3 = *(short *)(lVar10 + 2 + (s64)(int)(uVar1 - 1) * 4);
    return (u64)(0);
  }
  if (uVar1 != 0) {
    do {
      lVar9 = (s64)((s64)(short)uVar7);
      sVar3 = (short)(*(short *)(lVar10 + lVar9 * 4));
      if (param_1 == sVar3) {
        *param_3 = *(short *)(lVar10 + 2 + lVar9 * 4);
        return (u64)(0);
      }
      if (param_1 < sVar3) {
        sVar3 = (short)(*(short *)(lVar10 + -4 + lVar9 * 4));
        sVar2 = (short)(*(short *)(lVar10 + -2 + lVar9 * 4));
        *param_3 = sVar2 - (short)(int)(((float)(int)(short)(sVar2 - *(short *)(lVar10 + 2 +
                                                                               lVar9 * 4)) /
                                        (float)(int)(short)(*(short *)(lVar10 + lVar9 * 4) - sVar3))
                                       * (float)((int)param_1 - (int)sVar3));
        return (u64)(0);
      }
      uVar6 = (u16)((short)uVar7 + 1);
      uVar7 = (u64)((u64)uVar6);
    } while ((int)(short)uVar6 < (int)(u32)uVar1);
  }
  return (u64)(0xffffffff);
}

// CANDIDATE: MAIN 0x180455a00
extern "C" int FUN_180455a00(short *param_1)
{
  s64 lVar1;
  u64 uVar2;
  lVar1 = (s64)(*(s64 *)(((u8 *)ext::DAT_180b57a80) + (s64)*param_1 * 8));
  if (*(char *)(lVar1 + 0xc) != '\0') {
    uVar2 = (u64)(*(u32 *)(lVar1 + 4)) + lVar1;
  }
  else {
    uVar2 = (u64)(*(u32 *)(lVar1 + 4));
  }
  if (4 < (*(u8 *)((u64)(u16)param_1[0x14] * 0x20 + 0xb + uVar2) & 0xc)) {
    return (int)((u32)((u16)param_1[0x14] >> 3) << 8);
  }
  if ((*(u32*)ext::DAT_180b57a20) == 2) {
    return (int)(~(u32)((u16)param_1[7] >> 2) & 1);
  }
  return (int)(~(u32)((u16)param_1[7] >> 1) & 1);
}

// CANDIDATE: MAIN 0x1804538b0
extern "C" u8 FUN_1804538b0(s64 param_1)
{
  u8 uVar1;
  uVar1 = (u8)(((u64(*)())ext::FUN_180453620)());
  if (*(s64 *)(param_1 + 8) != 0) {
    ((u64(*)(s64, int))ext::FUN_18000bd00)((s64)(*(s64 *)(param_1 + 8)), 0);
  }
  return (u8)(uVar1);
}

