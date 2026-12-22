// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/uta8.cpp. Not built.

// CANDIDATE: MAIN 0x1805646b0
extern "C" u64 FUN_1805646b0(layout::uta8 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180564630)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1120);
  }
  return (u64)(((u64)self));
}

