// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Object1804a74d0.cpp. Not built.

// NONMATCHING: difftest: the original's local branch to 0x1804a750a is traced as a call before the jump to 0x1804a76a0.
// CANDIDATE: MAIN 0x1804a74d0
extern "C" void FUN_1804a74d0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x90));
  if ((*(u32 *)(lVar1 + 0x110) >> 6 & 1) != 0) {
    *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) & 0xffffffbf;
    ((u64(*)(s64))ext::FUN_1804a7510)((s64)(param_1));
    return;
  }
  if ((*(u32 *)(lVar1 + 0x110) >> 5 & 1) != 0) {
    *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) & 0xffffffdf;
    ((u64(*)(s64))ext::FUN_1804a75f0)((s64)(param_1));
    return;
  }
  ((u64(*)(float *))ext::FUN_1804a76a0)((float *)((float *)param_1));
  return;
}

