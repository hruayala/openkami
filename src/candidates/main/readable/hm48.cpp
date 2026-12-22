// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/hm48.cpp. Not built.

// CANDIDATE: MAIN 0x18032b170
extern "C" void FUN_18032b170(layout::hm48 *self)
{
  if (self->m_1258 == 0x200) {
    ((u64(*)())ext::FUN_18032b050)();
    return;
  }
  return;
}

