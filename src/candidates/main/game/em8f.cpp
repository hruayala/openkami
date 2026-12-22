// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/em8f.cpp. Not built.

// NONMATCHING: register allocation and operand order of the angle test differ.
// CANDIDATE: MAIN 0x1802dacb0
bool FUN_1802dacb0(const float* from, float angle, const float* to, float limit)
{
    float dx = to[0] - from[0];
    float dz = to[2] - from[2];
    float a;
    if (dz == 0.0f) {
        if (dx > 0.0f) a = 1.5707964f;
        else a = -1.5707964f;
    } else {
        a = atanf(dx / dz);
        if (dz < 0.0f) a += -3.1415927f;
    }
    a -= angle;
    if (3.1415927f < a) a += -6.2831855f;
    if (a < -3.1415927f) a += 6.2831855f;
    float m = AbsF(a);
    float r = limit < m ? limit : m;
    return r != limit;
}

// NONMATCHING: list-size computation and register allocation differ.
// CANDIDATE: MAIN 0x1802db480
unsigned char* FUN_1802db480(int* index, unsigned int* total)
{
    unsigned __int64 i = 0;
    unsigned int count = 0;
    unsigned char** it = g_listB->begin;
    unsigned __int64 n = ListN(it, g_listB->end);
    unsigned __int64 j = 0;
    unsigned __int64 c = 0;
    if (n != 0) {
        do {
            unsigned char* o = *it;
            ++it;
            ++j;
            count = (unsigned int)c + 1;
            if ((*(unsigned int*)(o + 0xD40) & 0xE0000040) != 0x40) count = (unsigned int)c;
            c = count;
        } while (j != n);
    }
    *total = count;
    if ((int)(count - 1) < *index) *index = 0;
    it = g_listB->begin;
    for (;;) {
        if (it == g_listB->end) return 0;
        if ((*(unsigned int*)(*it + 0xD40) & 0xE0000040) == 0x40) {
            if ((int)i == *index) return *it;
            i = (unsigned int)((int)i + 1);
        }
        ++it;
    }
}

// NONMATCHING: register allocation and constant load order differ.
// CANDIDATE: MAIN 0x1802dde20
int FUN_1802dde20(cObj* obj, const cVec* from, float range)
{
    cObjAtari* a = obj->m_atari;
    do {
        if (a == 0) return 0;
        unsigned char r = a->m_atR;
        cVec v((float)(int)a->m_x, (float)(int)a->m_y, (float)(int)a->m_z, 1.0f);
        if (a->m_bone == 0xFF) {
            v = v * *(cMatrix*)((unsigned char*)obj + 0x50);
        } else {
            v = v * *(cMatrix*)((unsigned char*)obj->getBone((char)a->m_bone) + 0x50);
        }
        if ((float)r != 0.0f) {
            float t = (float)r + range;
            if (v.y - t <= from->y && from->y <= t + v.y && cVec::GetDistance(*from, v) < t) return 1;
        }
        a = a->m_next;
    } while (true);
}

// CANDIDATE: MAIN 0x1802da790
int FUN_1802da790(float* out)
{
    if (FlagCheck(226)) {
        if ((int)FUN_18023b6d0(g_unk_1809C1F50) != 0) {
            EnemyRegistry* reg = (EnemyRegistry*)g_unk_1809C1F50;
            if (reg->groupEnabled() == 1) {
                cVec pos;
                reg->getPosition(&pos);
                *out = pos.y + 300.0f;
                if (g_unk_180B205C0[0x364] & 0x20) *out = pos.y + 150.0f;
                return 1;
            }
            cVec pos;
            reg->getPosition(&pos);
            if (g_unk_180B205C0[0x364] & 0x20) {
                *out = pos.y + 110.0f;
                return 1;
            }
        }
    }
    return 0;
}

