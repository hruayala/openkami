// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180410000_180420000.cpp. Not built.

// CANDIDATE: MAIN 0x180413460
extern "C" u64 FUN_180413460(u64 param_1, int param_2)
{
  u32 uVar1;
  u64 uVar2;
  int *piVar3;
  uVar2 = (u64)(0);
  piVar3 = (int *)(((u8 *)ext::DAT_1806b0540));
  do {
    if (*piVar3 == param_2) {
      return (u64)(piVar3);
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    piVar3 = (int *)(piVar3 + 3);
  } while (uVar1 < 0x26);
  return (u64)(0);
}

// CANDIDATE: MAIN 0x18041ab00
extern "C" void FUN_18041ab00(u64 param_1, u64 param_2, int param_3)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  int iVar4;
  s64 lVar5;
  lVar5 = (s64)(0);
  iVar4 = (int)(1);
  do {
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_2), (int)(iVar4 + 0x14)));
    *(u64 *)(lVar3 + 0xa0) = 0;
    if ((((u8 *)ext::DAT_180b20420))[lVar5 + param_3] == -1) {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_2), (int)(iVar4)));
      D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x20000000);
    }
    else {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_2), (int)(iVar4)));
      D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
    }
    iVar4 = (int)(iVar4 + 1);
    lVar5 = (s64)(lVar5 + 1);
  } while (lVar5 < 0x14);
  return;
}

// CANDIDATE: MAIN 0x18041de50
extern "C" void FUN_18041de50(u64 param_1, int param_2)
{
  u32 *puVar1;
  short sVar2;
  u32 uVar3;
  u32 uVar4;
  u64 uVar5;
  if (((((u32 *)ext::DAT_1807ab224))[(s64)param_2 * 3] & 0x10000000) != 0) {
    sVar2 = (short)((((u16 *)ext::DAT_1807ab222))[(s64)param_2 * 6]);
    puVar1 = (u32 *)((u32 *)(((u8 *)ext::DAT_180b20608) + ((u32)(int)sVar2 >> 5)));
    do {
      uVar3 = (u32)(*puVar1);
    } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)sVar2 & 0x1f) | uVar3, uVar3));
    if (((*(u32*)ext::DAT_180b20608) == -1) && ((*(u32*)ext::DAT_180b2060c) == -0x200000)) {
      uVar5 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
      ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar5), 2, 0x23, 0, 0, 0, 0);
    }
  }
  return;
}

