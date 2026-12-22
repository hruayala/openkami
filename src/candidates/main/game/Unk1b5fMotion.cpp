// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Unk1b5fMotion.cpp. Not built.

// NONMATCHING: nonnegative short guard compares against -1 instead of testing its sign bit.
// CANDIDATE: MAIN 0x1801b5f10
extern "C" void FUN_1801b5f10(s64 param_1, u32 param_2, short param_3)
{
  s64 lVar1;
  int iVar2;
  iVar2 = (int)(0);
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar1 = (s64)(0);
    do {
      *(u8 *)(lVar1 + 0x80 + *(s64 *)(param_1 + 8)) = param_2;
      if (-1 < param_3) {
        *(short *)(lVar1 + 0x7a + *(s64 *)(param_1 + 8)) = param_3;
      }
      iVar2 = (int)(iVar2 + 1);
      lVar1 = (s64)(lVar1 + 200);
    } while (iVar2 < *(int *)(param_1 + 0x20));
  }
  return;
}

