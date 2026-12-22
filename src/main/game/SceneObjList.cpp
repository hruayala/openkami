// Scene object list (main.dll 0x180131ce0..0x1801339c0; include/game/SceneObjList.h). The object is sorted by
// decorated name like every MSVC object, so it opens with implicit and exported inline members of the classes it
// includes (hdlr handlers, hxPadAssign, cLog, cLogWork, cObjAtari) before its own methods.
#include <string.h>

#include "game/SceneObjList.h"
#include "game/SetManager.h"
#include "wk/mem/Heap.h"

// SUPERSEDED: MAIN 0x1801324e0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void UnkSceneObjList::FUN_1801324e0()
{
    if (m_count == 0) {
        m_objs = nullptr;
        return;
    }
    m_objs = (UnkSceneObj*)wk::mem::_MemoryAlloc(m_count * sizeof(UnkSceneObj), 16, *wk::mem::MemDefaultHeapPtr);
    memset(m_objs, 0, m_count * sizeof(UnkSceneObj));
    const int keys = g_unk_1807E57C0.m_keysPerObj;
    int k = 0;
    for (int i = 0; i < m_count; i++) {
        m_objs[i].m_keys = &m_keys[k];
        k += keys;
    }
}

// FUNCTION: MAIN 0x180132580
unsigned char UnkSceneObjList::FUN_180132580(char obj, int key)
{
    return m_objs[obj].m_keys[key].m_aLinkIndex;
}

// SUPERSEDED: MAIN 0x1801325a0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: branch order (the original tests which == 0 first and keeps this in rbx)
unsigned short UnkSceneObjList::FUN_1801325a0(char obj, unsigned char key, unsigned char which)
{
    if (which == 0) {
        UnkSceneKeyTarget* a = m_objs[obj].m_keys[key].m_a;
        if (a != nullptr)
            return a->m_04;
    } else if (which == 1) {
        UnkSceneObjKey* k = &m_objs[obj].m_keys[key];
        if ((k->m_flags & which) == 0) {
            if (k->m_aLink != nullptr)
                return k->m_aLink->m_04;
            return 0;
        }
    }
    return 0;
}

// FUNCTION: MAIN 0x180132660
unsigned char UnkSceneObjList::FUN_180132660()
{
    return m_type;
}

// SUPERSEDED: MAIN 0x180132670 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: null path returns through movzx eax, ax in the original
unsigned short UnkSceneObjList::FUN_180132670(char obj, int key)
{
    UnkSceneKeyTarget* t = m_objs[obj].m_keys[key].m_aLink;
    if (t != nullptr)
        return t->m_04;
    return 0;
}

// SUPERSEDED: MAIN 0x1801326a0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: address arithmetic and branch order differ
unsigned short UnkSceneObjList::FUN_1801326a0(char obj, int key)
{
    UnkSceneObjKey* k = &m_objs[obj].m_keys[key];
    if (k->m_flags & 1)
        return 0;
    if (k->m_aLink != nullptr)
        return k->m_aLink->m_04;
    return 0;
}

// SUPERSEDED: MAIN 0x1801326e0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: null path returns through movzx eax, ax in the original
unsigned short UnkSceneObjList::FUN_1801326e0(char obj, int key)
{
    UnkSceneKeyTarget* t = m_objs[obj].m_keys[key].m_a;
    if (t != nullptr)
        return t->m_04;
    return 0;
}

// FUNCTION: MAIN 0x180132710
float UnkSceneObjList::FUN_180132710(char obj)
{
    if (obj >= m_count)
        return 0.0f;
    UnkSceneObj* o = &m_objs[obj];
    return o->FUN_1801339c0(o->m_0E, o->m_0D, m_objs[obj].m_14);
}

// FUNCTION: MAIN 0x180132750
float UnkSceneObjList::FUN_180132750(char obj, unsigned char a, unsigned char b, float c)
{
    if (obj >= m_count)
        return 0.0f;
    return m_objs[obj].FUN_1801339c0(a, b, c);
}

// SUPERSEDED: MAIN 0x1801327b0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
__declspec(noinline) char UnkSceneObjList::FUN_1801327b0(unsigned short id, char type)
{
    const unsigned short real = FUN_180136160(&g_unk_1807E57C0, id);
    for (int i = 0; i < m_count; i++) {
        if (m_objs[i].m_obj->getE88() == real && m_objs[i].m_0C == type)
            return (char)i;
    }
    return (char)0xFE;
}

