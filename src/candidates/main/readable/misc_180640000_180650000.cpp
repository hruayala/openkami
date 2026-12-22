// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180640000_180650000.cpp. Not built.

// CANDIDATE: MAIN 0x18064f790
extern "C" void FUN_18064f790(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u64 uVar6;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xc, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  uVar6 = (u64)(0x1085);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1085, (u64)(uVar5), (u64)(uVar5));
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\x01') {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180647b10)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(param_1 + 4)), (u64)(uVar5), (u64)(uVar5));
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x4000) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4d0012);
    }
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    uVar6 = (u64)(0);
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
    ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  }
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((s64)((u64)uVar6 >> 8),0xc)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x4000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xcfc), 0x2000);
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

// CANDIDATE: MAIN 0x18064ffc0
extern "C" void FUN_18064ffc0()
{
  u32 uVar1;
  char cVar2;
  cVar2 = (char)(((u8(*)(s64))ext::FUN_180652150)((s64)(*(u64 *)((*(u64*)ext::DAT_180b759a8) + 0x20))));
  if (cVar2 == '\0') {
    ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xd6);
    ((u64(*)())ext::FUN_18064dea0)();
    return;
  }
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xd7);
  ((u64(*)(s64, char, char))ext::FUN_1806523e0)((s64)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x20)), '\0', '\x01');
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  uVar1 = (u32)((*(u32*)ext::DAT_180b6acc4) >> 8);
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((u64)(u32)uVar1,4)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

