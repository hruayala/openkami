// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EnemyGroupNode.cpp. Not built.

// NONMATCHING: save-flag addressing and byte-return flag tests differ.
// CANDIDATE: MAIN 0x18023e6e0
__declspec(noinline) char FUN_18023e6e0(EnemyGroupNode* p)
{
    u32 flags = p->flags;
    if (flags & 0x100) { u8 flag = at<u8>(p->data, 16); if (at<u32>(g_unk_180B321C0, 0xB4 + (flag >> 5) * 4) & (0x80000000u >> (flag & 31))) return 0; }
    if (flags & 0x40) { u8 flag = at<u8>(p->data, 16); if (at<u32>(g_unk_180B321C0, 0xB4 + (flag >> 5) * 4) & (0x80000000u >> (flag & 31))) return 0; }
    if ((flags & 0x10) && !FUN_1804af670(g_unk_180B6A9B0, 1)) return 0;
    if ((p->flags & 0x20) && !FUN_1804af670(g_unk_180B6A9B0, 4)) return 0;
    if (at<char>(p->data, 0x7B) && FUN_1804378a0(&g_unk_180B321C0)) return 0;
    return ~(p->flags >> 15) & 1;
}

// NONMATCHING: resource-loop indexing, atomic registers and object-flag loop codegen differ.
// CANDIDATE: MAIN 0x18023c220
__declspec(noinline) void FUN_18023c220(EnemyGroupNode* p)
{
    int remaining = 4, slot = 0;
    do {
        if (p->data && at<char>(p->data, 0x20 + slot * 0x18)) {
            int id = at<int>(p->data, 0x18 + slot * 0x18);
            u32 i = 0;
            GroupResource* table = g_unk_18079F4B0;
            do { if (id == table->id) break; ++i; ++table; } while (i < 75);
            if (i == 75) FUN_1801885b0(g_unk_180899FB0, id);
            else {
                const int* item = g_unk_18079F4B0[i].dependencies;
                int value;
                do { FUN_1801885b0(g_unk_180899FB0, *item); value = *item++; } while (value != id);
            }
        }
        ++slot;
    } while (--remaining);
    if (!(g_unk_180B661D4 >> 29 & 1)) {
        changeWord(&g_unk_180B6B2A0[1], 0x2000000, false);
        FUN_1804939b0(g_unk_180B65F60, 0);
    }
    FUN_180210710(g_unk_1809C1E40);
    at<u8>(p, 0x3C) = 1;
    changeWord(&g_unk_180B6B2A0[7], 0x20000000, false);
    objectFlags(false);
    changeWord(&g_unk_180B6B2A0[4], 0x100, false);
    changeWord(&g_unk_180B6B2A0[7], 0x80000, false);
    g_unk_1809C2220 = 0;
}

