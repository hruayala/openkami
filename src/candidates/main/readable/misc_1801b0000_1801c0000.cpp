// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_1801b0000_1801c0000.cpp. Not built.

// CANDIDATE: MAIN 0x1801b6fc0
extern "C" void FUN_1801b6fc0(s64 param_1, u8 param_2, float param_3_f)
{
  u32 param_3 = (u32)*(u32 *)&param_3_f;
  u8 bVar1;
  s64 lVar2;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 != 0) &&
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
      ((int)(u32)bVar1 < *(int *)(param_1 + 0x20))) &&
     (*(int *)((u64)bVar1 * 200 + 0xa8 + lVar2) < 0)) {
    *(u32 *)((u64)bVar1 * 200 + 0x2c + lVar2) = param_3;
    return;
  }
  *(u32*)ext::DAT_1809a6f1c = param_3;
  return;
}

// CANDIDATE: MAIN 0x1801b9390
extern "C" float FUN_1801b9390(int *param_1, u8 *param_2, u8 *param_3, int param_4)
{
  d2cVec local_18;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_18), (u64)(param_2), (u64)(param_3));
  *param_1 = (int)((local_18.x / local_18.w) * 16.0f);
  param_1[1] = (int)((local_18.y / local_18.w) * 16.0f);
  local_18.z = local_18.z / local_18.w;
  if (param_4 == 0) {
    local_18.z = local_18.z * 16.0f;
    local_18.w = local_18.w * 16.0f;
  }
  param_1[2] = (int)local_18.z;
  param_1[3] = (int)local_18.w;
  return (float)(local_18.z);
}

// CANDIDATE: MAIN 0x1801b9980
extern "C" s64 FUN_1801b9980(s64 param_1, u8 *param_2, float *param_3, float param_4, float param_5, float param_6)
{
  D2Buf<56> d2fr_38_b;
  d2cVec *pcVar1;
  u64 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_38), (float)((float)(int)*(short *)param_1), (float)((float)(int)*(short *)(param_1 + 2)), (float)((float)(int)*(short *)(param_1 + 4)), (float)(1.0f));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_38), (u64)(local_28), (u64)(param_2)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_38), (u64)(pcVar1));
  fVar5 = (float)((float)(int)*(short *)(param_1 + 6) + param_4);
  fVar3 = (float)((float)(int)*(short *)(param_1 + 8) + param_5);
  fVar4 = (float)((float)(int)*(short *)(param_1 + 10) + param_6);
  uVar2 = (u64)((u64)(u32)(s32)(char)((u16)*(short *)(param_1 + 10) >> 8));
  if ((((param_3[1] <= local_38.y + fVar3) && (local_38.y - fVar3 <= param_3[1])) &&
      (*param_3 <= local_38.x + fVar5)) &&
     (((local_38.x - fVar5 <= *param_3 && (param_3[2] <= local_38.z + fVar4)) &&
      (local_38.z - fVar4 <= param_3[2])))) {
    return (s64)(CONCAT71(uVar2,1));
  }
  return (s64)((u64)uVar2 << 8);
}

