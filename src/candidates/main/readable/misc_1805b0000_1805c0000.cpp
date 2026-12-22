// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_1805b0000_1805c0000.cpp. Not built.

// CANDIDATE: MAIN 0x1805bc330
extern "C" void FUN_1805bc330()
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) >> 0xb & 1) != 0) {
    uVar3 = (u32)(0x3c000e);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) >> 0x15 & 1) == 0) {
      uVar3 = (u32)(0x3c000f);
    }
    ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar3));
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x800000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40000000);
  uVar3 = (u32)((*(u32*)ext::DAT_180b6b2c4) >> 8);
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((u64)(u32)uVar3,0xc)));
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\0');
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805bf510)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  return;
}

// CANDIDATE: MAIN 0x1805bc420
extern "C" void FUN_1805bc420()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xadc), 0x80000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x800000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40000000);
  uVar5 = (u32)((*(u32*)ext::DAT_180b6b2c4) >> 8);
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((u64)(u32)uVar5,5)));
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\0');
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x800) != 0) {
    ((u64(*)(u32))ext::FUN_1801707c0)(0x3c000b);
  }
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805bfed0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  return;
}

// CANDIDATE: MAIN 0x1805bc540
extern "C" u8 FUN_1805bc540()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  char cVar4;
  u32 uVar5;
  int iVar6;
  u64 xin_RAX;
  code *pcVar7;
  u8 *puVar8;
  xin_RAX = (u64)(0);
  if ((((((*(u32*)ext::DAT_180b6b2c4) >> 0x1d & 1) != 0) && (xin_RAX = 0, ((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 0xf & 1) == 0)) &&
     (((xin_RAX = (u64)((*(u32*)ext::DAT_180b6b2b8) >> 4), ((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0 &&
       (((*(u32*)ext::DAT_180b6b2b8) >> 0x13 & 1) == 0)) && (((*(u32*)ext::DAT_180b6b2c4) >> 0x1e & 1) == 0)))) {
    cVar4 = (char)(((bool(*)(s64))ext::FUN_180403d40)((s64)((*(u8 **)ext::DAT_1807a9040))));
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    puVar8 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    xin_RAX = (u64)((cVar4));
    if (cVar4 != '\0') {
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x400000) == 0) {
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
        pcVar7 = (code *)(((u64)ext::FUN_1805c0220));
      }
      else {
        D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xadc), 0x40000);
        puVar8 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
        pcVar7 = (code *)(((u64)ext::FUN_1805c00e0));
      }
      iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar8 + 0x20), (u64)(pcVar7), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar8), (int)(iVar6));
      return (u8)((1));
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

