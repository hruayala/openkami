// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em68.cpp. Not built.

// CANDIDATE: MAIN 0x1802cb270
extern "C" u64 FUN_1802cb270(layout::em68 *self)
{
  u32 *puVar1;
  char cVar2;
  u64 uVar3;
  cVar2 = (char)(((u64(*)())ext::FUN_1802391d0)());
  if (cVar2 != '\0') {
    puVar1 = (u32 *)(self->m_e80);
    uVar3 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x50 + (s64)puVar1) +
                          (s64)puVar1), (u64)(((s64)self) + 0x50), 0x18, (s64 *)(((s64)self)), (u64)(self->m_d90)));
    puVar1 = (u32 *)(self->m_e80);
    self->m_1220 = uVar3;
    uVar3 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x58 + (s64)puVar1) +
                          (s64)puVar1), (u64)(((s64)self) + 0x50), 2, (s64 *)(((s64)self)), (u64)(self->m_d90)));
    self->m_1228 = uVar3;
    return (u64)(1);
  }
  return (u64)(0);
}

