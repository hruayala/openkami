// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180180000_180190000.cpp. Not built.

// CANDIDATE: MAIN 0x18018dc00
extern "C" void FUN_18018dc00()
{
  D2Buf<88> d2fr_58_b;
  u64 uVar1;
  u32 uVar2;
  short *psVar3;
  u64 uVar4;
  u8 auStack_78 [32];
  char *const local_58 = (char *)((u8 *)d2fr_58_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_58_b.w + 64);
  uVar4 = (u64)(0);
  psVar3 = (short *)(((u8 *)ext::DAT_18089d038));
  do {
    uVar1 = (u64)(uVar4 >> 5);
    uVar2 = (u32)(0x80000000 >> ((u8)uVar4 & 0x1f));
    if ((((((((u32 *)ext::DAT_180978dd0))[uVar1] & uVar2) != 0) && (((((u32 *)ext::DAT_180978e50))[uVar1] & uVar2) == 0)) &&
        (((((u32 *)ext::DAT_180978ed0))[uVar1] & uVar2) == 0)) &&
       (((*psVar3 == 1 && ((*(u8 *)(psVar3 + -0xaa) & 0x50) == 0)) && (psVar3[-1] < 1)))) {
      ((u64(*)(char *, u32))ext::FUN_18019a280)((char *)(local_58), 1);
    }
    uVar2 = (u32)((int)uVar4 + 1);
    uVar4 = (u64)((u64)uVar2);
    psVar3 = (short *)(psVar3 + 0x1b8);
  } while ((int)uVar2 < 0x400);
  return;
}

