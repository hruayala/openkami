// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/utf3.cpp. Not built.

// CANDIDATE: MAIN 0x1805aa3f0
extern "C" u8 FUN_1805aa3f0(layout::utf3 *self)
{
  s64 lVar1;
  u64 uVar2;
  char cVar3;
  cVar3 = (char)(((u32(*)())ext::FUN_18020e750)());
  if (cVar3 == '\0') {
    return (u8)(0);
  }
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 1));
  uVar2 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_18067a448)), 0));
  uVar2 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar2), (u64)(lVar1 + 0x50), 0x18, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1070 = uVar2;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 2));
  uVar2 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_18067a448)), 1));
  uVar2 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar2), (u64)(lVar1 + 0x50), 0x18, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1078 = uVar2;
  return (u8)(1);
}

