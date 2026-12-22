// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180540000_180550000.cpp. Not built.

// CANDIDATE: MAIN 0x180547b30
extern "C" void FUN_180547b30()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u8 *puVar4;
  s64 lVar5;
  char cVar6;
  u32 uVar7;
  int iVar8;
  u64 uVar9;
  (*(u64*)ext::DAT_180b71d68) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x8000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x770), 0x40000000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x770) & 0x4000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x770), 0x2000000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x10000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x75c), 0x8000);
  }
  uVar9 = (u64)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((char)uVar9 != '\0') {
    *(u8 *)((*(u64*)ext::DAT_180b71d68) + 10) = 0;
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x10) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x20001c);
    }
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x768) & 0x100000) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x20006c);
      lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    }
  }
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x768), 0xfffbffff);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x768), 0xfffdffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x768), 0xfffeffff);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x768), 0xffff7fff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x768), 0xfffffdff);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x768), 0xffffff7f);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x768), 0xffffffbf);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x768), 0xffffffdf);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x768), 0xffffffef);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x768), 0xfffffff7);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x768), 0xfffffffb);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x768), 0xfffffffd);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x768), 0xfffffffe);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x76c), 0x7fffffff);
  cVar6 = (char)(((u8(*)(u8 *))ext::FUN_1804af4c0)((u8 *)(((u8 *)ext::DAT_180b6a9b0))));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (cVar6 != '\0') {
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x768), 0xff7fffff);
    lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x768), 0xffbfffff);
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x768), 0xffdfffff);
    lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x760), 0xfffdffff);
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x760), 0xffffdfff);
    lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x760), 0xffffffdf);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x200000) != 0) {
      ((u64(*)())ext::FUN_18044c200)();
      puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)())ext::FUN_1803f4900)();
      iVar8 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar4 + 0x20), (u64)(((u64)ext::FUN_180544980)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar4), (int)(iVar8));
      return;
    }
  }
  return;
}

// CANDIDATE: MAIN 0x18054c360
extern "C" void FUN_18054c360()
{
  u32 uVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x20);
  uVar1 = (u32)((*(u32*)ext::DAT_180b6b2ac) >> 8);
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((u64)(u32)uVar1,0x12)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

