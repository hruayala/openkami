#include "auto/d2auto.h"
namespace ext { void FUN_1803298c0(); void FUN_180306070(); void FUN_180306d80(); }

extern "C" void FUN_180329870(s64 *param_1);

// NONMATCHING: state dispatch branch layout and tail-call order differ.
// FUNCTION: MAIN 0x180329870
extern "C" void FUN_180329870(s64 *param_1)
{
  if ((int)param_1[0x24b] == 0x100) {
    ((u64(*)(s64 *))ext::FUN_1803298c0)((s64 *)(param_1));
    return;
  }
  if ((int)param_1[0x24b] != 0x200) {
    ((void(*)(s64*))ext::FUN_180306070)(param_1);
    return;
  }
  ((u64(*)(s64 *, int, int))ext::FUN_180306d80)((s64 *)(param_1), 0, 2);
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0xd8)))(param_1,1);
  return;
}
