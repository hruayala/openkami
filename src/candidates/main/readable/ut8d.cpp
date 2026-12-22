// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/ut8d.cpp. Not built.

// CANDIDATE: MAIN 0x18055b850
extern "C" u64 FUN_18055b850(layout::ut8d *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18055b7d0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1120);
  }
  return (u64)(((u64)self));
}

