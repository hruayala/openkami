// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Unk1692Mode.cpp. Not built.

// NONMATCHING: switch case ordering and jump-table bytes differ.
// CANDIDATE: MAIN 0x180169260
extern "C" u32 FUN_180169260(u64 param_1, int param_2)
{
  if (param_2 < 0) {
    param_2 = (int)((*(u32*)ext::DAT_18088fdb0));
  }
  switch(param_2) {
  case 0:
    return (u64)(2);
  case 1:
    return (u64)(3);
  default:
    return (u64)(0);
  case 3:
    return (u64)(1);
  case 4:
    return (u64)(6);
  case 6:
    return (u64)(4);
  case 7:
    return (u64)(5);
  case 8:
    return (u64)(7);
  }
}

