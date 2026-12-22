// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/hmc0.cpp. Not built.

// CANDIDATE: MAIN 0x180335fe0
extern "C" void FUN_180335fe0(layout::hmc0 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)())ext::FUN_180335ed0)();
    return;
  }
  return;
}

