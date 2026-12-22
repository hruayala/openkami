// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/HumanPlacement.cpp. Not built.

// NONMATCHING: flag select uses cmov and object-link branch layout differs.
// CANDIDATE: MAIN 0x180312dd0
__declspec(noinline) bool FUN_180312dd0(HumanPlacement* p)
{
    cVec rotation(0.0f, p->yaw, 0.0f, 1.0f);
    u32 flags = ((u32)p->variant << 16) | (int)(char)p->id;
    if ((u8)p->flags >> 5 & 1) flags |= 0x100;
    p->object = FUN_1802da050(p->resource, &p->position, &rotation, flags, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
    if (p->object) { field<int>(p->object, 0x11E4) = p->handle; p->flags &= 0xFDFF; }
    if (!p->extraResource) return p->object != 0;
    p->extraObject = FUN_1802da050(p->extraResource, &p->position, &rotation, 0, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
    if (p->extraObject) { field<int>(p->extraObject, 0x10E4) = p->extraHandle; p->flags &= 0xFBFF; }
    if (!p->object || !p->extraObject) return false;
    field<void*>(p->object, 0x1218) = p->extraObject; field<void*>(p->extraObject, 0x1070) = p->object;
    if (p->flags & 0x100) FUN_180305120(p->object);
    return true;
}

// NONMATCHING: compiler folds the original state jump table into a range test.
// CANDIDATE: MAIN 0x1803132c0
__declspec(noinline) char FUN_1803132c0(HumanPlacementManager* p)
{
    u32 count = p->count;
    for (u32 i = 0; i < count; ++i) {
        if (!(p->entries[i].flags >> 12 & 1)) {
            switch (p->entries[i].state) {
            case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                p->idleFrames = 0; return 0;
            }
        }
    }
    ++p->idleFrames;
    for (u32 i = 0; i < count; ++i) if (p->entries[i].flags >> 12 & 1) return p->idleFrames > 2;
    if (p->idleFrames > 2 && FUN_1801890b0(g_unk_1809C5230)) return 1;
    return 0;
}

// NONMATCHING: sorted-list insertion registers and status-test scheduling differ.
// CANDIDATE: MAIN 0x1803134a0
__declspec(noinline) void FUN_1803134a0(HumanPlacementManager* p)
{
    p->head = 0;
    for (u32 i = 0; i < p->count; ++i) {
        HumanPlacement* entry = &p->entries[i]; FUN_180314280(entry);
        HumanPlacement* cursor = p->head; HumanPlacement* previous = 0;
        if (!cursor) p->head = entry;
        else {
            do { if (entry->distance < cursor->distance) break; previous = cursor; cursor = cursor->next; } while (cursor);
            if (!previous) p->head = entry; else previous->next = entry;
        }
        entry->next = cursor;
    }
    bool block = false, defer = false;
    for (HumanPlacement* entry = p->head; entry; entry = entry->next) {
        if (block) { entry->flags |= 0x2008; entry->status |= 4; } else if (defer) entry->status |= 4;
        FUN_1803135b0(entry);
        if (entry->status & 1) block = true; else if (entry->status & 2) defer = true;
    }
}

// NONMATCHING: handle check uses test/js instead of cmp -1/jle.
// CANDIDATE: MAIN 0x1803139a0
__declspec(noinline) char FUN_1803139a0(HumanPlacement* p)
{
    void* data = FUN_180189be0(g_unk_1809C5230, p->resource);
    u32 offset = field<u32>(data, field<u32>(data, 0) * 4);
    long long reference = field<long long>(data, (size_t)offset + 0x68);
    if (!reference) p->handle = -1;
    else {
        p->handle = FUN_18044f5d0(g_unk_180B4DFF0, (char*)data + reference);
        if (p->handle <= -1) { p->status |= 1; FUN_180312c20(p); return 0; }
    }
    p->state = 7; return 1;
}

// NONMATCHING: kind-dispatch and distance-filter register allocation differ.
// CANDIDATE: MAIN 0x180314280
__declspec(noinline) void FUN_180314280(HumanPlacement* p)
{
    short kind = (short)FUN_180312f90(p, &p->position, &p->yaw);
    p->kind = kind; p->status = 0; p->next = 0;
    if (!kind) {
        if (!FlagCheck(9) && (!FlagCheck(97) || !(0.0f > p->distance))) {
            p->distance = FUN_1804935b0(g_unk_180B65F60, &p->position);
            void* obj = p->object;
            if (obj && !(field<u32>(obj, 0x11F0) >> 30 & 1)) {
                float distance = FUN_1804935b0(g_unk_180B65F60, field<cVec*>(obj, 0xA8));
                if (distance < p->distance) p->distance = distance;
            }
            float distance = p->distance;
            if (!(distance > p->range)) {
                if (!(distance > 300.0f)) return;
                float angle = atan2f(p->position.x - g_unk_180B66380, p->position.z - g_unk_180B66388);
                angle = FUN_18013f2e0((angle - g_unk_180B66394) - 3.1415927f);
                if (!(angle > 1.0471976f) && !(-1.0471976f > angle)) return;
            }
            p->distance = 50000.0f;
        }
    } else if (kind == 1) p->distance = 0.0f;
    else if (kind == 2) p->distance = 50000.0f;
}

// NONMATCHING: flag-loop indexing and shared return layout differ.
// CANDIDATE: MAIN 0x180313da0
void FUN_180313da0(HumanPlacementManager* p, char id, char value) { placementFlag<0x1000>(p, id, value); }

// NONMATCHING: flag-loop indexing and shared return layout differ.
// CANDIDATE: MAIN 0x180313e50
void FUN_180313e50(HumanPlacementManager* p, char id, char value) { placementFlag<0x2000>(p, id, value); }

// NONMATCHING: inverted flag-loop indexing and shared return layout differ.
// CANDIDATE: MAIN 0x180313f00
void FUN_180313f00(HumanPlacementManager* p, char id, char value) { placementFlag<0x80, true>(p, id, value); }

// NONMATCHING: flag-loop indexing and shared return layout differ.
// CANDIDATE: MAIN 0x180313ff0
void FUN_180313ff0(HumanPlacementManager* p, char id, char value) { placementFlag<2>(p, id, value); }

// NONMATCHING: flag-loop indexing and shared return layout differ.
// CANDIDATE: MAIN 0x180314090
void FUN_180314090(HumanPlacementManager* p, char id, char value) { placementFlag<0x40>(p, id, value); }