// NONMATCHING: state-dispatch layout, helper inlining and register allocation differ.
// CANDIDATE: MAIN 0x18023c420
__declspec(noinline) void FUN_18023c420(EnemyGroupNode* p)
{
    p->distance = -1.0f;
    switch (at<int>(p, 0x18)) {
    case 0:
        if (!FlagCheck(226)) { at<u8>(p, 0x3C) = 0; FUN_180210710(g_unk_1809C1E40); }
        at<int>(p, 0x18) = 2;
        break;
    case 2: {
        if (p->flags & 0x10000000) { FUN_18023d620(p, 1); break; }
        if (FlagCheck(233) || (p->flags & 0x8000) || FlagCheck(226) || FlagCheck(56) || FlagCheck(117)) break;
        cVec pos(at<short>(p->data, 4), at<short>(p->data, 6), at<short>(p->data, 8), 1.0f);
        if (!FUN_18023e6e0(p)) break;
        if (FUN_1804af530(g_unk_180B6A9B0) && (p->flags & 0xC30)) {
            if (FUN_1804938c0(g_unk_180B65F60, &pos, radius(p), (p->flags & 0x200) ? 200.0f : 40.0f)) at<int>(p, 0x18) = 17;
            break;
        }
        bool sound = false;
        if (p->flags & 0x800) {
            p->distance = FUN_1804935a0(g_unk_180B65F60, &pos);
            cVec other(at<short>(p->data, 4), at<short>(p->data, 6), at<short>(p->data, 8), 1.0f);
            at<float>(&other, 4) = at<float>(p, 0x48);
            if (!FUN_1804938c0(g_unk_180B65F60, &other, 10.0f, 15.0f)) break;
            bool ready = true;
            if (g_unk_180B6B240 == 0x113 || (unsigned short)(g_unk_180B6B240 - 0x11A) < 2) {
                for (void** q = g_unk_1809C6DB0->begin; q != g_unk_1809C6DB0->end; ++q) {
                    void* obj = *q;
                    if (((int(*)(void*))at<void*>(at<void*>(obj, 0), 0x60))(obj) == 0x30D &&
                        FUN_1802e45e0(obj) == p && (at<char>(obj, 0xE34) != 1 || at<char>(obj, 0xE35) != 1)) ready = false;
                }
            }
            if (!ready) break;
            sound = true;
        } else if (p->flags & 0x400) {
            if (!FlagCheck(97)) {
                p->distance = FUN_1804935a0(g_unk_180B65F60, &pos);
                if (!(at<float>(p, 0x48) < 30.0f && 0.0f <= at<float>(p, 0x48))) break;
                sound = true;
            } else {
                if (at<u32>(g_unk_180B205C0, 0x568) & 0x100000) p->distance = FUN_1804935a0(g_unk_180B65F60, &pos);
                else at<float>(p, 0x48) = -1.0f;
                break;
            }
        } else {
            if (!FUN_1804938c0(g_unk_180B65F60, &pos, at<u8>(p->data, 0xB) * 5.0f - 10.0f, (p->flags & 0x200) ? 200.0f : 40.0f)) break;
            if (!(FUN_1801bd580() <= g_unk_18067E8D8[at<char>(p->data, 0x79)])) { at<int>(p, 0x18) = 20; break; }
        }
        if (sound) FUN_1801989f0(0, 19, 0, 0, -1, -1);
        g_unk_1809C2228 = 0; g_unk_1809C2222 = 0;
        if (!(p->flags & 0x4000000)) {
            FUN_18023e9f0(p, 0);
            if (p->flags & 0x40) p->flags |= 0x80;
            FUN_18023c3e0(12); FUN_18023c3e0(5);
            FUN_180210770(g_unk_1809C1E40);
            if (!(g_unk_180B661D4 >> 29 & 1)) { FUN_180135400(38); g_unk_1809C6A60 = 0; }
            p->flags |= 0x200000;
            FUN_18023dae0(p);
            at<int>(p, 0x18) = 3; at<int>(p, 0x40) = 0;
        } else {
            switch (at<int>(p, 0x4C)) { case 1: FUN_180170830(0x8003A); break; case 2: FUN_180170830(0xF000B); break; case 3: FUN_180170830(0x100052); break; }
            saveFlag(p); at<int>(p, 0x18) = 13;
        }
        break;
    }
    case 3:
        if (FUN_180210580(g_unk_1809C1E40, 1) && FUN_1801890b0(g_unk_180899FB0)) {
            if (!(g_unk_180B661D4 >> 29 & 1)) { if (!FUN_1803132c0(g_unk_1809C5250)) break; FUN_1804939b0(g_unk_180B65F60, 1); }
            at<int>(p, 0x18) = 4;
        }
        break;
    case 4: {
        bool any = false; at<int>(p, 0x28) = 0;
        for (int i = 0; i < 4; ++i) if (p->data && at<char>(p->data, 0x20 + i * 24)) {
            if (!FUN_18023e8a0(p, i)) { FUN_18023d510(p, i); at<int>(p, 0x2C + i * 4) = 1; }
            else { ++at<int>(p, 0x28); any = true; }
        }
        if (any) at<int>(p, 0x18) = ((p->flags >> 2 & 1) != 0) + 5;
        else { FUN_18023c220(p); FUN_18023e9f0(p, 0); at<int>(p, 0x18) = 21; }
        break;
    }
    case 5: if (FUN_180189170(g_unk_180899FB0, 0x36F) || (p->flags & 4)) at<int>(p, 0x18) = 6; break;
    case 6:
        at<u32>(g_unk_1809C1E40, 0x38) |= 1;
        if (FUN_18023e520(p)) { at<int>(p, 0x18) = 7; g_unk_1809C2221 = 0; if (p->flags & 0x40) g_unk_1809C2221 = FUN_1801bd580() <= g_unk_18067E8D8[at<char>(p->data, 0x7A)]; }
        FUN_18023dae0(p); break;
    case 7:
        FUN_18023e200(p);
        if (!at<int>(p, 0x14)) { FUN_18023c220(p); FUN_18023e9f0(p, 0); at<int>(p, 0x18) = 22; }
        else { if (at<char>(p->data, 0x7B)) FUN_18014a3b0(9); FUN_18023dae0(p); at<int>(p, 0x18) = 8; }
        break;
    case 8:
        if (at<int>(p, 0x14) == at<int>(p, 0x10)) {
            if ((p->flags & 0x800000) && at<int>(g_unk_180B65270, 0) != 7) break;
            at<int>(p, 0x1C) = 60; p->flags = (p->flags & ~0x200000u) | 0x10000;
            g_unk_1809C2222 = 1; saveFlag(p);
            for (int i = 0; i < 4; ++i) if (g_unk_1809C4730[i]) FUN_1801b8f40(g_unk_1809A7BF0, at<int>(p->data, 0x18 + i * 24), 0);
            FUN_18047f800(g_unk_180B661E0); g_unk_180B664CA = 0;
            for (int i = 0; i < at<char>(p->data, 0x7E); ++i) {
                int id = at<u8>(p->data, 0x11) + 0xA00;
                cVec pos; at<float>(&pos, 0) = at<short>(p->data, 4); at<float>(&pos, 4) = at<short>(p->data, 6); at<float>(&pos, 8) = at<short>(p->data, 8); at<float>(&pos, 4) += 20.0f;
                if (id != 0xA00) FUN_18049f400(g_unk_180B66800, id, &pos, FUN_1801bd580() * 3.1415927f, 2.0943952f, 3.0f);
            }
            if (!(p->flags & 0x1000)) { FUN_180404430(g_unk_1807A9040); g_unk_1809C2220 = 1; }
            at<int>(p, 0x18) = 9;
        } else {
            void* player = FUN_1802dbac0();
            float z = at<short>(p->data, 8) - at<float>(at<void*>(player, 0xA8), 8);
            float x = at<short>(p->data, 4) - at<float>(at<void*>(player, 0xA8), 0);
            float distance = sqrtf(x*x + z*z);
            bool leave = radius(p) + 10.0f < distance;
            if (!(p->flags & 4) && !FlagCheck(228) && (p->flags & 0x40000)) leave = true;
            if ((p->flags & 0x84) == 0x84) leave = false;
            if (!(p->flags & 0x100000) && !leave) { if (!at<char>(p->data, 0x80)) FUN_18023ef20(p); else if (at<char>(p->data, 0x80) == 1) FUN_18023f070(p); FUN_18023dae0(p); }
            else {
                FUN_18047f800(g_unk_180B661E0);
                for (int i = 0; i < 80; ++i) { void* obj = g_unk_1809C4490[i]; if (obj && (at<u32>(obj, 0xD40) & 0x8000)) at<u32>(obj, 0xD40) &= ~0x8000u; }
                if (!(p->flags & 0x140000)) { p->flags |= 0x20000; FUN_18023e9f0(p, 0x20000); p->flags &= ~0x200000u; g_unk_1809C2228 = 0; FUN_18018a1e0(g_unk_180899FB0, 0x36F, 0); at<int>(p, 0x1C) = 2; at<int>(p, 0x18) = 23; }
                else { at<int>(p, 0x1C) = 5; at<int>(p, 0x18) = 14; p->flags = (p->flags & ~0x240000u) | 0x20000; }
                for (int i = 0; i < 4; ++i) if (p->data && at<char>(p->data, 0x20 + i * 24)) {
                    int id = at<int>(p->data, 0x18 + i * 24);
                    for (int j = 0; j < 75; ++j) if (g_unk_18079F4B0[j].id == id) {
                        for (const int* item = g_unk_18079F4B0[j].dependencies; *item != id; ++item) {
                            for (void** q = g_unk_1809C6DB0->begin; q != g_unk_1809C6DB0->end; ++q) {
                                void* obj = *q;
                                if (((int(*)(void*))at<void*>(at<void*>(obj, 0), 0x60))(obj) == *item && !(at<u32>(obj, 0xD40) & 0xE0000000)) FUN_18035a780(obj);
                            }
                        }
                    }
                }
                FUN_18023adb0(g_unk_1809C1F50);
            }
        }
        break;
    case 9:
        if (FUN_180403cf0(g_unk_1807A9040) || (p->flags & 0x1000)) {
            if (p->flags & 0x800000) FUN_180456d20(g_unk_180B65270);
            FUN_18014a360(55); p->flags |= 0x400000; FUN_18023e9f0(p, 0x410000);
            at<int>(p, 0x1C) = 30; g_unk_1809C2222 = 0; at<short>(g_unk_1807A90B8, 0xA2) = at<short>(p, 0x1C) + 3; at<int>(p, 0x18) = 10;
        }
        break;
    case 10: at<int>(p, 0x1C) -= at<int>(p, 0x1C) > 0; if (!at<int>(p, 0x1C) && !FUN_1804484f0(g_unk_180B4DFF0)) at<int>(p, 0x18) = 11; break;
    case 11:
        if (FUN_1801890b0(g_unk_180899FB0)) {
            if (!(p->flags & 8)) { if (p->flags & 0x10000000) FUN_18023d620(p, 1); at<int>(p, 0x18) = 13; }
            else { at<int>(p, 0x1C) = 60; at<int>(p, 0x18) = 18; }
            if (!(g_unk_180B661D4 >> 29 & 1)) { FUN_180145fc0(38); FUN_1804939b0(g_unk_180B65F60, 0); }
            FUN_180210710(g_unk_1809C1E40); at<u8>(p, 0x3C) = 1; FUN_18023ab50(2); objectFlags(false); FUN_18023ab50(12); g_unk_1809C2220 = 0;
        }
        break;
    case 14: if (at<int>(p, 0x1C)-- == 0) { FUN_18023e9f0(p, 0x20000); at<int>(p, 0x1C) = 30; at<int>(p, 0x18) = 15; } break;
    case 15: if (at<int>(p, 0x1C)-- == 0) at<int>(p, 0x18) = 16; break;
    case 16:
        if (FUN_1801890b0(g_unk_180899FB0)) {
            FUN_18014a360(55); at<u8>(p, 0x3C) = 1; FUN_18023ab50(2); objectFlags(false); FUN_18023ab50(12); g_unk_1809C2220 = 0;
            if (!(g_unk_180B661D4 >> 29 & 1)) { FUN_180145fc0(38); FUN_1804939b0(g_unk_180B65F60, 0); }
            FUN_180210710(g_unk_1809C1E40); at<int>(p, 0x18) = 17;
        }
        break;
    case 17: case 19: case 20: case 21: case 22: {
        cVec pos(at<short>(p->data, 4), at<short>(p->data, 6), at<short>(p->data, 8), 1.0f);
        bool outside = !FUN_1804938c0(g_unk_180B65F60, &pos, radius(p) + (at<int>(p, 0x18) == 19 ? 20.0f : 10.0f), 300.0f);
        if (outside) { if (at<int>(p, 0x18) != 19) { p->flags &= ~0x20000u; at<u8>(p, 0x3C) = 0; } at<int>(p, 0x18) = 0; }
        break;
    }
    case 18: if (at<int>(p, 0x1C)-- == 0) { p->flags &= ~0x10000u; at<u8>(p, 0x3C) = 0; at<int>(p, 0x18) = 19; } break;
    case 23: if (at<int>(p, 0x1C)-- == 0) { p->flags &= ~0x20000u; FUN_18023ab50(12); at<int>(p, 0x18) = 0; } break;
    }
}

