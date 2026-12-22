// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/MsgWindowFrame.cpp. Not built.

// NONMATCHING: d2auto draft, instruction order (273 vs 262 instructions)
// CANDIDATE: MAIN 0x1801cd620
extern "C" void FUN_1801cd620(s64 param_1, char param_2, u32 param_3)
{
  short sVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  u32 uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if ((*(u32 *)(param_1 + 0x20) >> 3 & 1) != 0) {
    sVar1 = (short)(*(short *)(param_1 + 0xe6));
    iVar7 = (int)(10);
    sVar2 = (short)(*(short *)(param_1 + 0xe8));
    uVar6 = (u32)((*(u32*)ext::DAT_180b6ac20) >> F6((2 + *(u8*)ext::DAT_180b6ac40), 2) & 3);   // F6: one cell per 4 30 Hz frames
    fVar8 = (float)(*(float *)(param_1 + 0xd8));
    fVar11 = (float)(*(float *)(param_1 + 0xd4));
    (*(u32*)ext::DAT_1809c16a0) = 0;
    (*(u64*)ext::DAT_1809c16a8) = (u64)((u8 *)ext::DAT_18079c088);
    if (uVar6 == 0) {
      (*(u32*)ext::DAT_1809c16a0) = 10;
    }
    else if (uVar6 == 1) {
      (*(u32*)ext::DAT_1809c16a0) = 0xd;
    }
    else if (uVar6 == 2) {
      (*(u32*)ext::DAT_1809c16a0) = 0x10;
    }
    else if (uVar6 == 3) {
      (*(u32*)ext::DAT_1809c16a0) = 0x13;
    }
    fVar10 = (float)((float)(int)*(short *)(param_1 + 0xe2) - *(float *)(param_1 + 0xd4) * 168.75f);
    bVar4 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
    fVar12 = (float)(*(float *)(param_1 + 0xd4));
    iVar5 = (int)(iVar7);
    if (bVar4) {
      iVar5 = (int)(0);
    }
    fVar9 = (float)((float)(iVar5 + 0x88) * 0.0078125f * 20.0f * *(float *)(param_1 + 0xd8) +
            (float)(int)*(short *)(param_1 + 0xe4));
    bVar4 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
    iVar5 = (int)(iVar7);
    if (bVar4) {
      iVar5 = (int)(0);
    }
    ((u64(*)(u32 *, u64, u32, u32, u32, u32, u32, int, u32, char))ext::FUN_1801ce200)((u32 *)((u32 *)&(*(u32*)ext::DAT_1809c16a0)), 0, (u32)(param_3), (u32)(fVar10), (u32)(fVar9), (u32)(fVar12 * 60.0f + fVar10), (u32)((float)(iVar5 + 0x88) * 0.0078125f * 64.0f * *(float *)(param_1 + 0xd8) + fVar9), 7, 3, '\0');
    if (param_2 == '\0') {
      (*(u32*)ext::DAT_1809c16a0) = 0;
      (*(u64*)ext::DAT_1809c16a8) = (u64)((u8 *)ext::DAT_18079c088);
      if (uVar6 == 0) {
        (*(u32*)ext::DAT_1809c16a0) = 10;
      }
      else if (uVar6 == 1) {
        (*(u32*)ext::DAT_1809c16a0) = 0xd;
      }
      else if (uVar6 == 2) {
        (*(u32*)ext::DAT_1809c16a0) = 0x10;
      }
      else if (uVar6 == 3) {
        (*(u32*)ext::DAT_1809c16a0) = 0x13;
      }
      sVar3 = (short)(*(short *)(param_1 + 0xe4));
      fVar10 = (float)(*(float *)(param_1 + 0xd4) * 105.0f + (float)(int)*(short *)(param_1 + 0xe2));
      bVar4 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
      fVar12 = (float)(*(float *)(param_1 + 0xd4));
      iVar5 = (int)(iVar7);
      if (bVar4) {
        iVar5 = (int)(0);
      }
      fVar9 = (float)((float)(int)sVar3 -
              (float)(iVar5 + 0x88) * 0.0078125f * 82.0f * *(float *)(param_1 + 0xd8));
      bVar4 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
      if (bVar4) {
        iVar7 = (int)(0);
      }
      ((u64(*)(u32 *, u64, u32, u32, u32, u32, u32, int, u32, char))ext::FUN_1801ce200)((u32 *)((u32 *)&(*(u32*)ext::DAT_1809c16a0)), 1, (u32)(param_3), (u32)(fVar10), (u32)(fVar9), (u32)(fVar12 * 60.0f + fVar10), (u32)((float)(iVar7 + 0x88) * 0.0078125f * 60.0f * *(float *)(param_1 + 0xd8) + fVar9), 7, 3, '\0');
    }
    (*(u32*)ext::DAT_1809c16a0) = 0;
    (*(u64*)ext::DAT_1809c16a8) = (u64)((u8 *)ext::DAT_18079bf80);
    if (uVar6 == 0) {
      (*(u32*)ext::DAT_1809c16a0) = 8;
    }
    else if (uVar6 == 1) {
      (*(u32*)ext::DAT_1809c16a0) = 0xb;
    }
    else if (uVar6 == 2) {
      (*(u32*)ext::DAT_1809c16a0) = 0xe;
    }
    else if (uVar6 == 3) {
      (*(u32*)ext::DAT_1809c16a0) = 0x11;
    }
    fVar13 = (float)((float)(int)sVar2 * fVar8 * 0.5f);
    fVar9 = (float)((float)(int)sVar1 * fVar11 * 0.5f);
    fVar10 = (float)((float)(int)*(short *)(param_1 + 0xe2) - fVar9);
    fVar11 = (float)(fVar9 + fVar10);
    fVar8 = (float)((float)(int)*(short *)(param_1 + 0xe4) - fVar13);
    fVar12 = (float)(fVar13 + fVar8);
    ((u64(*)(u32 *, u64, u32, u32, u32, u32, u32, int, u32, char))ext::FUN_1801ce200)((u32 *)((u32 *)&(*(u32*)ext::DAT_1809c16a0)), 0, (u32)(param_3), (u32)(fVar10), (u32)(fVar8), (u32)(fVar11), (u32)(fVar12), 7, 3, '\x01');
    ((u64(*)(u32 *, u64, u32, u32, u32, u32, u32, int, u32, char))ext::FUN_1801ce200)((u32 *)((u32 *)&(*(u32*)ext::DAT_1809c16a0)), 1, (u32)(param_3), (u32)(fVar11), (u32)(fVar8), (u32)(fVar11 + fVar9), (u32)(fVar12), 7, 3, '\x01');
    ((u64(*)(u32 *, u64, u32, u32, u32, u32, u32, int, u32, char))ext::FUN_1801ce200)((u32 *)((u32 *)&(*(u32*)ext::DAT_1809c16a0)), 2, (u32)(param_3), (u32)(fVar10), (u32)(fVar12), (u32)(fVar11), (u32)(fVar12 + fVar13), 7, 3, '\x01');
    ((u64(*)(u32 *, u64, u32, u32, u32, u32, u32, int, u32, char))ext::FUN_1801ce200)((u32 *)((u32 *)&(*(u32*)ext::DAT_1809c16a0)), 3, (u32)(param_3), (u32)(fVar11), (u32)(fVar12), (u32)(fVar11 + fVar9), (u32)(fVar12 + fVar13), 7, 3, '\x01');
  }
  return;
}

