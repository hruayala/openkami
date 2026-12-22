// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/PlwpState.cpp. Not built.

// CANDIDATE: MAIN 0x1803b1250
extern "C" void FUN_1803b1250(s64 param_1)
{
  short sVar1;
  u64 uVar2;
  u8 *puVar3;
  char cVar4;
  u8 *pcVar5;
  u8 bVar6;

  
  if ((*(u32 *)(param_1 + 0xe68) & 0x80000) != 0) {
    *(u8 *)(param_1 + 0xe76) = 0x1e;
  }
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    *(u8 *)(param_1 + 0xe36) = 1;
    GetGlobalPad().ActSet(0x1000000, (10 << g_unk_180B6AC40) << 16);
    GetGlobalPad().ActSet(0x2960000, (8 << g_unk_180B6AC40) << 16);
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffff5;
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a9040));
    *(u16 *)(puVar3 + 0x14c4) = 5;
    puVar3[0x14c6] = 1;
    *(u32 *)(puVar3 + 0x14bc) = 0x40000000;
    *(u32 *)(puVar3 + 0x14c0) = 0x40000000;
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
    *(u8 *)(param_1 + 0x1145) = 0;
    PlEvent(param_1, 0xfd);
    PlEvent(param_1, 0xff);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1310), 1);
    *(u16 *)(param_1 + 0x115a) = 0;
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0x45, 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x12a8), 0);
    *(u32 *)(param_1 + 0xe48) = 0;
  case 1:
    break;
  default:
    return;
  }
  uVar2 = (u64)(*(u64 *)(param_1 + 0x1360));
  cVar4 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1310)));
  if (cVar4 != '\0') {
    ((u64(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x1310));
    *(u16 *)(param_1 + 0xe3c) = 0;
    ((float(*)())ext::FUN_1801bd580)();
    ((u64(*)(u64, u32))ext::FUN_1804971c0)((u64)((*(u8 **)ext::DAT_1807ab210)), 1);
  }
  if ((uVar2 & 0x7c00) != 0) {
    *(u16 *)(param_1 + 0xe3c) = 0;
    ((float(*)())ext::FUN_1801bd580)();
    ((u64(*)(u64, u32))ext::FUN_1804971c0)((u64)((*(u8 **)ext::DAT_1807ab210)), 1);
  }
  sVar1 = (short)(*(short *)(param_1 + 0xe3c));
  *(short *)(param_1 + 0xe3c) = sVar1 + -1;
  if (sVar1 == 0) {
    PlEvent(param_1, 0xfe);
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0x40, 2);
    ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(7, 0x11, (s64)(param_1), 0, (u32)(0xffffffff), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0xe76) = 0x1e;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1310), 0);
  }
  return;
}

// CANDIDATE: MAIN 0x1803c70c0
extern "C" void FUN_1803c70c0(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  float uVar3;
  float fVar4;
  u8 auStackY_c8 [32];
  float local_88 [2];
  float local_80;
  float local_78 [3];
  u32 local_6c;
  __declspec(align(16)) u8 local_68[64];
  u64 local_28;
  
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) | 0x10000000;
  *(u32 *)(param_1 + 0xb8) = 0;
  *(u32 *)(param_1 + 0xe48) = 0;
  *(u8 *)(param_1 + 0xe76) = 10;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    PlAnim(param_1, 0x2d8, 0, 1.0f, 0.0f);
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)((u8 *)local_78), (u64)(*(u8 **)(param_1 + 0xa8)));
    local_78[2] = local_78[2] + *(float *)(param_1 + 0x10c8);
    local_78[0] = local_78[0] + *(float *)(param_1 + 0x10c0);
    fVar2 = (float)((float)((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), *(float *)(param_1 + 0xb4), (float *)(local_78), 0.5235987901687622f));
    uVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = uVar3;
    *(u8 *)(param_1 + 0xe36) = 1;
  case 1:
    break;
  default:
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  local_78[2] = *(float *)(param_1 + 0x10e8);
  local_78[0] = 0.0f;
  local_78[1] = 0.0f;
  local_6c = (u32)(0x3f800000);
  fVar4 = (float)(local_78[2] * *(float *)(((u8 *)ext::DAT_1807a81b8) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
  *(float *)(param_1 + 0x10e8) = fVar4;
  fVar2 = (float)(sqrtf((float)(u32)((int)(*(u8*)ext::DAT_180b6b129) * (int)(*(u8*)ext::DAT_180b6b129) +
                             (int)(*(u8*)ext::DAT_180b6b128) * (int)(*(u8*)ext::DAT_180b6b128))));
  *(float *)(param_1 + 0x10e8) = fVar2 * 1.7f * 0.0009765625f + fVar4;
  ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(local_68));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670808))((u64)(local_68), (u64)(local_68), (float)((*(float*)ext::DAT_180b6b134)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)local_78), (u64)(local_68), (u64)((u8 *)local_78));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)((u8 *)local_88), (u64)(*(u8 **)(param_1 + 0xa8)));
  local_88[0] = local_88[0] + local_78[0] + *(float *)(param_1 + 0x10c0);
  local_80 = (float)(local_80 + local_78[2] + *(float *)(param_1 + 0x10c8));
  fVar2 = (float)((float)((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), *(float *)(param_1 + 0xb4), (float *)(local_88), 0.13962633907794952f));
  uVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = uVar3;
  **(float **)(param_1 + 0xa8) = local_78[0] + **(float **)(param_1 + 0xa8);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       local_78[2] + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
  if ((*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 0.7f <= *(float *)(param_1 + 0xe50)) &&
     ((*(u8 *)(param_1 + 0x1010) & 0x80) == 0)) {
    *(u32 *)(param_1 + 0xe34) = 0x22c01;
    ((u64(*)(s64))ext::FUN_1803ae050)((s64)(param_1));
  }
  return;
}