// SUPERSEDED: MAIN 0x180132850 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
cObj* UnkSceneObjList::FUN_180132850(unsigned short id, char type)
{
    const unsigned short real = FUN_180136160(&g_unk_1807E57C0, id);
    for (int i = 0; i < m_count; i++) {
        if (m_objs[i].m_obj->getE88() == real && m_objs[i].m_0C == type)
            return m_objs[i].m_obj;
    }
    return nullptr;
}

// FUNCTION: MAIN 0x180132920
void UnkSceneObjList::FUN_180132920()
{
    for (int i = 0; i < m_count; i++)
        m_objs[i].FUN_180133b40();
    cObj* player = FUN_1802dbac0();
    player->setFlag80(true);
    player->m_D8C = 1;
    FUN_180496500(g_unk_1807AB210, FUN_180496e90(g_unk_1807AB210));
}

// FUNCTION: MAIN 0x1801329a0
unsigned char UnkSceneObjList::FUN_1801329a0()
{
    return *(const unsigned char*)&m_flags & 1;
}

// SUPERSEDED: MAIN 0x1801329b0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
bool UnkSceneObjList::FUN_1801329b0()
{
    for (int i = 0; i < m_count; i++) {
        if ((m_objs[i].m_flags & 4) && !FUN_1801892e0(g_unk_180799B00, m_objs[i].m_id))
            return false;
    }
    return true;
}

// FUNCTION: MAIN 0x180132a40
bool UnkSceneObjList::FUN_180132a40(char obj, int key)
{
    return m_objs[obj].m_keys[key].m_a != nullptr;
}

// FUNCTION: MAIN 0x180132a70
bool UnkSceneObjList::FUN_180132a70(char obj, unsigned char a, unsigned char b, float c)
{
    if (obj >= m_count)
        return false;
    return m_objs[obj].FUN_180133b60(a, b, c);
}

// FUNCTION: MAIN 0x180132ab0
unsigned char UnkSceneObjList::FUN_180132ab0(char obj, int key)
{
    return m_objs[obj].m_keys[key].m_flags & 1;
}

// SUPERSEDED: MAIN 0x180132ad0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: the original walks the keys with a pointer to +0x10; same stores
void UnkSceneObjList::FUN_180132ad0(UnkSceneObjKey* keys, int count, __int64 base)
{
    int lastA = -1;
    int lastB = -1;
    for (int i = 0; i < count; i++) {
        UnkSceneObjKey* k = &keys[i];
        if (k->m_a != nullptr)
            k->m_a = (UnkSceneKeyTarget*)((char*)k->m_a + base);
        if (k->m_aLink != nullptr) {
            k->m_aLinkIndex = (unsigned char)i;
            k->m_aLink = (UnkSceneKeyTarget*)((char*)k->m_aLink + base);
            k->m_aIndex = (unsigned char)i;
            k->m_aValue = k->m_a != nullptr ? k->m_a->m_04 : 0;
            lastA = i;
        }
        if (k->m_flags & 1) {
            UnkSceneKeyTarget* a = k->m_a;
            if (a == nullptr && keys[i - 1].m_aLink != nullptr) {
                k->m_aLinkIndex = keys[i - 1].m_aLinkIndex;
                k->m_aLink = keys[i - 1].m_aLink;
                k->m_aIndex = keys[i - 1].m_aIndex;
                k->m_aValue = keys[i - 1].m_aValue;
            } else {
                k->m_aLinkIndex = (unsigned char)lastA;
                k->m_aLink = keys[lastA].m_aLink;
                k->m_aIndex = (unsigned char)i;
                k->m_aValue = a != nullptr ? a->m_04 : 0;
            }
        }
        if (k->m_b != nullptr)
            k->m_b = (UnkSceneKeyTarget*)((char*)k->m_b + base);
        if (k->m_bLink != nullptr) {
            k->m_bLinkIndex = (unsigned char)i;
            k->m_bLink = (UnkSceneKeyTarget*)((char*)k->m_bLink + base);
            k->m_bIndex = (unsigned char)i;
            k->m_bValue = k->m_b != nullptr ? k->m_b->m_04 : 0;
            lastB = i;
        }
        if (k->m_flags & 2) {
            UnkSceneKeyTarget* b = k->m_b;
            if (b == nullptr && keys[i - 1].m_bLink != nullptr) {
                k->m_bLinkIndex = keys[i - 1].m_bLinkIndex;
                k->m_bLink = keys[i - 1].m_bLink;
                k->m_bIndex = keys[i - 1].m_bIndex;
                k->m_bValue = keys[i - 1].m_bValue;
            } else {
                k->m_bLinkIndex = (unsigned char)lastB;
                k->m_bLink = keys[lastB].m_bLink;
                k->m_bIndex = (unsigned char)i;
                k->m_bValue = b != nullptr ? b->m_04 : 0;
            }
        }
    }
}

