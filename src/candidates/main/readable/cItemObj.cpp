// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cItemObj.cpp. Not built.

// CANDIDATE: MAIN 0x1804979b0
extern "C" void FUN_1804979b0(layout::cItemObj *self)
{
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    ((u64(*)(s64 *))ext::FUN_1804984e0)((s64 *)((s64 *)((s64)self)));
  }
  u32 uVar1 = self->m_11ac;
  if ((uVar1 >> 0x11 & 1) != 0) {
    self->m_b0 = *(u32*)ext::DAT_180b66390;
  }
  if ((uVar1 >> 0x12 & 1) != 0) {
    self->m_b4 = *(u32*)ext::DAT_180b66394;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  return;
}

// CANDIDATE: MAIN 0x180359900
extern "C" u64 FUN_180359900(layout::cItemObj *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180497640)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1200);
  }
  return (u64)(((u64)self));
}

