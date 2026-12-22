// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cDogLikeHm.cpp. Not built.

// CANDIDATE: MAIN 0x180484230
extern "C" u64 FUN_180484230(layout::cDogLikeHm *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1804841b0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1250);
  }
  return (u64)(((u64)self));
}