// SUPERSEDED: MAIN 0x180132c80 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: register allocation and switch layout; same calls and stores
void UnkSceneObjList::FUN_180132c80()
{
    const int stage = g_unk_1807E57C0.m_00;
    wk::math::cVec zero;
    zero.setXYZ(0.0f, 0.0f, 0.0f);
    for (int i = 0; i < m_count; i++) {
        UnkSceneObjSource* source = &m_sources[i];
        UnkSceneObj* objs = m_objs;
        const unsigned int id = FUN_1803f2f30(g_unk_1807A8CB0, source);
        const unsigned char type = source->m_04;
        m_type = type;
        objs[i].m_id = id;
        objs[i].m_0C = type;
        if (FUN_180189be0(g_unk_18089BAD0, id) == nullptr && FUN_180189be0(g_unk_180799B00, id) == nullptr)
            objs[i].m_flags |= 4;
        int param;
        switch (id) {
        case 0x207:
        case 0xE13:
        case 0xE17:
        case 0xE1B:
        case 0xE24:
        case 0xE45:
            param = type;
            break;
        case 0x227:
        case 0x229:
        case 0x38B:
            param = 1;
            break;
        case 0x228:
        case 0x27D:
            param = 2;
            break;
        case 0x261:
            param = (stage != 0x5E) + 1;
            break;
        default:
            param = 0;
            break;
        }
        if ((id & 0xFF00) == 0x400)
            param = 0xFF;
        if (id == 0x4A3) {
            param |= 0xA0000;
        } else if ((id >= 0x600 && id <= 0x602) || (id >= 0x620 && id <= 0x62B)) {
            goto borrow;
        }
        if (id == 0x100 || id == 0x102) {
        borrow:
            cObj* found = nullptr;
            for (cObj** p = g_unk_1809C6C18->m_begin; p != g_unk_1809C6C18->m_end; p++) {
                if ((unsigned int)(*p)->getE88() == id) {
                    found = *p;
                    break;
                }
            }
            objs[i].m_obj = found;
            if (found != nullptr) {
                if (stage != 6)
                    found->m_flags |= 0x8000;
                continue;
            }
        }
        objs[i].m_flags |= 1;
        objs[i].m_obj = FUN_1802da050(id, &zero, &zero, param, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 1, nullptr);
        objs[i].m_obj->m_D90 = (unsigned __int64)g_unk_1809A93C0;
        objs[i].m_obj->m_flags |= 0x8000;
        *(unsigned int*)&objs[i].m_obj->m_objFlags |= 0x1000;
        if (id == 0xE60)
            m_E60 = objs[i].m_obj;
    }
    m_flags |= 1;
}

// SUPERSEDED: MAIN 0x180133040 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: bit 30 test (shr/test al) and register allocation
void UnkSceneObjList::FUN_180133040()
{
    if ((g_unk_1807E57C0.m_flags >> 30) & 1)
        return;
    const bool all = g_unk_1807E57C0.m_00 == 1;
    cObj* player = FUN_1802dbac0();
    cObj* partner = FUN_1803ce260(player);
    player->m_flags |= 0x8000;
    if (partner != nullptr)
        partner->m_flags |= 0x8002;
    if (m_E60 != nullptr) {
        m_E60->m_flags |= 0x8000;
        m_E60->m_flags |= 2;
    }
    const int a = g_unk_1807E57C0.m_18;
    const float b = g_unk_1807E57C0.m_1C;
    for (int i = 0; i < m_count; i++) {
        if (all || m_objs[i].m_id != 0xE60)
            m_objs[i].FUN_180133b90(a, b);
    }
    if ((player->m_flags & 0x8000) == 0) {
        if (m_E60 == nullptr && partner != nullptr && ((partner->m_flags >> 15) & 1)) {
            partner->m_flags &= ~0x8002u;
            if (partner->m_state != 1)
                *(int*)&partner->m_state = 1;
        }
        if (m_E60 != nullptr && ((m_E60->m_flags >> 15) & 1)) {
            m_E60->m_flags &= ~0x8000u;
            m_E60->m_flags &= ~2u;
            if (m_E60->m_state != 1)
                *(int*)&m_E60->m_state = 1;
        }
    }
}

