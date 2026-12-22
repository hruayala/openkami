// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cSubScrFilesJuzu.cpp. Not built.

// CANDIDATE: MAIN 0x180420f80
extern "C" void FUN_180420f80(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  s64 lVar1;
  char cVar2;
  s32 MVar3;
  u8 *pcVar4;
  u8 *this_;
  u64 uVar5;
  u32 uVar6;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  cVar2 = (char)(*(char *)(param_1 + 0x51));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0x68) = 0;
    ((u64(*)(s64, s64))ext::FUN_180417cf0)((s64)(param_1), (s64)((u64)(((u8 *)ext::DAT_1806b1240))));
    *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + '\x01';
    *(u16 *)(param_1 + 0x52) = 0;
  }
  else if (cVar2 == '\x01') {
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_180417c90)((s64)(param_1)));
    if ((char)uVar5 != '\0') {
      *(u16 *)(param_1 + 0x52) = 0;
      *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + '\x01';
      return;
    }
  }
  else if (cVar2 == '\x02') {
    ((u64(*)(s64, int, u64))ext::FUN_1801b87a0)((s64)((s64)(*(u8 **)ext::DAT_18079ba28)), 0x1c, (u64)(*(u64 *)(param_1 + 8)));
    lVar1 = (s64)(param_1 + 0x18);
    ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(lVar1), 0x1c, 5);
    ((u64(*)(s64))ext::FUN_1801b71f0)((s64)(lVar1));
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xcd, '\x01');
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    local_10 = (s64)(lVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x13);
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    *(u32 *)(param_1 + 0x6c) = (u32)*(u16 *)(pcVar4 + 0x20c);
    this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
    MVar3 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
    *(s32 *)(param_1 + 0x70) = MVar3;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xcb, (char)((u8)((u32)(*(u32*)ext::DAT_180b205f4) >> 0x1c) & 1));
    uVar6 = (u32)(0);
    do {
      ((u64(*)(s64, u32))ext::FUN_1804214f0)((s64)(param_1), (u32)(uVar6));
      uVar6 = (u32)(uVar6 + 1);
    } while ((int)uVar6 < 99);
    *(u8 *)(param_1 + 0x69) = 0;
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(lVar1), 0, 0xcf);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(lVar1), 0, 0xc9);
    *(char *)(param_1 + 0x50) = *(char *)(param_1 + 0x50) + '\x01';
    *(u8 *)(param_1 + 0x69) = 0;
    *(u16 *)(param_1 + 0x51) = 0;
    *(u8 *)(param_1 + 0x53) = 0;
    return;
  }
  return;
}

