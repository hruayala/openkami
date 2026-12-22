// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/wp0d.cpp. Not built.

// CANDIDATE: MAIN 0x1803889d0
extern "C" u64 * FUN_1803889d0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806adb98);
  ((u64(*)())ext::FUN_18020e580)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10b0);
  }
  return (u64 *)(param_1);
}

// CANDIDATE: MAIN 0x180389320
extern "C" u8 FUN_180389320(layout::wp0d *self)
{
  char cVar1;
  u64 uVar2;
  if (((((0 <= (*(u32*)ext::DAT_180b6b2a8)) && (((*(u8 *)&self->m_d40) & 2) == 0)) &&
       (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0)) &&
      ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0 && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)))) &&
     (((*(u32*)ext::DAT_180b6b2bc) >> 0x1e & 1) == 0)) {
    if (((*(u64*)ext::DAT_180b6b2d0) != 0) &&
       (cVar1 = ((u8(*)(u64, s64))ext::FUN_1803f3260)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(*(u64 *)((*(u64*)ext::DAT_180b6b2d0) + 0xa8))),
       cVar1 != '\0')) {
      return (u8)(1);
    }
    if ((self->m_d40 & 0x10000) == 0) {
      uVar2 = (u64)(((u64(*)(short *, u64 *))ext::FUN_1801b9ab0)((short *)(((s64)self) + 0xd50), (u64 *)(((s64)self) + 0x50)));
      return (u8)((char)uVar2 == '\0');
    }
    return (u8)(0);
  }
  return (u8)(1);
}

