// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180610000_180620000.cpp. Not built.

// CANDIDATE: MAIN 0x1806173c0
extern "C" void FUN_1806173c0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x11 & 1) == 0) {
    if (((*(u32*)ext::DAT_180b6b2c4) >> 0x19 & 1) != 0) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x20);
    }
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0);
    ((u64(*)(u64))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)));
  }
  else {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0);
  }
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x392, 0, 0));
  if (lVar5 != 0) {
    *(u16 *)(lVar5 + 0x10ba) = 0x10b2;
  }
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x9fe, 0, 0));
  if (lVar5 != 0) {
    ((u64(*)(s64, u16))ext::FUN_1802fe8f0)((s64)(lVar5), 0x10b2);
  }
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0xf, '\x01');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0xb, '\0');
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0xc44), 0x1000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x360), 0x4000000);
  ((u64(*)(s64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

// CANDIDATE: MAIN 0x18061f3e0
extern "C" void FUN_18061f3e0(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  s64 *plVar3;
  *(u32 *)(param_1 + 0x10a0) = 0;
  ((u64(*)())ext::FUN_1804b9c80)();
  if (*(char *)(param_1 + 0xe35) == '\0') {
    lVar2 = (s64)(6);
    plVar3 = (s64 *)((s64 *)(param_1 + 0x1070));
    do {
      if (*plVar3 != 0) {
        ((u64(*)(s64))ext::FUN_180495e40)((s64)(*plVar3 + 0x1080));
        cVar1 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(*plVar3 + 0x1080)));
        if (cVar1 != '\0') {
          *(int *)(param_1 + 0x10a0) = *(int *)(param_1 + 0x10a0) + 1;
        }
      }
      plVar3 = (s64 *)(plVar3 + 1);
      lVar2 = (s64)(lVar2 + -1);
    } while (lVar2 != 0);
    if (*(int *)(param_1 + 0x10a0) == 6) {
      *(u8 *)(param_1 + 0xe35) = 1;
    }
  }
  return;
}

// CANDIDATE: MAIN 0x180611670
extern "C" void FUN_180611670()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x2000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x20);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfdffffff);
  }
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0);
  ((u64(*)(u64))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc3c), 0x200);
  return;
}

// CANDIDATE: MAIN 0x180617820
extern "C" void FUN_180617820()
{
  u32 uVar1;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x20);
  uVar1 = (u32)((*(u32*)ext::DAT_180b6b2ac) >> 8);
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((u64)(u32)uVar1,10)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

