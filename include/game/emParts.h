// Small enemy part actors em40, em41 and em46 (main.dll 0x180287780..0x180287c00, src/main/game/emParts.cpp).
// em40/em41 derive from cObjBase, em46 from cObjSimple. Each keeps bone trails and steps a 4-phase texture scroll.
// TODO(names): every name is ours except the class names.
#pragma once

#include "game/SetPieces.h"
#include "game/cObjSimple.h"

// The bone trail em46 keeps; its per-frame update is another function.
struct UnkTrail2 : public UnkBoneTrail {
    void FUN_1801baa20(int a, float b);
};

class em40 : public cObjBase {
public:
    virtual void vf08();

    UnkBoneTrail m_trail[3];                // +0x1070
    unsigned char m_scrollStep;             // +0x1250
};

class em41 : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf08();

    UnkBoneTrail m_trail;                   // +0x1070
    unsigned char m_scrollStep;             // +0x1110
};

class em46 : public cObjSimple {
public:
    virtual unsigned char init();
    virtual void vf08();

    UnkTrail2 m_trail;                    // +0x1070
    unsigned char m_scrollStep;             // +0x1110
};
