// cObjBase: base of the game's actors (main.dll object 0x18020e490..0x18020fae0). RTTI .?AVcObjBase@@ (base cObj),
// vftable 0x18067a3c8, 0x1070 bytes; 172 RTTI classes derive from it directly (cAnimal, cEm, cHuman, cItemObj,
// cObjSimple, the et/es/em... actors). It adds gravity and ground/wall collision, a motion player (motion data
// m_motion, started by FUN_1804ba080 and stepped by FUN_1804b9c80, with five step kinds), the effect tables of the
// actor archive, a drop shadow and a few bit fields used by the actors.
// TODO(names): every name is ours except cObjBase.
#pragma once

#include "game/cObj.h"

// Flags at +0x1014 (TODO(names)).
struct UnkObjBits {
    unsigned int low : 5;       // bits 0-4
    unsigned int b5 : 17;
    unsigned int b22 : 2;       // bits 22-23
    unsigned int b24 : 1;
    unsigned int b25 : 4;       // bits 25-28
    unsigned int b29 : 3;       // bits 29-31
};

class cObjBase : public cObj {
public:
    cObjBase();
    virtual ~cObjBase();

    virtual bool isCulled();
    virtual void vf09() {}
    virtual void vf10();        // one step of the current motion (m_motionMode)
    virtual void vf15() {}

    void fallToGround();
    void findEffectTables();
    unsigned char loadModel();          // 8-bit result (ut97 normalises it with setne)
    void drawShadow(void* target, void* param);
    void setShadowSize(void* shadow, float width, float depth);
    void update();
    void fall(float rate);
    void applyVelocity();
    void moveWithCollision(float gravity, float rate, bool noWalls, unsigned char groundMode, bool keepHeight);
    void moveWithCollisionKeepGround(float gravity, float rate, bool noWalls, unsigned char groundMode,
                                     bool keepHeight);
    float motionFramesLeft();
    unsigned int getBits5();
    unsigned int getBits25();
    unsigned int getBits0();
    bool loadModelWithAtari(void** atari, int bone, unsigned int mode);
    int inMotionWindow(float frame);
    bool testF32(unsigned short mask);
    bool testF34(unsigned short mask);
    bool isHit();
    void motionPlay();
    void motionMove();
    void motionRotate();
    void motionTurn();
    void motionRestore();
    bool landWithWalls(unsigned int mask, float offset);
    void updateGroundPaused(unsigned int mask);
    bool land(unsigned int mask, float offset);
    void dropToGround();

    wk::math::cVec m_savedPos;          // +0xEA0 restored by motionRestore
    wk::math::cVec m_EB0;               // +0xEB0
    wk::math::cVec m_velocity;          // +0xEC0 local-space speed (scaled by m_scale, rotated by m_rot)
    wk::math::cVec m_savedRot;          // +0xED0 restored by motionRestore
    wk::math::cVec m_EE0;               // +0xEE0
    wk::math::cVec m_angularVelocity;   // +0xEF0 added to m_rot by motionRotate
    wk::math::cVec m_F00;               // +0xF00
    wk::math::cVec m_F10;               // +0xF10
    wk::math::cVec m_F20;               // +0xF20
    unsigned short m_F30;               // +0xF30
    unsigned short m_F32;               // +0xF32
    unsigned short m_F34;               // +0xF34
    unsigned short m_F36;               // +0xF36
    unsigned char* m_motion;            // +0xF38 motion data (+0x04 u16 frame count)
    void* m_motion2;                    // +0xF40
    float m_frame;                      // +0xF48 current motion frame
    unsigned short m_motionFlags;       // +0xF4C bit 2: backwards
    unsigned short m_F4E;               // +0xF4E
    int m_motionStart;                  // +0xF50
    float m_motionSpeed;                // +0xF54
    unsigned char m_F58[0x28];
    float m_F80;                        // +0xF80
    float m_F84;                        // +0xF84
    float m_F88;                        // +0xF88
    unsigned char m_F8C[0x14];
    wk::math::cMatrix m_FA0;            // +0xFA0 (identity)
    wk::math::cVec m_shadow;            // +0xFE0
    unsigned char m_FF0[0x20];
    unsigned int m_1010;                // +0x1010 bit 7: keep m_groundY in moveWithCollisionKeepGround
    UnkObjBits m_bits;                  // +0x1014
    unsigned char m_1018[0x18];
    wk::math::cVec m_lastPos;           // +0x1030 position after the last collision step
    void* m_effectTable0;               // +0x1040 "EFF" / "TBL" 0
    void* m_effectTable1;               // +0x1048 "EFF" / "TBL" 1
    wk::math::cVec m_turnTarget;        // +0x1050 motionTurn turns toward it
    float m_turnStep;                   // +0x1060
    unsigned char m_1064[0xC];
};

// ---- not decompiled yet ----
void FUN_1802dafa0(cObj* obj, float height);
void FUN_18045e610(cObj* obj, wk::math::cVec* hit, wk::math::cVec* fix, unsigned int mask);          // walls
void FUN_18045fc40(cObj* obj, wk::math::cVec* hit, wk::math::cVec* fix, unsigned int mode, unsigned int mask);   // ground
int FUN_18045b640(wk::math::cVec* result, const wk::math::cVec* from, const wk::math::cVec* to, unsigned int mask,
                  unsigned int* outFlags, void* outInfo);                                            // ray cast
void* FUN_18045ae60(void* ak, const wk::math::cMatrix* world, unsigned int mode, cObj* obj, unsigned __int64 heap);
int FUN_1804643b0(cObj* obj);
void FUN_1804ba080(cObj* obj, unsigned char* motion, void* motion2, int start, float speed, float frame,
                   unsigned short flags);                                                             // start a motion
bool FUN_1804b9c80(cObj* obj);                                                                        // step; true: done
void FUN_1803e7e70(void* target, const wk::math::cMatrix* world, void* param, const wk::math::cVec* shadow,
                   float groundY, int distance, float scale);                                         // drop shadow
void FUN_1803eb7a0(void* shadow, float width, float depth, unsigned int color);

extern float g_unk_180B6AC38;                   // gravity per frame
extern unsigned char g_unk_180B6AC45;           // 1: half-speed motions
extern float g_unk_180B6ACC0;                   // frame time scale
extern wk::math::cMatrix g_unk_180B661E0;       // camera matrix (world to view)
