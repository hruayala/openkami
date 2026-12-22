// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/utb1.cpp. Not built.

// CANDIDATE: MAIN 0x18056c910
extern "C" u64 FUN_18056c910(layout::utb1 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18056c8a0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1100);
  }
  return (u64)(((u64)self));
}

