// The per-frame update of the scene objects (FUN_1804ba9e0, called twice from the game's frame step FUN_1804ba500):
// every object of the scene list (g_unk_1809C6C18) whose cModel flags have neither 0x8000 nor 0x80000000 set
// runs its slot 8 (cObj::vf08, the per-frame update), unless game flag 0 (bit 31 of 0x180B6B2A0) stops all
// objects. The time it takes goes to 0x180B6C484 (debug timing).
//
// F6 (the object-level 30 Hz fallback): at 60 Hz an object whose class is not converted runs its update
// only on the 30 Hz ticks (every second tick), with the step globals set to their 30 Hz values for the call and
// AC20 seen as the 30 Hz frame number, so it runs exactly as in the original at 30 Hz. Converted classes (their
// vf08 code is rate-correct) run on every tick with the real values.
#include "game/GameFlags.h"
#include "game/SceneObjList.h"
#include "game/cObj.h"
#include "wk/OS.h"

extern int g_unk_180B6C4B4;
extern int g_unk_180B6C484;

#ifdef OPENKAMI_F6_D6
#include "game/F6.h"

namespace ext { extern u8 DAT_18068b280[]; }

// Classes whose per-frame update is converted to 60 Hz (vftable addresses): pl00 (the player, plwp).
static bool F6Converted(cObj* obj)
{
  void* vtable = *(void**)obj;
  return vtable == (void*)ext::DAT_18068b280;
}

static void F6UpdateObject(cObj* obj)
{
  if (!F6Is60() || F6Converted(obj)) {
    obj->vf08();
  } else if (F6Tick30()) {
    F6Saved30 saved = F6Enter30();
    obj->vf08();
    F6Leave30(saved);
  }
}
#endif

void FUN_1804ba9e0();  // lifted (src/main/lifted); hand-written: src/candidates/main
