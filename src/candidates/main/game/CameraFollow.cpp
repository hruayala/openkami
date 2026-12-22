// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/CameraFollow.cpp. Not built.

// NONMATCHING: local stack layout and final update tail call differ.
// CANDIDATE: MAIN 0x18046d110
void FUN_18046d110(cCamera* camera)
{
    cObj*& object = *(cObj**)((unsigned char*)camera + 0x430);
    if (object != NULL) {
        camera->m_2A0 = *object->m_worldPos;
        if ((object->m_flags & 0xE0000000) != 0)
            object = NULL;
    }
    float height = *(const float*)((const unsigned char*)camera + 0x42C);
    camera->m_target.x = (camera->m_2A0.x - camera->m_target.x) * 0.2f + camera->m_target.x;
    camera->m_target.y = ((height + camera->m_2A0.y) - camera->m_target.y) * 0.2f + camera->m_target.y;
    camera->m_target.z = (camera->m_2A0.z - camera->m_target.z) * 0.2f + camera->m_target.z;
    camera->m_angles = camera->angles(camera->m_eye, camera->m_target);
    camera->m_angles.x = FUN_18013f2e0(camera->m_angles.x);
    camera->m_angles.y = FUN_18013f2e0(camera->m_angles.y);
    if (FlagCheck(226))
        FUN_18045ce80(&camera->m_eye, &camera->m_target, &camera->m_eye, 0x10000, 5.0f, 1, NULL, NULL);
    camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
    FUN_1804831b0(camera);
}