// CANDIDATE: MAIN 0x1801bc5b0
extern "C" u32 FUN_1801bc5b0()
{
  s64 lVar1;
  u32 uVar2;
  int iVar3;
  u32 *puVar4;
  int iVar5;
  u32 *puVar6;
  if (0x26f < (*(u32*)ext::DAT_18079bea0)) {
    if ((*(u32*)ext::DAT_18079bea0) == 0x271) {
      (*(u32*)ext::DAT_1809a7c80) = 0x1571;
      iVar5 = (int)(1);
      do {
        lVar1 = (s64)((s64)iVar5);
        iVar3 = ((((u32 *)ext::DAT_1809a7c80))[iVar5 + -1] >> 0x1e ^ (((u32 *)ext::DAT_1809a7c80))[iVar5 + -1]) * 0x6c078965 +
                iVar5;
        iVar5 = (int)(iVar5 + 1);
        (((u32 *)ext::DAT_1809a7c80))[lVar1] = iVar3;
      } while (iVar5 < 0x270);
    }
    puVar6 = (u32 *)(((u8 *)ext::DAT_1809a7c80));
    puVar4 = (u32 *)(((u8 *)ext::DAT_1809a800c));
    do {
      uVar2 = (u32)((puVar6[1] ^ *puVar6) & 0x7fffffff ^ *puVar6);
      *puVar6 = (((u32 *)ext::DAT_18079bea8))[uVar2 & 1] ^ uVar2 >> 1 ^ puVar6[0x18d];
      puVar6 = (u32 *)(puVar6 + 1);
    } while ((s64)puVar6 < (u64)(((u8 *)ext::DAT_1809a800c)));
    do {
      uVar2 = (u32)((puVar4[1] ^ *puVar4) & 0x7fffffff ^ *puVar4);
      *puVar4 = (((u32 *)ext::DAT_18079bea8))[uVar2 & 1] ^ uVar2 >> 1 ^ puVar4[-0xe3];
      puVar4 = (u32 *)(puVar4 + 1);
    } while ((s64)puVar4 < (u64)(((u8 *)ext::DAT_1809a863c)));
    uVar2 = (u32)(((*(u32*)ext::DAT_1809a863c) ^ (*(u32*)ext::DAT_1809a7c80)) & 0x7fffffff ^ (*(u32*)ext::DAT_1809a863c));
    (*(u32*)ext::DAT_1809a863c) = (((u32 *)ext::DAT_18079bea8))[uVar2 & 1] ^ uVar2 >> 1 ^ (*(u32*)ext::DAT_1809a82b0);
    (*(u32*)ext::DAT_18079bea0) = 0;
  }
  lVar1 = (s64)((s64)(*(u32*)ext::DAT_18079bea0));
  (*(u32*)ext::DAT_18079bea0) = (*(u32*)ext::DAT_18079bea0) + 1;
  uVar2 = (u32)((((u32 *)ext::DAT_1809a7c80))[lVar1] ^ (((u32 *)ext::DAT_1809a7c80))[lVar1] >> 0xb);
  uVar2 = (u32)(uVar2 ^ (uVar2 & 0xff3a58ad) << 7);
  uVar2 = (u32)(uVar2 ^ (uVar2 & 0xffffdf8c) << 0xf);
  return (u32)(uVar2 >> 0x12 ^ uVar2);
}

// CANDIDATE: MAIN 0x1801b71f0
extern "C" u64 FUN_1801b71f0(s64 param_1)
{
  u32 uVar1;
  int iVar2;
  u32 *puVar3;
  u64 uVar4;
  u64 uVar5;
  puVar3 = (u32 *)((u32 *)((s64(*)(u64))ext::FUN_1801b8710)((u64)(*(u64 *)(*(u8 **)ext::DAT_18079ba20))));
  if (puVar3 == (u32 *)0x0) {
    return (u64)(0);
  }
  *(u32 **)(param_1 + 0x10) = puVar3;
  uVar1 = (u32)(puVar3[*puVar3]);
  iVar2 = (int)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670630))((u64)((char *)((u64)uVar1 + (s64)puVar3)), (u64)("RUNOFS64"), 8));
  if (iVar2 == 0) {
    uVar4 = (u64)(*(u64 *)((char *)((u64)uVar1 + (s64)puVar3) + 0x10));
  }
  else {
    uVar4 = (u64)((u64)puVar3[2]);
  }
  uVar1 = (u32)(puVar3[*puVar3]);
  iVar2 = (int)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670630))((u64)((char *)((u64)uVar1 + (s64)puVar3)), (u64)("RUNOFS64"), 8));
  if (iVar2 == 0) {
    uVar5 = (u64)(*(u64 *)((char *)((u64)uVar1 + (s64)puVar3) + 0x18));
  }
  else {
    uVar5 = (u64)((u64)puVar3[3]);
  }
  ((u64(*)(s64, int, s64, short *))ext::FUN_1803dc210)((s64)((*(u8 **)ext::DAT_1807a8b30)), 3, (s64)(uVar5 + (s64)puVar3), (short *)(uVar4 + (s64)puVar3));
  uVar1 = (u32)(puVar3[*puVar3]);
  iVar2 = (int)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670630))((u64)((char *)((u64)uVar1 + (s64)puVar3)), (u64)("RUNOFS64"), 8));
  if (iVar2 == 0) {
    uVar4 = (u64)(*(u64 *)((char *)((u64)uVar1 + (s64)puVar3) + 8));
  }
  else {
    uVar4 = (u64)((u64)puVar3[1]);
  }
  *(u64 *)((*(u8 **)ext::DAT_18079bef8) + 0x10) = uVar4 + (s64)puVar3;
  ((u64(*)(u64))ext::FUN_1801cbfc0)((u64)(((u8 *)ext::DAT_1809c15a0)));
  ((u64(*)(s64, u32))ext::FUN_1801cbef0)((s64)(((u8 *)ext::DAT_1809c15a0)), 2);
  return (u64)(1);
}

