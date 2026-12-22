// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev1806590a0.cpp. Not built.

// NONMATCHING: flag tests and the atomic clear retry use different instruction layout.
// CANDIDATE: MAIN 0x180659140
void FUN_180659140()
{
    if (g_unk_180B6B2C4[0] & 0x20000000) {
        AtomicAndWord(g_unk_180B6B2C4, 0xdfffffff);
        cObj* player = FUN_1802dbac0();
        FUN_1803f3bc0(MGR, player, -7.35f, 177.8f, -180.6f, -3.04f);
        AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0xd3c), 0xfeffffff);
        FUN_180481cc0(&g_unk_180B661E0, 0);
        FUN_1803f48d0(MGR, 1);
        return;
    }
    FUN_180481b20(&g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: movement branches, saved registers, and vector temporary scheduling differ.
// CANDIDATE: MAIN 0x180659880
void FUN_180659880()
{
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    FUN_180439d60(CTRL9C20);
    while (CTRL9C20[0x25]) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0xd3c), 0x10000000);
    FUN_18044c200(&g_unk_180B4DFF0, 0x2000, 0xf12);
    FUN_18044c200(&g_unk_180B4DFF0, 0x2000, 0x310);
    FUN_18044c200(&g_unk_180B4DFF0, 0x2000, 0x311);
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -1681.6f, 1179.5f, -4897.4f, -2.62f);
    cObjBase* first = (cObjBase*)FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    cObjBase* second = (cObjBase*)FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    FUN_1803f0110(g_unk_180AF7EE0, 4, 0);
    FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    FUN_1803f0110(g_unk_180AF7EE0, 2, 0);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    g_unk_180B66658 = 0xffff;
    FUN_180481a10(&g_unk_180B661E0, FindCmpEntry(g_unk_1806B42AC), 0, 0, 0.0f, 0, 0);
    FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1802dfe00(7, true);
    FUN_180439e90(CTRL9C20);
    FUN_1803f5170(MGR, 1, (void*)FUN_180658f50, 0, -1, 1);
    FUN_1803f35f0(MGR, 0x1021, 0, 0, 0);
    g_unk_180B66658 = 0xffff;
    FUN_180481a10(&g_unk_180B661E0, FindCmpEntry(g_unk_1806B42AC), 0, 0, 0.0f, 0, 0);
    FUN_1801c9460(G9BEF8, 0);
    FUN_1803f35f0(MGR, 0x1022, 0, 0, 0);
    wk::math::cVec firstTarget(-1750.0f, 1180.0f, -4876.6f, 1.0f);
    wk::math::cVec secondTarget(-1750.0f, 1180.0f, -4876.0f, 1.0f);
    *(unsigned int*)&second->m_state = 0x204;
    second->m_motion = MotionEntry(second, 0xf0);
    second->m_motion2 = MotionEntry(second, 0xf8);
    second->m_motionStart = 10;
    second->m_frame = 0.0f;
    second->m_motionFlags = 0;
    second->m_motionSpeed = 1.0f;
    second->m_turnTarget = secondTarget;
    second->m_turnStep = 0.5f;
    if (!(*(unsigned int*)((unsigned char*)first + 0x11e8) & 0x4000)) {
        *(unsigned int*)&first->m_state = 0x204;
        first->m_motion = MotionEntry(first, 0xf0);
        first->m_motion2 = MotionEntry(first, 0xf8);
        first->m_motionStart = 10;
        first->m_frame = 0.0f;
        first->m_motionFlags = 0;
        first->m_motionSpeed = 1.0f;
        first->m_turnTarget = firstTarget;
        first->m_turnStep = 0.5f;
        while (!(30.0f > (first->m_turnTarget - *first->m_worldPos).magnitude()))
            FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    } else {
        *(unsigned int*)&first->m_state = 0x104;
        first->m_motion = MotionEntry(first, 0x88);
        first->getE80();
        cObjBase* attached = *(cObjBase**)((unsigned char*)first + 0x1218);
        first->m_motion2 = 0;
        first->m_motionStart = 0;
        first->m_frame = 0.0f;
        first->m_motionFlags = 0;
        first->m_motionSpeed = 1.0f;
        unsigned char* motion = MotionEntry(FUN_1802dbac0(), 0x68);
        *(unsigned int*)&attached->m_state = 0x204;
        attached->getE80();
        attached->m_motion = motion;
        attached->m_motion2 = MotionEntry(attached, 0x50);
        attached->m_motionStart = 10;
        attached->m_frame = 0.0f;
        attached->m_motionFlags = 0;
        attached->m_motionSpeed = 1.0f;
        attached->m_turnTarget = firstTarget;
        attached->m_turnStep = 0.5f;
        while (!(30.0f > (attached->m_turnTarget - *attached->m_worldPos).magnitude()))
            FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    }
    while (!(30.0f > (second->m_turnTarget - *second->m_worldPos).magnitude()))
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1804567c0(*(void**)(MGR + 0x30), 60);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180658f50(1);
}

