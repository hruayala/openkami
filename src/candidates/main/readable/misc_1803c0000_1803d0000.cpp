// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_1803c0000_1803d0000.cpp. Not built.

// CANDIDATE: MAIN 0x1803c9940
extern "C" float FUN_1803c9940(s64 param_1)
{
  short sVar1;
  u32 *puVar2;
  s64 lVar3;
  u8 xo_AL;
  u64 uVar4;
  u8 *pcVar5;
  s64 xo_RAX;
  u8 bVar6;
  float fVar7;
  u32 local_res8 [2];
  u32 *local_res10;
  d2cVec local_48 [3];
  *(u16 *)(param_1 + 0x117a) = 900;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x300 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = 0;
    bVar6 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar5 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar5), 0x21e0000, (u32)((2 << (bVar6 & 0x1f)) << 0x10));
    local_res10 = (u32 *)(local_res8);
    local_res8[0] = 0;
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 5, (u16)((xo_AL & 3) + 0x30), (u64)(param_1), 0, 0, (u32)(local_res8[0]));
    *(u8 *)(param_1 + 0x1146) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803c9bf8;
  uVar4 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(4.0f)));
  if ((char)uVar4 != '\0') {
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 7, -1);
    bVar6 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar5 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar5), 0x2500000, (u32)((1 << (bVar6 & 0x1f)) << 0x10));
    bVar6 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar5 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar5), 0x6003c00, (u32)((10 << (bVar6 & 0x1f)) << 0x10 | 2 << (bVar6 & 0x1f)));
  }
  uVar4 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(18.0f)));
  if ((char)uVar4 != '\0') {
    ((u64(*)(s64, u8, char))ext::FUN_1803adc00)((s64)(param_1), 7, -1);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 5, 0x34, (u64)(param_1), 0, 0, 0);
    bVar6 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar5 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar5), 0x2640000, (u32)((2 << (bVar6 & 0x1f)) << 0x10));
    bVar6 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar5 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar5), 0x6005000, (u32)((0x1e << (bVar6 & 0x1f)) << 0x10 | 2 << (bVar6 & 0x1f)));
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x3b01;
  }
  sVar1 = (short)(*(short *)(param_1 + 0xe3c));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  lVar3 = (s64)(*(s64 *)(xo_RAX + 0xa0));
  fVar7 = (float)(sinf((float)((int)sVar1 % 0x168) * 0.017453292f));
  *(float *)(lVar3 + 4) = fVar7 * 0.79999995f + *(float *)(lVar3 + 4);
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 8;
  *(float *)(param_1 + 0xe48) =
       *(float *)(param_1 + 0xec8) * 0.03f * (*(float*)ext::DAT_180b6ac38) + *(float *)(param_1 + 0xe48);
LAB_1803c9bf8:
  fVar7 = *(float *)(((u8 *)ext::DAT_1807a8160) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
          *(float *)(param_1 + 0xe48);
  *(float *)(param_1 + 0xe48) = fVar7;
  if (((u8)*(u32 *)(param_1 + 0x1014) & 0x1f) == 0xf) {
    *(float *)(param_1 + 0xe48) =
         fVar7 * *(float *)(((u8 *)ext::DAT_1807a8170) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4);
  }
  fVar7 = *(float *)(((u8 *)ext::DAT_1807a81e8) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
          *(float *)(param_1 + 0xb8);
  *(float *)(param_1 + 0xb8) = fVar7;
  if ((((*(u8*)ext::DAT_180b6b129) != '\0') || ((*(u8*)ext::DAT_180b6b128) != '\0')) && (((*(u8*)ext::DAT_180b664dc) & 1) == 0)) {
    fVar7 = ((float(*)(float, float, float))ext::FUN_1802da510)((float)((*(float*)ext::DAT_180b6b134)), (float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) - 1.0f))
    ;
    *(float *)(param_1 + 0xb4) = fVar7;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x19 & 1) == 0) {
    fVar7 = ((float(*)(float, float, float))ext::FUN_1802da510)((float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(param_1 + 0xe14)), (float)(*(float *)(((u8 *)ext::DAT_1807a82d0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) - 1.0f))
    ;
    *(float *)(param_1 + 0xe14) = fVar7;
    if ((*(u32 *)(param_1 + 0xe58) & 0x4000) != 0) {
      *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * 0.6f;
    }
    ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)(*(float *)(param_1 + 0xe48)), (float)(fVar7));
    fVar7 = (float)(*(float *)(param_1 + 0xe50));
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar7) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
      ((u64(*)(s64, u64))ext::FUN_1802de940)((s64)(param_1), (u64)(local_48));
      fVar7 = (float)(local_48[0].x * 0.1f + *(float *)(param_1 + 0x10b0));
      *(float *)(param_1 + 0x10b0) = fVar7;
      *(float *)(param_1 + 0x10b8) = local_48[0].z * 0.1f + *(float *)(param_1 + 0x10b8);
      **(float **)(param_1 + 0xa8) = fVar7 + **(float **)(param_1 + 0xa8);
      *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
           *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + *(float *)(param_1 + 0x10b8);
      *(float *)(param_1 + 0x10b0) = *(float *)(param_1 + 0x10b0) * 0.9f;
      fVar7 = (float)(*(float *)(param_1 + 0x10b8) * 0.9f);
      *(float *)(param_1 + 0x10b8) = fVar7;
    }
  }
  return (float)(fVar7);
}

// CANDIDATE: MAIN 0x1803cae10
extern "C" void FUN_1803cae10(s64 param_1)
{
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
  *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) | 1;
  *(u32 *)(param_1 + 0xe54) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)())ext::FUN_1804b9c80)();
  return;
}

