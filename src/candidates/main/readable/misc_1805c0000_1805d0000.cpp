// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_1805c0000_1805d0000.cpp. Not built.

// CANDIDATE: MAIN 0x1805c1a50
extern "C" void FUN_1805c1a50()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  s64 lVar5;
  u32 uVar6;
  int iVar7;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xafc), 0x4000000);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0xafc), 0x1000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x800000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x10000000);
  uVar6 = (u32)((*(u32*)ext::DAT_180b6b2c4) >> 8);
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((u64)(u32)uVar6,4)));
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\0');
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  iVar7 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805c3000)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar7));
  return;
}

// CANDIDATE: MAIN 0x1805c2010
extern "C" void FUN_1805c2010()
{
  u32 uVar1;
  u8 *puVar2;
  int iVar3;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x800000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x10000000);
  uVar1 = (u32)((*(u32*)ext::DAT_180b6b2c4) >> 8);
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((u64)(u32)uVar1,0xb)));
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\0');
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805c3350)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
  return;
}

// CANDIDATE: MAIN 0x1805c2180
extern "C" u8 FUN_1805c2180()
{
  u8 *puVar1;
  char cVar2;
  int iVar3;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x1e & 1) != 0) {
    xin_RAX = (u64)(0);
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0xf & 1) == 0)) {
      xin_RAX = (u64)((u64)((*(u32*)ext::DAT_180b6b2b8) >> 4));
      if ((((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0) &&
         (((((*(u32*)ext::DAT_180b6b2b8) >> 0x13 & 1) == 0 && (xin_RAX = 0, ((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) &&
          (((*(u32*)ext::DAT_180b6b2c4) >> 0x1c & 1) == 0)))) {
        cVar2 = (char)(((bool(*)(s64))ext::FUN_180403d40)((s64)((*(u8 **)ext::DAT_1807a9040))));
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        xin_RAX = (u64)((cVar2));
        if (cVar2 != '\0') {
          if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) & 0x400000) == 0) {
            ((u64(*)())ext::FUN_1805c20e0)();
            return (u8)((1));
          }
          ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
          iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805c3bb0)), 0xffffffff));
          ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
          return (u8)((1));
        }
      }
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

