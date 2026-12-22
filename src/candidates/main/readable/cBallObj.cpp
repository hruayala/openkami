// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cBallObj.cpp. Not built.

// CANDIDATE: MAIN 0x18033a070
extern "C" u64 FUN_18033a070(layout::cBallObj *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180339fe0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1180);
  }
  return (u64)(((u64)self));
}