// CANDIDATE: MAIN 0x1801b7410
extern "C" void FUN_1801b7410(s64 param_1, s64 param_2, u8 param_3)
{
  int iVar1;
  s64 lVar2;
  iVar1 = (int)(0);
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar2 = (s64)(0);
    do {
      if ((param_2 != *(s64 *)(param_1 + 8) + (s64)iVar1 * 200) &&
         (param_2 == *(s64 *)(lVar2 + 0x98 + *(s64 *)(param_1 + 8)))) {
        *(u8 *)(param_2 + 0x7e) = param_3;
        ((u64(*)(u64, u64))ext::FUN_1801b7410)((u64)(param_1), (u64)((s64)iVar1 * 200 + *(s64 *)(param_1 + 8)));
      }
      iVar1 = (int)(iVar1 + 1);
      lVar2 = (s64)(lVar2 + 200);
    } while (iVar1 < *(int *)(param_1 + 0x20));
  }
  return;
}

// CANDIDATE: MAIN 0x1801b7600
extern "C" void FUN_1801b7600(s64 param_1, s64 param_2, u16 param_3)
{
  int iVar1;
  s64 lVar2;
  iVar1 = (int)(0);
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar2 = (s64)(0);
    do {
      if ((param_2 != *(s64 *)(param_1 + 8) + (s64)iVar1 * 200) &&
         (param_2 == *(s64 *)(lVar2 + 0x98 + *(s64 *)(param_1 + 8)))) {
        *(float *)(param_2 + 0x28) = (float)param_3;
        ((u64(*)(u64, u64))ext::FUN_1801b7600)((u64)(param_1), (u64)((s64)iVar1 * 200 + *(s64 *)(param_1 + 8)));
      }
      iVar1 = (int)(iVar1 + 1);
      lVar2 = (s64)(lVar2 + 200);
    } while (iVar1 < *(int *)(param_1 + 0x20));
  }
  return;
}

// CANDIDATE: MAIN 0x1801b91f0
extern "C" int FUN_1801b91f0(u64 param_1)
{
  short *psVar1;
  u32 uVar2;
  int iVar3;
  u32 *puVar4;
  int iVar5;
  iVar5 = (int)(0);
  if ((*(u16*)ext::DAT_18079ba32) != -1) {
    puVar4 = (u32 *)(((u8 *)ext::DAT_18079ba38));
    do {
      uVar2 = (u32)(puVar4[-1]);
      if (((uVar2 == 0xffffffff) ||
          ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                     ((u64)((uVar2 & 0xffff) >> 5) + (u64)(uVar2 >> 0x10) * 8) * 4) &
           0x80000000U >> ((u8)uVar2 & 0x1f)) == 0)) ||
         ((uVar2 = *puVar4, uVar2 != 0xffffffff &&
          ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                     ((u64)((uVar2 & 0xffff) >> 5) + (u64)(uVar2 >> 0x10) * 8) * 4) &
           0x80000000U >> ((u8)uVar2 & 0x1f)) != 0)))) {
        iVar3 = (int)(0);
      }
      else {
        iVar3 = (int)(1);
      }
      iVar5 = (int)(iVar5 + iVar3);
      psVar1 = (short *)((short *)((s64)puVar4 + 6));
      puVar4 = (u32 *)(puVar4 + 3);
    } while (*psVar1 != -1);
  }
  return (int)(iVar5);
}

