// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em00.cpp. Not built.

// CANDIDATE: MAIN 0x180241080
extern "C" void FUN_180241080(layout::em00 *self)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x1000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x35c), 0x1000000);
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x1a, (s64)(((u64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  return;
}

// CANDIDATE: MAIN 0x18023f330
extern "C" u64 FUN_18023f330(layout::em00 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18023f270)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x14c0);
  }
  return (u64)(((u64)self));
}

