// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180450000_180460000_fix.cpp. Not built.

// NONMATCHING: difftest VERIFIED with the 0x40-byte table stride
// CANDIDATE: MAIN 0x180455f50
extern "C" u64 FUN_180455f50(u16 param_1)
{
  for (unsigned i = 0; i < 52; ++i) {
    const u8* entry = ext::DAT_180b57c00 + i * 0x40;
    if (*reinterpret_cast<const short*>(entry) != 0 &&
        *reinterpret_cast<const short*>(entry + 0x10) == param_1) {
      return reinterpret_cast<u64>(entry);
    }
  }
  return 0;
}

// NONMATCHING: difftest VERIFIED with recorded state; comparer differs on the table loop
// CANDIDATE: MAIN 0x180455fa0
extern "C" u64 FUN_180455fa0(int param_1)
{
  for (int index = 0; index < 52; ++index) {
    u8* entry = ext::DAT_180b57c00 + index * 0x40;
    if (*(short*)entry != 0 && *(int*)(entry + 0xc) == param_1) {
      return (u64)entry;
    }
  }
  return 0;
}

