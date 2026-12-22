// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/hma7.cpp. Not built.

// CANDIDATE: MAIN 0x180334790
extern "C" void FUN_180334790(layout::hma7 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)())ext::FUN_180334700)();
    return;
  }
  return;
}

