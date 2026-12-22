// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180140000_180150000_fix.cpp. Not built.

// CANDIDATE: MAIN 0x180141390
extern "C" u32 FUN_180141390(u64, int param_2)
{
  const u32 values[] = {0x0d, 0x8d, 0xed, 0x10d};
  return values[param_2];
}

