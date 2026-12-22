// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cSubScrFilesEnemy.cpp. Not built.

// CANDIDATE: MAIN 0x18041d9d0
extern "C" void FUN_18041d9d0(s64 param_1, char param_2)
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  s32 MVar2;
  u8 *pcVar3;
  u8 *this_;
  s64 lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  u32 &local_28 = *(u32 *)((u8 *)d2fr_28_b.w);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_28_b.w + 4);
  s64 &local_20 = *(s64 *)((u8 *)d2fr_28_b.w + 8);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_28_b.w + 16);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_28_b.w + 20);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_28_b.w + 24);
  *(u16 *)(param_1 + 0x7c) = 0;
  *(u16 *)(param_1 + 0x78) = 0;
  *(u8 *)(param_1 + 0x7a) = 0;
  if (param_2 != '\0') {
    iVar7 = (int)(0);
    if (0 < (*(u8*)ext::DAT_180b20470)) {
      do {
        if (((((u32 *)ext::DAT_180b217e0))[(u8)(((u8 *)ext::DAT_180b20420))[iVar7] >> 5] &
            0x80000000U >> ((((u8 *)ext::DAT_180b20420))[iVar7] & 0x1f)) == 0) {
          *(char *)(param_1 + 0x7a) = (char)(iVar7 / 0x14) * '\x14';
          iVar7 = (int)(iVar7 % 0x14);
          cVar5 = ((char)(iVar7 / 5) + (char)(iVar7 >> 0x1f)) -
                  (char)((s64)iVar7 * 0x66666667 >> 0x3f);
          *(char *)(param_1 + 0x78) = cVar5;
          *(char *)(param_1 + 0x79) = (char)iVar7 + cVar5 * -5;
          break;
        }
        iVar7 = (int)(iVar7 + 1);
      } while (iVar7 < (*(u8*)ext::DAT_180b20470));
    }
  }
  *(u8 *)(param_1 + 0x7e) = 0;
  lVar1 = (s64)(param_1 + 0x10);
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(lVar1), 0xc, 2);
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(param_1 + 0x40), 0xc, 2);
  local_28 = (u32)((*(u32*)ext::DAT_180b6ac48));
  pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  local_24 = (u32)((u32)*(u16 *)(pcVar3 + 0x20c));
  local_20 = (s64)(lVar1);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf0, 0x16);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf1, 0x20);
  local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
  pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  local_14 = (u32)((u32)*(u16 *)(pcVar3 + 0x20c));
  local_10 = (s64)(param_1 + 0x40);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x16);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x20);
  pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  *(u32 *)(param_1 + 0x70) = (u32)*(u16 *)(pcVar3 + 0x20c);
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar2 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  *(s32 *)(param_1 + 0x74) = MVar2;
  iVar7 = (int)(0x15);
  do {
    iVar6 = (int)(0);
    do {
      lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), (int)(iVar7 + iVar6)));
      iVar6 = (int)(iVar6 + 1);
      *(u32 *)(lVar4 + 0x68) = 0x3c23d70a;
      *(u32 *)(lVar4 + 100) = 0x3c23d70a;
      *(u32 *)(lVar4 + 0x70) = 0x3f7d70a4;
      *(u32 *)(lVar4 + 0x6c) = 0x3f7d70a4;
    } while (iVar6 < 5);
    iVar7 = (int)(iVar7 + 5);
  } while (iVar7 < 0x29);
  ((u64(*)(s64))ext::FUN_18041af90)((s64)(param_1));
  ((u64(*)(s64, char, char))ext::FUN_18041d7e0)((s64)(param_1), (char)(*(char *)(param_1 + 0x78)), (char)(*(char *)(param_1 + 0x79)));
  return;
}

