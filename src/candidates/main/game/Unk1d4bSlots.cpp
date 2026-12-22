// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Unk1d4bSlots.cpp. Not built.

// NONMATCHING: sentinel rereads use explicit register loads and a different scaled slot address.
// CANDIDATE: MAIN 0x1801d4b90
extern "C" void FUN_1801d4b90(s64 param_1, int param_2)
{
  s64 lVar1;
  lVar1 = (s64)((s64)param_2);
  if ((-1 < *(volatile int *)(param_1 + 8 + lVar1 * 0x10)) &&
     (*(volatile u32 *)(param_1 + 8 + lVar1 * 0x10) = 0xffffffff,
     -1 < *(volatile int *)(param_1 + 8 + lVar1 * 0x10))) {
    *(volatile u32 *)(param_1 + 8 + lVar1 * 0x10) = 0xffffffff;
  }
  return;
}