// FUNCTION: MAIN 0x180133200
void UnkSceneObjList::FUN_180133200()
{
    for (int i = 0; i < m_count; i++)
        m_objs[i].FUN_180134690();
}

// FUNCTION: MAIN 0x180133250
void UnkSceneObjList::FUN_180133250()
{
    if (m_objs != nullptr)
        wk::mem::_MemoryFree(m_objs);
    m_count = 0;
}

// SUPERSEDED: MAIN 0x180133280 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: static pool layout: register allocation and loop form
hdlr::Handler<void, void*>* FUN_180133280(void (*func)(void*), void* arg, int pool)
{
    static hdlr::Handler<void, void*> s_handlers[2][0x20];
    int size = 0x20;
    if (pool == 0)
        size = 4;
    static m2::sync::SpinLockObject s_lock;
    static int s_last[2];
    m2::sync::LockScope lock(&s_lock);
    const int last = s_last[pool];
    hdlr::Handler<void, void*>* handlers = s_handlers[pool];
    int found;
    if (handlers != nullptr && last < size) {
        for (int i = (last + 1) % size; i != last; i = (i + 1) % size) {
            if (!handlers[i].m_used) {
                handlers[i].m_used = true;
                found = i;
                goto done;
            }
        }
    }
    found = -1;
done:
    s_last[pool] = found;
    hdlr::Handler<void, void*>* h = &s_handlers[pool][found];
    h->m_func = func;
    h->m_arg = arg;
    return h;
}

// FUNCTION: MAIN 0x180133440
cObj* UnkSceneObjList::FUN_180133440(int id)
{
    for (cObj** p = g_unk_1809C6C18->m_begin; p != g_unk_1809C6C18->m_end; p++) {
        if ((*p)->getE88() == id)
            return *p;
    }
    return nullptr;
}

// SUPERSEDED: MAIN 0x1801334a0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: the original walks the keys with a pointer to +0x10; same stores
void UnkSceneObjList::FUN_1801334a0(UnkSceneObjKey* keys, __int64 base)
{
    m_keys = keys;
    const int perObj = g_unk_1807E57C0.m_keysPerObj;
    int first = 0;
    for (int n = 0; n < m_count; n++) {
        int lastA = -1;
        int lastB = -1;
        UnkSceneObjKey* list = &m_keys[first];
        for (int i = 0; i < perObj; i++) {
            UnkSceneObjKey* k = &list[i];
            if (k->m_a != nullptr)
                k->m_a = (UnkSceneKeyTarget*)((char*)k->m_a + base);
            if (k->m_aLink != nullptr) {
                k->m_aLinkIndex = (unsigned char)i;
                k->m_aLink = (UnkSceneKeyTarget*)((char*)k->m_aLink + base);
                k->m_aIndex = (unsigned char)i;
                k->m_aValue = k->m_a != nullptr ? k->m_a->m_04 : 0;
                lastA = i;
            }
            if (k->m_flags & 1) {
                UnkSceneKeyTarget* a = k->m_a;
                if (a == nullptr && list[i - 1].m_aLink != nullptr) {
                    k->m_aLinkIndex = list[i - 1].m_aLinkIndex;
                    k->m_aLink = list[i - 1].m_aLink;
                    k->m_aIndex = list[i - 1].m_aIndex;
                    k->m_aValue = list[i - 1].m_aValue;
                } else {
                    k->m_aLinkIndex = (unsigned char)lastA;
                    k->m_aLink = list[lastA].m_aLink;
                    k->m_aIndex = (unsigned char)i;
                    k->m_aValue = a != nullptr ? a->m_04 : 0;
                }
            }
            if (k->m_b != nullptr)
                k->m_b = (UnkSceneKeyTarget*)((char*)k->m_b + base);
            if (k->m_bLink != nullptr) {
                k->m_bLinkIndex = (unsigned char)i;
                k->m_bLink = (UnkSceneKeyTarget*)((char*)k->m_bLink + base);
                k->m_bIndex = (unsigned char)i;
                k->m_bValue = k->m_b != nullptr ? k->m_b->m_04 : 0;
                lastB = i;
            }
            if (k->m_flags & 2) {
                UnkSceneKeyTarget* b = k->m_b;
                if (b == nullptr && list[i - 1].m_bLink != nullptr) {
                    k->m_bLinkIndex = list[i - 1].m_bLinkIndex;
                    k->m_bLink = list[i - 1].m_bLink;
                    k->m_bIndex = list[i - 1].m_bIndex;
                    k->m_bValue = list[i - 1].m_bValue;
                } else {
                    k->m_bLinkIndex = (unsigned char)lastB;
                    k->m_bLink = list[lastB].m_bLink;
                    k->m_bIndex = (unsigned char)i;
                    k->m_bValue = b != nullptr ? b->m_04 : 0;
                }
            }
        }
        first += perObj;
    }
}

