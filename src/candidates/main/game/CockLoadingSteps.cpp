// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/CockLoadingSteps.cpp. Not built.

// NONMATCHING: atomic flag updates as _InterlockedOr/And (the original loops on cmpxchg); the action-bit test
// (bit 0x4A of the held set) is a word test instead of the imported LargeBitElement constructors
// CANDIDATE: MAIN 0x1804003d0
extern "C" void FUN_1804003d0(s64 param_1)
{
#ifdef OPENKAMI_F6
  // F6: the rhythm runs on the 30 Hz frame number; the counters move once per 30 Hz frame
  u32 frame = *(u32 *)ext::DAT_180b6ac20 >> (*(u8 *)ext::DAT_180b6ac40 & 0x1f);
  bool tick = F6Tick30();
#else
  u32 frame = *(u32 *)ext::DAT_180b6ac20;
  const bool tick = true;
#endif
  u32 uVar5 = frame % 10;
  if ((*(u32 *)ext::DAT_180b217c4 >> 0x12 & 1) != 0) {
    if ((*(u64 *)(ext::DAT_180b6ad20 + 8) & 0x400) != 0) {
      if ((uVar5 < 2) || (uVar5 - 8 < 2)) {
        if ((*(u32 *)(param_1 + 0x74) >> 0x14 & 1) == 0) {
          ((void(*)(s64, u64))ext::FUN_180400330)(param_1 + 0x74, (u64)*(u32 *)(param_1 + 0x70));
          if ((((*(u32 *)(param_1 + 0x74) & 0xfc000000) == 0xfc000000) && (*(int *)(param_1 + 0x70) < 6)) &&
              ((*(u32 *)(param_1 + 0x74) >> 0x13 & 1) == 0)) {
            u8 bVar1 = *(u8 *)(param_1 + 0x39c);
            *(u8 *)(param_1 + 0x39c) = bVar1 + 1;
            if (bVar1 < 5) {
              ((void(*)(u64, int, int))ext::FUN_1804965d0)(*(u64 *)ext::DAT_1807ab210, 0x1f, 1);
              FlagsOr(param_1, 0x80000);
            }
            if (100 < *(u8 *)(param_1 + 0x39c)) {
              *(u8 *)(param_1 + 0x39c) = 100;
            }
          }
        }
      }
      else if ((*(u32 *)(param_1 + 0x74) >> 0x15 & 1) == 0) {
        FlagsOr(param_1, 0x200000);
      }
      else {
        FlagsOr(param_1, 0x100000);
      }
    }
  }
  if (tick && uVar5 == 1) {
    FlagsAnd(param_1, 0xffdfffff);
    FlagsAnd(param_1, 0xffefffff);
  }
  else if (tick && uVar5 == 0) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  }
  if (7 < *(int *)(param_1 + 0x70)) {
    FlagsAnd(param_1, 0xfff7ffff);
    *(u64 *)(param_1 + 0x70) = 0;
  }
}

