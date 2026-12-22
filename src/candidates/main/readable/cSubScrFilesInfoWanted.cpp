// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cSubScrFilesInfoWanted.cpp. Not built.

// CANDIDATE: MAIN 0x180420580
extern "C" void FUN_180420580(layout::cSubScrFilesInfoWanted *self)
{
  D2Buf<24> d2fr_18_b;
  s64 lVar1;
  int iVar2;
  s32 MVar3;
  u32 uVar4;
  u64 uVar5;
  u8 *pcVar6;
  u8 *this_;
  char cVar7;
  char *pcVar8;
  u32 uVar9;
  u32 uVar10;
  u32 uVar11;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  if (self->m_51 == '\0') {
    self->m_61 = 0;
    uVar4 = (u32)(((int(*)())ext::FUN_180457610)());
    uVar9 = (u32)(0);
    (*(char *)&self->m_60) = (char)uVar4;
    pcVar8 = (char *)((char *)(((s64)self) + 0x66));
    uVar11 = (u32)(uVar9);
    uVar10 = (u32)(uVar9);
    do {
      uVar5 = (u64)(((u64(*)(s64 *, u32))ext::FUN_180436530)((s64 *)(((u8 *)ext::DAT_180b205c0)), (u32)(uVar10)));
      if ((char)uVar5 == '\0') {
        *pcVar8 = '\0';
      }
      else {
        uVar5 = (u64)(((u64(*)(s64 *, int, u32))ext::FUN_180436500)((s64 *)(((u8 *)ext::DAT_180b205c0)), (int)(uVar10), (u32)(uVar11)));
        *pcVar8 = ((char)uVar5 != '\0') + '\x01';
      }
      uVar11 = (u32)(uVar11 + 1);
      pcVar8 = (char *)(pcVar8 + 1);
    } while ((uVar11 < 5) || (uVar10 = uVar10 + 1, uVar11 = uVar9, (int)uVar10 < 4));
    cVar7 = (char)('\0');
    self->m_64 = 0;
    do {
      if (*(char *)((s64)(int)uVar9 * 5 + 0x66 + ((s64)self)) != '\0') {
        if (cVar7 == '\0') goto LAB_18042078e;
        cVar7 = (char)(cVar7 + '\x01');
      }
      uVar9 = (u32)(uVar9 + 1);
    } while ((int)uVar9 < 4);
    uVar9 = (u32)(0);
LAB_18042078e:
    (*(char *)&self->m_65) = (char)uVar9;
    ((u64(*)(s64, s64))ext::FUN_180417cf0)((s64)(((s64)self)), (s64)((u64)(((u8 *)ext::DAT_1806b1220))));
    ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)((u64 *)(((s64)self) + 0x18)));
    self->m_51 = self->m_51 + '\x01';
    self->m_52 = 0;
  }
  else if ((self->m_51 == '\x01') &&
          (uVar5 = ((u64(*)(s64))ext::FUN_180417c90)((s64)(((s64)self))), (char)uVar5 != '\0')) {
    ((u64(*)(s64, int, u64))ext::FUN_1801b87a0)((s64)((s64)(*(u8 **)ext::DAT_18079ba28)), 0x11, (u64)(self->m_08));
    lVar1 = (s64)(((s64)self) + 0x18);
    uVar5 = (u64)(((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(lVar1), 0x11, 2));
    if ((char)uVar5 != '\0') {
      ((u64(*)(s64))ext::FUN_1801b71f0)((s64)(lVar1));
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 1, '\x01');
      ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(lVar1), 0x1e, 0x2014);
      local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
      pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
      local_14 = (u32)((u32)*(u16 *)(pcVar6 + 0x20c));
      local_10 = (s64)(lVar1);
      ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x20);
      pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
      self->m_7c = (u32)*(u16 *)(pcVar6 + 0x20c);
      this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
      MVar3 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
      self->m_80 = MVar3;
      iVar2 = (int)(self->m_48);
      if (iVar2 == 0) {
        self->m_63 = 1;
      }
      else if (iVar2 == 1) {
        self->m_65 = 0;
        self->m_63 = 0;
      }
      else if (iVar2 == 2) {
        self->m_65 = 1;
        self->m_63 = 0;
      }
      else {
        self->m_63 = 0;
        (*(char *)&self->m_65) = (iVar2 != 3) + '\x02';
      }
      ((u64(*)(s64, int))ext::FUN_180420be0)((s64)(((s64)self)), 3);
      self->m_50 = self->m_50 + '\x01';
      *(u16 *)(((s64)self) + 0x51) = 0;
      *(u8 *)(((s64)self) + 0x53) = 0;
      return;
    }
  }
  return;
}

