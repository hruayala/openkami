// F6 M3 safety net: the object families whose
// per-frame update (vf08, slot 8 of the scene object list) is converted per tick and therefore runs on EVERY tick.
// Every other object in the scene list runs its update once per 30 Hz instant with the step globals at their 30 Hz
// values (include/game/F6D6.h): exact per 30 Hz frame at any rate, moving in 30 Hz steps.
//
// One line per class, by its vftable address (build: python -I tools/vtables.py main.dll; exact class, not derived
// classes). A family leaves the fallback (gets a line here) when every per-frame form in its update chain is converted
// per tick with per-function evidence and the 60 / 120 Hz frame test shows no new rows
// for it. Workers edit only this file to move families; append lines, keep the reason.
//
// F6D6_EXCLUDE(vftable address without 0x, class, reason)
F6D6_EXCLUDE(18068b280, pl00, "the player: converted per tick (M2 / M3)")
F6D6_EXCLUDE(180691aa8, plwp, "player weapon: converted per tick (M2)")
F6D6_EXCLUDE(18068ccc0, plwpsub, "player sub-weapon: converted per tick (M2)")
F6D6_EXCLUDE(180687e50, objCock, "HUD owner (cCock widgets): converted per tick (M2 / M3 A1, A3)")
F6D6_EXCLUDE(18067c528, ut6f, "converted per tick (M2)")
F6D6_EXCLUDE(18068f398, wp3a, "converted per tick (M2)")
F6D6_EXCLUDE(1806a8548, vt29, "converted per tick (M2)")
F6D6_EXCLUDE(180684078, et0f, "converted per tick (M2, leash)")
F6D6_EXCLUDE(1806890f8, an03, "bird: converted per tick (M2)")
