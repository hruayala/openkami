// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cRod.cpp. Not built.

// CANDIDATE: MAIN 0x1803436c0
extern "C" u64 FUN_1803436c0(layout::cRod *self)
{
  s64 lVar1;
  ((u32(*)())ext::FUN_18020e750)();
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 4));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((s64)self) + 0x1070), 0x10, 0x10000400, 0, 0, 0, (u64)(lVar1 + 0x50), (u64)(((s64)self)));
  self->m_10b0 = 0x800000;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1070), 0);
  return (u64)(1);
}

