// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ActorDelay58b800.cpp. Not built.

// CANDIDATE: MAIN 0x18058b800
extern "C" void FUN_18058b800()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169040)((s64)(((u8 *)ext::DAT_1808909c0))));
  if (iVar1 == 0) {
    if ((*(s32*)ext::DAT_180b72fc8) <= 0) {
      return;
    }
  }
  else {
    (*(u32*)ext::DAT_180b72fc8) = 2;
  }
  (*(u32*)ext::DAT_180b72fc8) = (*(u32*)ext::DAT_180b72fc8) + -1;
  if ((*(u32*)ext::DAT_180b72fc8) != 0) {
    return;
  }
  ((u64(*)(u64 *, u64 *, u64 *))ext::FUN_1803eba30)((u64 *)((*(u64*)ext::DAT_180b21800)), (u64 *)((*(u64*)ext::DAT_180b72fb0)), (u64 *)((u64 *)&(*(u64*)ext::DAT_1806baa10)));
  return;
}

