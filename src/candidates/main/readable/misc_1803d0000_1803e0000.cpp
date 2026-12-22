// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_1803d0000_1803e0000.cpp. Not built.

// CANDIDATE: MAIN 0x1803d4560
extern "C" void FUN_1803d4560(u8 *param_1, s64 param_2, int param_3)
{
  D2Buf<56> d2fr_38_b;
  u8 *pCVar1;
  int *piVar2;
  u8 *puVar3;
  u8 uVar4;
  u8 *puVar5;
  int iVar6;
  u32 local_res20 [2];
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2fr_38_b.w + 8);
  u32 * &local_28 = *(u32 * *)((u8 *)d2fr_38_b.w + 16);
  s64 *const local_20 = (s64 *)((u8 *)d2fr_38_b.w + 24);
  local_30 = (u64)(0xfffffffffffffffe);
  iVar6 = (int)(0x100);
  local_20[0] = 0;
  local_20[1] = 0;
  local_28 = (u32 *)(local_res20);
  local_res20[0] = 1;
  pCVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180670770))());
  piVar2 = (int *)((int *)((u64(*)(u64, u64, u64, u32, s32, u64, u64))(*(void **)ext::DAT_180670778))((u64)(pCVar1), (u64)(local_38), (u64)(param_1), 0, 4, (u64)(local_res20[0]), (u64)(local_20)));
  if (*piVar2 != 0) {
    puVar5 = (u8 *)((u8 *)(param_2 + 2));
    puVar3 = (u8 *)((u8 *)(local_20[0] + 1));
    do {
      puVar3[1] = puVar3[(param_2 - local_20[0]) + -1];
      *puVar3 = puVar5[-1];
      puVar3[-1] = *puVar5;
      uVar4 = (u8)((u8)((u32)(u8)puVar5[1] * param_3));
      if (0xff < (u32)(u8)puVar5[1] * param_3) {
        uVar4 = (u8)(0xff);
      }
      puVar3[2] = uVar4;
      puVar3 = (u8 *)(puVar3 + 4);
      puVar5 = (u8 *)(puVar5 + 4);
      iVar6 = (int)(iVar6 + -1);
    } while (iVar6 != 0);
    pCVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180670770))());
    ((u64(*)(u64, u64, u32))(*(void **)ext::DAT_180670780))((u64)(pCVar1), (u64)(param_1), 0);
  }
  return;
}