// CANDIDATE: MAIN 0x1802da870
void FUN_1802da870(unsigned char* self)
{
    if (FlagCheck(226) && (int)FUN_18023b6d0(g_unk_1809C1F50) != 0) {
        EnemyRegistry* reg = (EnemyRegistry*)g_unk_1809C1F50;
        if (reg->groupEnabled() == 0 || g_unk_1809C2222 != 0) {
            cVec pos;
            reg->getPosition(&pos);
            float r = FUN_18023b6d0(g_unk_1809C1F50) - 9.0f;
            if (g_unk_180B6B240 == 0x208 && (g_unk_180B205C0[0x364] & 0x20)) r += -20.0f;
            cVec d = **(cVec**)(self + 0xA8) - pos;
            d.y = 0.0f;
            if (r * r < d.squareMag()) {
                d = d.normalize();
                float* p = *(float**)(self + 0xA8);
                d.x = d.x * r;
                d.z = d.z * r;
                p[0] = pos.x + d.x;
                p[2] = pos.z + d.z;
            }
        }
    }
}

// CANDIDATE: MAIN 0x1802dbec0
int FUN_1802dbec0(const cVec* p1, const cVec* p2, float r1, const cVec* pt, float r2, float* dist, cVec* out)
{
    cVec d = *p2 - *p1;
    float xx = d.x * d.x;
    float zz = d.z * d.z;
    float yy = d.y * d.y;
    float total = yy + xx + zz;
    cMatrix m;
    cMatrix::Identity(m);
    cMatrix::RotateX(m, m, -atan2f(d.y, sqrtf(xx + zz)));
    cMatrix::RotateY(m, m, atan2f(d.x, d.z));
    m.r[3] = p1->v;
    cMatrix inv;
    cMatrix::Inverse(inv, m);
    cVec q = *pt * inv;
    if (0.0f < q.z && q.z > 0.0f) {
        if (q.z < sqrtf(total)) {
            float len = sqrtf(q.y * q.y + q.x * q.x);
            if (len < r1 + r2) {
                if (dist) *dist = len;
                if (out) {
                    cVec local(0.0f, 0.0f, q.z, 1.0f);
                    *out = local * m;
                }
                return 1;
            }
        }
    }
    return 0;
}

// CANDIDATE: MAIN 0x1802dafa0
void FUN_1802dafa0(unsigned char* self, float radius)
{
    if (FlagCheck(226) && (int)FUN_18023b6d0(g_unk_1809C1F50) != 0) {
        EnemyRegistry* reg = (EnemyRegistry*)g_unk_1809C1F50;
        cVec pos;
        reg->getPosition(&pos);
        float r = FUN_18023b6d0(g_unk_1809C1F50) - radius;
        if (g_unk_180B6B240 == 0x208 && (g_unk_180B205C0[0x364] & 0x20)) r += -20.0f;
        cVec d = **(cVec**)(self + 0xA8) - pos;
        d.y = 0.0f;
        if (r * r < d.squareMag()) {
            d = d.normalize();
            float* p = *(float**)(self + 0xA8);
            d.x = d.x * r;
            d.z = d.z * r;
            p[0] = pos.x + d.x;
            p[2] = pos.z + d.z;
        }
    }
}

// NONMATCHING: evaluation order and register allocation differ.
// CANDIDATE: MAIN 0x1802db0e0
int FUN_1802db0e0(cEm* em, unsigned int flags, int value)
{
    float scale = 1.0f;
    if (em->getE88() >= 0x200 && em->getE88() <= 0x2FF && (*((unsigned char*)em + 0xE30) & 0x40) != 0) {
        if ((flags >> 8) & 1) scale = (float)em->parameter(1) / 10.0f;
        if ((flags >> 9) & 1) scale = scale * ((float)em->parameter(0) / 10.0f);
        if ((flags >> 10) & 1) {
            int k = 3;
            if (((flags >> 20) & 1) == 0) k = 2;
            scale = scale * ((float)em->parameter(k) / 10.0f);
        }
        if ((flags >> 14) & 1) scale = scale * ((float)em->parameter(7) / 10.0f);
        if ((flags >> 17) & 1) scale = scale * ((float)em->parameter(8) / 10.0f);
        if ((flags & 0x700) != 0) {
            unsigned char t;
            if (((flags >> 20) & 1) == 0) t = FUN_18043abe0();
            else t = FUN_18043b5d0();
            int k = 0;
            switch (t) {
            case 1: k = 1; break;
            case 2: case 0x10: case 0x21: k = 2; break;
            case 3: case 0x12: case 0x23: k = 4; break;
            case 4: k = 6; break;
            case 0x11: case 0x22: k = 3; break;
            case 0x13: case 0x24: k = 5; break;
            case 0x14: k = 8; break;
            }
            scale = scale * ((float)em->byteParameter(k) / 10.0f);
        }
    }
    return (int)(scale * (float)value);
}