// CANDIDATE: MAIN 0x1803cae60
extern "C" void FUN_1803cae60(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  u8 *this_;
  s64 lVar3;
  u8 bVar4;
  float fVar5;
  __declspec(align(16)) u8 local_28[4];
  float local_24;
  
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xe48) = 0;
    *(u32 *)(param_1 + 0x10b0) = 0;
    *(u32 *)(param_1 + 0x10b8) = 0;
    PlAnim(param_1, 0x2f8, 5, 1.0f, 0.0f);
  case 1:
    break;
  default:
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 1.0f));
  if ((char)uVar2 == '\0') {
    uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 10.0f));
    if ((char)uVar2 == '\0') {
      uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 20.0f));
      if ((char)uVar2 == '\0') {
        uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 30.0f));
        if ((char)uVar2 == '\0') goto LAB_1803caf74;
      }
    }
  }
  GetGlobalPad().ActSet(0x2500000, (5 << g_unk_180B6AC40) << 16);
LAB_1803caf74:
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  uVar2 = (u64)(((u64(*)(s64, u64))ext::FUN_180169700)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(local_28)));
  if ((int)uVar2 == 0) {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  }
  else {
    lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
    if (local_24 < *(float *)(lVar3 + 4) || local_24 == *(float *)(lVar3 + 4)) {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
      *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
      *(u32 *)(param_1 + 0xe54) = 0x40a00000;
      return;
    }
    fVar5 = (float)((float)((u32(*)(s64))ext::FUN_180169780)((s64)(((u8 *)ext::DAT_1808909c0))));
    *(float *)(lVar3 + 4) = fVar5 + *(float *)(lVar3 + 4);
    if (((u8)(*(u8*)ext::DAT_180b6ac20) & 7) == 0) {
      lVar3 = (s64)(((u64(*)(s64))ext::FUN_180169740)((s64)(((u8 *)ext::DAT_1808909c0))));
      if (lVar3 != 0) {
        ((u64(*)(s64))ext::FUN_1802e3560)((s64)(lVar3));
        return;
      }
    }
  }
  return;
}

// CANDIDATE: MAIN 0x1803cbc50
extern "C" void FUN_1803cbc50(s64 param_1)
{
  u8 uVar1;
  char cVar2;
  u8 bVar3;
  short sVar4;
  s64 lVar5;
  u8 *pcVar6;
  u64 uVar7;
  u64 uVar8;
  u32 uVar9;
  __declspec(align(16)) u8 local_28[8];
  float local_20;

  
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    lVar5 = (s64)(((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1468)), 4));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar5), 0, 2, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xe10) = 0;
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xefff | 8;
    *(u32 *)(param_1 + 0xb8) = 0;
    *(u32 *)(param_1 + 0xe54) = 0;
    *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 1;
    uVar8 = (u64)(*(u64 *)(param_1 + 0x1468));
    if (((*(u32*)ext::DAT_180b6b2b8) >> 2 & 1) == 0) {
      uVar1 = (u8)(((u8(*)())ext::FUN_18043b5d0)());
      uVar7 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)((u8)(uVar1)));
      uVar9 = (u32)(0x15);
      if ((char)uVar7 != '\0') {
        uVar9 = (u32)(0x17);
      }
    }
    else {
      uVar9 = (u32)(0x17);
    }
    ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(0x38, (int)(uVar9), (s64)(uVar8), 0, (u32)(0xffffffff), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 7, 0x70, (u64)(param_1), 0, 0, 0);
    *(u8 *)(param_1 + 0x11ed) = 1;
    *(u8 *)(param_1 + 0xe37) = 0;
