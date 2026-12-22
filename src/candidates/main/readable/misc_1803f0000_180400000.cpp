// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_1803f0000_180400000.cpp. Not built.

// CANDIDATE: MAIN 0x1803f09b0
extern "C" void FUN_1803f09b0(u64 param_1, u64 param_2, int param_3, u8 param_4)
{
  s64 lVar1;
  lVar1 = (s64)(((s64(*)(u64))ext::FUN_1801b16c0)((u64)((*(u64*)ext::DAT_180b6b238))));
  *(u8 *)((u64)*(u32 *)(lVar1 + 4 + (s64)param_3 * 4) + 0x1f + lVar1) = param_4;
  return;
}

// CANDIDATE: MAIN 0x1803f4590
extern "C" void FUN_1803f4590(s64 param_1)
{
  short *psVar1;
  u32 uVar2;
  u32 uVar3;
  ((u64(*)(s64))ext::FUN_180456470)((s64)(param_1 + 0x20));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xffffffbf);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b4), 0xfeffffff);
  (*(u32*)ext::DAT_180b6b2c8) = (D2_TYPEOF((*(u32*)ext::DAT_180b6b2c8)))(0xffff);
  *(short **)(param_1 + 0x128) = (D2_TYPEOF(*(short **)(param_1 + 0x128)))(((u8 *)ext::DAT_1807ad9b0));
  if ((*(u16*)ext::DAT_1807ad9b0) != -1) {
    while (psVar1 = *(short **)(param_1 + 0x128), *psVar1 != (*(u16*)ext::DAT_180b6b240)) {
      *(short **)(param_1 + 0x128) = (D2_TYPEOF(*(short **)(param_1 + 0x128)))(psVar1 + 0x18);
      if (psVar1[0x18] == -1) {
        return;
      }
    }
    (*(u32*)ext::DAT_180b6b2c8) = (D2_TYPEOF((*(u32*)ext::DAT_180b6b2c8)))((u32)psVar1[1]);
    uVar3 = (D2_TYPEOF(uVar3))((u32)(0xffff));
    if (-1 < psVar1[1]) {
      uVar3 = (D2_TYPEOF(uVar3))((u32)((*(u32*)ext::DAT_180b6b2c8)));
    }
    ((u64(*)(u64 *, u32))ext::FUN_180438020)((u64 *)(((u8 *)ext::DAT_180b321c0)), (u32)(uVar3));
    uVar2 = (D2_TYPEOF(uVar2))((u32)(0x52));
    if ((*(u16*)ext::DAT_180b6b240) != 0x112) {
      uVar2 = (D2_TYPEOF(uVar2))((u32)(uVar3));
    }
    ((u64(*)(u64 *, u32))ext::FUN_180437fd0)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b36ca0)), (u32)(uVar2));
  }
  return;
}

// CANDIDATE: MAIN 0x1803f6d80
extern "C" u8 FUN_1803f6d80(u64 param_1)
{
  short sVar1;
  u64 uVar2;
  sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x7b));
  uVar2 = (u64)((sVar1));
  if ((sVar1 < 1) &&
     ((uVar2 = (u64)(u32)(int)(*(u16*)ext::DAT_180b4df9c), 0x1193 < (*(u16*)ext::DAT_180b4df9c) ||
      (uVar2 = (*(u64*)ext::DAT_180b205c8), *(char *)((*(u64*)ext::DAT_180b205c8) + 0x6c) != '\0')))) {
    return (u8)((1));
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

// CANDIDATE: MAIN 0x1803f7300
extern "C" u8 FUN_1803f7300(u64 param_1)
{
  short sVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)())ext::FUN_1804b0750)());
  if ((char)uVar2 != '\0') {
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x79));
    if ((0 < sVar1) ||
       ((5 < *(int *)((*(u64*)ext::DAT_180b205c8) + 0x40) && (*(char *)((*(u64*)ext::DAT_180b205c8) + 0x6c) == '\0')))) {
      sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xcf));
      if ((0 < sVar1) ||
         ((*(int *)((*(u64*)ext::DAT_180b205c0) + 0x1190) < 0x226 && (*(char *)((*(u64*)ext::DAT_180b205c8) + 0x6c) == '\0'))))
      {
        sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xcb));
        if ((0 < sVar1) ||
           ((*(int *)((*(u64*)ext::DAT_180b205c0) + 0x1188) < 4000000 && (*(char *)((*(u64*)ext::DAT_180b205c8) + 0x6c) == '\0')
            ))) {
          sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xca));
          if ((0 < sVar1) ||
             ((*(int *)((*(u64*)ext::DAT_180b205c0) + 0x118c) < 300 && (*(char *)((*(u64*)ext::DAT_180b205c8) + 0x6c) == '\0')))
             ) {
            sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x7b));
            if ((0 < sVar1) ||
               (((*(u16*)ext::DAT_180b4df9c) < 0x1194 && (*(char *)((*(u64*)ext::DAT_180b205c8) + 0x6c) == '\0')))) {
              uVar2 = (u64)(((u64(*)(s64 *, u32))ext::FUN_180436450)((s64 *)(((u8 *)ext::DAT_180b205c0)), 99));
              if ((char)uVar2 != '\0') {
                uVar2 = (u64)(((u64(*)())ext::FUN_1804b0770)());
                return (u8)((char)uVar2 != '\0');
              }
            }
          }
        }
      }
    }
  }
  return (u8)(0);
}