// NONMATCHING: loop register allocation differs.
// CANDIDATE: MAIN 0x1802db560
unsigned char* FUN_1802db560(unsigned int mask, const cVec* from, float range)
{
    unsigned char** it;
    unsigned char* result;
    if (!from) {
        it = g_listB->begin;
        for (;;) {
            if (it == g_listB->end) return 0;
            result = *it;
            if ((*(unsigned int*)(result + 0xE30) & mask) != 0 && (*(unsigned int*)(result + 0xD40) & 0xE0000000) == 0) break;
            ++it;
        }
    } else {
        it = g_listB->begin;
        result = 0;
        if (it != g_listB->end) {
            do {
                unsigned char* o = *it;
                if ((*(unsigned int*)(o + 0xE30) & mask) != 0 && (*(unsigned int*)(o + 0xD40) & 0xE0000000) == 0) {
                    float d = cVec::GetDistance(*from, **(cVec**)(o + 0xA8));
                    if (d < range) {
                        result = *it;
                        range = d;
                    }
                }
                ++it;
            } while (it != g_listB->end);
        }
    }
    return result;
}

// NONMATCHING: the screen-range test is compiled with empty bodies in the original; shape not reproduced.
// CANDIDATE: MAIN 0x1802ddbf0
unsigned char* FUN_1802ddbf0(void*, unsigned char* obj, float flag)
{
    float sx = 0.0f, sy = 0.0f, sz = 0.0f;
    if (obj != 0) {
        cVec p;
        cMatrix::Apply(p, g_unk_180B661E0, **(cVec**)(obj + 0xA8));
        sx = p.x / p.w - 2048.0f;
        sy = p.y / p.w - 2048.0f;
        sz = p.z / p.w;
    }
    if (flag == 0.0f) {
        if (sz > 0.0f && sx > -256.0f && sx < 256.0f && sy > -224.0f && sy < 224.0f) {
        }
    }
    return obj;
}

// CANDIDATE: MAIN 0x1802de640
void FUN_1802de640(unsigned int id)
{
    ObjList2* list = g_unk_1809C6DA8;
    unsigned char** it = list->begin;
    if (it != list->end) {
        do {
            if ((*it)[0xE7A] == id) {
                UnkBlendPair pair;
                pair.blend1 = g_unk_180AF7574;
                pair.blend0 = g_unk_1807A8BE4;
                ((cObj*)*it)->setBlendPair2(pair);
                list = g_unk_1809C6DA8;
            }
            ++it;
        } while (it != list->end);
    }
}

// NONMATCHING: register allocation differs.
// CANDIDATE: MAIN 0x1802de760
bool FUN_1802de760(unsigned char* self, const cVec* from, float range, unsigned char** outObj)
{
    bool found = false;
    unsigned char** it = g_listB->begin;
    if (it != g_listB->end) {
        do {
            unsigned char* o = *it;
            if (o != self && (o[0xD40] & 4) != 0 && ((cObj*)o)->getE88() >= 0x200 &&
                (((cObj*)*it)->getE88() <= 0x2FF && (*(unsigned int*)(*it + 0xD40) & 0xE0000000) == 0)) {
                for (cObjAtari* a = ((cObj*)*it)->m_atari; a != 0; a = a->m_next) {
                    if ((a->m_flags & 0x29) == 1) {
                        unsigned char r = a->m_atR;
                        cVec v((float)(int)a->m_x, (float)(int)a->m_y, (float)(int)a->m_z, 1.0f);
                        if (a->m_bone == 0xFF) {
                            v = v * *(cMatrix*)(*it + 0x50);
                        } else {
                            v = v * *(cMatrix*)((unsigned char*)((cObj*)*it)->getBone((char)a->m_bone) + 0x50);
                        }
                        float d = cVec::GetDistance(*from, v);
                        if ((float)r != 0.0f && d < range) {
                            found = true;
                            *outObj = *it;
                            range = d;
                        }
                    }
                }
            }
            ++it;
        } while (it != g_listB->end);
    }
    return found;
}