LAB_1803cc123:
    *(float *)(param_1 + 0xe54) = (*(float*)ext::DAT_180b6ac38) * 0.7f * 0.8f + *(float *)(param_1 + 0xe54);
    *(u8 *)(param_1 + 0x1229) = 0x14;
    if ((*(u16 *)(param_1 + 0xe72) & 0x1000) == 0) {
      uVar8 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      if ((char)uVar8 == '\0') {
        if (*(float *)(param_1 + 0xe50) < *(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 0.7f)
        goto LAB_1803cc1fb;
        *(u32 *)(param_1 + 0xe34) = 0x60301;
        *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
        *(u8 *)(param_1 + 0x1229) = 4;
        *(u8 *)(param_1 + 0xe76) = 1;
      }
      else {
        ((u64(*)(s64))ext::FUN_1803aead0)((s64)(param_1));
        *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
        *(u8 *)(param_1 + 0x1229) = 4;
      }
LAB_1803cc1ef:
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfff7;
      goto LAB_1803cc1fb;
    }
  }
  else {
    if (cVar2 == '\x01') goto LAB_1803cc123;
    if (cVar2 == '\x02') {
      lVar5 = (s64)(((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1468)), 5));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar5), 0, 1, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 3;
      *(u8 *)(param_1 + 0x1229) = 0x14;
      if (*(u8 *)(param_1 + 0xe76) < 0x2d) {
        *(u8 *)(param_1 + 0xe76) = 5;
      }
      *(u32 *)(param_1 + 0xe10) = 0x3fe66666;
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xefff;
      GetGlobalPad().ActSet(0x1000000, (4 << g_unk_180B6AC40) << 16);
      GetGlobalPad().ActSet(0x2960000, (2 << g_unk_180B6AC40) << 16);
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 8;
      uVar8 = (u64)(*(u64 *)(param_1 + 0x1468));
      if (((*(u32*)ext::DAT_180b6b2b8) >> 2 & 1) == 0) {
        uVar1 = (u8)(((u8(*)())ext::FUN_18043b5d0)());
        uVar7 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)((u8)(uVar1)));
        uVar9 = (u32)(0x16);
        if ((char)uVar7 != '\0') {
          uVar9 = (u32)(0x18);
        }
      }
      else {
        uVar9 = (u32)(0x18);
      }
      ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(0x38, (int)(uVar9), (s64)(uVar8), 0, (u32)(0xffffffff), 0xffffffffffffffff);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 7, 0x6e, (u64)(param_1), 0, 0, 0);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 7, 0x6f, (u64)(param_1), 0, 0, 0);
      cVar2 = (char)(((u8(*)())ext::FUN_1803ce4c0)());
      if (cVar2 != '\0') {
        bVar3 = (u8)(((u8(*)())ext::FUN_18043b5d0)());
        ((u64(*)(short))ext::FUN_18043b3c0)((short)(((bVar3 & 0xf) + 1) * 100));
        bVar3 = (u8)(((u8(*)())ext::FUN_18043b5d0)());
        ((u64(*)(u64, int))ext::FUN_180496500)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(((bVar3 & 0xf) + 1) * 100));
        ((u64(*)(s64, s64 *))ext::FUN_1803cef70)((s64)(param_1), (s64 *)(*(s64 **)(param_1 + 0xf68)));
      }
      *(char *)(param_1 + 0x1155) = *(char *)(param_1 + 0x1155) + '\x01';
      *(u8 *)(param_1 + 0x1154) = 0x14;
      *(u16 *)(param_1 + 0xe40) = 0;
      *(u64 *)(param_1 + 0x1128) = *(u64 *)(param_1 + 0xf68);
      if (*(char *)(param_1 + 0xe37) == '\0') {
        uVar8 = (u64)(((u64(*)(s64, u32, float, float))ext::FUN_1803ae0a0)((s64)(param_1), 0x42b40000, 70.0f, -70.0f));
        *(short *)(param_1 + 0xe40) = (short)uVar8;
        if ((short)uVar8 != 0) {
          *(u16 *)(param_1 + 0xe3e) = 0x14;
          *(s64 **)(param_1 + 0x1128) = *(s64 **)(param_1 + 0xf68);
          *(u8 *)(param_1 + 0xe76) = 0x14;
          ((u64(*)(s64, s64 *))ext::FUN_1803ae780)((s64)(param_1), (s64 *)(*(s64 **)(param_1 + 0xf68)));
          ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
          *(u8 *)(param_1 + 0x1229) = 4;
          *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfff7;
          PlEvent(param_1, 0xa3);
          return;
        }
      }
      if (((*(s64 **)(param_1 + 0x1128) != (s64 *)0x0) &&
          (sVar4 = (**(code **)(**(s64 **)(param_1 + 0x1128) + 0x60))(),
          0xff < (u16)(sVar4 - 0x200U))) && (0x5f < (u16)(sVar4 - 0x600U))) {
        *(u8 *)(param_1 + 0xe76) = 0x5a;
      }
    }
    else if (cVar2 != '\x03') goto LAB_1803cc1fb;
    *(u32 *)(param_1 + 0xe54) = 0;
    if ((*(u16 *)(param_1 + 0xe72) & 0x1000) == 0) {
      uVar8 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      if ((char)uVar8 == '\0') {
        if (*(float *)(param_1 + 0xe50) < *(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 0.7f)
        goto LAB_1803cc1fb;
        *(u8 *)(param_1 + 0xe76) = 1;
        *(u8 *)(param_1 + 0x1229) = 4;
        *(u32 *)(param_1 + 0xe34) = 0x80301;
        *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
      }
      else {
        if (((*(s64 **)(param_1 + 0x1128) != (s64 *)0x0) &&
            (sVar4 = (**(code **)(**(s64 **)(param_1 + 0x1128) + 0x60))(),
            0xff < (u16)(sVar4 - 0x200U))) && (0x5f < (u16)(sVar4 - 0x600U))) {
          *(u8 *)(param_1 + 0xe76) = 5;
        }
        *(u8 *)(param_1 + 0x1229) = 4;
        ((u64(*)(s64))ext::FUN_1803aead0)((s64)(param_1));
        *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
      }
      goto LAB_1803cc1ef;
    }
  }
  *(u8 *)(param_1 + 0xe36) = 2;
  if (*(u8 *)(param_1 + 0xe76) < 0x2d) {
    *(u8 *)(param_1 + 0xe76) = 9;
  }