// CANDIDATE: MAIN 0x1803d7360
extern "C" void FUN_1803d7360(s64 param_1)
{
  D2Buf<1064> d2fr_428_b;
  float fVar1;
  u32 uVar2;
  u32 uVar3;
  u8 *this_;
  s64 lVar4;
  s64 lVar5;
  u32 uVar6;
  float fVar7;
  u8 auStackY_468 [32];
  u32 &local_428 = *(u32 *)((u8 *)d2fr_428_b.w);
  u32 &uStack_424 = *(u32 *)((u8 *)d2fr_428_b.w + 4);
  u32 &uStack_420 = *(u32 *)((u8 *)d2fr_428_b.w + 8);
  u32 &uStack_41c = *(u32 *)((u8 *)d2fr_428_b.w + 12);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_428_b.w + 1024);
  fVar1 = (float)(*(float *)(param_1 + 0x28));
  lVar4 = (s64)(0);
  lVar5 = (s64)(0x40);
  uVar6 = (u32)(0x80);
  *(float *)(param_1 + 0x5b00) = 1.0f - (*(float*)ext::DAT_1807a8a14) / ((*(float*)ext::DAT_1807a8a14) - (*(float*)ext::DAT_1807a8a10));
  *(float *)(param_1 + 0x5b04) = 1.0f / ((*(float*)ext::DAT_1807a8a14) - (*(float*)ext::DAT_1807a8a10));
  do {
    fVar7 = 393243.3f /
            ((float)(int)(0x1c00 - (*(u32 *)((s64)&(*(u64*)ext::DAT_1807a8600) + lVar4) >> 0x13 & 0x1fe0)) -
            -5.554055f);
    uVar3 = (u32)(0);
    if ((fVar1 < fVar7) &&
       (uVar3 = (int)(s64)((128.0f / (*(float *)(param_1 + 0x2c) - fVar1)) * (fVar7 - fVar1)) +
                1, 0x80 < uVar3)) {
      uVar3 = (u32)(uVar6);
    }
    *(u32 *)((s64)&local_428 + lVar4) = *(u32 *)((s64)&(*(u64*)ext::DAT_1807a8600) + lVar4);
    uVar2 = (u32)(*(u32 *)((s64)&(*(u64*)ext::DAT_1807a8604) + lVar4));
    *(u8 *)((s64)&local_428 + lVar4 + 3) = 0;
    *(u32 *)((s64)&local_428 + lVar4) =
         *(u32 *)((s64)&local_428 + lVar4) | uVar3 << 0x18;
    fVar7 = (float)(393243.3f / ((float)(int)(0x1c00 - (uVar2 >> 0x13 & 0x1fe0)) - -5.554055f));
    uVar3 = (u32)(0);
    if ((fVar1 < fVar7) &&
       (uVar3 = (int)(s64)((128.0f / (*(float *)(param_1 + 0x2c) - fVar1)) * (fVar7 - fVar1)) +
                1, 0x80 < uVar3)) {
      uVar3 = (u32)(uVar6);
    }
    *(u32 *)((s64)&uStack_424 + lVar4) = uVar2;
    uVar2 = (u32)(*(u32 *)((s64)&(*(u64*)ext::DAT_1807a8608) + lVar4));
    *(u8 *)((s64)&uStack_424 + lVar4 + 3) = 0;
    *(u32 *)((s64)&uStack_424 + lVar4) =
         *(u32 *)((s64)&uStack_424 + lVar4) | uVar3 << 0x18;
    fVar7 = (float)(393243.3f / ((float)(int)(0x1c00 - (uVar2 >> 0x13 & 0x1fe0)) - -5.554055f));
    uVar3 = (u32)(0);
    if ((fVar1 < fVar7) &&
       (uVar3 = (int)(s64)((128.0f / (*(float *)(param_1 + 0x2c) - fVar1)) * (fVar7 - fVar1)) +
                1, 0x80 < uVar3)) {
      uVar3 = (u32)(uVar6);
    }
    *(u32 *)((s64)&uStack_420 + lVar4) = uVar2;
    uVar2 = (u32)(*(u32 *)((s64)&(*(u64*)ext::DAT_1807a860c) + lVar4));
    *(u8 *)((s64)&uStack_420 + lVar4 + 3) = 0;
    *(u32 *)((s64)&uStack_420 + lVar4) =
         *(u32 *)((s64)&uStack_420 + lVar4) | uVar3 << 0x18;
    fVar7 = (float)(393243.3f / ((float)(int)(0x1c00 - (uVar2 >> 0x13 & 0x1fe0)) - -5.554055f));
    uVar3 = (u32)(0);
    if ((fVar1 < fVar7) &&
       (uVar3 = (int)(s64)((128.0f / (*(float *)(param_1 + 0x2c) - fVar1)) * (fVar7 - fVar1)) +
                1, 0x80 < uVar3)) {
      uVar3 = (u32)(uVar6);
    }
    *(u32 *)((s64)&uStack_41c + lVar4) = uVar2;
    *(u8 *)((s64)&uStack_41c + lVar4 + 3) = 0;
    *(u32 *)((s64)&uStack_41c + lVar4) =
         *(u32 *)((s64)&uStack_41c + lVar4) | uVar3 << 0x18;
    lVar4 = (s64)(lVar4 + 0x10);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar6 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(this_)));
  ((u64(*)(u64, s64, int))ext::FUN_1803d4560)((u64)(*(u8 **)(param_1 + 0x5ba8 + (u64)(uVar6 & 1) * 8)), (s64)((s64)&local_428), 2);
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807a8a28)), 0);
  lVar4 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
  *(u64 *)(lVar4 + 0x28) = ((u64)ext::FUN_1803d7670);
  *(s64 *)(lVar4 + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar4), 5, 2);
  return;
}

