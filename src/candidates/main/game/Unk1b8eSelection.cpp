// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Unk1b8eSelection.cpp. Not built.

// NONMATCHING: range guard uses < 0x100 instead of <= 0xff.
// CANDIDATE: MAIN 0x1801b8ef0
extern "C" void FUN_1801b8ef0(s64 param_1, int param_2)
{
  char *pcVar1;
  u32 uVar2;
  if ((param_2 - 0x200U < 0x100) && (*(int *)(param_1 + 0x40) < 0x10)) {
    uVar2 = (u32)(0);
    pcVar1 = (char *)ext::DAT_180679061;
    do {
      if (((char)param_2 == pcVar1[-1]) && (*pcVar1 < '\0')) {
        *(int *)(param_1 + (s64)*(int *)(param_1 + 0x40) * 4) = param_2;
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        return;
      }
      uVar2 = (u32)(uVar2 + 1);
      pcVar1 = (char *)(pcVar1 + 2);
    } while (uVar2 < 0x47);
  }
  return;
}

