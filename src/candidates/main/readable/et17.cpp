// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/et17.cpp. Not built.

// CANDIDATE: MAIN 0x1802e6f50
extern "C" char FUN_1802e6f50(layout::et17 *self)
{
  char cVar1;
  cVar1 = (char)(((u64(*)())ext::FUN_1802115d0)());
  if (cVar1 != '\0') {
    self->m_f80 = 0x41200000;
    self->m_f84 = 0x41a00000;
    ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x1070)), (u64)(((u8 *)self)), 0xff, '\n', '\n', 1, 0, 5, 0, '\x05');
    self->m_d40 = self->m_d40 | 0x100;
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((u8 *)self) + 0x1088), 1, 0x100000, 0, 0x14, 0, (u64)(((u8 *)self) + 0x50), (u64)(((u8 *)self)));
    ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)(((u8 *)self) + 0x1088), 0, 0, 0, 0);
    self->m_10c8 = self->m_10c8 | 7;
  }
  return (char)(cVar1);
}