// CANDIDATE: MAIN 0x1803d8eb0
extern "C" void FUN_1803d8eb0(u8 *param_1)
{
  D2Buf<72> d2fr_48_b;
  u64 uVar1;
  bool bVar2;
  s64 lVar3;
  u8 *const local_48 = (u8 *)((u8 *)d2fr_48_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_48_b.w + 48);
  u64 &uStack_10 = *(u64 *)((u8 *)d2fr_48_b.w + 56);
  if (((*(u32*)ext::DAT_180b6b2a8) >> 0x16 & 1) == 0) {
    if (param_1[7] != 0) {
      param_1[7] = param_1[7] - 1;
    }
    if ((((*(u32*)ext::DAT_180b6b2b8) >> 0xe & 1) != 0) && (param_1[7] = 4, ((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0)) {
      *(u64 *)(param_1 + 0x20) = *(u64 *)(param_1 + 0x20) & 0xfffffffffffffffd;
      param_1[0x28c] = 0x40;
    }
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) && (((*(u32*)ext::DAT_180b6b2b0) >> 7 & 1) == 0)) {
      param_1[7] = 0;
    }
    ((u64(*)(u64))ext::FUN_1803d60b0)((u64)(param_1));
    if (*(float *)(param_1 + 0xc) <= -0.017453292f) {
      ((u64(*)(s64))ext::FUN_1803d9c10)((s64)((s64)param_1));
    }
    if ((*param_1 & 8) != 0) {
      ((u64(*)(s64))ext::FUN_1803d63f0)((s64)((s64)param_1));
    }
    if (param_1[7] == 0) {
      param_1[6] = 0;
      param_1[0x5be8] = 0;
      param_1[0x5be9] = 0;
      param_1[0x5bea] = 0;
      param_1[0x5beb] = 0;
    }
    else {
      ((u64(*)(s64))ext::FUN_1803d77b0)((s64)((s64)param_1));
    }
    if (((*(u32 *)(param_1 + 0x20) >> 0xc & 1) != 0) || (((*(u32*)ext::DAT_180b6acc4) >> 5 & 1) != 0)) {
      ((u64(*)(u64))ext::FUN_1803d6c20)((u64)(param_1));
    }
    bVar2 = (bool)(false);
    if ((*(u32 *)(param_1 + 0x20) >> 0xc & 1) == 0) {
      lVar3 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803e4b30)((u64)(((u8 *)ext::DAT_1809cf240)), 0));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706f0))((u64)(local_48), (u64)((u8 *)(lVar3 + 0x40)));
      *(u64 *)(param_1 + 0x5b30) = local_18;
      *(u64 *)(param_1 + 0x5b38) = uStack_10;
      bVar2 = (bool)(false);
      if ((((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0) && ((param_1[0x20] & 0x10) != 0)) {
        ((u64(*)(s64))ext::FUN_1803d6190)((s64)((s64)param_1));
        bVar2 = (bool)(true);
      }
      if ((param_1[0x20] & 8) != 0) {
        ((u64(*)(s64))ext::FUN_1803d5be0)((s64)((s64)param_1));
        bVar2 = (bool)(true);
      }
      if ((param_1[0x20] & 0x80) != 0) {
        ((u64(*)(s64))ext::FUN_1803d6880)((s64)((s64)param_1));
        bVar2 = (bool)(true);
      }
      if ((param_1[0x20] & 0x40) != 0) {
        ((u64(*)(s64))ext::FUN_1803d66f0)((s64)((s64)param_1));
      }
    }
    uVar1 = (u64)(*(u64 *)(param_1 + 0x20));
    if ((uVar1 >> 10 & 1) != 0) {
      if ((uVar1 >> 0xb & 1) == 0) {
        ((u64(*)(s64))ext::FUN_1803d4750)((s64)((s64)param_1));
      }
      else if ((uVar1 >> 0xc & 1) == 0) {
        ((u64(*)(s64))ext::FUN_1803d4830)((s64)((s64)param_1));
      }
      else {
        ((u64(*)(s64))ext::FUN_1803d4a40)((s64)((s64)param_1));
      }
    }
    if ((param_1[0x20] & 2) != 0) {
      ((u64(*)(s64))ext::FUN_1803d6d80)((s64)((s64)param_1));
    }
    if ((*(u32 *)(param_1 + 0x20) >> 8 & 1) != 0) {
      ((u64(*)(s64))ext::FUN_1803da440)((s64)((s64)param_1));
    }
    if (((*(u32 *)(param_1 + 0x20) >> 0xc & 1) == 0) && (bVar2)) {
      ((u64(*)(s64))ext::FUN_1803d7360)((s64)((s64)param_1));
    }
    ((u64(*)(u64))ext::FUN_1803d7ae0)((u64)(param_1));
  }
  return;
}

