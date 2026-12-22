// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/et9f.cpp. Not built.

// CANDIDATE: MAIN 0x1805f6950
extern "C" u8 FUN_1805f6950(layout::et9f *self)
{
  u32 uVar1;
  u64 uVar2;
  if ((0 <= (*(u32*)ext::DAT_180b6b2a8)) && ((self->m_d40 & 2) == 0)) {
    if ((self->m_e34 == '\x04') || ((self->m_d40 >> 0x10 & 1) != 0)) {
      return (u8)(0);
    }
    uVar1 = (u32)(((u32(*)(s64, u64))ext::FUN_1803e5f50)((s64)(((u8 *)ext::DAT_1809cf240)), (u64)(self->m_a8)));
    if ((int)(short)uVar1 <= self->m_d72 + 100) {
      uVar2 = (u64)(((u64(*)(short *, u64 *))ext::FUN_1801b9ab0)((short *)(((s64)self) + 0xd50), (u64 *)(((s64)self) + 0x50)));
      return (u8)((char)uVar2 == '\0');
    }
  }
  return (u8)(1);
}

