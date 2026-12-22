// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/hmbd.cpp. Not built.

// CANDIDATE: MAIN 0x1803357f0
extern "C" void FUN_1803357f0(layout::hmbd *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)())ext::FUN_180335220)();
    return;
  }
  return;
}

