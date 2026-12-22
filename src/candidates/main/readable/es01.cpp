// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/es01.cpp. Not built.

// CANDIDATE: MAIN 0x18052e6f0
extern "C" u64 * FUN_18052e6f0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b7950);
  ((u64(*)())ext::FUN_18020e580)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1070);
  }
  return (u64 *)(param_1);
}

// CANDIDATE: MAIN 0x18052e730
extern "C" u8 FUN_18052e730(layout::es01 *self)
{
  char cVar1;
  u64 uVar2;
  cVar1 = (char)(((u64(*)())ext::FUN_1802115d0)());
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  self->m_d40 = self->m_d40 | 0x800000;
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(uVar2), 0, 1);
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(uVar2), 2, 1);
  return (u8)(1);
}

