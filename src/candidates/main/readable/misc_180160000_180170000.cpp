// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180160000_180170000.cpp. Not built.

// CANDIDATE: MAIN 0x1801683c0
extern "C" u64 FUN_1801683c0(u64 param_1, u8 *param_2, int param_3)
{
  D2Buf<264> d2fr_108_b;
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  u8 auStack_128 [32];
  float *const local_108 = (float *)((u8 *)d2fr_108_b.w);
  float &local_100 = *(float *)((u8 *)d2fr_108_b.w + 8);
  float &local_f8 = *(float *)((u8 *)d2fr_108_b.w + 16);
  float &local_f4 = *(float *)((u8 *)d2fr_108_b.w + 20);
  float &local_ec = *(float *)((u8 *)d2fr_108_b.w + 28);
  float &local_e8 = *(float *)((u8 *)d2fr_108_b.w + 32);
  float &local_e4 = *(float *)((u8 *)d2fr_108_b.w + 36);
  float &local_dc = *(float *)((u8 *)d2fr_108_b.w + 44);
  float &local_d8 = *(float *)((u8 *)d2fr_108_b.w + 48);
  float &local_d4 = *(float *)((u8 *)d2fr_108_b.w + 52);
  float &local_cc = *(float *)((u8 *)d2fr_108_b.w + 60);
  float &local_c8 = *(float *)((u8 *)d2fr_108_b.w + 64);
  float &local_c4 = *(float *)((u8 *)d2fr_108_b.w + 68);
  float &local_bc = *(float *)((u8 *)d2fr_108_b.w + 76);
  u64 &local_b8 = *(u64 *)((u8 *)d2fr_108_b.w + 80);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)local_108));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)local_108), (u64)(param_2));
  fVar8 = (float)((float)param_3);
  local_108[0] = local_108[0] - fVar8;
  local_100 = (float)(local_100 - fVar8);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_f8), (u64)((u8 *)&(*(u64*)ext::DAT_180b661e0)), (u64)((u8 *)local_108));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670dd0))((u64)((u8 *)&local_f8), (u64)((u8 *)&local_f8), (float)(1.0f / local_ec));
  local_f8 = (float)(local_f8 + -1792.0f);
  local_f4 = (float)(local_f4 + -1824.0f);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)local_108), (u64)(param_2));
  local_108[0] = local_108[0] - fVar8;
  local_100 = (float)(local_100 + fVar8);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_e8), (u64)((u8 *)&(*(u64*)ext::DAT_180b661e0)), (u64)((u8 *)local_108));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670dd0))((u64)((u8 *)&local_e8), (u64)((u8 *)&local_e8), (float)(1.0f / local_dc));
  local_e8 = (float)(local_e8 + -1792.0f);
  local_e4 = (float)(local_e4 + -1824.0f);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)local_108), (u64)(param_2));
  local_108[0] = local_108[0] + fVar8;
  local_100 = (float)(local_100 - fVar8);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_d8), (u64)((u8 *)&(*(u64*)ext::DAT_180b661e0)), (u64)((u8 *)local_108));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670dd0))((u64)((u8 *)&local_d8), (u64)((u8 *)&local_d8), (float)(1.0f / local_cc));
  local_d8 = (float)(local_d8 + -1792.0f);
  local_d4 = (float)(local_d4 + -1824.0f);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)local_108), (u64)(param_2));
  local_108[0] = local_108[0] + fVar8;
  local_100 = (float)(local_100 + fVar8);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_c8), (u64)((u8 *)&(*(u64*)ext::DAT_180b661e0)), (u64)((u8 *)local_108));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670dd0))((u64)((u8 *)&local_c8), (u64)((u8 *)&local_c8), (float)(1.0f / local_bc));
  iVar5 = (int)(0);
  iVar6 = (int)(8);
  do {
    iVar3 = (int)(0);
    iVar4 = (int)(8);
    do {
      fVar8 = (float)((float)iVar4);
      fVar7 = (float)((float)iVar3);
      uVar1 = (int)(((float)iVar5 * (fVar7 * local_f8 + fVar8 * local_d8) * 0.125f +
                    (float)iVar6 * (fVar7 * local_e8 + fVar8 * (local_c8 + -1792.0f)) * 0.125f) *
                   0.125f) >> 1;
      uVar2 = (int)(((float)iVar5 * (fVar7 * local_f4 + fVar8 * local_d4) * 0.125f +
                    (float)iVar6 * (fVar7 * local_e4 + fVar8 * (local_c4 + -1824.0f)) * 0.125f) *
                   0.125f) >> 1;
      if (((uVar2 < 0xe0) && (uVar1 < 0x100)) &&
         ((((u8 *)ext::DAT_1807f5210))[(s64)(int)uVar1 * 0xe0 + (s64)(int)uVar2] != '\0')) {
        return (u64)(1);
      }
      iVar3 = (int)(iVar3 + 1);
      iVar4 = (int)(iVar4 + -1);
    } while (-1 < iVar4);
    iVar5 = (int)(iVar5 + 1);
    iVar6 = (int)(iVar6 + -1);
    if (iVar6 < 0) {
      return (u64)(0);
    }
  } while( true );
}

