// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180530000_180540000.cpp. Not built.

// CANDIDATE: MAIN 0x18053d200
extern "C" void FUN_18053d200(char param_1)
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  s64 lVar4;
  if (param_1 != '\0') {
    if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) != 0) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    }
    ((u64(*)())ext::FUN_1803f2230)();
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) != 0) {
    ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  }
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar4 = (s64)(((u8 *(*)(u64, u32, int))ext::FUN_1804b3be0)((u64)(((u64)ext::FUN_18053d160)), 0, (int)(uVar3)));
  plVar1[3] = lVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

// CANDIDATE: MAIN 0x180535c30
extern "C" void FUN_180535c30(int param_1)
{
  D2Buf<40> d2fr_28_b;
  short sVar1;
  s64 lVar2;
  u16 uVar3;
  u8 auStackY_58 [32];
  u32 &local_28 = *(u32 *)((u8 *)d2fr_28_b.w);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_28_b.w + 4);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_28_b.w + 8);
  u32 &local_1c = *(u32 *)((u8 *)d2fr_28_b.w + 12);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_28_b.w + 16);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_28_b.w + 20);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_28_b.w + 24);
  local_28 = (u32)(0x10151016);
  local_24 = (u32)(0x101b1014);
  local_20 = (u32)(0x1014101a);
  local_1c = (u32)(0x10201021);
  lVar2 = (s64)((s64)param_1 * 6);
  local_18 = (u32)(0x1021101f);
  local_14 = (u32)(0x101f1020);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)((s64)&local_24 + lVar2)), 0, 0);
  sVar1 = (short)(*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc));
  if (sVar1 == 0) {
    uVar3 = (u16)(*(u16 *)((s64)&local_28 + lVar2));
  }
  else {
    uVar3 = (u16)(*(u16 *)((s64)&local_28 + lVar2 + 2));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180535b50)), (u64)((s64)sVar1), 0x2000001, 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(int))ext::FUN_180535b50)((int)((int)sVar1));
  return;
}

