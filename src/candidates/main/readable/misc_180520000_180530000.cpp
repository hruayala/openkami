// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180520000_180530000.cpp. Not built.

// CANDIDATE: MAIN 0x18052bed0
extern "C" void FUN_18052bed0(char param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x20000000) != 0) {
    if (param_1 == '\0') goto LAB_18052bf8e;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x20);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  if (param_1 != '\0') {
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1d);
    ((u64(*)(u64))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)));
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3d0), 0x20000);
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
LAB_18052bf8e:
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(2504.46f), (float)(-317.5f), (float)(3247.7f), -2.869999885559082f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

