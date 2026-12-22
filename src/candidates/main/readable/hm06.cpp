// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/hm06.cpp. Not built.

// CANDIDATE: MAIN 0x180318de0
extern "C" void FUN_180318de0(layout::hm06 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)())ext::FUN_180318d10)();
    return;
  }
  return;
}