// CANDIDATE: MAIN 0x180168800
extern "C" u64 FUN_180168800(u64 param_1, u8 *param_2, float param_3, float param_4, float param_5, float param_6)
{
  D2Buf<72> d2fr_48_b;
  u8 auStack_68 [32];
  float &local_48 = *(float *)((u8 *)d2fr_48_b.w);
  float &local_44 = *(float *)((u8 *)d2fr_48_b.w + 4);
  float &local_3c = *(float *)((u8 *)d2fr_48_b.w + 12);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_48_b.w + 16);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_48), (u64)((u8 *)&(*(u64*)ext::DAT_180b661e0)), (u64)(param_2));
  if ((((param_3 <= local_3c) && (local_3c <= param_4)) &&
      (((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670dd0))((u64)((u8 *)&local_48), (u64)((u8 *)&local_48), (float)(1.0f / local_3c)),
      1792.0f - param_5 < local_48)) &&
     (((local_48 < param_5 + 2304.0f && (1824.0f - param_6 < local_44)) &&
      (local_44 < param_6 + 2272.0f)))) {
    return (u64)(1);
  }
  return (u64)(0);
}

// CANDIDATE: MAIN 0x1801699a0
extern "C" u64 FUN_1801699a0(u64 param_1, u8 *param_2, int param_3, int param_4, int param_5)
{
  if ((param_5 < 0) && (param_3 < (*(u32*)ext::DAT_180888c58))) {
    if (((int)(short)(((u16 *)ext::DAT_180888e0c))[param_3] - (int)(short)(((u8 *)ext::DAT_180888dcc))[param_3]) + 1 <=
        param_4) {
      return (u64)(0);
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)((u8 *)(((u8 *)ext::DAT_180889750) +
                               (s64)((short)(((u8 *)ext::DAT_180888dcc))[param_3] + param_4) * 0x10)));
    return (u64)((u8 *)(((u8 *)ext::DAT_180889750) +
                               (s64)((short)(((u8 *)ext::DAT_180888dcc))[param_3] + param_4) * 0x10));
  }
  return (u64)(0);
}

// CANDIDATE: MAIN 0x180160960
extern "C" void FUN_180160960(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  s32 MVar2;
  int iVar3;
  u8 *pcVar4;
  s64 lVar5;
  s64 lVar6;
  u8 *this_;
  u8 *this_00;
  u64 uVar7;
  u8 uVar8;
  u8 auStack_78 [32];
  u32 &local_58 = *(u32 *)((u8 *)d2fr_58_b.w);
  u32 &local_54 = *(u32 *)((u8 *)d2fr_58_b.w + 4);
  s64 &local_50 = *(s64 *)((u8 *)d2fr_58_b.w + 8);
  u64 *const local_48 = (u64 *)((u8 *)d2fr_58_b.w + 16);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_58_b.w + 48);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b4), 0x2000000);
  lVar1 = (s64)(param_1 + 8);
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(lVar1), 0x1a, 0xf);
  ((u64(*)(s64))ext::FUN_1801b71f0)((s64)(lVar1));
  ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(lVar1), '\x01');
  local_58 = (u32)((*(u32*)ext::DAT_180b6ac48));
  pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  local_54 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
  local_50 = (s64)(lVar1);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_58), 0xf0, 0x1d);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_58), 0xf1, 0x20);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_58), 0xc0, 0x27);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_58), 0xc1, 0x28);
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0xf6));
  lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0xf2));
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar2 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  *(s32 *)(param_1 + 0x50) = MVar2;
  switch(MVar2) {
  case 1:
    *(u8 *)(lVar5 + 0x7d) = 0x6a;
    *(u32 *)(lVar5 + 100) = 0x3f600000;
    *(u32 *)(lVar5 + 0x68) = 0x3e400000;
    *(u32 *)(lVar5 + 0x6c) = 0x3f800000;
    *(u32 *)(lVar5 + 0x70) = 0x3e800000;
    *(u8 *)(lVar6 + 0x7d) = 0x6a;
    *(u32 *)(lVar6 + 100) = 0;
    *(u32 *)(lVar6 + 0x68) = 0x3f600000;
    *(u32 *)(lVar6 + 0x6c) = 0x3e000000;
    *(u32 *)(lVar6 + 0x70) = 0x3f700000;
    goto switchD_180160aa5_default;
  case 2:
    *(u8 *)(lVar5 + 0x7d) = 0x74;
    *(u64 *)(lVar5 + 100) = 0;
    *(u32 *)(lVar5 + 0x6c) = 0x3eae147b;
    *(u32 *)(lVar5 + 0x70) = 0x3f800000;
    *(u8 *)(lVar6 + 0x7d) = 0x74;
    break;
  case 3:
  case 4:
    *(u8 *)(lVar5 + 0x7d) = 0x75;
    *(u64 *)(lVar5 + 100) = 0;
    *(u32 *)(lVar5 + 0x6c) = 0x3eae147b;
    *(u32 *)(lVar5 + 0x70) = 0x3f800000;
    *(u8 *)(lVar6 + 0x7d) = 0x75;
    break;
  case 5:
  case 6:
    *(u8 *)(lVar5 + 0x7d) = 0x79;
    *(u64 *)(lVar5 + 100) = 0;
    *(u32 *)(lVar5 + 0x6c) = 0x3eae147b;
    *(u32 *)(lVar5 + 0x70) = 0x3f800000;
    *(u8 *)(lVar6 + 0x7d) = 0x79;
    break;
  default:
    goto switchD_180160aa5_default;
  }
  *(u64 *)(lVar6 + 100) = 0x3eae147b;
  *(u32 *)(lVar6 + 0x6c) = 0x3f2b851f;
  *(u32 *)(lVar6 + 0x70) = 0x3f800000;
