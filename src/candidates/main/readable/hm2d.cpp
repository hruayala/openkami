// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/hm2d.cpp. Not built.

// CANDIDATE: MAIN 0x1803242a0
extern "C" void FUN_1803242a0(layout::hm2d *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)())ext::FUN_1803241a0)();
    return;
  }
  return;
}