// CANDIDATE: MAIN 0x18023d510
__declspec(noinline) void FUN_18023d510(EnemyGroupNode* p, int slot)
{
    int id = p->data ? at<int>(p->data, (static_cast<long long>(slot) + 1) * 24) : 0xFFFF;
    u32 i = 0;
    GroupResource* table = g_unk_18079F4B0;
    do {
        if (table->id == id) {
            const int* item = g_unk_18079F4B0[i].dependencies;
            int value;
            do { FUN_1801885b0(g_unk_180899FB0, *item); value = *item++; } while (value != id);
            return;
        }
        ++i; ++table;
    } while (i < 75);
    FUN_1801885b0(g_unk_180899FB0, id);
}

// NONMATCHING: pool addressing, initialization order and flag tests differ.
// CANDIDATE: MAIN 0x18023d920
__declspec(noinline) EnemyGroupNode* FUN_18023d920(u32 flags, unsigned short x, unsigned short y, unsigned short z, u8 radius, u8 angle, u8 type, u8 spread)
{
    int index = 0;
    u32* flag = &g_unk_1809C2230[0].flags;
    do {
        if (!(*flag >> 31 & 1)) {
            EnemyGroupNode* p = &g_unk_1809C2230[index];
            if (!p) return 0;
            u8* data = (u8*)wk::mem::_MemoryAlloc(0x88, 16, *wk::mem::MemDefaultHeapPtr);
            memset(data, 0, 0x88);
            at<u64>(p, 0x24) = 0; p->next = 0; at<u64>(p, 0x1C) = 0; at<u64>(p, 0x14) = 0; at<int>(p, 0x10) = 0;
            at<u8>(p, 0x3C) = 0; at<float>(p, 0x48) = -1.0f; at<u64>(p, 0x2C) = 0; at<u64>(p, 0x34) = 0; p->flags |= 0x80000000;
            if (data) {
                p->data = data;
                if (at<int>(data, 0) == 2) for (int offset = 0x60; offset; offset -= 24) if (!at<char>(p->data, offset + 9)) at<u8>(p->data, offset + 9) = at<u8>(p->data, offset + 8);
                p->flags |= at<u32>(data, 12) | 0x40000000;
            }
            at<unsigned short>(p->data, 4) = x; at<unsigned short>(p->data, 6) = y; at<unsigned short>(p->data, 8) = z;
            at<u8>(p->data, 11) = radius; at<u8>(p->data, 10) = angle;
            p->next = 0;
            if (!g_unk_1809C2190) g_unk_1809C2190 = p;
            else { EnemyGroupNode* q = g_unk_1809C2190; while (q->next) q = q->next; q->next = p; }
            p->flags |= flags; at<u8>(p->data, 0x78) = type; at<u8>(p->data, 0x7C) = spread;
            return p;
        }
        ++index; flag += 20;
    } while ((char*)flag < (char*)g_unk_1809C2230 + 0x2284);
    return 0;
}