// FUNCTION: MAIN 0x180133690
void UnkSceneObjList::FUN_180133690(UnkSceneObjSource* sources, int count)
{
    m_sources = sources;
    m_count = count;
}

// FUNCTION: MAIN 0x1801336c0
void UnkSceneObjList::FUN_1801336c0(unsigned short id, char type)
{
    m_objs[FUN_1801327b0(id, type)].m_flags |= 2;
}

// FUNCTION: MAIN 0x1801336f0
void UnkSceneObjList::FUN_1801336f0()
{
    const int index = g_unk_180B6C4F0.m_vtbl->vf02(&g_unk_180B6C4F0, -1);
    if (index > -1) {
        const int pool = g_unk_180B6C4F0.m_vtbl->vf01(&g_unk_180B6C4F0);
        UnkLoaderJob* job = &g_unk_180B6C4F0.m_jobs[index];
        FUN_1804561c0(job);
        if (job->m_handler != nullptr)
            job->m_handler = nullptr;
        job->m_handler = FUN_180133280(FUN_1801338e0, this, pool);
        FUN_1804567b0(job);
        FUN_180456520(job);
    }
}

// SUPERSEDED: MAIN 0x180133790 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void UnkSceneObjList::FUN_180133790()
{
    for (int i = 0; i < m_count; i++) {
        if (m_objs[i].m_flags & 1) {
            FUN_18035a780(m_objs[i].m_obj);
        } else if ((m_objs[i].m_obj->m_objFlags & 0x10) == 0) {
            *(int*)&m_objs[i].m_obj->m_state = 1;
        }
    }
}

// SUPERSEDED: MAIN 0x180133800 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: bit tests compiled as shr/test al in the original
void UnkSceneObjList::FUN_180133800()
{
    if ((g_unk_1807E57C0.m_flags >> 30) & 1)
        return;
    for (cObj** p = g_unk_1809C6C18->m_begin; p != g_unk_1809C6C18->m_end; p++) {
        const int id = (*p)->getE88();
        if (id == 0)
            continue;
        if (id <= 0x102) {
        check:
            if ((g_unk_180B65F18 & 1) == 0)
                continue;
        } else if (id > 0x104) {
            if (id == 0x334)
                continue;
            goto check;
        }
        (*p)->m_flags |= 0x8000;
    }
    if ((g_unk_180B65F18 >> 9) & 1) {
        for (cObj** p = g_unk_1809C6C18->m_begin; p != g_unk_1809C6C18->m_end; p++) {
            if (((*p)->m_flags >> 24 & 1) == 0)
                (*p)->m_flags |= 0x8000;
        }
    }
}

// FUNCTION: MAIN 0x1801338e0
void UnkSceneObjList::FUN_1801338e0(void* list)
{
    static_cast<UnkSceneObjList*>(list)->FUN_180132c80();
    FUN_1804561d0(g_unk_180B6C500);
}

