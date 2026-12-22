// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/an1b.cpp. Not built.

// CANDIDATE: MAIN 0x1803565e0
extern "C" s64 FUN_1803565e0(layout::an1b *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1230));
  ((u64(*)(u64))ext::FUN_180202860)((u64)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x12d0);
  }
  return (s64)(((s64)self));
}

