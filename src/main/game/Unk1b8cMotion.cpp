#include "auto/d2auto.h"
#include "game/F6Rd.h"

namespace ext { extern u8 DAT_180b6ac45[]; }
extern "C" int FUN_1801b8c50(s64 param_1);

namespace ext { extern u8 DAT_180b6ac45[]; }
extern "C" int FUN_1801b8cb0(s64 param_1);

// NONMATCHING: compiler zero-extends the table word and sign-extends only on the doubled path.
// FUNCTION: MAIN 0x1801b8c50
extern "C" int FUN_1801b8c50(s64 param_1)
{
  short uVar1;
  uVar1 = *(short *)(param_1 + ((s64)(*(short *)(param_1 + 0x6c) + -1) + 10) * 0xc);
  if (F6R60()) {   // F6 M3: the 60 Hz keyframe count only at s = 0.5
    return (int)((short)uVar1 * 2);
  }
  return (u16)uVar1;
}

// NONMATCHING: compiler zero-extends the table word and sign-extends only on the doubled path.
// FUNCTION: MAIN 0x1801b8cb0
extern "C" int FUN_1801b8cb0(s64 param_1)
{
  short uVar1;
  uVar1 = *(short *)(param_1 + ((s64)(*(short *)(param_1 + 0x1b0) + -1) + 0x25) * 0xc);
  if (F6R60()) {   // F6 M3: the 60 Hz keyframe count only at s = 0.5
    return (int)((short)uVar1 * 2);
  }
  return (u16)uVar1;
}
