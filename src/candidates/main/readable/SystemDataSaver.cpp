// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/SystemDataSaver.cpp. Not built.

// CANDIDATE: MAIN 0x180145000
extern "C" u64 FUN_180145000(layout::SystemDataSaver *self)
{
  D2Buf<312> d2fr_138_b;
  bool bVar1;
  u64 uVar2;
  u64 uVar3;
  u8 auStackY_188 [32];
  u32 &local_138 = *(u32 *)((u8 *)d2fr_138_b.w);
  u32 &local_134 = *(u32 *)((u8 *)d2fr_138_b.w + 4);
  u16 &local_130 = *(u16 *)((u8 *)d2fr_138_b.w + 8);
  u8 &local_12e = *(u8 *)((u8 *)d2fr_138_b.w + 10);
  u64 &local_12d = *(u64 *)((u8 *)d2fr_138_b.w + 11);
  u64 &local_125 = *(u64 *)((u8 *)d2fr_138_b.w + 19);
  u64 &local_11d = *(u64 *)((u8 *)d2fr_138_b.w + 27);
  u64 &local_115 = *(u64 *)((u8 *)d2fr_138_b.w + 35);
  u64 &local_10d = *(u64 *)((u8 *)d2fr_138_b.w + 43);
  u64 &local_105 = *(u64 *)((u8 *)d2fr_138_b.w + 51);
  u64 &local_fd = *(u64 *)((u8 *)d2fr_138_b.w + 59);
  u8 &local_f5 = *(u8 *)((u8 *)d2fr_138_b.w + 67);
  u64 &local_f0 = *(u64 *)((u8 *)d2fr_138_b.w + 72);
  u64 &local_e8 = *(u64 *)((u8 *)d2fr_138_b.w + 80);
  u32 &local_e0 = *(u32 *)((u8 *)d2fr_138_b.w + 88);
  u32 &local_dc = *(u32 *)((u8 *)d2fr_138_b.w + 92);
  u16 &local_d8 = *(u16 *)((u8 *)d2fr_138_b.w + 96);
  u8 &local_d6 = *(u8 *)((u8 *)d2fr_138_b.w + 98);
  u64 &local_d5 = *(u64 *)((u8 *)d2fr_138_b.w + 99);
  u64 &local_cd = *(u64 *)((u8 *)d2fr_138_b.w + 107);
  u64 &local_c5 = *(u64 *)((u8 *)d2fr_138_b.w + 115);
  u64 &local_bd = *(u64 *)((u8 *)d2fr_138_b.w + 123);
  u64 &local_b5 = *(u64 *)((u8 *)d2fr_138_b.w + 131);
  u64 &local_ad = *(u64 *)((u8 *)d2fr_138_b.w + 139);
  u64 &local_a5 = *(u64 *)((u8 *)d2fr_138_b.w + 147);
  u8 &local_9d = *(u8 *)((u8 *)d2fr_138_b.w + 155);
  u64 * &local_98 = *(u64 * *)((u8 *)d2fr_138_b.w + 160);
  u64 &local_90 = *(u64 *)((u8 *)d2fr_138_b.w + 168);
  u32 &local_88 = *(u32 *)((u8 *)d2fr_138_b.w + 176);
  u64 &local_84 = *(u64 *)((u8 *)d2fr_138_b.w + 180);
  u64 &local_7c = *(u64 *)((u8 *)d2fr_138_b.w + 188);
  u64 &local_74 = *(u64 *)((u8 *)d2fr_138_b.w + 196);
  u64 &local_6c = *(u64 *)((u8 *)d2fr_138_b.w + 204);
  u64 &local_64 = *(u64 *)((u8 *)d2fr_138_b.w + 212);
  u64 &local_5c = *(u64 *)((u8 *)d2fr_138_b.w + 220);
  u64 &local_54 = *(u64 *)((u8 *)d2fr_138_b.w + 228);
  u64 &local_4c = *(u64 *)((u8 *)d2fr_138_b.w + 236);
  u64 &local_40 = *(u64 *)((u8 *)d2fr_138_b.w + 248);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_138_b.w + 256);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_138_b.w + 272);
  if ((self->m_28 == 0) || (self->m_10 != 1)) {
    uVar2 = (u64)(local_28 & 0xffffffffffffff00);
  }
  else {
    local_98 = (u64 *)((u64 *)(((s64)self) + 0x94));
    *local_98 = (*(float*)ext::DAT_18079bee8);
    self->m_9c = (*(u32*)ext::DAT_18079bef0);
    local_138 = (u32)(9);
    local_134 = (u32)(0x54535953);
    local_130 = (u16)(0x4d45);
    local_12e = (u8)(0);
    local_12d = (u64)(0);
    local_125 = (u64)(0);
    local_11d = (u64)(0);
    local_115 = (u64)(0);
    local_10d = (u64)(0);
    local_105 = (u64)(0);
    local_fd = (u64)(0);
    local_f5 = (u8)(0);
    local_f0 = (u64)(0);
    local_e8 = (u64)(0);
    local_e0 = (u32)(0xb);
    local_dc = (u32)(0x54535953);
    local_d8 = (u16)(0x4d45);
    local_d6 = (u8)(0);
    local_d5 = (u64)(0);
    local_cd = (u64)(0);
    local_c5 = (u64)(0);
    local_bd = (u64)(0);
    local_b5 = (u64)(0);
    local_ad = (u64)(0);
    local_a5 = (u64)(0);
    local_9d = (u8)(0);
    local_90 = (u64)(0xc);
    local_88 = (u32)(0xd);
    local_84 = (u64)(0);
    local_7c = (u64)(0);
    local_74 = (u64)(0);
    local_6c = (u64)(0);
    local_64 = (u64)(0);
    local_5c = (u64)(0);
    local_54 = (u64)(0);
    local_4c = (u64)(0);
    local_40 = (u64)(0);
    local_38 = (u64)(0);
    ((u64(*)(s64, u32, s64))ext::FUN_1801432f0)((s64)(((s64)self) + 0x30), 3, (s64)(&local_138));
    self->m_1c = 2;
    ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(((s64)self) + 8));
    uVar3 = (u64)(((u64(*)(s64, char *, u32, u64, u8, u8, u32))ext::FUN_1801434d0)((s64)((*(u64 *)&self->m_28)), (char *)("SYSTEM"), 0xc, (u64)(((s64)self) + 0x30), 0, 0, 0));
    bVar1 = (bool)(-1 < (int)uVar3);
    if (bVar1) {
      (*(u32 *)&self->m_10) = 2;
    }
    uVar2 = (u64)((u64)bVar1);
    ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(((s64)self) + 8));
  }
  return (u64)(uVar2);
}

