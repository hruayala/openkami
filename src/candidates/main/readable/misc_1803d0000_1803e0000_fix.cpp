// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_1803d0000_1803e0000_fix.cpp. Not built.

// NONMATCHING: difftest VERIFIED with packed color written as an integer
// CANDIDATE: MAIN 0x1803d92b0
extern "C" void FUN_1803d92b0(s64 param_1)
{
  u32 uVar1;
  float *pfVar2;
  u32 uVar3;
  u32 uVar4;
  float fVar5;
  fVar5 = (float)(1.0f);
  uVar3 = (u32)(0);
  pfVar2 = (float *)((float *)(param_1 + 0x14));
  uVar4 = (u32)(0xff);
  do {
    *pfVar2 = fVar5;
    *reinterpret_cast<u32*>(pfVar2 - 1) = uVar4 | 0xffffff00u;
    if ((uVar3 & 1) != 0) {
      uVar1 = (u32)(uVar4 - 0x10);
      fVar5 = (float)(fVar5 + -0.05882353f);
      uVar4 = (u32)(0);
      if (-1 < (int)uVar1) {
        uVar4 = (u32)(uVar1);
      }
    }
    uVar3 = (u32)(uVar3 + 1);
    pfVar2 = (float *)(pfVar2 + 8);
  } while ((int)uVar3 < 0x22);
  return;
}

