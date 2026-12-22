// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cEm.cpp. Not built.

// NONMATCHING: Residual: texture-wrap scalar registers and eliminated V reload; original asymmetric wrapping retained.
// CANDIDATE: MAIN 0x1802386e0
void cEm::scroll(int model, float u, float v)
{
    cModelRecord* rec = getModel(model); u += rec->scrollU; v += rec->scrollV;
    rec->scrollU = u; rec->scrollV = v;
    if (u < 0) { do { u += 1; } while (u < 0); rec->scrollU = u; }
    if (v > 1) { do { v += -1; } while (v > 1); rec->scrollV = v; }
    float f = rec->scrollV; if (f < 0) { do { f += 1; } while (f < 0); rec->scrollV = f; }
    if (rec->scrollV > 1) rec->scrollV -= 1;
}

// NONMATCHING: Residual: texture-wrap scalar registers and eliminated V reload; stores remain outside each wrapping loop.
// CANDIDATE: MAIN 0x180239dd0
void cEm::setScroll(int model, float u, float v)
{
    cModelRecord* record = getModel(model); record->scrollU = u; record->scrollV = v;
    if (u < 0) { do { u += 1; } while (u < 0); record->scrollU = u; }
    if (v > 1) { do { v += -1; } while (v > 1); record->scrollV = v; }
    v = record->scrollV;
    if (v < 0) { do { v += 1; } while (v < 0); record->scrollV = v; }
    if (record->scrollV > 1) record->scrollV -= 1;
}

// NONMATCHING: Residual: cached event-word bt versus shift/test, with original reload after the player query.
// CANDIDATE: MAIN 0x180238840
int cEm::checkRemoval()
{
    unsigned __int64 flags = g_unk_180B6B2A0[3];
    if (!((flags >> 29) & 1) && m_group && (m_group->flags & 0x420000)) {
        FUN_18023ab10(this); FUN_1803fc160((char*)g_unk_1807A9040 + 0xD18, this); FUN_18035a780(this); return 1;
    }
    if (m_E68[10] & 0x10) return 2;
    if (m_state != 3 && FlagCheck(235)) {
        cObj* player = FUN_1802dbac0();
        if (*(cObj**)((char*)player + 0x1130) == this && FUN_1803ce790(player)) flags = g_unk_180B6B2A0[3];
        else { *(unsigned short*)&m_E68[10] |= 0x10; *(int*)&m_E3E[6] = 0;
            m_state = 3; m_motionMode = 0; m_motionStep = 0; m_E37 = 0; return 3; }
    }
    if (!((flags >> 29) & 1)) {
        float y = m_worldPos->y;
        if (y < -15000) { *(unsigned short*)&m_E68[10] |= 0x10; m_state = 3; m_motionMode = 0; m_motionStep = 0; m_E37 = 0; return 4; }
        if (y < m_origin.y - 600) { *(unsigned short*)&m_E68[10] |= 0x10; m_state = 3; m_motionMode = 0; m_motionStep = 0; m_E37 = 0; return 5; }
    }
    return 0;
}

// NONMATCHING: Residual: switch dispatch/table operands, signed index extension and decoded jump-table bytes; byte return and 64-bit float conversion retained.
// CANDIDATE: MAIN 0x18023a340
unsigned char cEm::parameter(int kind)
{
    int index = statsIndex();
    if (index != -1) switch (kind) {
    case 0: return g_unk_18079E5A0[index].values[1];
    case 1: return g_unk_18079E5A0[index].values[3];
    case 2: return g_unk_18079E5A0[index].values[2];
    case 3: return g_unk_18079E5A0[index].values[4];
    case 7: return (unsigned char)(__int64)(m_resistance[4] * 10);
    case 8: return (unsigned char)(__int64)(m_resistance[3] * 10);
    }
    return 10;
}

// NONMATCHING: Residual: three-case comparison chain versus nine-entry jump table; table bytes are also decoded as code.
// CANDIDATE: MAIN 0x18023a530
unsigned char cEm::byteParameter(int kind)
{
    int index = statsIndex();
    if (index != -1) switch (kind) {
    case 6: return g_unk_18079E5A0[index].values[5];
    case 7: return g_unk_18079E5A0[index].values[6];
    case 8: return g_unk_18079E5A0[index].values[7];
    }
    return 10;
}

// NONMATCHING: Residual: immediate dword zero store versus xor/register store; signed-short decrement and paired clear retained.
// CANDIDATE: MAIN 0x180238800
void cEm::tickPair() { if (m_pairTimer != 0) { --m_pairTimer; return; } m_pair = 0; }

// NONMATCHING: EQUIV: common true-return block placement for the two event flags.
// CANDIDATE: MAIN 0x18023a620
bool cEm::isCulled() { if (FlagCheck(219) || FlagCheck(66)) return true; return cObjBase::isCulled() != 0; }

