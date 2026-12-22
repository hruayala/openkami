// us00: a generic "set piece" actor (main.dll object 0x180212600..0x180212e70). RTTI .?AVus00@@ (base cObjSimple),
// vftable 0x18067a548 (17 slots: adds slot 16), 0x1070 bytes (no members of its own). One class serves many object
// ids (m_E88): load-time effects ("EFF" of the actor archive) for ids 0x870..0x88F and 0xFA0..0xFFF, per-id render
// tweaks, ambient sounds by id, and per-frame model colour/flag tweaks.
// TODO(names): every name is ours except us00.
#pragma once

#include "game/cObjSimple.h"
#include "game/UnknownEffect.h"

class us00 : public cObjSimple {
public:
    us00();
    virtual ~us00();

    virtual unsigned char init();
    virtual void vf08();
    virtual void vf16();        // per-frame model tweaks by id

    void playSounds();
};

// ---- not decompiled yet ----
// Effect bank (0x180799B50, an object with a vftable): per object id an index, loaded from the archive's "EFF".
int FUN_18019a000(int objectId);                                    // effect index of an object id
void FUN_180199e50(void* bank, int index, void* eff);               // load
void FUN_180199eb0(void* bank, int index);                          // release
void* FUN_18019a120(void* bank, int index, int slot);               // effect `slot` of an index, or NULL
extern unsigned char g_unk_180799B50[];
// Plays an ambient sound for an object (kind, object, its distance, range, volume?).
void FUN_1802dc3b0(unsigned char kind, cObj* obj, unsigned short distance, unsigned short range, unsigned short c);
extern unsigned char g_unk_180B66360;                               // 2: some game mode (with flag 126)
extern unsigned char* g_unk_180B205C0;                              // game state block (+0x3BC, +0x760 flags)
extern const float* g_unk_18079E2F0;                                // two colour presets (r, g, b)
extern const float* g_unk_18079E2F8;
