// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180460000_180470000.cpp. Not built.

// CANDIDATE: MAIN 0x18046cc50
extern "C" void FUN_18046cc50(s64 param_1)
{
  D2Buf<168> d2fr_a8_b;
  float fVar1;
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_a8_b.w);
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 16);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 32);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 48);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 64);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_a8_b.w + 80);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_a8), (u64)((d2cVec *)(param_1 + 400)));
  local_a8.x = local_a8.x + (*(float *)(param_1 + 0x2a0) - local_a8.x) * 0.3f;
  local_a8.y = local_a8.y + (*(float *)(param_1 + 0x2a4) - local_a8.y) * 0.3f;
  local_a8.z = local_a8.z + (*(float *)(param_1 + 0x2a8) - local_a8.z) * 0.3f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_98), (u64)((d2cVec *)(param_1 + 0x1a0)));
  local_98.x = local_98.x + (*(float *)(param_1 + 0x2b0) - local_98.x) * 0.3f;
  local_98.y = local_98.y + (*(float *)(param_1 + 0x2b4) - local_98.y) * 0.3f;
  local_98.z = local_98.z + (*(float *)(param_1 + 0x2b8) - local_98.z) * 0.3f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 400)), (u64)(&local_a8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1a0)), (u64)(&local_98));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_98), (u64)(&local_78), (u64)(&local_a8));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
  if ((local_78.x == 0.0f) && (local_78.z == 0.0f)) {
    local_88.y = 0.0f;
  }
  else {
    local_88.y = atan2f(local_78.x,local_78.z);
  }
  ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_58), (float)(-local_88.y));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_78), (u64)(local_58));
  if ((local_78.y == 0.0f) && (local_78.z == 0.0f)) {
    local_88.x = 0.0f;
  }
  else {
    local_88.x = atan2f(local_78.y,local_78.z);
    local_88.x = -local_88.x;
  }
  local_88.z = 0.0f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1b0)), (u64)(&local_88));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1b0))));
  *(float *)(param_1 + 0x1b0) = fVar1;
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1b4))));
  *(float *)(param_1 + 0x1b4) = fVar1;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_68), (float)(0.0f), (float)(1.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x380)), (u64)(&local_68));
  ((u64(*)(u64))ext::FUN_1804831b0)((u64)((u8 *)param_1));
  return;
}

// CANDIDATE: MAIN 0x18046ceb0
extern "C" void FUN_18046ceb0(s64 param_1)
{
  D2Buf<184> d2fr_b8_b;
  float *pfVar1;
  d2cVec *pcVar2;
  float fVar3;
  d2cVec &local_b8 = *(d2cVec *)((u8 *)d2fr_b8_b.w);
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_b8_b.w + 16);
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_b8_b.w + 32);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_b8_b.w + 48);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_b8_b.w + 64);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_b8_b.w + 80);
  if (*(s64 *)(param_1 + 0x430) != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x2a0)), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x430) + 0xa8)));
  }
  if ((*(s64 *)(param_1 + 0x430) != 0) &&
     ((*(u32 *)(*(s64 *)(param_1 + 0x430) + 0xd40) & 0xe0000000) != 0)) {
    *(u64 *)(param_1 + 0x430) = 0;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_98), (u64)((d2cVec *)(param_1 + 400)));
  *(float *)(param_1 + 400) =
       (*(float *)(param_1 + 0x2a0) - *(float *)(param_1 + 400)) * 0.2f + *(float *)(param_1 + 400);
  *(float *)(param_1 + 0x194) =
       ((*(float *)(param_1 + 0x42c) + *(float *)(param_1 + 0x2a4)) - *(float *)(param_1 + 0x194)) *
       0.2f + *(float *)(param_1 + 0x194);
  *(float *)(param_1 + 0x198) =
       (*(float *)(param_1 + 0x2a8) - *(float *)(param_1 + 0x198)) * 0.2f +
       *(float *)(param_1 + 0x198);
  ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_68), (u64)((d2cVec *)(param_1 + 0x2c0)), 4);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(0.0f), (float)(0.0f), (float)(*(float *)(param_1 + 0x424)), (float)(1.0f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_a8), (u64)(&local_b8), (u64)(local_68));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(&local_b8), (u64)(&local_98));
  pfVar1 = (float *)((float *)(param_1 + 0x1a0));
  *pfVar1 = (local_b8.x - *pfVar1) * 0.2f + *pfVar1;
  *(float *)(param_1 + 0x1a4) =
       (local_b8.y - *(float *)(param_1 + 0x1a4)) * 0.2f + *(float *)(param_1 + 0x1a4);
  *(float *)(param_1 + 0x1a8) =
       (local_b8.z - *(float *)(param_1 + 0x1a8)) * 0.2f + *(float *)(param_1 + 0x1a8);
  pcVar2 = (d2cVec *)((d2cVec *)((float *(*)(u64, float *, u64, u64))ext::FUN_180472cc0)((u64)(param_1), (float *)(local_78), (u64)(pfVar1), (u64)(param_1 + 400)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1b0)), (u64)(pcVar2));
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1b0))));
  *(float *)(param_1 + 0x1b0) = fVar3;
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1b4))));
  *(float *)(param_1 + 0x1b4) = fVar3;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(0.0f), (float)(1.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x380)), (u64)(&local_88));
  ((u64(*)(u64))ext::FUN_1804831b0)((u64)((u8 *)param_1));
  return;
}

