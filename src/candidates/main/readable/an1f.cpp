// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/an1f.cpp. Not built.

// CANDIDATE: MAIN 0x1803477b0
extern "C" s64 FUN_1803477b0(layout::an1f *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1370));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x12d0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1230));
  ((u64(*)(u64))ext::FUN_180202860)((u64)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1410);
  }
  return (s64)(((s64)self));
}

