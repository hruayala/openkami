// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Unk1c4bRecords.cpp. Not built.

// NONMATCHING: record flag query uses shifts instead of bt and different signed quotient addressing.
// CANDIDATE: MAIN 0x1801c4b30
extern "C" int FUN_1801c4b30(s64 param_1)
{
  u64 uVar1;
  int *piVar2;
  u32 uVar3;
  u32 uVar4;
  s64 lVar5;
  int iVar6;
  u64 uVar7;
  int iVar8;
  iVar8 = (int)(0);
  uVar7 = (u64)(0);
  iVar6 = (int)(0);
  do {
    if (iVar6 < 0) {
      lVar5 = (s64)(0);
      piVar2 = (int *)((int *)(param_1 + 0xa0));
      do {
        if (*piVar2 != 0) goto LAB_1801c4ba8;
        lVar5 = (s64)(lVar5 + 1);
        piVar2 = (int *)(piVar2 + 1);
      } while (lVar5 < 1);
    }
    else {
      uVar3 = (u32)(iVar6 % 0x1e);
      uVar4 = (u32)(uVar3 & 0x1f);
      if ((int)uVar3 < 0) {
        uVar3 = (u32)(uVar3 + 0x1f);
        uVar4 = (u32)(uVar4 - 0x20);
      }
      if ((*(u32 *)(param_1 + 0xa0 + (s64)((int)uVar3 >> 5) * 4) >> (uVar4 & 0x1f) & 1) != 0)
      {
LAB_1801c4ba8:
        uVar1 = *(u64 *)
                 ((s64)((iVar6 % 0x1e) * 0x400) + 0x10 + *(s64 *)(param_1 + 0x98));
        if (uVar7 < uVar1) {
          uVar7 = (u64)(uVar1);
          iVar8 = (int)(iVar6);
        }
      }
    }
    iVar6 = (int)(iVar6 + 1);
    if (0x1d < iVar6) {
      return (int)(iVar8);
    }
  } while( true );
}