switchD_180160aa5_default:
  *(u8 *)(param_1 + 0x54) = 0;
  *(s64 *)(param_1 + 0x48) = lVar1;
  *(char *)(param_1 + 0x40) = '\0';
  *(u16 *)(param_1 + 0x44) = 0;
  ((u64(*)(char *, char))ext::FUN_180162460)((char *)((char *)(param_1 + 0x40)), '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xa2, '\x01');
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0xa2));
  if (lVar5 != 0) {
    this_00 = (u8 *)(((u64(*)())(*(void **)ext::DAT_1806712b8))());
    iVar3 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180671128))((u64)(this_00)));
    uVar8 = (u8)(0x78);
    if (iVar3 == 0) {
      uVar8 = (u8)(0x7a);
    }
    *(u8 *)(lVar5 + 0x7d) = uVar8;
  }
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x2e, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x2a, '\0');
  *(u8 *)(param_1 + 0x150) = 0;
  *(u64 *)(param_1 + 0x154) = 0;
  *(u32 *)(param_1 + 0x15c) = 0;
  ((u64(*)(u64 *))ext::FUN_180454800)((u64 *)(local_48));
  ((u64(*)(s64, u32 *, u64, char))ext::FUN_180454350)((s64)(((u8 *)ext::DAT_180b4e678)), (u32 *)(local_48), (u64)((*(u8 **)ext::DAT_180799060)), 0);
  ((u64(*)(s64, u32 *, u64, char))ext::FUN_180454350)((s64)(((u8 *)ext::DAT_180b4e850)), (u32 *)(local_48), (u64)((*(u8 **)ext::DAT_180799068)), 0);
  ((u64(*)(s64, u32))ext::FUN_1804544f0)((s64)((u64)(((u8 *)ext::DAT_180b4e678))), 0);
  ((u64(*)(s64, u32))ext::FUN_1804544f0)((s64)((u64)(((u8 *)ext::DAT_180b4e850))), 0);
  uVar7 = (u64)(((u64(*)(s64))ext::FUN_180454830)((s64)(((u8 *)ext::DAT_180b4e678))));
  if ((char)uVar7 != '\0') {
    ((u64(*)(s64))ext::FUN_180454830)((s64)(((u8 *)ext::DAT_180b4e850)));
  }
  *(u32 *)(param_1 + 0x38) = 1;
  return;
}

// CANDIDATE: MAIN 0x180169b00
extern "C" u64 FUN_180169b00(u64 param_1, u32 *param_2, int param_3, int param_4)
{
  if (param_3 < (*(u32*)ext::DAT_180888c58)) {
    if (param_4 < ((int)(short)(((u16 *)ext::DAT_180888e0c))[param_3] - (int)(short)(((u16 *)ext::DAT_180888dcc))[param_3]) +
                  1) {
      *param_2 = (((u32 *)ext::DAT_180803654))[(s64)((short)(((u16 *)ext::DAT_180888dcc))[param_3] + param_4) * 0x2c];
      param_2[1] = (((u32 *)ext::DAT_180803658))[(s64)((short)(((u16 *)ext::DAT_180888dcc))[param_3] + param_4) * 0x2c];
      param_2[2] = (((u32 *)ext::DAT_18080365c))[(s64)((short)(((u16 *)ext::DAT_180888dcc))[param_3] + param_4) * 0x2c];
      return (u64)(0);
    }
  }
  return (u64)(1);
}

