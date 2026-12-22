// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/plwpsub.cpp. Not built.

// CANDIDATE: MAIN 0x18034a370
extern "C" u64 FUN_18034a370(layout::plwpsub *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1803d27e0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1c70);
  }
  return (u64)(((u64)self));
}