// NONMATCHING: the flags buffer lives in the caller's argument home space in the original.
// CANDIDATE: MAIN 0x1802df0e0
__declspec(safebuffers) bool FUN_1802df0e0(cVec* arg)
{
    unsigned int flags[6];
    FUN_1804638b0(arg, 0, 0, 0, flags, 0);
    if ((flags[0] & 0x1000000) == 0) return true;
    return FUN_180437770(g_unk_180B321C0) != 0;
}

// NONMATCHING: register allocation and local layout differ.
// CANDIDATE: MAIN 0x1802dea10
bool FUN_1802dea10(unsigned char* self, const cVec* from, float range, unsigned int mask, unsigned char* target, cVec* out)
{
    bool found = false;
    cVec front(0.0f, 0.0f, 200.0f, 1.0f);
    *out = front * *(cMatrix*)(self + 0x50);
    if ((target[0xE72] & 0x50) == 0 && target != self && ((*(unsigned int*)(target + 0xD40) >> 9) & 1) != 0 &&
        (*(unsigned int*)(target + 0xE58) & 0x3000) != 0 && (*(unsigned int*)(target + 0xE30) & mask) != 0 &&
        (*(unsigned int*)(target + 0xD40) & 0xE0000000) == 0) {
        for (cObjAtari* a = ((cObj*)target)->m_atari; a != 0; a = a->m_next) {
            if ((a->m_flags & 0x29) == 1) {
                unsigned char r = a->m_atR;
                cVec v((float)(int)a->m_x, (float)(int)a->m_y, (float)(int)a->m_z, 1.0f);
                if (a->m_bone == 0xFF) {
                    v = v * *(cMatrix*)(target + 0x50);
                } else {
                    v = v * *(cMatrix*)((unsigned char*)((cObj*)target)->getBone((char)a->m_bone) + 0x50);
                }
                float d = cVec::GetDistance(*from, v);
                if ((float)r != 0.0f && d < range) {
                    *out = v;
                    found = true;
                    range = d;
                }
            }
        }
    }
    return found;
}

// NONMATCHING: register allocation and local layout differ.
// CANDIDATE: MAIN 0x1802dede0
bool FUN_1802dede0(unsigned char* self, const cVec* from, float range, unsigned int mask, unsigned char** outObj, cVec* out)
{
    bool found = false;
    unsigned char** it = g_listB->begin;
    if (it != g_listB->end) {
        do {
            unsigned char* o = *it;
            if ((o[0xE72] & 0x50) == 0 && o != self && (*(unsigned int*)(o + 0xD40) & 0x200) != 0 &&
                (*(unsigned int*)(o + 0xE58) & 0x3000) != 0 && (*(unsigned int*)(o + 0xE30) & mask) != 0 &&
                ((cObj*)o)->getE88() >= 0x200 &&
                (((cObj*)*it)->getE88() <= 0x2FF && (*(unsigned int*)(*it + 0xD40) & 0xE0000000) == 0)) {
                for (cObjAtari* a = ((cObj*)*it)->m_atari; a != 0; a = a->m_next) {
                    if ((a->m_flags & 0x29) == 1) {
                        unsigned char r = a->m_atR;
                        cVec v((float)(int)a->m_x, (float)(int)a->m_y, (float)(int)a->m_z, 1.0f);
                        if (a->m_bone == 0xFF) {
                            v = v * *(cMatrix*)(*it + 0x50);
                        } else {
                            v = v * *(cMatrix*)((unsigned char*)((cObj*)*it)->getBone((char)a->m_bone) + 0x50);
                        }
                        float d = cVec::GetDistance(*from, v);
                        if ((float)r != 0.0f && d < range) {
                            *out = v;
                            found = true;
                            *outObj = *it;
                            range = d;
                        }
                    }
                }
            }
            ++it;
        } while (it != g_listB->end);
    }
    return found;
}

