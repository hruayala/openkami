// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utbd.cpp. Not built.

// CANDIDATE: MAIN 0x18022df40
// NONMATCHING: Residual: two memory flag operations rather than eax and/bts/store. Expression and named flags tried; all calls/fields/constants agree.
void utbd::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x80000)) return;
    if (FlagCheck(226)) { m_flags |= 2; return; }
    m_flags &= ~2u;
    wk::math::cVec* position = m_worldPos;
    cObj* player = FUN_1802dbac0();
    if (wk::math::cVec::GetDistance(*player->m_worldPos, *position) <= 1000.0f) {
        unsigned int flags = m_flags;
        flags &= ~2u; flags |= 0x100; m_flags = flags;
        if (!m_effectOn) { FUN_1801989f0(1, 25, this, NULL, 10, -1); m_effectOn = 1; }
        think(); updateBones();
        wk::math::cVec ground, fix;
        FUN_18045fc40(this, &ground, &fix, 0, 0x20000);
        m_groundY = ground.y; m_worldPos->y = ground.y;
        if (m_D78 * (1.0f / 255.0f) * m_color.w * (m_alpha * (1.0f / 255.0f)) * (m_D79 * (1.0f / 255.0f)) > 0.01f) {
            wk::math::cVec offset(0, 0, -5, 1);
            wk::math::cVec rot(m_rot); rot.x = 0; rot.z = 0;
            wk::math::cMatrix world;
            FUN_1801bce70(&world, m_worldPos, &rot, &m_scale, 4);
            FUN_1803e7e70(&m_shadowRect, &world, &offset, NULL, m_worldPos->y + 0.0f, m_distance, 1);
        }
        FUN_1804b9c80(this);
    } else {
        m_flags &= ~0x100u; m_flags |= 2;
        if (m_effectOn) { FUN_180199500(this, 10, 2, 10); m_effectOn = 0; }
    }
}

// CANDIDATE: MAIN 0x18022e430
// NONMATCHING: EQUIV: spring add operand order and jump-table bytes; complete function ends at 0x18022e82d.
void utbd::attachment()
{
    cObjBase* obj = FUN_1802df660(0xE64, 0, 0);
    if (!obj) return;
    if (!m_attached) {
        obj->m_state = 4; obj->m_motionMode = 1; obj->m_motionStep = 0; obj->m_E37 = 0;
        unsigned char* dat = (unsigned char*)obj->getE80();
        obj->m_motion = dat + DatRof64(dat)[3];
        obj->getE80();
        obj->m_motion2 = NULL; obj->m_motionStart = 0; obj->m_frame = 0; obj->m_motionFlags = 0; obj->m_motionSpeed = 1;
        m_attached = 1;
        obj->m_rot.setXYZ(m_rot.x + 1.57f, m_rot.y, m_rot.z);
        m_lastYaw = FUN_18013f2e0(getBone(30)->m_rot.z + m_rot.y);
    }
    cParts* bone = obj->getBone(15);
    switch (obj->m_motionMode) {
    case 0: obj->m_motionMode = 2; bone->m_scale.x = 0; bone->m_scale.y = 0; bone->m_scale.z = 0; break;
    case 1: break;
    case 2: obj->m_motionMode = 3;
    case 3:
        bone->m_scale.y += 0.08f;
        if (bone->m_scale.y > 1) bone->m_scale.y = 1;
        bone->m_scale.x += 0.05f; bone->m_scale.z += 0.05f;
        if (bone->m_scale.x > 0.7f) { bone->m_scale.x = 0.7f; bone->m_scale.z = 0.7f; obj->m_motionMode = 4; }
        break;
    case 4: obj->m_motionMode = 5; obj->m_motionStep = 50;
    case 5: { unsigned char count = obj->m_motionStep--; if (count == 0) obj->m_motionMode = 6; } break;
    case 6: obj->m_motionMode = 7;
    case 7:
        bone->m_scale.x -= 0.07f; bone->m_scale.z -= 0.07f;
        if (bone->m_scale.x < 0) { bone->m_scale.x = 0; bone->m_scale.z = 0; obj->m_motionMode = 0; }
        break;
    default: obj->m_motionMode = 0; break;
    }
    wk::math::cMatrix::Copy(obj->m_world, getBone(30)->m_world);
    float yaw = FUN_18013f2e0(m_rot.y - getBone(30)->m_rot.z);
    cParts* part = getBone(1);
    part->m_E0.y -= FUN_18013f2e0(yaw - m_lastYaw);
    m_springA = FUN_18013f2e0(m_springA - getBone(1)->m_E0.y * 0.05f);
    getBone(1)->m_E0.y += m_springA;
    m_springA *= 0.9f;
    part = getBone(2);
    part->m_E0.y -= FUN_18013f2e0((yaw - m_lastYaw) * 0.8f);
    m_springB = FUN_18013f2e0(m_springB - getBone(2)->m_E0.y * 0.05f);
    getBone(2)->m_E0.y += m_springB;
    m_springB *= 0.9f;
    m_lastYaw = yaw;
    obj->updateBones();
}

