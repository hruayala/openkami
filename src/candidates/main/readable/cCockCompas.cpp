// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cCockCompas.cpp. Not built.

// CANDIDATE: MAIN 0x1803fb2b0
extern "C" void FUN_1803fb2b0(layout::cCockCompas *self)
{
  char cVar1;
  if (((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) &&
       (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0)) &&
      ((((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) == 0 && (((*(u32*)ext::DAT_180b6b2ac) >> 0xc & 1) == 0)))) &&
     ((((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0 && (((*(u32*)ext::DAT_180b6b2a0) >> 7 & 1) == 0)))) {
    if (((*(u64*)ext::DAT_180b6b2d0) != 0) &&
       (cVar1 = ((u8(*)(u64, s64))ext::FUN_1803f3260)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(*(u64 *)((*(u64*)ext::DAT_180b6b2d0) + 0xa8))),
       cVar1 != '\0')) {
      return;
    }
    if ((*(u16*)ext::DAT_180b6b240) != 0xc00) {
      ((u64(*)(s64))ext::FUN_1801b8260)((s64)(((s64)self) + 8));
      return;
    }
  }
  return;
}

