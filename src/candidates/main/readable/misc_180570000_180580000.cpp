// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180570000_180580000.cpp. Not built.

// CANDIDATE: MAIN 0x180574a50
extern "C" void FUN_180574a50()
{
  s64 *plVar1;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xffefffff);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] != '\0') {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(727.0f), (float)(-17.28f), (float)(-1732.45f), 3.140000104904175f);
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
    if (((*(u32*)ext::DAT_180b6b2c4) & 0x20000) != 0) {
      ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
    }
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x20000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

// CANDIDATE: MAIN 0x180574eb0
extern "C" void FUN_180574eb0()
{
  s64 *plVar1;
  u32 uVar2;
  u64 uVar3;
  uVar2 = (u32)((*(u32*)ext::DAT_180b6b2c4) & 0xfff7ffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfff7ffff);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] != '\0') {
    (*(u32*)ext::DAT_180b6b2c4) = uVar2;
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(3.2f), (float)(-10570.4f), (float)(3328.0f), 3.1415927410125732f);
    if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000) != 0) {
      ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
    }
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    (*(u32*)ext::DAT_180b6b2c4) = (*(u32*)ext::DAT_180b6acc4);
  }
  uVar3 = (u64)((u64)(*(u32*)ext::DAT_180b6b2c4));
  (*(u32*)ext::DAT_180b6b2c4) = uVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x824) & 0x20000000) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x260042);
  }
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((s64)(uVar3 >> 8),9)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

// CANDIDATE: MAIN 0x180575430
extern "C" void FUN_180575430()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64))ext::FUN_1803ccb40)((s64)(lVar2));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  uVar3 = (u32)((*(u32*)ext::DAT_180b6b2c4) & 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x4000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    (*(u32*)ext::DAT_180b6b2c4) = (*(u32*)ext::DAT_180b6acc4);
  }
  uVar1 = (u32)((*(u32*)ext::DAT_180b6b2c4) >> 8);
  (*(u32*)ext::DAT_180b6b2c4) = uVar3;
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((u64)(u32)uVar1,5)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

// CANDIDATE: MAIN 0x1805784d0
extern "C" void FUN_1805784d0()
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  uVar2 = (u32)((*(u32*)ext::DAT_180b6b2c4) & 0xfdffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfdffffff);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x10000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    (*(u32*)ext::DAT_180b6b2c4) = (*(u32*)ext::DAT_180b6acc4);
  }
  (*(u8*)ext::DAT_180b65e50) = (*(u8*)ext::DAT_180b65e50) | 2;
  (*(u16*)ext::DAT_180b66658) = 0xffff;
  uVar1 = (u32)((*(u32*)ext::DAT_180b6b2c4) >> 8);
  (*(u32*)ext::DAT_180b6b2c4) = uVar2;
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((u64)(u32)uVar1,7)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

// CANDIDATE: MAIN 0x180578730
extern "C" void FUN_180578730()
{
  s64 lVar1;
  u32 uVar2;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64))ext::FUN_1803ccb40)((s64)(lVar1));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xff7fffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfeffffff);
  uVar2 = (u32)((*(u32*)ext::DAT_180b6b2c4) & 0xff7fffff);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x8000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    uVar2 = (u32)((*(u32*)ext::DAT_180b6acc4));
  }
  (*(u8*)ext::DAT_180b65e50) = (*(u8*)ext::DAT_180b65e50) | 2;
  (*(u16*)ext::DAT_180b66658) = 0xffff;
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((u64)(u32)(uVar2 >> 8),8)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

