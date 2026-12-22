// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Unk1c9aCodes.cpp. Not built.

// NONMATCHING: code-range tests use equivalent exclusive bounds and different shared-return blocks.
// CANDIDATE: MAIN 0x1801c9a00
extern "C" bool FUN_1801c9a00(u16 param_1)
{
  u32 uVar1;
  bool bVar3;
  u64 uVar2;
  uVar2 = (u64)(0);
  if ((short)param_1 < 0) {
    uVar1 = (u32)(param_1 & 0xff00);
    uVar2 = (u64)((u64)uVar1);
    if (uVar1 < 0xa601) {
      if (uVar1 == 0xa600) goto LAB_1801c9a4c;
      if (uVar1 < 0x8501) {
        if (((uVar1 == 0x8500) || (uVar1 == 0x8000)) ||
           ((uVar1 == 0x8100 || ((uVar1 == 0x8200 || (uVar1 == 0x8300)))))) goto LAB_1801c9a4c;
        bVar3 = (bool)(uVar1 == 0x8400);
      }
      else {
        if ((((uVar1 == 0x8900) || (uVar1 == 0x9000)) || (uVar1 == 0x9900)) || (uVar1 == 0xa100))
        goto LAB_1801c9a4c;
        bVar3 = (bool)(uVar1 == 0xa500);
      }
    }
    else {
      if (0xde00 < uVar1) {
        if ((((uVar1 != 0xe200) && (uVar1 != 0xe400)) && (uVar1 != 0xe500)) &&
           ((uVar1 != 0xe600 && (uVar1 != 0xe700)))) {
          return false;
        }
        goto LAB_1801c9a4c;
      }
      if (((uVar1 == 0xde00) || (uVar1 == 0xa700)) ||
         ((uVar1 == 0xd200 || ((uVar1 == 0xd900 || (uVar1 == 0xda00)))))) goto LAB_1801c9a4c;
      bVar3 = (bool)(uVar1 == 0xdd00);
    }
    if (bVar3) {
LAB_1801c9a4c:
      return (u8)((1));
    }
  }
  return false;
}

