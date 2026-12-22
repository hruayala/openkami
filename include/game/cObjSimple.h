// cObjSimple and its small subclasses: actors that only load a model and play motions (main.dll object
// 0x180211580..0x180211bc0, one TU with the virtuals of every class below, sorted by method name). RTTI
// .?AVcObjSimple@@ (base cObjBase), vftable 0x180679f68; about 150 RTTI classes derive from it (the ut/es/et set
// pieces, cBallObj, cTokei, ...). Their constructors and deleting destructors are inline and emitted by the objects
// that create them (cObjSimple's ??_G is at 0x1802069d0).
//   slot 6 (vf06): load the model ("MD"/DDP of the actor archive m_E80) and per-class setup; 8-bit result.
//   slot 8 (vf08): per-frame update (motion step via update(), then the bones).
//   slot 9 (vf09): reset to state 1 and per-object fixes keyed by the object id m_E88.
// TODO(names): every name is ours except the class names.
#pragma once

#include "game/cObjBase.h"

class cObjSimple : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf08();                // per-frame update
    virtual void vf09();

    void hide();
    void show();
};

// Loaded but never drawn.
class cObjNoDisp : public cObjSimple {
public:
    virtual unsigned char init();
};

// No model at all.
class cObjNoModel : public cObjSimple {
public:
    virtual unsigned char init();
};

class cObjSimpleEmRoll : public cObjSimple {
public:
    virtual unsigned char init();
    virtual void vf08();
};

class cObjSimpleMirror : public cObjSimple {
public:
    virtual unsigned char init();
};

class cObjSimplePlStone : public cObjSimple {
public:
    virtual unsigned char init();
};

// Zodiac (constellation) objects: scroll the texture of one model in 4 steps.
class cObjSimpleZodiac : public cObjSimple {
public:
    virtual unsigned char init();
    virtual void vf08();

    unsigned char m_scrollModel;        // +0x1070 model whose texture scrolls (0xFF: none)
    unsigned char m_scrollStep;         // +0x1071 0..3
};

class cObjWeaponMirror : public cObjSimple {
public:
    virtual unsigned char init();
};

// Test object: plays motion m_motionId.
class cObjTestSet : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf08();

    unsigned int m_motionId;            // +0x1070 (0: none)
    unsigned char m_noMotion;           // +0x1074
};

// ---- not decompiled yet ----
void FUN_1804b9b70(cObj* obj, unsigned char* motion, void* motion2, int start, float speed, float frame,
                   unsigned short flags);       // play a motion unless it is already playing
extern wk::math::cVec g_unk_180B66390;
