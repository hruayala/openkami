// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Object1803cae10.cpp. Not built.

// NONMATCHING: State dispatch duplicates the terminal tail call.
// CANDIDATE: MAIN 0x1803cae10
extern "C" void FUN_1803cae10(s64 param_1)
{
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
  *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) | 1;
  *(u32 *)(param_1 + 0xe54) = 0;
  if ((u32)*(u8 *)(param_1 + 0xe36) == 0) {
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if ((u32)*(u8 *)(param_1 + 0xe36) != 1) {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

