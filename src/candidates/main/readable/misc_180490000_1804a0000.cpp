// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180490000_1804a0000.cpp. Not built.

// CANDIDATE: MAIN 0x180496fb0
extern "C" u8 FUN_180496fb0(u64 param_1, u32 param_2)
{
  u32 uVar1;
  uVar1 = (u32)((*(u32*)ext::DAT_180b6b2ac) >> 0x1e);
  if (((uVar1 & 1) == 0) &&
     (uVar1 = (((u32 *)ext::DAT_1807ab224))[(s64)(int)param_2 * 3], (uVar1 >> 9 & 1) != 0)) {
    if ((uVar1 & 0x20) == 0) {
      return (u8)((1));
    }
    return (u8)(((*(u32 *)((*(u64*)ext::DAT_180b205c8) + (u64)(param_2 >> 5) * 4) &
                    0x80000000U >> ((u8)param_2 & 0x1f)) == 0));
  }
  return (u8)((u64)uVar1 & 0xffffffffffffff00);
}

// CANDIDATE: MAIN 0x18049df30
extern "C" void FUN_18049df30(s64 *param_1)
{
  char cVar1;
  u32 uVar2;
  s64 lVar3;
  bool bVar4;
  if (((char)param_1[1] == '\0') || (*param_1 != 0)) {
    cVar1 = (char)(((bool(*)())ext::FUN_18049d980)());
    bVar4 = (bool)(cVar1 != '\0');
  }
  else {
    bVar4 = (bool)(true);
  }
  uVar2 = (u32)(((u64(*)(u8))ext::FUN_18049cb30)((u8)(*(u8 *)(param_1[4] + 0x10))));
  if (!bVar4) {
    cVar1 = (char)(((u64(*)(u32 *, u32))ext::FUN_180189170)((u32 *)(((u8 *)ext::DAT_18089bad0)), (u32)(uVar2)));
    if (cVar1 == '\0') {
      return;
    }
    lVar3 = (s64)(((s64 *(*)(s64 *))ext::FUN_18049ba50)((s64 *)(param_1)));
    param_1[2] = lVar3;
    if (lVar3 != 0) {
      *(u8 *)((s64)param_1 + 10) = 3;
      return;
    }
  }
  ((u64(*)(s64, u32))ext::FUN_1801885b0)((s64)(((u8 *)ext::DAT_18089bad0)), (u32)(uVar2));
  *(u16 *)((s64)param_1 + 10) = 0x1e01;
  return;
}

