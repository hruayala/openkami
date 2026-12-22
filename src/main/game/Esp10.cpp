// esp10 (a strip effect: trails and bands): slot 9, the state change. State 0 is the start: the effect runs its own
// step until its age (+0x264) has reached the warm-up length of its descriptor (+0x30e), so that it appears fully
// grown. State 5 clears +0x31c.
// F6: every pass of the warm-up is one 30 Hz frame, but the age only counts on 30 Hz instants (EspStep.cpp). The clock
// does not move during the loop, so an effect started on a tick between two instants never aged and the game froze
// (play-test 2026-12-13). The loop therefore runs with the 30 Hz step, like the reset loops of FUN_1804b5cd0.
#include "auto/d2auto.h"
#if defined(__clang__)
#include "game/F6.h"
#endif

namespace ext { void FUN_1801a02a0(); }

// NONMATCHING: hand-written
// FUNCTION: MAIN 0x1801a26b0
extern "C" void FUN_1801a26b0(s64 self, int *state)
{
  if (*state == 0) {
    *(u8 *)(self + 0x310) = 1;
    if ((int)*(s16 *)(self + 0x264) < (int)*(u16 *)(self + 0x30e)) {
#if defined(__clang__)
      const F6Saved30 saved = F6Enter30();
#endif
      do {
        ((void(*)(s64))ext::FUN_1801a02a0)(self);
      } while ((int)*(s16 *)(self + 0x264) < (int)*(u16 *)(self + 0x30e));
#if defined(__clang__)
      F6Leave30(saved);
#endif
    }
  }
  if (*state == 5)
    *(u32 *)(self + 0x31c) = 0;
}