LAB_1803cc1fb:
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)((u8 *)(param_1 + 0xec0)));
  local_20 = (float)(local_20 * *(float *)(param_1 + 0xe10));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x50)), (u64)(local_28));
  return;
}

// NONMATCHING: unfinished: auto-translated shape differs (stack objects/branch layout); semantics follow the Ghidra output
// CANDIDATE: MAIN 0x1803af020
extern "C" void FUN_1803af020(s64 param_1)
{
  float fVar1;
  u8 bVar2;
  u8 bVar3;
  short sVar4;
  u32 uVar5;
  
  bVar2 = (u8)(((u8(*)())ext::FUN_18043abe0)());
  bVar2 = (u8)(bVar2 & 0xf0);
  bVar3 = (u8)(((u8(*)())ext::FUN_18043b5d0)());
  bVar3 = (u8)(bVar3 & 0xf0);
  ((u8(*)())ext::FUN_18043b500)();
  uVar5 = (u32)(((u32(*)(s64))ext::FUN_18020f0e0)((s64)(param_1)));
  if (((char)uVar5 == '\x02') && (uVar5 = ((u32(*)(s64))ext::FUN_18020f0d0)((s64)(param_1)), (char)uVar5 == '\x01')) {
    ((u64(*)(short))ext::FUN_18043b3c0)(10);
  }
  if (((((*(u8 **)ext::DAT_1807a9c20)[0x22] == '\0') || ((*(u8 **)ext::DAT_1807a9c20)[0x25] == '\0')) &&
      ((*(u8 **)ext::DAT_1807a9c20)[0x24] == '\0')) &&
     ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0 && (sVar4 = ((u16(*)())ext::FUN_18043b4d0)(), sVar4 < 0)))) {
    *(u32 *)(param_1 + 0xe34) = 3;
    ((u64(*)(u64))ext::FUN_180135400)(6);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xff7f;
    ((u64(*)(s64))ext::FUN_1803aee80)((s64)(param_1));
    return;
  }
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1803b2370)((s64)(param_1));
    break;
  case 1:
    ((u64(*)(s64))ext::FUN_1803b2b10)((s64)(param_1));
    break;
  case 2:
    ((u64(*)(s64))ext::FUN_1803b3c50)((s64)(param_1));
    break;
  case 3:
    ((u64(*)(s64))ext::FUN_1803b5710)((s64)(param_1));
    break;
  case 5:
    ((u64(*)(s64))ext::FUN_1803b5d40)((s64)(param_1));
    break;
  case 6:
    ((u64(*)(s64))ext::FUN_1803b6310)((s64)(param_1));
    break;
  case 7:
    ((u64(*)(s64))ext::FUN_1803b68c0)((s64)(param_1));
    break;
  case 8:
    ((u64(*)(s64))ext::FUN_1803b6e80)((s64)(param_1));
    break;
  case 0xc:
    if (bVar2 == 0) {
      ((u64(*)(s64))ext::FUN_1803bbab0)((s64)(param_1));
    }
    else if (bVar2 == 0x10) {
      ((u64(*)(s64))ext::FUN_1803b9970)((s64)(param_1));
    }
    else if (bVar2 == 0x20) {
      ((u64(*)(s64))ext::FUN_1803bb8d0)((s64)(param_1));
    }
    break;
  case 0x11:
    if (bVar3 == 0x10) {
      ((u64(*)(s64))ext::FUN_1803bd820)((s64)(param_1));
    }
    break;
  case 0x1d:
    ((u64(*)(s64))ext::FUN_1803be890)((s64)(param_1));
    break;
  case 0x1e:
    ((u64(*)(s64))ext::FUN_1803be9f0)((s64)(param_1));
    break;
  case 0x1f:
    ((u64(*)(s64))ext::FUN_1803bedc0)((s64)(param_1));
    break;
  case 0x20:
    if (bVar2 == 0) {
      ((u64(*)(s64))ext::FUN_1803c0260)((s64)(param_1));
    }
    else if (bVar2 == 0x10) {
      ((u64(*)(s64))ext::FUN_1803c0260)((s64)(param_1));
    }
    else if (bVar2 == 0x20) {
      ((u64(*)(s64))ext::FUN_1803c0260)((s64)(param_1));
    }
    break;
  case 0x21:
    ((u64(*)(s64))ext::FUN_1803c04e0)((s64)(param_1));
    break;
  case 0x22:
    ((u64(*)(s64))ext::FUN_1803c0d00)((s64)(param_1));
    break;
  case 0x24:
    ((u64(*)(s64))ext::FUN_1803c0fa0)((s64)(param_1));
    break;
  case 0x25:
    ((u64(*)(s64))ext::FUN_1803c1160)((s64)(param_1));
    break;
  case 0x29:
    ((u64(*)(s64))ext::FUN_1803c18b0)((s64)(param_1));
    break;
  case 0x2a:
    if (*(char *)(param_1 + 0xe36) == '\x02') {
      ((u64(*)(s64))ext::FUN_1803a89d0)((s64)(param_1));
    }
    break;
  case 0x2c:
    ((u64(*)(s64))ext::FUN_1803c2a90)((s64)(param_1));
    break;
  case 0x31:
  case 0x32:
    if (*(char *)(param_1 + 0xe36) == '\0') break;
  case 0x27:
  case 0x55:
    if (*(s64 *)(param_1 + 0x1138) == 0) {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    }
    break;
  case 0x33:
    ((u64(*)(s64))ext::FUN_1803c37e0)((s64)(param_1));
    break;
  case 0x34:
    ((u64(*)(s64))ext::FUN_1803c3ad0)((s64)(param_1));
    break;
  case 0x3b:
    ((u64(*)(s64))ext::FUN_1803c41f0)((s64)(param_1));
    break;
  case 0x3c:
    ((u64(*)(s64))ext::FUN_1803c4a30)((s64)(param_1));
    break;
  case 0x3d:
    ((u64(*)(s64))ext::FUN_1803c51e0)((s64)(param_1));
    break;
  case 0x3f:
    ((u64(*)(s64))ext::FUN_1803c56e0)((s64)(param_1));
    break;
  case 0x41:
    ((u64(*)(s64))ext::FUN_1803c5ea0)((s64)(param_1));
    break;
  case 0x45:
    ((u64(*)(s64))ext::FUN_1803c6810)((s64)(param_1));
    break;
  case 0x47:
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)(param_1 + 0xd8c) = 4;
    break;
  case 0x4b:
    ((u64(*)(s64))ext::FUN_1803c7750)((s64)(param_1));
    break;
  case 0x4d:
    ((u64(*)(s64))ext::FUN_1803c83c0)((s64)(param_1));
    break;
  case 0x4e:
    ((u64(*)(s64))ext::FUN_1803c9530)((s64)(param_1));
    break;
  case 0x53:
    ((u64(*)(s64))ext::FUN_1803c98a0)((s64)(param_1));
    break;
  case 0x54:
    ((u64(*)(s64))ext::FUN_1803c9e30)((s64)(param_1));
    break;
  case 0x56:
    ((u64(*)(s64))ext::FUN_1803cad60)((s64)(param_1));
    break;
  case 0x5a:
    ((u64(*)(s64))ext::FUN_1803cbc10)((s64)(param_1));
    break;
  case 0x5c:
    ((u64(*)(s64))ext::FUN_1803cc4a0)((s64)(param_1));
  }
  if (*(char *)(param_1 + 0xe34) == '\x03') {
    *(u16 *)(param_1 + 0x1188) = 0;
    *(u16 *)(param_1 + 0x118c) = 0;
    *(u8 *)(param_1 + 0x11ec) = 0;
    *(u32 *)(param_1 + 0x1156) = 0;
    *(u16 *)(param_1 + 0x115a) = 0;
    *(u8 *)(param_1 + 0x11ef) = 0;
    if (*(char *)(param_1 + 0xe35) == '\0') {
      ((u64(*)(s64))ext::FUN_1803afa90)((s64)(param_1));
    }
  }
  else {
    switch(*(u8 *)(param_1 + 0xe35)) {
    case 0:
      ((u64(*)(s64))ext::FUN_1803b18d0)((s64)(param_1));
      break;
    case 1:
      ((u64(*)(s64))ext::FUN_1803b2620)((s64)(param_1));
      break;
    case 2:
      ((u64(*)(s64))ext::FUN_1803b2cf0)((s64)(param_1));
      break;
    case 3:
      ((u64(*)(s64))ext::FUN_1803b3ff0)((s64)(param_1));
      break;
    case 5:
      ((u64(*)(s64))ext::FUN_1803b5b50)((s64)(param_1));
      break;
    case 6:
      ((u64(*)(s64))ext::FUN_1803b6090)((s64)(param_1));
      break;
    case 7:
      ((u64(*)(s64))ext::FUN_1803b6630)((s64)(param_1));
      break;
    case 8:
      ((u64(*)(s64))ext::FUN_1803b6bf0)((s64)(param_1));
      break;
    case 9:
      ((u64(*)(s64))ext::FUN_1803b71b0)((s64)(param_1));
      break;
    case 0xc:
      if (bVar2 == 0) {
        ((u64(*)(s64))ext::FUN_1803b7320)((s64)(param_1));
      }
      else if (bVar2 == 0x10) {
        ((u64(*)(s64))ext::FUN_1803b8540)((s64)(param_1));
      }
      else if (bVar2 == 0x20) {
        ((u64(*)(s64))ext::FUN_1803b9a70)((s64)(param_1));
      }
      break;
    case 0x11:
      if (bVar3 == 0) {
        ((u64(*)(s64))ext::FUN_1803bc300)((s64)(param_1));
      }
      else if (bVar3 == 0x10) {
        ((u64(*)(s64))ext::FUN_1803bc710)((s64)(param_1));
      }
      else if (bVar3 == 0x20) {
        ((u64(*)(s64))ext::FUN_1803bd890)((s64)(param_1));
      }
      break;
    case 0x12:
      ((u64(*)(s64))ext::FUN_1803bdb40)((s64)(param_1));
      break;
    case 0x13:
      ((u64(*)(s64))ext::FUN_1803bdcb0)((s64)(param_1));
      break;
    case 0x1d:
      ((u64(*)(s64))ext::FUN_1803be480)((s64)(param_1));
      break;
    case 0x1e:
      ((u64(*)(s64))ext::FUN_1803be8f0)((s64)(param_1));
      break;
    case 0x1f:
      ((u64(*)(s64))ext::FUN_1803beb40)((s64)(param_1));
      break;
    case 0x20:
      if (((bVar2 == 0) || (bVar2 == 0x10)) || (bVar2 == 0x20)) {
        ((u64(*)(s64))ext::FUN_1803beee0)((s64)(param_1));
      }
      break;
    case 0x21:
      ((u64(*)(s64))ext::FUN_1803c0340)((s64)(param_1));
      break;
    case 0x22:
      ((u64(*)(s64))ext::FUN_1803c05c0)((s64)(param_1));
      break;
    case 0x24:
      ((u64(*)(s64))ext::FUN_1803c0da0)((s64)(param_1));
      break;
    case 0x25:
      ((u64(*)(s64))ext::FUN_1803c1010)((s64)(param_1));
      break;
    case 0x27:
      ((u64(*)(s64))ext::FUN_1803c11f0)((s64)(param_1));
      break;
    case 0x28:
      ((u64(*)(s64))ext::FUN_1803c1310)((s64)(param_1));
      break;
    case 0x29:
      ((u64(*)(s64))ext::FUN_1803c13f0)((s64)(param_1));
      break;
    case 0x2a:
      ((u64(*)(s64))ext::FUN_1803c1a80)((s64)(param_1));
      break;
    case 0x2b:
      ((u64(*)(s64))ext::FUN_1803c20e0)((s64)(param_1));
      break;
    case 0x2c:
      ((u64(*)(s64))ext::FUN_1803c2430)((s64)(param_1));
      break;
    case 0x2e:
      ((u64(*)(s64))ext::FUN_1803c2e80)((s64)(param_1));
      break;
    case 0x31:
      ((u64(*)(s64))ext::FUN_1803c3470)((s64)(param_1));
      break;
    case 0x32:
      ((u64(*)(s64))ext::FUN_1803c35a0)((s64)(param_1));
      break;
    case 0x33:
      ((u64(*)(s64))ext::FUN_1803c3660)((s64)(param_1));
      break;
    case 0x34:
      ((u64(*)(s64))ext::FUN_1803c38c0)((s64)(param_1));
      break;
    case 0x3b:
      ((u64(*)(s64))ext::FUN_1803c3c70)((s64)(param_1));
      break;
    case 0x3c:
      ((u64(*)(s64))ext::FUN_1803c43c0)((s64)(param_1));
      break;
    case 0x3d:
      ((u64(*)(s64))ext::FUN_1803c4d90)((s64)(param_1));
      break;
    case 0x3f:
      ((u64(*)(s64))ext::FUN_1803c5350)((s64)(param_1));
      break;
    case 0x41:
      ((u64(*)(s64))ext::FUN_1803c57a0)((s64)(param_1));
      break;
    case 0x42:
      ((u64(*)(s64))ext::FUN_1803c6080)((s64)(param_1));
      break;
    case 0x44:
      fVar1 = (float)(*(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
      *(u8 *)(param_1 + 0xe76) = 10;
      *(float *)(param_1 + 0xb8) = fVar1 * *(float *)(param_1 + 0xb8);
      break;
    case 0x45:
      ((u64(*)(s64))ext::FUN_1803c6750)((s64)(param_1));
      break;
    case 0x46:
      ((u64(*)(s64))ext::FUN_1803c68c0)((s64)(param_1));
      break;
    case 0x47:
      ((u64(*)(s64))ext::FUN_1803c6e40)((s64)(param_1));
      break;
    case 0x48:
      ((u64(*)(s64))ext::FUN_1803c70c0)((s64)(param_1));
      break;
    case 0x49:
      ((u64(*)(s64))ext::FUN_1803c73b0)((s64)(param_1));
      break;
    case 0x4a:
      ((u64(*)(s64))ext::FUN_1803c7480)((s64)(param_1));
      break;
    case 0x4b:
      ((u64(*)(s64))ext::FUN_1803c7590)((s64)(param_1));
      break;
    case 0x4c:
      ((u64(*)(s64))ext::FUN_1803c77b0)((s64)(param_1));
      break;
    case 0x4d:
      ((u64(*)(s64))ext::FUN_1803c7880)((s64)(param_1));
      break;
    case 0x4e:
      ((u64(*)(s64))ext::FUN_1803c84b0)((s64)(param_1));
      break;
    case 0x53:
      ((u64(*)(s64))ext::FUN_1803c96a0)((s64)(param_1));
      break;
    case 0x54:
      ((u64(*)(s64))ext::FUN_1803c9940)((s64)(param_1));
      break;
    case 0x55:
      ((u64(*)(s64))ext::FUN_1803ca160)((s64)(param_1));
      break;
    case 0x56:
      ((u64(*)(s64))ext::FUN_1803ca320)((s64)(param_1));
      break;
    case 0x57:
      ((u64(*)(s64))ext::FUN_1803cae10)((s64)(param_1));
      break;
    case 0x58:
      ((u64(*)(s64))ext::FUN_1803cae60)((s64)(param_1));
      break;
    case 0x59:
      ((u64(*)(s64))ext::FUN_1803cb050)((s64)(param_1));
      break;
    case 0x5a:
      ((u64(*)(s64))ext::FUN_1803cb300)((s64)(param_1));
      break;
    case 0x5b:
      ((u64(*)(s64))ext::FUN_1803cbc50)((s64)(param_1));
      break;
    case 0x5c:
      ((u64(*)(s64))ext::FUN_1803cc270)((s64)(param_1));
      break;
    case 0x5e:
      ((u64(*)(s64))ext::FUN_1803cc5e0)((s64)(param_1));
    }
  }
  return;
}

// NONMATCHING: register allocation (ours keeps 8 in r14) and frame size
// CANDIDATE: MAIN 0x1803b0af0
extern "C" void FUN_1803b0af0(s64 param_1)
{
  *(u8 *)(param_1 + 0xe76) = 0x1e;
  u8 uVar6 = *(volatile u8 *)(param_1 + 0xe76);
  if (*(char *)(param_1 + 0xe68) == '\x01') {
    uVar6 = 10;
  }
  s64 lVar3 = *(s64 *)(param_1 + 0xf68);
  *(u8 *)(param_1 + 0xe76) = uVar6;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0: {
    u32 *tbl = *(u32 **)(param_1 + 0xe80);
    ((u64(*)(s64, s64, s64, int, float, float, u16))ext::FUN_1804ba080)(param_1, (s64)tbl + *(s64 *)((u64)tbl[*tbl] + 0x120 + (s64)tbl), *(s64 *)((u64)tbl[*tbl] + 0x3e0 + (s64)tbl) + (s64)tbl, 0, 1.0f, 0.0f, 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xb0) = 0;
    *(u32 *)(param_1 + 0xb8) = 0;
    GetGlobalPad().ActSet(0x1000000, (10 << g_unk_180B6AC40) << 16);
    GetGlobalPad().ActSet(0x2960000, (8 << g_unk_180B6AC40) << 16);
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffff5;
    if (lVar3 != 0) {
      float fVar11 = ((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)(*(float **)(param_1 + 0xa8), *(float *)(param_1 + 0xb4), *(float **)(lVar3 + 0xa8), 3.1415927410125732f);
      float uVar12 = ((float(*)(float))ext::FUN_18013f2e0)(fVar11 + *(float *)(param_1 + 0xb4));
      *(float *)(param_1 + 0xb4) = uVar12;
    }
    CasAnd((volatile u32 *)ext::DAT_180b6b2b8, 0xffefffff);
    u16 uVar10;
    if (*(char *)(param_1 + 0xe68) == '3') {
      uVar10 = 8;
    } else {
      PlEvent(param_1, 0xa9);
      uVar10 = 0xd8;
    }
    PlEvent(param_1, uVar10);
    u8 *puVar5 = *(u8 **)ext::DAT_1807a9040;
    puVar5[0x14c6] = 1;
    *(u32 *)(puVar5 + 0x14bc) = 0x40000000;
    *(u32 *)(puVar5 + 0x14c0) = 0x40000000;
    *(u16 *)(puVar5 + 0x14c4) = 5;
    *(u8 *)(param_1 + 0x1145) = 0;
    *(u32 *)(param_1 + 0xe48) = 0;
  }
  case 1:
    *(u32 *)(param_1 + 0xd20) = 0x3f19999a;
    if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    if (*(float *)(param_1 + 0xf48) >= 10.0f && (*(u32 *)(param_1 + 0x1010) & 0x4000) != 0) {
      if (FlagCheck(220)) {
        u32 uVar2 = *(u32 *)(param_1 + 0x1014);
        if ((uVar2 & 0x1f) != 10 && (uVar2 & 0x1f) != 0x10) goto done;
      }
      ((u64(*)(s64))ext::FUN_1803cfd70)(param_1);
    }
    goto done;
  case 2: {
    u32 *tbl = *(u32 **)(param_1 + 0xe80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)(param_1, (s64)tbl + *(s64 *)((u64)tbl[*tbl] + 0x148 + (s64)tbl), 0, 0, 1.0f, 0.0f, 0);
    *(u8 *)(param_1 + 0xe36) = 3;
  }
  case 3:
    if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
      ((u64(*)(s64))ext::FUN_1803cfd70)(param_1);
    }
    if (*(float *)(param_1 + 0xf48) >= 10.0f && (*(u32 *)(param_1 + 0x1010) & 0x4000) != 0) {
      if (FlagCheck(220)) {
        u32 uVar2 = *(u32 *)(param_1 + 0x1014);
        if ((uVar2 & 0x1f) != 10 && (uVar2 & 0x1f) != 0x10) goto done;
      }
      ((u64(*)(s64))ext::FUN_1803cfd70)(param_1);
    }
    break;
  default:
    goto done;
  }
done:
  if ((*(u8 *)(param_1 + 0xd40) & 8) == 0) {
    ((u64(*)(s64))ext::FUN_1802da3d0)(param_1);
  }
}

