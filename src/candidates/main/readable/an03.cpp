// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/an03.cpp. Not built.

// CANDIDATE: MAIN 0x1801dbef0
extern "C" void FUN_1801dbef0(layout::an03 *self)
{
  s64 lVar1;
  ((u64(*)())ext::FUN_180204180)();
  self->m_10fc = self->m_10fc | 0x20117;
  self->m_d72 = 5000;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 0));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((s64)self) + 0x1088), 7, 0x4000, 0, 4, 0, (u64)(lVar1 + 0x50), (u64)(((s64)self)));
  self->m_10c8 = self->m_10c8 | 0xf0;
  *(float *)(self->m_a8 + 4) =
       *(float *)(self->m_a8 + 4) + 30.0f;
  self->m_e48 = 0x3f800000;
  ((u64(*)(u64))ext::FUN_1804b9b40)((u64)(((s64)self)));
  (*(u16 *)&self->m_1184) = 900;
  return;
}

// CANDIDATE: MAIN 0x180347370
extern "C" u64 FUN_180347370(layout::an03 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180202860)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1240);
  }
  return (u64)(((u64)self));
}