// CANDIDATE: MAIN 0x180468750
extern "C" float FUN_180468750(s64 param_1)
{
  D2Buf<16> d2lb_48_b;
  D2Buf<16> d2lb_38_b;
  D2Buf<16> d2lb_28_b;
  float fVar1;
  bool bVar2;
  s64 lVar3;
  u8 *pcVar4;
  u8 local_res8;
  u64 &local_48 = *(u64 *)((u8 *)d2lb_48_b.w);
  u64 &local_40 = *(u64 *)((u8 *)d2lb_48_b.w + 8);
  u64 &local_38 = *(u64 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(u32*)ext::DAT_180b6b120) <= 0) && (0 <= (*(u32*)ext::DAT_180b6b120))) {
    (*(float*)ext::DAT_1809c8718) =
         (*(float*)ext::DAT_1809c8718) * *(float *)(((u8 *)ext::DAT_1807a8178) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4);
  }
  else {
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) - (float)(*(u32*)ext::DAT_180b6b120) * 0.0001f * (*(float*)ext::DAT_180b6ac38);
  }
  if (((*(u32*)ext::DAT_180b6b124) <= 0) && (0 <= (*(u32*)ext::DAT_180b6b124))) {
    (*(float*)ext::DAT_1809c8714) =
         (*(float*)ext::DAT_1809c8714) * *(float *)(((u8 *)ext::DAT_1807a8178) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4);
    *(float *)(param_1 + 0x420) =
         *(float *)(((u8 *)ext::DAT_1807a8178) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
         *(float *)(param_1 + 0x420);
  }
  else {
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) - (float)(*(u32*)ext::DAT_180b6b124) * 0.0001f * (*(float*)ext::DAT_180b6ac38);
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    if (*(short *)(pcVar4 + 0x20c) == 1) {
      d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x3f));
      d2_lbe_and<2>((void *)((u8 *)&local_38), (const void *)(((u8 *)ext::DAT_180b6ad20)), (const void *)(&local_28));
    }
    else {
      d2_lbe_bit<2>((void *)((u8 *)&local_48), (u64)(0x5c));
      d2_lbe_and<1>((void *)((u8 *)&local_38), (const void *)(((u8 *)ext::DAT_180b6aea0)), (const void *)(&local_48));
      local_30 = (u64)((*(u64*)ext::DAT_180b6aea8) & local_40);
    }
    bVar2 = (bool)(d2_lbv_bool((u8 *)&local_38));
    if (bVar2) {
      *(u16 *)(param_1 + 0x398) = 0x3c;
      *(u32 *)(param_1 + 0x39c) = *(u32 *)(lVar3 + 0xb4);
    }
  }
  (*(float*)ext::DAT_1807a7c0c) = (*(float*)ext::DAT_1807a7c0c) + (*(float*)ext::DAT_1809c8720);
  (*(float*)ext::DAT_1809c8720) = (*(float*)ext::DAT_1809c8720) * 0.9f;
  if ((*(float*)ext::DAT_1809c7cec) < 2.0f) {
    (*(float*)ext::DAT_1809c871c) = (*(float*)ext::DAT_1809c871c) * 0.6f;
  }
  (*(float*)ext::DAT_1809c7cec) = (*(float*)ext::DAT_1809c7cec) + (*(float*)ext::DAT_1809c871c);
  if ((*(float*)ext::DAT_1809c7cec) < 1.0f) {
    (*(float*)ext::DAT_1809c7cec) = 1.0f;
  }
  (*(float*)ext::DAT_1809c871c) = (*(float*)ext::DAT_1809c871c) * 0.9f;
  d2_lbe_bit<2>((void *)((u8 *)&local_48), (u64)(0x11));
  d2_lbe_bit<2>((void *)((u8 *)&local_38), (u64)(0x10));
  local_20 = (u64)((local_30 | local_40) & (*(u64*)ext::DAT_180b6ad08));
  local_28 = (u64)((local_48 | local_38) & (*(u64*)ext::DAT_180b6ad00));
  bVar2 = (bool)(((bool(*)(u64))(*(void **)ext::DAT_180671280))((u64)((u8 *)&local_28)));
  if (bVar2) {
    (*(float*)ext::DAT_1809c871c) = (*(float*)ext::DAT_1809c871c) * 0.94f;
  }
  *(float *)(param_1 + 0x420) = (*(float*)ext::DAT_1809c8714) + *(float *)(param_1 + 0x420);
  *(float *)(param_1 + 0x1b4) = (*(float*)ext::DAT_1809c8718) + *(float *)(param_1 + 0x1b4);
  (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) * 0.9f;
  (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * 0.9f;
  if (*(float *)(param_1 + 0x1b0) <= -1.0471976f && *(float *)(param_1 + 0x1b0) != -1.0471976f) {
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * 0.4f;
    *(u32 *)(param_1 + 0x1b0) = 0xbf860a92;
  }
  fVar1 = (float)(*(float *)(param_1 + 0x1b0));
  if (0.61086524f < fVar1) {
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * 0.4f;
    *(u32 *)(param_1 + 0x1b0) = 0x3f1c61aa;
  }
  return (float)(fVar1);
}

