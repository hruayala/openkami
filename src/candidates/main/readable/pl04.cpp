// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/pl04.cpp. Not built.

// CANDIDATE: MAIN 0x18034c690
extern "C" u64 FUN_18034c690(layout::pl04 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1803a5c80)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x4520);
  }
  return (u64)(((u64)self));
}

// CANDIDATE: MAIN 0x1803a5e50
extern "C" void FUN_1803a5e50(layout::pl04 *self)
{
  char cVar1;
  int iVar2;
  s64 lVar3;
  short sVar4;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 7 & 1) != 0) {
    self->m_40e8 = 0;
    self->m_4130 = 0;
    self->m_40f0 = 0;
    self->m_4138 = 0;
    self->m_40f8 = 0;
    self->m_4140 = 0;
  }
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2a0) + 3)) & 1) != 0) {
    sVar4 = (short)(3);
    do {
      ((u64(*)(s64, u8))ext::FUN_1803a6120)((s64)((s64)((s64 *)self)), (u8)((char)sVar4 - 1));
      sVar4 = (short)(sVar4 + -1);
    } while (sVar4 != 0);
    return;
  }
  self->m_d20 = *(u32 *)(lVar3 + 0xd20);
  self->m_d24 = *(u32 *)(lVar3 + 0xd24);
  self->m_d28 = *(u32 *)(lVar3 + 0xd28);
  self->m_d2c = *(u32 *)(lVar3 + 0xd2c);
  self->m_d78 = *(u8 *)(lVar3 + 0xd78);
  iVar2 = (int)(*(int *)(lVar3 + 0xd8c));
  self->m_d8c = iVar2;
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(((s64 *)self)), (char)(iVar2 != 4));
  if (self->m_e34 == '\x01') {
    cVar1 = (char)(self->m_e35);
    if (cVar1 == '\0') {
      ((u64(*)(s64))ext::FUN_1803a6830)((s64)((s64)((s64 *)self)));
    }
    else if ((cVar1 != '\x01') && (cVar1 == '\x02')) {
      ((u64(*)(s64))ext::FUN_1803a6b70)((s64)((s64)((s64 *)self)));
    }
  }
  else if (self->m_e34 == '\x04') {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
  }
  sVar4 = (short)(3);
  do {
    ((u64(*)(s64, u8))ext::FUN_1803a6120)((s64)((s64)((s64 *)self)), (u8)((char)sVar4 - 1));
    sVar4 = (short)(sVar4 + -1);
  } while (sVar4 != 0);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(((s64 *)self) + 0x868)), (u64)((u8 *)0x0), (float)(0.0f));
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(((s64 *)self) + 0x87c)), (u64)((u8 *)0x0), (float)(0.0f));
  ((u64(*)(s64))ext::FUN_1804a74d0)((s64)((s64)(((s64 *)self) + 0x890)));
  return;
}

