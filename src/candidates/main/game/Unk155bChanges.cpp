// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Unk155bChanges.cpp. Not built.

// NONMATCHING: second binding-array scan uses an exclusive bound and peels its first comparison.
// CANDIDATE: MAIN 0x180155b50
extern "C" bool FUN_180155b50(s64 param_1)
{
  short *psVar1;
  s64 lVar2;
  u16 *puVar3;
  s64 lVar4;
  lVar2 = (s64)(0);
  puVar3 = (u16 *)((u16 *)(param_1 + 0x96));
  lVar4 = (s64)(lVar2);
  do {
    psVar1 = (short *)((short *)(u64)puVar3[0x17]);
    if (*puVar3 != puVar3[0x17]) goto LAB_180155b99;
    lVar4 = (s64)(lVar4 + 1);
    puVar3 = (u16 *)(puVar3 + 1);
  } while (lVar4 < 0x11);
  psVar1 = (short *)((short *)(param_1 + 0xb8));
  while (*psVar1 == psVar1[0x17]) {
    lVar2 = (s64)(lVar2 + 1);
    psVar1 = (short *)(psVar1 + 1);
    if (5 < lVar2) {
      return false;
    }
  }
LAB_180155b99:
  return (u8)((1));
}