// CANDIDATE: MAIN 0x180469490
extern "C" void FUN_180469490(s64 param_1, u8 *param_2, u8 *param_3)
{
  D2Buf<152> d2fr_98_b;
  d2cVec *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_98_b.w);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_98_b.w + 16);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_98_b.w + 32);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  if (((*(u32*)ext::DAT_180b6b120) <= 0) && (0 <= (*(u32*)ext::DAT_180b6b120))) {
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) * 0.9f;
    *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x254) * 0.97f;
  }
  else {
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) - (float)(*(u32*)ext::DAT_180b6b120) * 2e-05f * (*(float*)ext::DAT_180b6ac38);
  }
  if (((*(u32*)ext::DAT_180b6b124) <= 0) && (0 <= (*(u32*)ext::DAT_180b6b124))) {
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * 0.9f;
    *(float *)(param_1 + 0x250) = *(float *)(param_1 + 0x250) * 0.97f;
  }
  else {
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) - (float)(*(u32*)ext::DAT_180b6b124) * 2e-05f * (*(float*)ext::DAT_180b6ac38);
  }
  *(float *)(param_1 + 0x250) = (*(float*)ext::DAT_1809c8714) + *(float *)(param_1 + 0x250);
  *(float *)(param_1 + 0x254) = (*(float*)ext::DAT_1809c8718) + *(float *)(param_1 + 0x254);
  (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * 0.97f;
  (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) * 0.97f;
  if (0.08726646f < *(float *)(param_1 + 0x250)) {
    *(u32 *)(param_1 + 0x250) = 0x3db2b8c2;
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * 0.5f;
  }
  if (*(float *)(param_1 + 0x250) <= -0.08726646f && *(float *)(param_1 + 0x250) != -0.08726646f) {
    *(u32 *)(param_1 + 0x250) = 0xbdb2b8c2;
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * 0.5f;
  }
  if (0.17453292f < *(float *)(param_1 + 0x254)) {
    *(u32 *)(param_1 + 0x254) = 0x3e32b8c2;
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) * 0.5f;
  }
  if (*(float *)(param_1 + 0x254) <= -0.17453292f && *(float *)(param_1 + 0x254) != -0.17453292f) {
    *(u32 *)(param_1 + 0x254) = 0xbe32b8c2;
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) * 0.5f;
  }
  fVar3 = (float)(*(float *)(param_1 + 0x194) - *(float *)(param_1 + 0x1a4));
  fVar4 = (float)(*(float *)(param_1 + 400) - *(float *)(param_1 + 0x1a0));
  fVar2 = (float)(*(float *)(param_1 + 0x198) - *(float *)(param_1 + 0x1a8));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(*(float *)(param_1 + 0x1b0) + *(float *)(param_1 + 0x250)), (float)(*(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0x254)), (float)(*(float *)(param_1 + 0x1b8)), (float)(1.0f));
  ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_68), (u64)(&local_98), 4);
  fVar2 = (float)(sqrtf(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(0.0f), (float)(0.0f), (float)(-fVar2), (float)(1.0f));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_88), (u64)(&local_78), (u64)(local_68)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(pcVar1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(param_2), (u64)(param_3));
  return;
}