// CANDIDATE: MAIN 0x1802df7f0
void FUN_1802df7f0(unsigned char mode)
{
    unsigned char** it = g_unk_1809C6C18->begin;
    if (it != g_unk_1809C6C18->end) {
        do {
            if ((((cObj*)*it)->getE88() & 0xF00) == 0xB00) {
                unsigned char sel = (*it)[0xE79] & 0xF;
                if (sel == mode && ((*it)[0xE79] & 0x40) == 0) {
                    if (sel != 0) {
                        char r;
                        if (sel == 0xF) r = FUN_180437770(g_unk_180B321C0);
                        else r = FUN_1804378a0(g_unk_180B321C0, sel);
                        if (r != 0) goto next;
                    }
                    *(unsigned int*)(*it + 0xD40) |= 2;
                    *(unsigned int*)(*it + 0xE34) = 0x201;
                }
            }
        next:
            ++it;
        } while (it != g_unk_1809C6C18->end);
    }
}

// NONMATCHING: register allocation differs.
// CANDIDATE: MAIN 0x1802df8a0
bool FUN_1802df8a0(int id)
{
    cObj* player = g_unk_180B6B2D0;
    if (g_fileLoader.getStatus(g_unk_1809C47E8) == 0) {
        unsigned char u = FUN_18043ae10(id);
        FUN_18043b020(u);
        FUN_180140bf0(g_unk_180792020, 10);
        FUN_180140ec0(g_unk_180792020, 10, g_unk_180B6C398, 0, 0);
        if (player != 0) {
            cObj* eff = FUN_1802da050(id, *(cVec**)((unsigned char*)player + 0xA8), (cVec*)((unsigned char*)player + 0xB0), 0,
                                      1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
            *(cObj**)((unsigned char*)player + 0x1460) = eff;
            if (id == 0x625 || id == 0x627) {
                unsigned char* rec = (unsigned char*)eff->getModel(2);
                *(unsigned int*)(rec + 0x5E8) = 0x40000000;
                *(unsigned int*)(rec + 0x5E4) = 0x40A00000;
                *(unsigned int*)(rec + 0x5E0) |= 1;
            }
        }
        return true;
    }
    return false;
}

// NONMATCHING: register allocation differs.
// CANDIDATE: MAIN 0x1802df9f0
bool FUN_1802df9f0()
{
    int id = FUN_18043abd0();
    cObj* player = g_unk_180B6B2D0;
    if (g_fileLoader.getStatus(g_unk_1809C47E8) == 0) {
        FUN_180140bf0(g_unk_180792020, 10);
        FUN_180140ec0(g_unk_180792020, 10, g_unk_180B6C398, 0, 0);
        if (player != 0) {
            cObj* eff = FUN_1802da050(id, *(cVec**)((unsigned char*)player + 0xA8), (cVec*)((unsigned char*)player + 0xB0), 0,
                                      1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
            *(cObj**)((unsigned char*)player + 0x1460) = eff;
            if (id == 0x625 || id == 0x627) {
                unsigned char* rec = (unsigned char*)eff->getModel(2);
                *(unsigned int*)(rec + 0x5E8) = 0x40000000;
                *(unsigned int*)(rec + 0x5E4) = 0x40A00000;
                *(unsigned int*)(rec + 0x5E0) |= 1;
            }
        }
        return true;
    }
    return false;
}

// CANDIDATE: MAIN 0x1802dfd70
void FUN_1802dfd70(unsigned int id, unsigned char a, unsigned char b, unsigned int c)
{
    ObjList2* list = g_unk_1809C6DA8;
    unsigned char** it = list->begin;
    if (it != list->end) {
        do {
            if ((*it)[0xE7A] == id) {
                FUN_18035d980(*it, a, b, c);
                list = g_unk_1809C6DA8;
            }
            ++it;
        } while (it != list->end);
    }
}

