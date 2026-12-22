// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/emParts.cpp. Not built.

// NONMATCHING: register allocation (this and the third model record swap registers)
// CANDIDATE: MAIN 0x180287900
unsigned char em41::init()
{
    const char* dat = (const char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (!load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0))
        return 0;
    m_trail.FUN_1801baf70(this, 0x1f, 2.0f);
    m_scrollStep = 0;
    cModelRecord* a = getModel(2);
    cModelRecord* b = getModel(4);
    cModelRecord* c = getModel(5);
    switch (FUN_18048bc00(g_unk_180B65ED0)) {
    case 0xd:
        if (FUN_18048bbb0(g_unk_180B65ED0) == 0) {
            b->flags |= 1;
            c->flags |= 1;
        }
        if (FUN_18048bbb0(g_unk_180B65ED0) != 1)
            break;
        a->flags |= 1;
        b->flags |= 1;
        break;
    case 0x14:
        a->flags |= 1;
        b->flags |= 1;
        break;
    case 0x1b:
        if (FUN_18048bbb0(g_unk_180B65ED0) == 0) {
            a->flags |= 1;
            c->flags |= 1;
        } else if (FUN_18048bbb0(g_unk_180B65ED0) == 1) {
            b->flags |= 1;
            c->flags |= 1;
        } else if (FUN_18048bbb0(g_unk_180B65ED0) == 2) {
            a->flags |= 1;
            b->flags |= 1;
        }
        break;
    }
    m_state = 1;
    return 1;
}

