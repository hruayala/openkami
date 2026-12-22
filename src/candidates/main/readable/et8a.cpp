// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/et8a.cpp. Not built.

// CANDIDATE: MAIN 0x1802f78e0
extern "C" u8 FUN_1802f78e0(layout::et8a *self)
{
  u64 uVar1;
  if ((0 <= (*(u32*)ext::DAT_180b6b2a8)) && ((self->m_d40 & 2) == 0)) {
    if ((self->m_d40 >> 0x10 & 1) != 0) {
      return (u8)(0);
    }
    uVar1 = (u64)(((u64(*)(short *, u64 *))ext::FUN_1801b9ab0)((short *)(((s64)self) + 0xd50), (u64 *)(((s64)self) + 0x50)));
    return (u8)((char)uVar1 == '\0');
  }
  return (u8)(1);
}

