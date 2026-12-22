// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180630000_180640000.cpp. Not built.

// CANDIDATE: MAIN 0x180635490
extern "C" void FUN_180635490()
{
  u64 uVar1;
  uVar1 = (u64)(0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x200000) != 0) {
    uVar1 = (u64)((u64)(*(u32*)ext::DAT_180b6acc4));
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((s64)(uVar1 >> 8),9)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

// CANDIDATE: MAIN 0x180639960
extern "C" void FUN_180639960()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  int iVar5;
  u32 uVar6;
  u64 xo_RAX;
  u32 *puVar7;
  u16 uVar8;
  (*(u64*)ext::DAT_180b75150) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x2d0);
  (*(u64*)ext::DAT_180b75158) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b48b0))));
  ((u64(*)(s64, u64, u64))ext::FUN_1804afcf0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), (u64)(xo_RAX), (u64)(xo_RAX));
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807d33e0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_180639910)), 0);
  ((u64(*)())ext::FUN_180639dc0)();
  uVar8 = (u16)(0x200);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x200000) == 0) {
    uVar8 = (u16)(0x201);
  }
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), (short)(uVar8));
  ((u64(*)())ext::FUN_180639510)();
  ((u64(*)())ext::FUN_180639880)();
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x8000000) == 0) {
    ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 1, 0);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x15);
    ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x15, -1, '\x01', (u64)(((u64)ext::FUN_18063a2c0)), 0, 0);
  }
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x10000000) == 0) {
    iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180639ec0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  }
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18063a550)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x20000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xcbc), 0x20000000);
    ((u64(*)(s64, u16))ext::FUN_1803f56e0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0x1064);
  }
  if ((((*(u64*)ext::DAT_180b65de0) != 0) && ((*(u64*)ext::DAT_180b65de0) != -0x150)) && (puVar7 = (u32 *)((s64(*)(s64, char))ext::FUN_1804839c0)((s64)(((u8 *)ext::DAT_180b65dd0)), (char)(*(u8 *)((*(u64*)ext::DAT_180b65de0) + 0x160))),puVar7 != (u32 *)0x0)) {
    *puVar7 = 0x4535e000;
    puVar7[1] = 0x44728000;
    puVar7[2] = 0xc4de8000;
  }
  return;
}

