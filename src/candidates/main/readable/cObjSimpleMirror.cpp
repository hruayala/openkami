// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cObjSimpleMirror.cpp. Not built.

// CANDIDATE: MAIN 0x180347d30
extern "C" u64 FUN_180347d30(layout::cObjSimpleMirror *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18020e580)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1070);
  }
  return (u64)(((u64)self));
}

