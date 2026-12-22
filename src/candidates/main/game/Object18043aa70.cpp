// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Object18043aa70.cpp. Not built.

// NONMATCHING: Unsigned saturation reverses the comparison operands and branch.
// CANDIDATE: MAIN 0x18043aa70
extern "C" void FUN_18043aa70()
{
  (*(u16*)ext::DAT_180b4df98) = (*(u16*)ext::DAT_180b4df98) + 1;
  if (65000 < (*(u16*)ext::DAT_180b4df98)) {
    (*(u16*)ext::DAT_180b4df98) = 65000;
  }
  return;
}

