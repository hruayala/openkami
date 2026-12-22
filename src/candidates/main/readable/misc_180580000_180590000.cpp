// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180580000_180590000.cpp. Not built.

// CANDIDATE: MAIN 0x1805848f0
extern "C" void FUN_1805848f0()
{
  s64 lVar1;
  s64 *plVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180584840)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180584890)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805848a0)));
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  lVar1 = (s64)((*(u64*)ext::DAT_180b72f78));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    while (lVar1 = *plVar2, *(char *)(*plVar2 + 0xe78) != -0x70) {
      plVar2 = (s64 *)(plVar2 + 1);
      if (plVar2 == (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
        return;
      }
    }
  }
  (*(u64*)ext::DAT_180b72f78) = lVar1;
  return;
}

// CANDIDATE: MAIN 0x18058f950
extern "C" void FUN_18058f950()
{
  u32 *puVar1;
  float uVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  s64 lVar6;
  u64 xin_RDX;
  xin_RDX = (u64)(0);
  lVar6 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  uVar2 = *(float *)(lVar6 + 0xb4);
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((s64)((u64)xin_RDX >> 8),2)));
  *(float *)(lVar6 + 0xb4) = uVar2;
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0x91c), 0xfbffffff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x91c), 0xfdffffff);
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0x91c), 0xfeffffff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