// NONMATCHING: variant helper inlining, branch layout and object-flag loop codegen differ.
// CANDIDATE: MAIN 0x18023dae0
__declspec(noinline) void FUN_18023dae0(EnemyGroupNode* p)
{
    if (FlagCheck(226)) {
        cVec pos(at<short>(p->data, 4), at<short>(p->data, 6), at<short>(p->data, 8), 1.0f);
        if (!FUN_1804938c0(g_unk_180B65F60, &pos, g_unk_18067E900[at<char>(p->data, 0x78)] + 10.0f, 300.0f)) {
            if (p->flags & 0x80) return;
            FUN_18023ab50(2); objectFlags(false); FUN_18014a360(55); p->flags |= 0x200000; return;
        }
        if (p->flags & 4) { g_unk_1809C2228 = 0; FUN_18018a1e0(g_unk_180899FB0, 0x36F, 0); return; }
        if (!FUN_180189170(g_unk_180899FB0, 0x36F) || FlagCheck(232)) return;
        cVec origin(at<short>(p->data, 4) + 0.0f, at<short>(p->data, 6), at<short>(p->data, 8) + 0.0f, 1.0f);
        cVec rotation(0.0f, at<char>(p->data, 10) * 10.0f * 0.017453292f, 0.0f, 1.0f);
        g_unk_1809C2228 = FUN_1802da050(0x36F, &origin, &rotation, variant(p), 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
        FUN_18023c3e0(8); return;
    }
    if (!(p->flags & 0x200000)) return;
    cVec pos(at<short>(p->data, 4), at<short>(p->data, 6), at<short>(p->data, 8), 1.0f);
    if (!FUN_1804938c0(g_unk_180B65F60, &pos, g_unk_18067E900[at<char>(p->data, 0x78)] - 10.0f, 200.0f)) return;
    if (!(p->flags & 0x80)) FUN_18044e530(g_unk_180B4DFF0, 0, 0xF6, pos, 0, 0, 0);
    else FUN_18044e530(g_unk_180B4DFF0, 0, 0xF5, pos, 0, 0, 0);
    if (!(p->flags & 4)) {
        cVec origin(at<short>(p->data, 4) + 0.0f, at<short>(p->data, 6), at<short>(p->data, 8) + 0.0f, 1.0f);
        cVec rotation(0.0f, 0.0f, 0.0f, 1.0f);
        FUN_1802da050(0x365, &origin, &rotation, variant(p), 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
        p->flags |= 0x40000; FUN_18023c3e0(1); FUN_18023c3e0(4);
    }
    if (g_unk_180B6B240 == 0x312) FUN_1803f7450((char*)g_unk_1807A9040 + 0xE10);
    else if (g_unk_180B6B240 == 0x103 && at<int>(p->data, 0x18) == 0x200) FUN_180403b50(g_unk_1807A9040, 1);
    else FUN_180403b50(g_unk_1807A9040, 0);
    at<u8>(p, 0x3C) = 0; changeWord(&g_unk_180B6B2A0[7], 0x20000000, true); objectFlags(true);
    FUN_18044bdf0(g_unk_180B4DFF0, p); p->flags &= ~0x200000u; FUN_180472210(g_unk_180B661E0); g_unk_1809C2220 = 0;
}

// NONMATCHING: group-loop indexing, stack slots and counter initialization codegen differ.
// CANDIDATE: MAIN 0x18023e200
__declspec(noinline) void FUN_18023e200(EnemyGroupNode* p)
{
    g_unk_1809C4760 = 10; at<u64>(p, 0x10) = 0;
    memset(g_unk_1809C4490, 0, 0x280);
    memset(g_unk_1809C4710, 0, 16); memset(g_unk_1809C4720, 0, 16); memset(g_unk_1809C4730, 0, 16); memset(g_unk_1809C4740, 0, 16);
    g_unk_1809C2170 = 0; at<u64>(g_unk_1809C2160, 0) = 0; at<u32>(g_unk_1809C2160, 8) = 0;
    int special = 0xFFFF; u8 specialFlag = 0; bool pending = false; g_unk_1809C2158 = p;
    if (g_unk_1809C2221 && (special = FUN_180457530(g_unk_1807AA0A0, g_unk_180B6B240, &specialFlag)) != 0xFFFF) { pending = true; FUN_180456dc0(g_unk_180B65270); p->flags |= 0x800000; }
    for (int slot = 0; slot < 4; ++slot) {
        const u8* data = p->data + 0x18 + slot * 24;
        if (at<u8>(p, 0x2C + slot * 4) & 1) continue;
        g_unk_1809C4710[slot] = at<char>(data, 9); g_unk_1809C4740[slot] = 0; g_unk_1809C4730[slot] = 0;
        g_unk_1809C4720[slot] = at<char>(data, 8); at<int>(p, 0x14) += at<char>(data, 8); g_unk_1809C4750[slot] = 0;
        if (!at<char>(p->data, 0x80)) {
            for (int i = 0; i < at<char>(data, 9); ++i) {
                u32 flags = at<u32>(data, 4);
                if (pending && at<int>(data, 0) == special) { flags |= (specialFlag | 0x200000u) << 8; pending = false; }
                void* obj = FUN_18023ec00(p, data, slot, i, i == 0 ? flags | 0x10000000 : flags, 1);
                ++g_unk_1809C4740[slot]; g_unk_1809C4490[slot * 20 + i] = obj;
            }
        } else if (at<char>(p->data, 0x80) == 1 && at<char>(data, 8)) {
            int count = slot == 0 ? at<char>(data, 9) : 1;
            for (int i = 0; i < count; ++i) {
                u32 flags = at<u32>(data, 4); if (!i) flags |= 0x10000000;
                void* obj;
                if (!slot) { obj = FUN_18023ec00(p, data, 0, i, flags, 1); ++g_unk_1809C4740[slot]; }
                else { obj = FUN_18023ec00(p, data, slot, i, flags, 0); ++g_unk_1809C4750[slot]; }
                g_unk_1809C4490[slot * 20 + i] = obj;
            }
        }
    }
    if (g_unk_1809C2228) at<unsigned short>(g_unk_1809C2228, 0x1226) = 0;
    p->flags |= 0x80000;
}

// NONMATCHING: dependency-loop indexing and byte-return codegen differ.
// CANDIDATE: MAIN 0x18023e7d0
__declspec(noinline) char FUN_18023e7d0(EnemyGroupNode* p, int slot)
{
    if (!p->data || !at<char>(p->data, 0x20 + (long long)slot * 24)) return 0;
    int id = at<int>(p->data, 0x18 + (long long)slot * 24);
    for (u32 i = 0; i < 75; ++i) if (g_unk_18079F4B0[i].id == id) {
        const int* item = g_unk_18079F4B0[i].dependencies; int value;
        do { if (!FUN_180189170(g_unk_180899FB0, *item)) return 0; value = *item++; } while (value != id);
        return 1;
    }
    return FUN_180189170(g_unk_180899FB0, id);
}

// NONMATCHING: dependency-table registers and byte-return codegen differ.
// CANDIDATE: MAIN 0x18023e8a0
__declspec(noinline) char FUN_18023e8a0(EnemyGroupNode* p, int slot)
{
    int id = p->data ? at<int>(p->data, ((long long)slot + 1) * 24) : 0xFFFF;
    if (!(p->flags & 4)) { char ok = FUN_180189430(g_unk_180899FB0, 0x36F, 0); if (!ok) return ok; }
    for (u32 i = 0; i < 75; ++i) if (g_unk_18079F4B0[i].id == id) {
        const int* item = g_unk_18079F4B0[i].dependencies; int value;
        do { if (!FUN_180189430(g_unk_180899FB0, *item, 0)) return 0; value = *item++; } while (value != id);
        item = g_unk_18079F4B0[i].dependencies;
        while (*item != id) { FUN_180189e60(g_unk_180899FB0, id, *item); ++item; }
        return 1;
    }
    return FUN_180189430(g_unk_180899FB0, id, 0);
}

// NONMATCHING: vector stack layout, angle-table setup and spawn-call registers differ.
// CANDIDATE: MAIN 0x18023ec00
__declspec(noinline) void* FUN_18023ec00(EnemyGroupNode* p, const u8* data, int slot, int index, u32 flags, char active)
{
    cVec center(at<short>(p->data, 4), at<short>(p->data, 6), at<short>(p->data, 8), 1.0f);
    cVec zero(0.0f, 0.0f, 0.0f, 1.0f);
    cVec pos(center), rotation(zero);
    const float* points = at<const float*>(data, 16);
    if (!points) {
        u32 i = g_unk_1809C4764++ & 15;
        float angles[16] = { 3.1415927f, 1.1780972f, -0.7853982f, -2.7488935f, 1.5707964f, -0.3926991f, -2.3561945f, 1.9634954f, 0.0f, -1.9634954f, 2.3561945f, 0.3926991f, -1.5707964f, 2.7488935f, 0.7853982f, -1.1780972f };
        float angle = angles[i];
        float random = FUN_1801bd580();
        float distance = (float)((at<u8>(p->data, 0x7C) * 5.0f - 15.0) * random);
        at<float>(&pos, 0) += sinf(angle) * distance; at<float>(&pos, 8) += cosf(angle) * distance;
        cVec above(pos), below(pos); at<float>(&above, 4) += 40.0f; at<float>(&below, 4) += -80.0f;
        FUN_18045b640(&pos, &above, &below, 1, 0, 0);
    } else {
        at<float>(&pos, 0) = points[(long long)index * 4]; at<float>(&pos, 4) = points[(long long)index * 4 + 1]; at<float>(&pos, 8) = points[(long long)index * 4 + 2]; at<float>(&rotation, 4) = points[(long long)index * 4 + 3];
    }
    u32 spawnFlags = flags | 0x80000000; if (p->flags & 2) spawnFlags = flags;
    if (!active) {
        at<float>(&pos, 4) += 10000.0f;
        void* obj = FUN_18023b790(at<int>(data, 0), &pos, &rotation, spawnFlags, (u8)index, p, (u8)slot, 1.0f, 1.0f, 1.0f);
        if (obj) at<u32>(obj, 0xD40) |= 0x8000;
        return obj;
    }
    return FUN_18023b790(at<int>(data, 0), &pos, &rotation, spawnFlags, (u8)index, p, (u8)slot, 1.0f, 1.0f, 1.0f);
}

// NONMATCHING: group-loop indexing, branches and parked-enemy reloads differ.
// CANDIDATE: MAIN 0x18023f070
__declspec(noinline) void FUN_18023f070(EnemyGroupNode* p)
{
    for (int slot = 0; slot < 4; ++slot) {
        int desired = g_unk_1809C4720[slot], current = g_unk_1809C4740[slot];
        if (desired && desired != g_unk_1809C4730[slot]) {
            if (g_unk_1809C4710[slot] != current - g_unk_1809C4730[slot] && --g_unk_1809C4760 < 1) {
                g_unk_1809C4760 = 10;
                if (desired - current > 0) {
                    if (!g_unk_1809C4750[slot]) { const u8* data = p->data + ((long long)slot + 1) * 24; void* obj = FUN_18023ec00(p, data, slot, current, at<u32>(data, 4), 1); g_unk_1809C4490[g_unk_1809C4740[slot] + (long long)slot * 20] = obj; }
                    else {
                        g_unk_1809C4750[slot] = 0; void* obj = g_unk_1809C4490[(long long)slot * 20];
                        at<u32>(obj, 0xD40) &= ~0x8000u; at<float>(at<void*>(obj, 0xA8), 4) -= 10000.0f;
                        at<float>(obj, 0x1034) = at<float>(at<void*>(obj, 0xA8), 4); at<float>(obj, 0x1074) = at<float>(at<void*>(obj, 0xA8), 4);
                    }
                    ++g_unk_1809C4740[slot];
                }
            }
            return;
        }
    }
}

