// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180430000_180440000.cpp. Not built.

// CANDIDATE: MAIN 0x180439c50
extern "C" void FUN_180439c50(u64 *param_1)
{
  D2Buf<40> d2fr_28_b;
  u64 uVar1;
  u32 &local_28 = *(u32 *)((u8 *)d2fr_28_b.w);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_28_b.w + 4);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_28_b.w + 8);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  param_1[2] = 0x3f800000;
  *(u32 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  *(u16 *)((s64)param_1 + 0x24) = 0;
  *(u16 *)((s64)param_1 + 0x27) = 0;
  *(u64 *)((s64)param_1 + 0x2c) = 0;
  *(u64 *)((s64)param_1 + 0x34) = 0;
  *(u8 *)((s64)param_1 + 0x29) = 0;
  *(u8 *)((s64)param_1 + 0x26) = 1;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_28), (float)(2.1f), (float)(2.1f), (float)(1.0f), (float)(1.0f));
  uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x334, (u64)(((u8 *)ext::DAT_180b4df80)), (s64)(local_18), 0, (u32)(local_28), (u32)(local_24), (u32)(local_20), 0, 0, 0, 0, 0, 1000, 0, 0));
  *param_1 = uVar1;
  return;
}

// CANDIDATE: MAIN 0x18043b040
extern "C" void FUN_18043b040()
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)ext::DAT_180b4dfc0 = **(u32 **)(lVar1 + 0xa8);
  *(u32 *)ext::DAT_180b4dfc4 = *(u32 *)(*(s64 *)(lVar1 + 0xa8) + 4);
  *(u32 *)ext::DAT_180b4dfc8 = *(u32 *)(*(s64 *)(lVar1 + 0xa8) + 8);
  *(u32 *)ext::DAT_180b4dfcc = *(u32 *)(lVar1 + 0xb0);
  *(u32 *)((u8 *)&(*(u32 *)ext::DAT_180b4dfd0) + 0) = *(u32 *)(lVar1 + 0xb4);
  *(u32 *)((u8 *)&(*(u32 *)ext::DAT_180b4dfd0) + 4) = *(u32 *)(lVar1 + 0xb8);
  return;
}

// CANDIDATE: MAIN 0x180437a00
extern "C" u8 FUN_180437a00(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  int iVar6;
  s64 lVar7;
  iVar6 = (int)(0);
  uVar1 = (u32)(*(u32 *)(*param_1 + 0xac));
  lVar7 = (s64)(0x10);
  uVar2 = (u32)(*(u32 *)(*param_1 + 0xb0));
  uVar3 = (u32)(1);
  do {
    iVar5 = (int)(iVar6 + 1);
    if ((uVar3 & uVar1) == 0) {
      iVar5 = (int)(iVar6);
    }
    iVar6 = (int)(iVar5 + 1);
    if ((uVar3 & uVar2) == 0) {
      iVar6 = (int)(iVar5);
    }
    uVar4 = (u32)(uVar3 << 1 | (u32)((int)uVar3 < 0));
    iVar5 = (int)(iVar6 + 1);
    if ((uVar4 & uVar1) == 0) {
      iVar5 = (int)(iVar6);
    }
    uVar3 = (u32)(uVar4 << 1 | (u32)((int)uVar4 < 0));
    iVar6 = (int)(iVar5 + 1);
    if ((uVar2 & uVar4) == 0) {
      iVar6 = (int)(iVar5);
    }
    lVar7 = (s64)(lVar7 + -1);
  } while (lVar7 != 0);
  return (u8)(((*(u32*)ext::DAT_1809c1ecc) <= iVar6));
}

// CANDIDATE: MAIN 0x18043a600
extern "C" void FUN_18043a600(char param_1)
{
  char cVar1;
  char cVar2;
  cVar1 = (char)((*(u16*)ext::DAT_1807a9c2a) <= (*(u16*)ext::DAT_180b4dfac));
  if ((*(u16*)ext::DAT_1807a9c2c) <= (*(u16*)ext::DAT_180b4dfac)) {
    cVar1 = (char)('\x02');
  }
  if ((*(u16*)ext::DAT_1807a9c2e) <= (*(u16*)ext::DAT_180b4dfac)) {
    cVar1 = (char)('\x03');
  }
  if ((*(u16*)ext::DAT_1807a9c30) <= (*(u16*)ext::DAT_180b4dfac)) {
    cVar1 = (char)('\x04');
  }
  cVar1 = (char)(cVar1 + param_1);
  if ('\x03' < cVar1) {
    cVar1 = (char)('\x04');
  }
  cVar2 = (char)('\0');
  if ('\0' < cVar1) {
    cVar2 = (char)(cVar1);
  }
  if (cVar2 == '\0') {
    (*(u16*)ext::DAT_180b4dfac) = (*(u16*)ext::DAT_1807a9c28);
    return;
  }
  if (cVar2 == '\x01') {
    (*(u16*)ext::DAT_180b4dfac) = (*(u16*)ext::DAT_1807a9c2a);
    return;
  }
  if (cVar2 == '\x02') {
    (*(u16*)ext::DAT_180b4dfac) = (*(u16*)ext::DAT_1807a9c2c);
    return;
  }
  if (cVar2 == '\x03') {
    (*(u16*)ext::DAT_180b4dfac) = (*(u16*)ext::DAT_1807a9c2e);
    return;
  }
  if (cVar2 == '\x04') {
    (*(u16*)ext::DAT_180b4dfac) = (*(u16*)ext::DAT_1807a9c30);
  }
  return;
}

// CANDIDATE: MAIN 0x18043a9d0
extern "C" u64 FUN_18043a9d0()
{
  if ((*(u16*)ext::DAT_1807a9c30) <= (*(u16*)ext::DAT_180b4dfac)) {
    return (u64)(4);
  }
  if ((*(u16*)ext::DAT_1807a9c2e) <= (*(u16*)ext::DAT_180b4dfac)) {
    return (u64)(3);
  }
  if ((*(u16*)ext::DAT_1807a9c2c) <= (*(u16*)ext::DAT_180b4dfac)) {
    return (u64)(2);
  }
  if ((*(u16*)ext::DAT_1807a9c2a) <= (*(u16*)ext::DAT_180b4dfac)) {
    return (u64)(1);
  }
  return (u64)(0);
}

