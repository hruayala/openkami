// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/et73.cpp. Not built.

// CANDIDATE: MAIN 0x1802f6000
extern "C" u8 FUN_1802f6000(layout::et73 *self)
{
  char cVar1;
  cVar1 = (char)(((u32(*)())ext::FUN_18020e750)());
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((s64)self) + 0x1078), 0x14, 0x4000000, 0, 100, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_10b8 = self->m_10b8 | 7;
  return (u8)(1);
}