// SUPERSEDED: MAIN 0x180133900 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: bit 30 test compiled as shr/test al in the original
void UnkSceneObjList::FUN_180133900()
{
    if ((g_unk_1807E57C0.m_flags >> 30) & 1)
        return;
    for (cObj** p = g_unk_1809C6C18->m_begin; p != g_unk_1809C6C18->m_end; p++)
        (*p)->m_flags &= ~0x8000u;
}

// FUNCTION: MAIN 0x180133940
unsigned short UnkSceneObj::FUN_180133940(int key)
{
    UnkSceneKeyTarget* t = m_keys[key].m_bLink;
    if (t != nullptr)
        return t->m_04;
    return 0;
}

// FUNCTION: MAIN 0x180133960
unsigned short UnkSceneObj::FUN_180133960(int key)
{
    UnkSceneKeyTarget* t = m_keys[key].m_aLink;
    if (t != nullptr)
        return t->m_04;
    return 0;
}

// FUNCTION: MAIN 0x180133980
unsigned short UnkSceneObj::FUN_180133980(int key)
{
    UnkSceneKeyTarget* t = m_keys[key].m_b;
    if (t != nullptr)
        return t->m_04;
    return 0;
}

// FUNCTION: MAIN 0x1801339a0
unsigned short UnkSceneObj::FUN_1801339a0(int key)
{
    UnkSceneKeyTarget* t = m_keys[key].m_a;
    if (t != nullptr)
        return t->m_04;
    return 0;
}

// Implicit, exported-inline and template copies emitted in this object (decorated names of our build).
// FUNCTION: MAIN 0x180131ce0 ??0?$Handler@XPEAX@hdlr@@QEAA@XZ
// FUNCTION: MAIN 0x180131ec0 ??0hxPadAssign@hx@@QEAA@AEBV01@@Z
// FUNCTION: MAIN 0x180131ee0 ??0hxPadAssign@hx@@QEAA@XZ
// FUNCTION: MAIN 0x180131f00 ??1?$Handler@XPEAX@hdlr@@UEAA@XZ
// FUNCTION: MAIN 0x180131f10 ??1HandlerBase@hdlr@@UEAA@XZ
// FUNCTION: MAIN 0x180131f20 ??1LockScope@sync@m2@@UEAA@XZ
// FUNCTION: MAIN 0x180131f50 ??1hxPadAssign@hx@@UEAA@XZ
// FUNCTION: MAIN 0x180131f60 ??4cLog@@QEAAAEAV0@$$QEAV0@@Z
// FUNCTION: MAIN 0x180132010 ??4cLog@@QEAAAEAV0@AEBV0@@Z
// FUNCTION: MAIN 0x180132090 ??4cLogWork@@QEAAAEAV0@$$QEAV0@@Z
// FUNCTION: MAIN 0x1801320e0 ??4cLogWork@@QEAAAEAV0@AEBV0@@Z
// FUNCTION: MAIN 0x180132110 ??4cObjAtari@@QEAAAEAV0@AEBV0@@Z
// FUNCTION: MAIN 0x180132300 ??4hxPadAssign@hx@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: MAIN 0x180132320 ??_EhxPadAssign@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x1801323b0 ??_G?$Handler@XPEAX@hdlr@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x1801323e0 ??_GHandlerBase@hdlr@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180132410 ??_GLockScope@sync@m2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180132460 ??_GhxPadAssign@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180132640 ?invoke@?$Handler@XPEAX@hdlr@@UEAAXXZ
// FUNCTION: MAIN 0x1801328f0 ?getR@cObjAtari@@QEAAEXZ
// FUNCTION: MAIN 0x180132a20 ?is@?$Handler@XPEAX@hdlr@@UEAA_NPEAX@Z
// FUNCTION: MAIN 0x180132a30 ?isFlag@cObjAtari@@QEAA_NG@Z
// FUNCTION: MAIN 0x1801331e0 ?offFlag@cObjAtari@@QEAAXG@Z
// FUNCTION: MAIN 0x1801331f0 ?onFlag@cObjAtari@@QEAAXG@Z
// FUNCTION: MAIN 0x1801336a0 ?setAtR@cObjAtari@@QEAAXE@Z
// FUNCTION: MAIN 0x1801336b0 ?setPage@cLog@@QEAAXI@Z
