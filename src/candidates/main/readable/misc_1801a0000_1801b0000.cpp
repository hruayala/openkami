// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_1801a0000_1801b0000.cpp. Not built.

// CANDIDATE: MAIN 0x1801af1a0
extern "C" const char* FUN_1801af1a0()
{
  void* config = ((void* (*)())ext::FUN_180152630)();
  const s32 type = ((s32 (*)(void*))ext::FUN_1801525a0)(config);
  const char* root = *(const char**)(type == 0 ? ext::DAT_18079a460 : ext::DAT_18079a468);
  *(const char**)ext::DAT_1809a6bc0 = root;
  return root;
}

// CANDIDATE: MAIN 0x1801af1d0
extern "C" const char* FUN_1801af1d0()
{
  u64 config = ((u64(*)())ext::FUN_180152630)();
  s32 resourceType = ((s32(*)(u64))ext::FUN_1801525a0)(config);
  const char* directory = *(const char**)(resourceType == 0 ? ext::DAT_18079a470 : ext::DAT_18079a478);
  *(const char**)ext::DAT_1809a6bc8 = directory;
  return directory;
}

