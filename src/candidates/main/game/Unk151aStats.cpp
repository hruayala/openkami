// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Unk151aStats.cpp. Not built.

// NONMATCHING: completed-stat byte is tested in memory rather than loaded into a register.
// CANDIDATE: MAIN 0x180151ac0
extern "C" void FUN_180151ac0(s64 *param_1, s64 *param_2)
{
  char *pcVar1;
  s64 lVar2;
  int iVar3;
  s64 lVar4;
  int iVar5;
  int iVar6;
  s64 lVar7;
  if ((*param_1 == *param_2) && ((int)param_2[1] == 1)) {
    iVar5 = (int)(0);
    iVar6 = (int)(0);
    *(u8 *)((s64)param_1 + 0x14) = 1;
    if (0 < (int)param_1[2]) {
      lVar7 = (s64)(0);
      do {
        lVar2 = (s64)(param_1[1]);
        lVar4 = (s64)(((u64(*)(u64))(*(void **)ext::DAT_1806713f0))((u64)(((u8 *)ext::DAT_180792cb0))));
        (**(code **)(**(s64 **)(lVar4 + 0x28) + 0x30))
                  (*(s64 **)(lVar4 + 0x28),*(u64 *)(lVar2 + 8 + lVar7),
                   lVar2 + 400 + lVar7);
        pcVar1 = (char *)(((u8 *)ext::DAT_180792f10) + lVar7);
        lVar7 = (s64)(lVar7 + 0x198);
        iVar5 = (int)(iVar5 + 1);
        iVar3 = (int)(iVar6 + 1);
        if (*pcVar1 == '\0') {
          iVar3 = (int)(iVar6);
        }
        iVar6 = (int)(iVar3);
      } while (iVar5 < (int)param_1[2]);
    }
    if (((*(u8*)ext::DAT_180798058) == '\0') && (iVar6 == 0x32)) {
      ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(((u8 *)ext::DAT_180798060)), 2, 0x33, 0, 0, 0, 0);
    }
  }
  return;
}

