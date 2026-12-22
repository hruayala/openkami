// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/hmbf.cpp. Not built.

// CANDIDATE: MAIN 0x180335b00
extern "C" void FUN_180335b00(layout::hmbf *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)())ext::FUN_180335a70)();
    return;
  }
  return;
}