// CANDIDATE: MAIN 0x1803be480
extern "C" void FUN_1803be480(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  int iVar3;
  u64 uVar4;
  u8 *pcVar5;
  u8 bVar6;
  __declspec(align(16)) u8 local_38[48];

  
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    PlAnim(param_1, 0x208, 5, 1.0f, 0.0f);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xe3c) = 0;
    *(u16 *)(param_1 + 0xe40) = 0;
    if (((*(u8*)ext::DAT_1809c7ce9) != '\0') &&
       ((cVar2 = ((bool(*)(u8))ext::FUN_18043b510)(0x10), cVar2 != '\0' || (cVar2 = ((bool(*)(u8))ext::FUN_18043b510)(0x11), cVar2 != '\0'))
       )) {
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      PlAnim(param_1, 0x250, 5, 1.0f, 0.0f);
      *(u16 *)(param_1 + 0xe40) = 1;
    }
  case 1:
    *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + 1;
    if ((*(short *)(param_1 + 0xe3e) == 3) && ((*(u8*)ext::DAT_1809c7ce9) != '\0')) {
      cVar2 = (char)(((bool(*)(u8))ext::FUN_18043b510)(0x11));
      if ((cVar2 == '\0') || (*(char *)(param_1 + 0x15c0) == '\0')) {
        cVar2 = (char)(((bool(*)(u8))ext::FUN_18043b510)(0x10));
        if (cVar2 != '\0') {
          ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(7, 0x13, (s64)(param_1), 0, (u32)(0xffffffff), 0xffffffffffffffff);
          PlEvent(param_1, 0xd5);
        }
      }
      else {
        puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                              *(s64 *)((u64)puVar1[*puVar1] + 600 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
        *(u16 *)(param_1 + 0xe40) = 2;
        *(u8 *)(param_1 + 0x15c1) = 1;
      }
    }
    if (*(short *)(param_1 + 0xe40) != 0) {
      if ((*(short *)(param_1 + 0xe40) == 2) &&
         (uVar4 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 25.0f), (char)uVar4 != '\0')) {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(*(u8 **)(param_1 + 0xa8)));
        ((u64(*)(s64))ext::FUN_1803cfe00)((s64)(param_1));
        PlEvent(param_1, 0xd6);
      }
      if (((*(short *)(param_1 + 0xe40) == 1) && (14.0f < *(float *)(param_1 + 0xf48))) &&
         (*(float *)(param_1 + 0xf48) < 29.0f)) {
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(20.0f), (float)(1.0f));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(local_38), (u64)((u8 *)(param_1 + 0x50)));
        iVar3 = (int)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(local_38), 20.0f, 0x37, 100, 0x40, 10, 0));
        if (iVar3 != 0) {
          PlEvent(param_1, 0xe4);
          PlEvent(param_1, 0xd7);
          GetGlobalPad().ActSet(0x1000000, (2 << g_unk_180B6AC40) << 16);
          GetGlobalPad().ActSet(0x2c80000, (10 << g_unk_180B6AC40) << 16);
        }
      }
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    }
  }
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  if (((*(u64*)ext::DAT_180b6ad30) & 0x80000000000000) != 0) {
    *(u8 *)(param_1 + 0x15c1) = 0;
  }
  return;
}

