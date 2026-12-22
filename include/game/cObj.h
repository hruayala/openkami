// cObj: a game object with a model (main.dll object 0x18020ddd0..0x18020e2f0). RTTI .?AVcObj@@ (base cModel),
// vftable 0x18067a320, 0xEA0 bytes. Base of cObjBase and of every actor class. Its hit volumes are cObjAtari
// records chained from m_atari (object 0x18020e2f0..0x18020e490, exported by main.dll).
// TODO(names): every name is ours except cObj, cObjAtari and cObjAtari's exported members.
#pragma once

#include "flower_api.h"
#include "game/cModel.h"

class cObj;

// A hit volume (capsule) of an object: a point in object or bone space, radius and height. Exported by main.dll;
// the inline accessors are exported from another object (0x1801328f0..).
class MAIN_API cObjAtari {
public:
    cObjAtari();
    ~cObjAtari();

    void Set_EX(cObj* obj, unsigned char bone, unsigned char r, unsigned char atR, unsigned short flags, short x, short y,
                short z, unsigned char height);
    void View(cObj* obj, unsigned int mode, unsigned int color);

    unsigned char getR() { return m_r; }
    bool isFlag(unsigned short flag) { return (m_flags & flag) != 0; }
    void offFlag(unsigned short flag) { m_flags &= ~flag; }
    void onFlag(unsigned short flag) { m_flags |= flag; }
    void setAtR(unsigned char r) { m_atR = r; }

    unsigned char m_r;          // +0x00
    unsigned char m_atR;        // +0x01
    short m_x;                  // +0x02
    short m_y;                  // +0x04
    short m_z;                  // +0x06
    unsigned char m_bone;       // +0x08 0xFF: object space
    unsigned char m_height;     // +0x09
    unsigned short m_flags;     // +0x0A
    cObjAtari* m_next;          // +0x10
};

// Two adjacent blend modes of a model record (blend1, blend0), set together.
struct UnkBlendPair {
    UnkBlendMode blend1;
    UnkBlendMode blend0;
};

class cObj : public cModel {
public:
    cObj();
    virtual ~cObj();

    virtual unsigned char init() = 0;   // load the model and set up (cObjSimple: 8-bit result)
    virtual void vf07() {}
    virtual void vf08() = 0;
    virtual void vf09();
    virtual void vf10();
    virtual void vf11() {}
    virtual int getE88() { return m_E88; }
    virtual void vf13();
    virtual void* getE80() { return m_E80; }

    void setFlag80(bool on);
    void setBlendPair(UnkBlendPair pair);
    void setBlendPair2(UnkBlendPair pair);
    void turnAwayFrom(const wk::math::cVec& position, float maxStep);
    float angleTo(const cParts* other);
    float distanceToPlayer();
    void moveForward(float distance);
    void clearFlag800000(bool clear);
    void turnToward(const wk::math::cVec& position, float maxStep);
    void turnTo(float angle, float maxStep);

    wk::math::cVec m_E10;           // +0xE10
    wk::math::cVec m_E20;           // +0xE20
    unsigned char m_objFlags;       // +0xE30 bit 1: no gravity (cObjBase)
    unsigned char m_E31[3];
    unsigned char m_state;          // +0xE34 4/5: cObjBase::update runs the motion step / vf15
    unsigned char m_motionMode;     // +0xE35 cObjBase motion step kind (1..5)
    unsigned char m_motionStep;     // +0xE36 0: start the motion, 1: playing, 2: finished
    unsigned char m_E37;            // +0xE37
    unsigned int m_E38;             // +0xE38 bit 0: cObjTestSet resets its rotation; us00 compares it with 1
    short m_E3C;                    // +0xE3C countdown (ut04)
    unsigned char m_E3E[0x12];
    float m_groundY;                // +0xE50 ground height under the object
    float m_velocityY;              // +0xE54 vertical speed
    unsigned int m_E58;             // +0xE58 bit 25: hit by the player (ut01)
    unsigned char m_E5C[4];
    cObjAtari* m_atari;             // +0xE60 hit volumes
    unsigned char m_E68[0x11];
    unsigned char m_E79;            // +0xE79 set data (low nibble: ut04 waits for FUN_1802df1b0)
    unsigned char m_E7A;            // +0xE7A
    unsigned char m_E7B;            // +0xE7B bit 4: ut04 without effect, bit 5: low sensor
    unsigned char m_E7C[4];
    void* m_E80;                    // +0xE80
    int m_E88;                      // +0xE88 pool entry of the object's data (0: none)
    unsigned char m_E8C[0x14];
};

// ---- not decompiled yet ----
cObj* FUN_1802dbac0();                                              // the player object ([0x180B6B2D0])
void FUN_18035a780(cObj* obj);
void FUN_1801be000(wk::math::cVec* out, const wk::math::cVec* in, const wk::math::cVec* rot, unsigned char order);
void FUN_18018a1e0(void* pool, int id, bool flag);                  // release a pool entry
void FUN_1803eb330(const wk::math::cVec* top, const wk::math::cVec* bottom, unsigned int color);   // debug capsule

// Heaps an object's model data can live in (cModel::m_D90) and the pool of each.
extern unsigned char g_unk_1809A96E0[];
extern unsigned char g_unk_1809A9A00[];
extern unsigned char g_unk_1809A9870[];
extern unsigned char g_unk_180899FB0[];
extern unsigned char g_unk_18089BAD0[];
extern unsigned char g_unk_1809C5230[];
extern unsigned char g_unk_180799B00[];
