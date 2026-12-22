// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Em26f8StateDispatch.cpp. Not built.

// NONMATCHING: jump-table relocation and table layout differ.
// CANDIDATE: MAIN 0x18026f810
extern "C" void FUN_18026f810(s64 param_1)
{
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_18026fcb0)((s64)(param_1));
    break;
  case 1:
    ((u64(*)(s64))ext::FUN_18026fdd0)((s64)(param_1));
    break;
  case 2:
    ((u64(*)(s64 *))ext::FUN_18026feb0)((s64 *)((s64 *)param_1));
    break;
  case 3:
    ((u64(*)(s64 *))ext::FUN_180270000)((s64 *)((s64 *)param_1));
    break;
  case 4:
    ((u64(*)(s64 *))ext::FUN_180270130)((s64 *)((s64 *)param_1));
    break;
  case 5:
    ((u64(*)(s64 *))ext::FUN_180270240)((s64 *)((s64 *)param_1));
    break;
  case 6:
    ((u64(*)(s64 *))ext::FUN_180270350)((s64 *)((s64 *)param_1));
    break;
  case 7:
    ((u64(*)(s64 *))ext::FUN_1802704a0)((s64 *)((s64 *)param_1));
  }
  *(u16 *)(param_1 + 0x11a9) = 0;
  *(u8 *)(param_1 + 0x11a8) = 0;
  *(u8 *)(param_1 + 0x11ab) = 0;
  return;
}

