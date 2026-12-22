// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ObjListUpdate.cpp. Not built.

// EQUIV (registers only); hand-checked against the asm (D6). Under OPENKAMI_F6_D6 the update goes through F6UpdateObject
// CANDIDATE: MAIN 0x1804ba9e0
void FUN_1804ba9e0()
{
  g_unk_180B6C484 = (int)(unsigned __int64)wk::OSDiffTick(wk::OSGetTick(), wk::OSTick((__int64)g_unk_180B6C4B4));
  if (!FlagCheck(0)) {
    unsigned int i = 0;
    for (cObj** p = g_unk_1809C6C18->m_begin; p != g_unk_1809C6C18->m_end; p = g_unk_1809C6C18->m_begin + i) {
      cObj* obj = *p;
      i++;
      if ((obj->m_flags & 0x80008000) == 0) {
#ifdef OPENKAMI_F6_D6
        F6UpdateObject(obj);
#else
        obj->vf08();
#endif
      }
    }
  }
  g_unk_180B6C484 -= (int)(unsigned __int64)wk::OSDiffTick(wk::OSGetTick(), wk::OSTick((__int64)g_unk_180B6C4B4));
}

