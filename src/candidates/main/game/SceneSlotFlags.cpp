// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/SceneSlotFlags.cpp. Not built.

// NONMATCHING: State-byte dispatch uses different sign-extension and branch instructions.
// CANDIDATE: MAIN 0x18048c120
extern "C" u8 FUN_18048c120(u32 *param_1)
{
  u64 uVar1;
  if (*(char *)((s64)param_1 + 1) == '\0') {
    ((u64(*)(s64))ext::FUN_18048c170)((s64)((s64)param_1));
    *(char *)((s64)param_1 + 1) = *(char *)((s64)param_1 + 1) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 1) != '\x01') {
    return (u8)(0);
  }
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18048c280)((s64)(param_1)));
  if ((char)uVar1 == '\0') {
    return (u8)(0);
  }
  ((u64(*)(s64))ext::FUN_18048c380)((s64)((s64)param_1));
  *param_1 = 4;
  return (u8)(1);
}

