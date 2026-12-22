// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/utf1.cpp. Not built.

// CANDIDATE: MAIN 0x1805a99a0
extern "C" u64 FUN_1805a99a0(layout::utf1 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1805a9930)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x10f0);
  }
  return (u64)(((u64)self));
}

