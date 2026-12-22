// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/hx_hxWirelessController.cpp. Not built.

// CANDIDATE: MAIN 0x180140380
extern "C" void FUN_180140380(layout::hx__hxWirelessController *self)
{
  D2Buf<184> d2fr_b8_b;
  char cVar1;
  u8 auStack_f8 [32];
  s64 local_d8;
  s64 local_d0;
  s64 local_c8;
  u64 &local_b8 = *(u64 *)((u8 *)d2fr_b8_b.w);
  u64 &uStack_b0 = *(u64 *)((u8 *)d2fr_b8_b.w + 8);
  u64 &local_a8 = *(u64 *)((u8 *)d2fr_b8_b.w + 16);
  u64 &uStack_a0 = *(u64 *)((u8 *)d2fr_b8_b.w + 24);
  u64 &local_98 = *(u64 *)((u8 *)d2fr_b8_b.w + 32);
  u64 &uStack_90 = *(u64 *)((u8 *)d2fr_b8_b.w + 40);
  u64 &local_88 = *(u64 *)((u8 *)d2fr_b8_b.w + 48);
  u64 &uStack_80 = *(u64 *)((u8 *)d2fr_b8_b.w + 56);
  u64 &local_78 = *(u64 *)((u8 *)d2fr_b8_b.w + 64);
  u64 &uStack_70 = *(u64 *)((u8 *)d2fr_b8_b.w + 72);
  u64 &local_68 = *(u64 *)((u8 *)d2fr_b8_b.w + 80);
  u64 &uStack_60 = *(u64 *)((u8 *)d2fr_b8_b.w + 88);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_b8_b.w + 96);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_b8_b.w + 104);
  u32 &local_48 = *(u32 *)((u8 *)d2fr_b8_b.w + 112);
  u32 &uStack_44 = *(u32 *)((u8 *)d2fr_b8_b.w + 116);
  u32 &uStack_40 = *(u32 *)((u8 *)d2fr_b8_b.w + 120);
  u32 &uStack_3c = *(u32 *)((u8 *)d2fr_b8_b.w + 124);
  u32 &local_38 = *(u32 *)((u8 *)d2fr_b8_b.w + 128);
  u32 &uStack_34 = *(u32 *)((u8 *)d2fr_b8_b.w + 132);
  u32 &uStack_30 = *(u32 *)((u8 *)d2fr_b8_b.w + 136);
  u32 &uStack_2c = *(u32 *)((u8 *)d2fr_b8_b.w + 140);
  u32 &local_28 = *(u32 *)((u8 *)d2fr_b8_b.w + 144);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_b8_b.w + 160);
  cVar1 = (char)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671238))((u64)(self->m_10), (u64)(&local_b8)));
  if (cVar1 != '\0') {
    local_d0 = (s64)(((s64)self) + 0x2ac);
    local_d8 = (s64)(((s64)self) + 0x2b8);
    self->m_14 = local_b8;
    self->m_1c = uStack_b0;
    self->m_24 = local_a8;
    self->m_2c = uStack_a0;
    self->m_34 = local_98;
    self->m_3c = uStack_90;
    self->m_44 = local_88;
    self->m_4c = uStack_80;
    self->m_54 = local_78;
    self->m_5c = uStack_70;
    self->m_64 = local_68;
    self->m_6c = uStack_60;
    self->m_74 = local_58;
    self->m_7c = uStack_50;
    self->m_84 = local_48;
    self->m_88 = uStack_44;
    self->m_8c = uStack_40;
    self->m_90 = uStack_3c;
    self->m_94 = local_38;
    self->m_98 = uStack_34;
    self->m_9c = uStack_30;
    self->m_a0 = uStack_2c;
    self->m_a4 = local_28;
    local_c8 = (s64)(((s64)self) + 0x2b9);
    ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180671218))((u64)(self->m_10), (u64)(((s64)self) + 0x280), (u64)(((s64)self) + 0x290), (u64)(((s64)self) + 0x2a0));
  }
  return;
}

