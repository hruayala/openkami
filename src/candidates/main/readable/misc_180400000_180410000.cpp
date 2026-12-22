// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180400000_180410000.cpp. Not built.

// CANDIDATE: MAIN 0x180405070
extern "C" void FUN_180405070(s64 param_1)
{
  if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2a8) + 3)) & 1) == 0) {
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0xe & 1) == 0) {
      (**(code **)(*(s64 *)(param_1 + 0x468) + 0x20))((s64 *)(param_1 + 0x468));
      (**(code **)(*(s64 *)(param_1 + 0x610) + 0x20))((s64 *)(param_1 + 0x610));
      (**(code **)(*(s64 *)(param_1 + 0xe10) + 0x20))((s64 *)(param_1 + 0xe10));
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 7 & 1) == 0) {
      if (*(int *)(param_1 + 0x14b8) == 0) {
        ((u64(*)(s64))ext::FUN_180405100)((s64)(param_1));
        return;
      }
      if (*(int *)(param_1 + 0x14b8) == 1) {
        ((u64(*)(s64))ext::FUN_180405180)((s64)(param_1));
        return;
      }
    }
  }
  return;
}

