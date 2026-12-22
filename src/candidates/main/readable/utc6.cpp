// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/utc6.cpp. Not built.

// CANDIDATE: MAIN 0x1805a30b0
extern "C" u8 FUN_1805a30b0(layout::utc6 *self)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  cVar1 = (char)(((u32(*)())ext::FUN_18020e750)());
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  self->m_1080 = 0;
  self->m_1088 = 0;
  self->m_e36 = 0;
  self->m_1091 = 0x101;
  self->m_1098 = 0;
  self->m_1094 = 0;
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 3));
  uVar3 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_18067a448)), 1));
  uVar3 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar3), (u64)(lVar2 + 0x50), 0x18, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1070 = uVar3;
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 4));
  uVar3 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_18067a448)), 1));
  uVar3 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar3), (u64)(lVar2 + 0x50), 0x18, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1078 = uVar3;
  return (u8)(1);
}

