// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/esp32.cpp. Not built.

// CANDIDATE: MAIN 0x1801aa6f0
extern "C" u64 * FUN_1801aa6f0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806788d0);
  ((u64(*)())ext::FUN_18019fc90)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 800);
  }
  return (u64 *)(param_1);
}

