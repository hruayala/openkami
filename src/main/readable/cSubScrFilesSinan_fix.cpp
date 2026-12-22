#include "auto/d2auto.h"
// Readable source of cSubScrFilesSinan: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b20600[]; extern u8 DAT_180b20604[]; }
// NONMATCHING: difftest VERIFIED with 32-bit flag words
// FUNCTION: MAIN 0x1804217b0
extern "C" u8 FUN_1804217b0()
{
  for (unsigned i = 0; i < 17; ++i) {
    const u32 mask = 0x80000000u >> i;
    if ((*reinterpret_cast<const u32*>(ext::DAT_180b20600) & mask) != 0 &&
        (*reinterpret_cast<const u32*>(ext::DAT_180b20604) & mask) == 0) {
      return 1;
    }
  }
  return 0;
}
