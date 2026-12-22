// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180170000_180180000.cpp. Not built.

// CANDIDATE: MAIN 0x18017eae0
extern "C" u8 * FUN_18017eae0(u8 *param_1, float *param_2)
{
  D2Buf<136> d2fr_88_b;
  float *const local_88 = (float *)((u8 *)d2fr_88_b.w);
  float &local_74 = *(float *)((u8 *)d2fr_88_b.w + 20);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_88_b.w + 64);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(param_1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)local_88), (u64)((u8 *)&(*(u64*)ext::DAT_180b662e0)));
  ((u64(*)(u64, u64))ext::FUN_1801bd240)((u64)(local_48), (u64)((u8 *)&(*(u64*)ext::DAT_180b66320)));
  *(float *)param_1 = ((*param_2 - 256.0f) * param_2[3]) / local_88[0];
  *(float *)(param_1 + 4) = ((param_2[1] - 224.0f) * param_2[3]) / local_74;
  *(float *)(param_1 + 8) = param_2[3];
  *(u32 *)(param_1 + 0xc) = 0x3f800000;
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(param_1), (u64)(local_48), (u64)(param_1));
  return (u8 *)(param_1);
}

// CANDIDATE: MAIN 0x18017eb90
extern "C" u8 * FUN_18017eb90(u8 *param_1, s64 param_2)
{
  D2Buf<184> d2fr_b8_b;
  u8 *pcVar1;
  float &local_b8 = *(float *)((u8 *)d2fr_b8_b.w);
  float &local_b4 = *(float *)((u8 *)d2fr_b8_b.w + 4);
  float &local_b0 = *(float *)((u8 *)d2fr_b8_b.w + 8);
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_b8_b.w + 16);
  u32 &local_a0 = *(u32 *)((u8 *)d2fr_b8_b.w + 24);
  u8 *const local_98 = (u8 *)((u8 *)d2fr_b8_b.w + 32);
  float *const local_88 = (float *)((u8 *)d2fr_b8_b.w + 48);
  float &local_74 = *(float *)((u8 *)d2fr_b8_b.w + 68);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_b8_b.w + 112);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(param_1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)local_88), (u64)((u8 *)&(*(u64*)ext::DAT_180b662e0)));
  ((u64(*)(u64, u64))ext::FUN_1801bd240)((u64)(local_48), (u64)((u8 *)&(*(u64*)ext::DAT_180b66320)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_a8), (u64)((u8 *)param_2));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_b8));
  local_a0 = (u32)(*(u32 *)(param_2 + 0xc));
  pcVar1 = (u8 *)((u8 *)((float *(*)(float *, float *))ext::FUN_18017ede0)((float *)(local_98), (float *)(local_a8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&local_b8), (u64)(pcVar1));
  *(float *)(param_1 + 8) = local_b0;
  *(u32 *)(param_1 + 0xc) = 0x3f800000;
  *(float *)param_1 = ((local_b8 - 256.0f) * local_b0) / local_88[0];
  *(float *)(param_1 + 4) = ((local_b4 - 224.0f) * local_b0) / local_74;
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(param_1), (u64)(local_48), (u64)(param_1));
  return (u8 *)(param_1);
}

// CANDIDATE: MAIN 0x18017ddb0
extern "C" float FUN_18017ddb0(u32 param_1)
{
  s64 lVar1;
  u32 uVar2;
  s64 lVar3;
  int iVar4;
  u64 uVar5;
  u64 uVar6;
  u64 uVar7;
  int iVar8;
  int iVar9;
  u32 uVar10;
  u64 uVar11;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if (param_1 == 0) {
    (*(u32*)ext::DAT_180897080) = 0;
    (*(u32*)ext::DAT_180897084) = 0;
    (*(u32*)ext::DAT_180897088) = 0;
  }
  uVar10 = (u32)((param_1 & 3) * 0x40);
  uVar2 = (u32)(((int)param_1 >> 2 & 1U) * 0x70);
  uVar7 = (u64)((u64)(uVar10 + 0x40));
  uVar11 = (u64)((u64)uVar2);
  uVar6 = (u64)((u64)(uVar2 + 0x70));
  iVar4 = (int)((*(u32*)ext::DAT_180897084));
  iVar9 = (int)((*(u32*)ext::DAT_180897080));
  if (uVar11 < uVar6) {
    uVar5 = (u64)((u64)uVar10);
    iVar8 = (int)((*(u32*)ext::DAT_180897088));
    do {
      if (uVar5 < uVar7) {
        lVar1 = (s64)(uVar5 * 0xe0 + uVar11);
        lVar3 = (s64)(uVar7 - uVar5);
        do {
          if ((*(u8 *)(lVar1 + (*(u64*)ext::DAT_180803210)) & 1) == 0) {
            if ((((u8 *)ext::DAT_1807e7210))[lVar1] != '\0') {
              iVar8 = (int)(iVar8 + 1);
            }
          }
          else {
            iVar9 = (int)(iVar9 + 1);
            if ((((u8 *)ext::DAT_1807e7210))[lVar1] != '\0') {
              iVar4 = (int)(iVar4 + 1);
            }
          }
          lVar1 = (s64)(lVar1 + 0xe0);
          lVar3 = (s64)(lVar3 + -1);
          (*(u32*)ext::DAT_180897080) = iVar9;
          (*(u32*)ext::DAT_180897084) = iVar4;
          (*(u32*)ext::DAT_180897088) = iVar8;
        } while (lVar3 != 0);
      }
      uVar11 = (u64)(uVar11 + 1);
    } while ((s64)uVar11 < (s64)uVar6);
  }
  if (param_1 == 7) {
    if ((float)iVar9 == 0.0f) {
      (*(u32*)ext::DAT_180892898) = 0.0f;
      return (float)(0.0f);
    }
    xin_XMM0_Da = (float)((float)iVar4 / ((float)iVar9 * 0.4f));
    (*(u32*)ext::DAT_180892898) = xin_XMM0_Da;
  }
  return (float)(xin_XMM0_Da);
}

