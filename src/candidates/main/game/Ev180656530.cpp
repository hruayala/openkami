// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180656530.cpp. Not built.

// NONMATCHING: flag tests, dialogue selects, vector temporaries, and saved-register layout differ.
// CANDIDATE: MAIN 0x180656990
void FUN_180656990()
{
    cObj* actor = (cObj*)FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    cObj* player = FUN_1802dbac0();
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    while (CTRL9C20[0x25]) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    AtomicAndWord(&g_unk_180B6B2AC, 0xbfffffff);
    AtomicAndWord(&g_unk_180B6B2B4, 0xfeffffff);
    FUN_180443250(g_unk_1807A9E10, 0);
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    while ((g_unk_180B6B2AC >> 13) & 1) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    int selected = *(int*)((unsigned char*)g_unk_1807A9E10 + 0xa4);
    FUN_1803f4900(MGR);
    if (selected < 0) {
        g_unk_180B759C8[0] = 1;
        FUN_1803f5170(MGR, 1, (void*)FUN_180656730, 0, -1, 1);
        FUN_1803f35f0(MGR, 0x1046, actor, actor, 0);
        FUN_180656730();
    }
    FUN_1803f5170(MGR, 1, (void*)FUN_180656730, 0, -1, 1);
    unsigned short dialogue = 0x1048;
    if (g_unk_180B205C0[0x364] & 4) dialogue = 0x104d;
    FUN_1803f35f0(MGR, dialogue, actor, actor, 0);
    FUN_18030f660(actor, 0);
    cVec origin(3003.08f, -9974.5f, 355.39f, 1.0f);
    cVec eye(3004.71f, -9980.15f, 439.14f, 1.0f);
    cVec angles = g_unk_180B661E0.angles(eye, origin);
    float dx = origin.x - eye.x;
    float dy = origin.y - eye.y;
    float dz = origin.z - eye.z;
    float distance = FUN_18065d72a(dx * dx + dy * dy + dz * dz);
    FUN_180481490(&g_unk_180B661E0, 0, origin, 0.0f, angles, distance);
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    g_unk_180B759C8[1] = 0;
    unsigned char* mgr = MGR;
    unsigned int task = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_1806566a0, -1);
    FUN_1803f3170(mgr, task);
    FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    cObj* partner = *(cObj**)(MGR + 0x1b0);
    cObj* other = FUN_1802df660(0x877, 0, 0);
    cVec down(0.05f, 0.05f, 0.05f, 1.0f);
    cVec black(0.0f, 0.0f, 0.0f, 1.0f);
    player->m_color -= down;
    partner->m_color -= down;
    other->m_color -= down;
    while (!(0.0f > partner->m_color.x)) {
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
        player->m_color -= down;
        partner->m_color -= down;
        other->m_color -= down;
    }
    player->m_color = black;
    player->m_flags |= 2;
    partner->m_color = black;
    other->m_color = black;
    cObj* replacement = FUN_1803ef6e0(g_unk_180AF7EE0, 3, 4);
    FUN_1803f3bc0(MGR, player, 3000.88f, -9990.5f, 394.52f, 2.99f);
    player->m_flags &= 0xfffffffd;
    cVec up(0.05f, 0.05f, 0.05f, 1.0f);
    cVec white(1.0f, 1.0f, 1.0f, 1.0f);
    player->m_color += up;
    partner->m_color += up;
    other->m_color += up;
    while (!(player->m_color.x > 1.0f)) {
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
        player->m_color += up;
        partner->m_color += up;
        other->m_color += up;
    }
    player->m_color = white;
    partner->m_color = white;
    other->m_color = white;
    FUN_180482240(&g_unk_180B661E0, replacement, 0);
    FUN_18030f970(replacement);
    dialogue = 0x1049;
    if (g_unk_180B205C0[0x364] & 4) dialogue = 0x104e;
    FUN_1803f35f0(MGR, dialogue, replacement, replacement, 0);
    FUN_180481a10(&g_unk_180B661E0, FindCmpEntry(g_unk_1806B4794), 0, 0, 0.0f, 0, 1);
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    FUN_180345a50(partner, 0);
    while (((g_unk_180B66574 >> 1) & 1) == 0) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    while (!FUN_180345a80(partner)) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_180656730();
}

