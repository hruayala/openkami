// Set-piece actors ut01..ut69 (main.dll objects from 0x180212e70; one TU per class, each opening with its ctor, dtor and
// ??_G). They derive from the cObj family and are spawned from the map's set tables (SetManager.h).
// TODO(names): every name is ours except the class names.
#pragma once

#include "game/cObjSimple.h"
#include "game/UnknownEffect.h"
#include "game/us00.h"

// A hit sensor embedded in some actors (0x68 bytes; class at 0x180166eb0.., not decompiled yet). Methods are
// address placeholders.
struct UnkHitSensor {
    UnkHitSensor();
    ~UnkHitSensor();

    void FUN_180167110(unsigned char kind, unsigned int mask, short a, short b, unsigned short c,
                       const wk::math::cMatrix* world, cObj* owner);
    void FUN_180167240(short a, short radius, short b, __int64 c);
    unsigned char FUN_1801674c0();          // hit this frame (byte result; ut92 normalises it)
    bool FUN_180167490();                   // hit (other test)
    unsigned char FUN_1801674d0();
    int FUN_180166f40(int enable);
    void FUN_180167030();                   // release (also run by the destructor)
    void FUN_180166fb0();                   // reset hit status
    unsigned __int64 FUN_180167000();       // hit bits
    void FUN_1801670f0(unsigned int mask);  // +0x14 = mask
    void FUN_1801670b0(unsigned int mask);  // +0x14 |= mask
    void FUN_180166ef0(unsigned int mask);  // +0x14 &= mask

    unsigned char m_00[0x40];
    unsigned __int64 m_40;                  // +0x40
    unsigned __int64 m_48;                  // +0x48
    unsigned __int64 m_50;                  // +0x50 bit 14: touched (ut04)
    unsigned __int64 m_58;                  // +0x58 bit 3
    unsigned char m_60[8];
};

// ut01: a breakable/struck object: plays motion 3 (with 5 when m_withSub) once its idle motion has run, motion 4
// again when the player hits it (cObj +0xE58 bit 25) or the sensor triggers (with an effect).
class ut01 : public cObjBase {
public:
    ut01();
    virtual ~ut01();

    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();

    void updateMotion();
    bool wasHit();
    void setSubMotion(unsigned char on);
    void setVisible(bool visible);

    unsigned char m_withSub;                // +0x1070
    cObjAtari m_atari;                      // +0x1078
    float m_frames;                         // +0x1090 frames since the last restart
    unsigned char m_restart;                // +0x1094
    UnkHitSensor m_sensor;                  // +0x1098
};

// ut02: an object guarded by two hit sensors; when either is hit it fades out (model 0 alpha), optionally sets an
// event flag (m_eventFlag, FUN_180170830), then fades back in. Bones 1-12 are kept unrotated.
class ut02 : public cObjBase {
public:
    ut02();
    virtual ~ut02();

    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();

    void update();
    void fade();
    bool isTriggered();
    void reset();
    void setSensors(bool enable);
    void setEventFlag(unsigned int flag);
    void setVisible(bool visible);

    void* m_buffer;                         // +0x1070 released with FUN_18045b050
    unsigned char m_fadeState;              // +0x1078 0 armed, 1 fading out, 2 fading in, 5 done
    UnkHitSensor m_sensors[2];              // +0x1080
    wk::math::cVec m_1150;                  // +0x1150
    wk::math::cVec m_1160;                  // +0x1160
    wk::math::cVec m_1170;                  // +0x1170
    unsigned int m_eventFlag;               // +0x1180 (-1: none); low 16 bits flag, high 16 bits group
};

// ut04: an object opened by touching its sensor (or already open when its event flag is set): runs the open actions
// (map/door/item ids m_10DC/m_10E0/m_10E4/m_10F0), plays sounds and keeps an effect (0x21C) while visible.
class ut04 : public cObjSimple {
public:
    ut04();
    virtual ~ut04();

    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();                    // set up from the set data (cObj +0xE38, +0xE7A, +0xE7B)

    void think();
    void open();
    void close();
    void spawnEffect();
    void set(unsigned int eventFlag, int item, int sound, int door, int map);

    UnkHitSensor m_sensor;                  // +0x1070
    unsigned int m_eventFlag;               // +0x10D8 (-1: none)
    int m_10DC;                             // +0x10DC (-1: none) FUN_1802dfe00
    int m_10E0;                             // +0x10E0 (-1: none) FUN_18045ae30 / FUN_180467bc0
    int m_10E4;                             // +0x10E4 (-1: none) FUN_18049f520
    int m_sound;                            // +0x10E8 played when the open sequence ends
    unsigned char m_noEffect;               // +0x10EC
    unsigned char m_effectOn;               // +0x10ED
    unsigned char m_effectShown;            // +0x10EE
    int m_10F0;                             // +0x10F0 (-1: none) FUN_1803edf90
    unsigned int m_10F4;                    // +0x10F4
    unsigned int m_effectHandle;            // +0x10F8 written by the effect system
    unsigned int m_10FC;                    // +0x10FC
    float m_effectAlpha;                    // +0x1100
    cObj* m_effectOwner;                    // +0x1108
    unsigned int m_1110;                    // +0x1110 bit 1: effect visible this frame
    unsigned int m_1114;                    // +0x1114
    unsigned char m_1118;                   // +0x1118 needs a 10-frame touch
    int m_touchTimer;                       // +0x111C
};

// ut05: a pressure plate: sinks 12 units while one of the watched objects (m_watch, ids 0x100, 0x307, 0x36C, 0x39E)
// stands on it, with sounds, and rises again.
class ut05 : public cObjSimple {
public:
    ut05();
    virtual ~ut05();

    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();

    void think();
    bool isPressed();

    cObj* m_watch[6];                       // +0x1070
    void* m_atariData;                      // +0x10A0 "AK" data (cObjBase::loadModelWithAtari)
    float m_offset;                         // +0x10A8 0 .. -12
    float m_baseY;                          // +0x10AC
    unsigned int m_pressedBy;               // +0x10B0 id of the object on the plate (0xFFFF: none)
};

// ut07: switches between two groups of submodels and keeps bones 1-11 unrotated. Size 0x10A0.
class ut07 : public cObjBase {
public:
    ut07();
    virtual ~ut07();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();

    unsigned char m_1070[0x10];
    wk::math::cVec m_1080;
    unsigned char m_1090[0x10];
};

// ut08: animated set piece with two collision shapes and an effect on reappearance (0x1080 bytes).
class ut08 : public cObjSimple {
public:
    ut08();
    virtual ~ut08();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();

    void think();
    bool isShowing();
    bool isOpen();
    void pulse();
    void setCollision(int shape);
    void stopMotion();
    void reset();
    void open(unsigned char sound);

    void* m_atariData;                      // +0x1070
    unsigned char m_sound;                  // +0x1078
};

// ut0c: sixteen shuffled hit targets, several motion/effect sequences and camera/reward helpers (0x17C0).
class ut0c : public cObjBase {
public:
    ut0c();
    virtual ~ut0c();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();

    void react();
    void think();
    void burst();
    void delayedBurst();
    void sequence();
    void motion2();
    void motion3();
    void disappear();
    void hideAll();
    void reward();
    void idle();
    bool sensorsSelected();
    bool playerOutside();
    bool playerInside();
    void restoreCamera();
    void disableCollision();
    void setupCamera();
    void createCollision();
    void spawnReward(unsigned char scatter);
    void setTargetCount(int count);
    void shuffleSensors();

    void* m_atariData;                      // +0x1070
    UnkHitSensor m_sensors[16];             // +0x1078
    unsigned char m_order[16];              // +0x16F8
    int m_targetCount;                      // +0x1708
    unsigned char m_170C[0xB4];
};

// ut0e: model plus optional collision data, plays a selected MOT entry (0x1080 bytes).
class ut0e : public cObjSimple {
public:
    ut0e();
    virtual ~ut0e();
    virtual void vf08();
    virtual void vf09();
    void playMotion(int index);

    void* m_atariData;                      // +0x1070
};

// ut0f: static model using a shared texture, without additional fields (0x1070 bytes).
class ut0f : public cObjSimple {
public:
    ut0f();
    virtual ~ut0f();
    virtual void vf08();
    virtual void vf09();
    void setSharedTexture();
};

// Output of the brush-state query at 0x1801690c0: header plus four constructed vectors (0x50 bytes).
struct UnkBrushResult {
    int m_index, m_04, m_08, m_0C;
    wk::math::cVec m_10, m_20, m_30, m_40;
};

// ut12: sensor/brush-triggered falling object (0x10F0 bytes).
class ut12 : public cObjBase {
public:
    ut12();
    virtual ~ut12();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void stepWhenIdle();
    void think();

    int m_1070;
    unsigned char m_1074[0xC];
    UnkHitSensor m_sensor;                  // +0x1080
};

// ut14: static collision object with a vertex fix in its third model (0x1080 bytes).
class ut14 : public cObjBase {
public:
    ut14();
    virtual ~ut14();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void setRenderFlag(unsigned char on);

    void* m_atariData;                      // +0x1070
};

// ut15: static model using the same blend/render setup, derives directly from cObj (0xEB0 bytes).
class ut15 : public cObj {
public:
    ut15();
    virtual ~ut15();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void setRenderFlag(unsigned char on);

    void* m_EA0;
};

// ut1a: scripted motion with optional collision, sound and effect bank (0x1090 bytes).
class ut1a : public cObjSimple {
public:
    ut1a();
    virtual ~ut1a();
    virtual void vf08();
    virtual void vf09();
    void setCollision(unsigned char on);
    void playMotion(int index, unsigned char sound);

    void* m_atariData;                      // +0x1070
    unsigned char m_playing;                // +0x1078
    unsigned char m_1079;
    unsigned char m_done;                   // +0x107A
    int m_effectId;                         // +0x107C
    unsigned char m_effectLoaded;           // +0x1080
    unsigned short m_sound;                 // +0x1082
    unsigned char m_soundEnabled;           // +0x1084
};

// ut1e: hit sensor drives a repeated motion/sound cycle (0x10F0 bytes).
class ut1e : public cObjSimple {
public:
    ut1e();
    virtual ~ut1e();
    virtual void vf08();
    virtual void vf09();
    void think();
    void hide();
    void show();
    bool isTouched();
    void playMotion(int index);

    unsigned char m_1070[8];
    int m_cycle;                           // +0x1078
    unsigned int m_timer;                  // +0x107C
    UnkHitSensor m_sensor;                 // +0x1080
    unsigned char m_10E8;
    unsigned char m_done;                  // +0x10E9 previous frame's motion result
};

// ut20: two-sensor actor with reaction/vanish motions and player interaction (0x1150 bytes).
class ut20 : public cObjSimple {
public:
    ut20();
    virtual ~ut20();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void react();
    void think();
    void checkHit();
    bool isDone();
    bool playerNear(float range);
    void forceHide();
    void beginVanish();

    void* m_atariData;                      // +0x1070
    UnkHitSensor m_sensor;                  // +0x1078
    int m_door;                            // +0x10E0 (-1: none)
    int m_event;                           // +0x10E4 (-1: none)
    UnkHitSensor m_sensor2;                 // +0x10E8
};

// ut27: plays a motion once and remembers it with an event flag (0x1080 bytes).
class ut27 : public cObjBase {
public:
    ut27();
    virtual ~ut27();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void updateMotion();
    wk::math::cVec bonePosition();
    bool isStopped();
    void start();
    void setEventFlag(unsigned int flag);
    void stop();
    void setVisible(unsigned char visible);

    unsigned int m_eventFlag;               // +0x1070 (-1: none)
};

class ut2d : public cObjSimple {
public:
    ut2d();
    virtual ~ut2d();
    virtual void vf08();
    virtual void vf09();
    void checkHit();
    void react();
    void think();
    void playMotion(int index);

    unsigned char m_effectOn;               // +0x1070
    int m_effectBank;                       // +0x1074
    UnkHitSensor m_sensor;                  // +0x1078
    cObjAtari m_hitVolume;                  // +0x10E0
};

class ut2f : public cObjSimple {
public:
    ut2f();
    virtual ~ut2f();
    virtual void vf08();
    virtual void vf09();
    void setCollision(int enabled);
    void playMotion(int index);
    void hide();
    void show();

    void* m_atariData;                      // +0x1070
    unsigned char m_done;                  // +0x1078
};

class ut36 : public cObjSimple {
public:
    ut36();
    virtual ~ut36();
    virtual bool isCulled();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void updateMotion();
    void proximityMotion();
    void idleMotion();
    void cooldownMotion();

    void* m_atariData;                      // +0x1070
    UnkHitSensor m_sensor;                  // +0x1078
    unsigned char m_soundTimer;             // +0x10E0
    unsigned char m_cooldown;               // +0x10E1
};

// Rectangle initialized by FUN_1803eb7a0, used in pairs by the shadow renderer.
struct UnkShadowRect {
    unsigned int flags;
    unsigned int color;
    float width;
    float depth;
};

class ut37 : public cObjSimple {
public:
    ut37();
    virtual ~ut37();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void updateMotion();

    void* m_1070;
    UnkHitSensor m_sensor;                  // +0x1078
    UnkShadowRect m_shadowA;                // +0x10E0
    UnkShadowRect m_shadowA2;               // +0x10F0
    UnkShadowRect m_shadowB;                // +0x1100
    UnkShadowRect m_shadowB2;               // +0x1110
    cObjAtari m_hitVolume;                  // +0x1120
    float m_ground;                        // +0x1138
};

class ut3b : public cObjSimple {
public:
    ut3b();
    virtual ~ut3b();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();

    void* m_atariData;                      // +0x1070
    void* m_atariData2;                     // +0x1078
    UnkHitSensor m_sensor;                  // +0x1080
    UnkHitSensor m_sensors[4];              // +0x10E8 (only the first three configured here)
};

class ut49 : public cObjSimple {
public:
    ut49();
    virtual ~ut49();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void updateMotion();
    void motion0();
    void motion1();
    void motion2();
    void motion3();
    void motion4();

    void* m_atariData;                      // +0x1070
    UnkHitSensor m_sensor;                  // +0x1078
    UnkShadowRect m_shadowA;                // +0x10E0
    UnkShadowRect m_shadowB;                // +0x10F0
    float m_ground;                        // +0x1100
    wk::math::cVec m_start;                 // +0x1110
};

class ut51 : public cObjSimple {
public:
    ut51();
    virtual ~ut51();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void checkHit();

    cObjAtari m_hitVolume;                  // +0x1070
    UnkHitSensor m_sensor;                  // +0x1088
    int m_hitCount;                        // +0x10F0
};

// ut52: a platform that sinks while its partner object (+0x1088, set each frame and cleared by vf08) is pressed
// and rises back up; it scrolls the UVs of models 0/1 while moving, keeps bones 1/2/4/5 at a fixed yaw and patches
// the z of a few vertices of models 2 and 3 at setup. Size 0x10A0.
class ut52 : public cObjBase {
public:
    ut52();
    virtual ~ut52();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void update();
    void patchVertices();
    void scrollUvs();

    void* m_atariData;                      // +0x1070
    float m_scroll;                         // +0x1078 UV scroll per frame (models 1 / 0)
    float m_topY;                           // +0x107C
    float m_bottomY;                        // +0x1080
    cObj* m_partner;                        // +0x1088 queried with FUN_180334120 (0x180334120..)
    int m_partnerState;                     // +0x1090 last FUN_180334120 result (4: none)
    int m_timer;                            // +0x1094
    int m_soundTimer;                       // +0x1098
    int m_soundOn;                          // +0x109C
};

// Effect instance block an actor hands to FUN_1801989f0 (UnkEffectParam::m_78 points at it; 0x20 bytes). ut5a
// addresses the owner through the block. ut04 has the same fields as separate members.
struct UnkEffectSlot {
    unsigned int handle;                    // +0x00 written by the effect system (0xCDCDCDCD: spawning)
    unsigned int m_04;                      // +0x04
    float alpha;                            // +0x08
    unsigned int m_0C;
    cObj* owner;                            // +0x10
    unsigned int flags;                     // +0x18 bit 1: effect visible this frame
};

// ut5a: an effect object (bank 0x272) with a looping sound; hidden with the model, it re-spawns the effect when
// visible again. A sensor hit spawns effect 0x51 above it. Size 0x1120.
class ut5a : public cObjBase {
public:
    ut5a();
    virtual ~ut5a();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void spawnEffect();
    void start();
    void checkSensor();

    cObjAtari m_hitVolume;                  // +0x1070
    UnkHitSensor m_sensor;                  // +0x1088
    unsigned char m_effectOn;               // +0x10F0
    unsigned char m_effectShown;            // +0x10F1
    UnkEffectSlot m_effect;                 // +0x10F8
    unsigned int m_sound;                   // +0x1118 looping sound handle (0: none)
};

// ut5c: an effect actor with eight hit sensors on bones 0/1 (types m_E38 & 0xF: 0, 1-4, 5; bit 7 of m_E38: with
// effect 4). Per-type controllers (g_unk_18079E318) fade it in, enable the sensors, scroll model 0 and fade out.
// Size 0x1400.
class ut5c : public cObjSimple {
public:
    ut5c();
    virtual ~ut5c();
    virtual void vf08();
    virtual void vf09();
    void kill();
    void think0();
    void thinkB();                          // no references in the original
    void thinkC();                          // no references in the original
    void think1();                          // types 1-4
    void think5();
    void think();                           // dispatch by m_E38 (out-of-line copy of vf08's call)
    void disableSensors();
    void showModel();
    void playMotion(int index);
    unsigned int type() const { return m_E38 & 0xF; }

    unsigned char m_1070[0x40];
    UnkHitSensor m_sensors[8];              // +0x10B0 (types 5: only the first six used, 6/7 never released)
    int m_timer;                            // +0x13F0
    unsigned char m_withEffect;             // +0x13F4
    unsigned int m_13F8 : 31;               // +0x13F8
    unsigned int m_wait : 1;                //         bit 31: types 1-5 wait in mode 5
};
typedef void (ut5c::*ut5cThink)();
extern ut5cThink g_unk_18079E318[]; // 6 (no size: only 8-byte aligned)

// ut60: a looping-motion object (MOT 5 of the archive) that fades to 30% alpha while the player stands nearer the
// camera; sound 0xA7 every 32 frames. Size 0x1100.
class ut60 : public cObjSimple {
public:
    ut60();
    virtual ~ut60();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();

    unsigned char m_1070[8];
    UnkHitSensor m_sensor;                  // +0x1078 (not configured here)
    cObjAtari m_hitVolume;                  // +0x10E0 (not configured here)
    unsigned char m_counter;                // +0x10F8
};

// ut61: a rotating object (bone 1 turns by (m_E38 >> 4 & 0xF) degrees per frame, direction m_E38 & 0xF) with
// two contact spheres on bone 0 and sound 0xA6 every 32 frames; motion speed/start frame from m_E7A. Same
// layout as ut60 plus collision data at +0x1070.
class ut61 : public cObjSimple {
public:
    ut61();
    virtual ~ut61();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();

    void* m_atariData;                      // +0x1070 (+0x64 bit 0: collision off)
    UnkHitSensor m_sensor;                  // +0x1078
    cObjAtari m_hitVolume;                  // +0x10E0
    unsigned char m_counter;                // +0x10F8
};

// ut63: a glowing object that lights up (model colours 0/1/2/4 fade in, collision on, sound 0x80) while object
// 0x397 (g_unk_180AF8798) is within 90 units and fades out beyond 110; its own colour pulses. Size 0x10F0.
class ut63 : public cObjSimple {
public:
    ut63();
    virtual ~ut63();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();

    int m_timer;                            // +0x1070
    void* m_atariData;                      // +0x1078 (+0x64 bit 0: collision on)
    UnkHitSensor m_sensor;                  // +0x1080
};

// ut65: a turret-like set piece with two beams on bones 2 and 3 (beam: straight ray of up to `length` units with
// collision, hit effect and contact capsules; sweepBeam: a beam that sweeps down from the player direction).
// Types m_E38 & 0xF: 0 and 3 fire alternately every 120 frames when the player is in front and near, 1 sweeps
// every 140 frames, 2 aims bone 1 at the player before firing. Sensor hits interrupt (state 2). Size 0x1140.
class ut65 : public cObjSimple {
public:
    ut65();
    virtual ~ut65();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void checkHit();
    void beam(unsigned char index, unsigned char* state, short* timer, float length);
    void sweepBeam(unsigned char index, unsigned char* state, short* timer, float* angle);
    void hitReaction();
    void think();
    void hitMotion();
    void deathMotion();
    void think0();
    void think1();
    void think2();
    void think3();

    unsigned char m_1070[4];
    unsigned char m_beamState[2];           // +0x1074 0 idle, 1 firing, 2/3 retracting
    short m_beamTimer[2];                   // +0x1076
    unsigned char m_107A[2];
    float m_beamAngle[2];                   // +0x107C (sweepBeam)
    unsigned char m_1084[0xC];
    wk::math::cVec m_beamEnd[2];            // +0x1090 last beam end per bone (2, 3)
    void* m_atariData;                      // +0x10B0
    UnkHitSensor m_sensor;                  // +0x10B8
    cObjAtari m_hitVolume;                  // +0x1120
    int m_frame;                            // +0x1138
};

// ut66: a breakable object (bank 0x27E): a 0xC00 sensor hit flashes it, spawns effect 1, rumbles the pad, then
// hides it and sets event flag 0x27000E (opening 0xF1 / 0xF0). Already done when state bit 0x20000 is set. 0x1100.
class ut66 : public cObjSimple {
public:
    ut66();
    virtual ~ut66();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void checkHit();
    void think();

    unsigned char m_1070[8];
    void* m_atariData;                      // +0x1078
    UnkHitSensor m_sensor;                  // +0x1080
    cObjAtari m_hitVolume;                  // +0x10E8
};

// ut67: a hittable object: sensor hits (0x7001 or the stun bit 7 of +0xE72) start motion step 5 with a short
// m_E3C delay. Same code as ut68. Size 0x1100.
class ut67 : public cObjSimple {
public:
    ut67();
    virtual ~ut67();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void checkHit();
    void think();

    unsigned char m_1070[8];
    void* m_atariData;                      // +0x1078
    UnkHitSensor m_sensor;                  // +0x1080
    cObjAtari m_hitVolume;                  // +0x10E8
};

// ut68: a hittable object: sensor hits (0x7001 or the stun bit 7 of +0xE72) start motion step 5 with a short
// m_E3C delay. Same code as ut67. Size 0x1100.
class ut68 : public cObjSimple {
public:
    ut68();
    virtual ~ut68();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void checkHit();
    void think();

    unsigned char m_1070[8];
    void* m_atariData;                      // +0x1078
    UnkHitSensor m_sensor;                  // +0x1080
    cObjAtari m_hitVolume;                  // +0x10E8
};

// ut69: a sensor-triggered switch with three modes (m_E38): 0 forwards a sensor hit to object 0x89E
// (ut9e::setDestination), 1 sets bit 31 of m_triggered and flashes, 2 sets event flag 0x2C000B and flashes (its
// sensor follows state bits 0x8DC 0x200000/0x100000). Size 0x10E0.
class ut69 : public cObjSimple {
public:
    ut69();
    virtual ~ut69();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void relayMotion();
    void flagMotion();
    void eventMotion();

    UnkHitSensor m_sensor;                  // +0x1070
    unsigned int m_triggered;               // +0x10D8 bit 31: hit (set atomically)
};

// ut6d: a glowing object (effect bank 0x285, 0x286 for object 0x86E) that pulses between colours
// g_unk_18079E348 and g_unk_18079E354 with sound 0x170 every 30 frames; sensor hits 0xF0/0x300 interrupt it
// (fade to white, mode 3), 0x3000 restarts it, and 120 frames after an interrupt it restarts by itself. In its
// second form (m_altForm) model 1's texture scroll follows the camera. Derives from cObjBase. Size 0x1120.
class ut6d : public cObjBase {
public:
    ut6d();
    virtual ~ut6d();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void touch();                           // contact sphere
    void updateColor();
    void updateEffect();                    // effect on within 1750 units of the player
    void stop();
    void interrupt();
    void start();
    void normalForm();
    void altForm();
    bool canInterrupt();                    // not in mode 3 or 4
    void checkStart();
    void hitEffect();
    void checkInterrupt();
    void setActive(bool active);
    bool isResting() const { return (unsigned int)(m_mode - 3) <= 2; }

    int m_mode;                             // +0x1070 0 brighten, 1 dim, 2 start, 3 interrupted, 4 white, 5 stopped
    cObjAtari m_atari;                      // +0x1078
    wk::math::cVec m_savedColor;            // +0x1090 colour when interrupted
    unsigned char m_effectOn;               // +0x10A0
    unsigned char m_altForm;                // +0x10A1
    unsigned char m_active;                 // +0x10A2
    UnkHitSensor m_sensor;                  // +0x10A8
    int m_bank;                             // +0x1110
};
extern float g_unk_18079E348[3];            // ut6d bright colour
extern float g_unk_18079E354[3];            // ut6d dim colour

// ut6f: a cObjSimple whose models 0..5 scroll their textures (u speeds g_unk_18079E360). Size 0x1070.
class ut6f : public cObjSimple {
public:
    ut6f();
    virtual ~ut6f();
    virtual void vf08();
    virtual void vf09();
};
extern float g_unk_18079E360[6];            // ut6f scroll speeds

// ut75: us00 that hides the player (m_flags bit 1) while g_unk_1807A9C20 m_22 and m_25 are set and shows it
// again on m_24. Constructor and ??_G are inline (emitted at 0x1803509a0 by the set factory). Size 0x1070.
class ut75 : public us00 {
public:
    virtual void vf16();
};

// ut76: us00 that takes a value from g_unk_180B6B318 when loaded and gives it back in vf07. Constructor and
// ??_G inline (0x180350ff0). Size 0x1080.
class ut76 : public us00 {
public:
    virtual unsigned char init();
    virtual void vf07();
    virtual void vf16();

    int m_value;                            // +0x1070
};
extern int g_unk_180B6B318;

// ut7c: us00 lit by game state bit 0xC9C 0x20000: then it plays effect 0x1F (raised to y 1.6; 0x21 in the other
// world) of bank 0x294 and shows model 0; otherwise effect 0x20/0x22. Constructor and ??_G inline (0x180351790).
// Size 0x1080.
class ut7c : public us00 {
public:
    virtual unsigned char init();
    virtual void vf07();
    virtual void vf08();

    int m_lit;                             // +0x1070
    float m_1074;                           // +0x1074
};

// ut82: plays MOT 3 once (motion step 0) or again from step 2. The sensor and hit volume are not configured.
// Size 0x1100.
class ut82 : public cObjSimple {
public:
    ut82();
    virtual ~ut82();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();

    void* m_atariData;                      // +0x1070 (never loaded here)
    UnkHitSensor m_sensor;                  // +0x1078
    cObjAtari m_hitVolume;                  // +0x10E0
};

// ut83: idle motion MOT 3; steps 1 and 4 play MOT 4 / MOT 5 at a random speed (sounds 0xA8 for object 0x883,
// 0xAA for 0x86B) and return to 3 / 0. Object 0x86B fades to half alpha while above the player. Size 0x1100.
class ut83 : public cObjSimple {
public:
    ut83();
    virtual ~ut83();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();

    unsigned char m_1070[8];
    UnkHitSensor m_sensor;                  // +0x1078 (not configured)
    cObjAtari m_hitVolume;                  // +0x10E0 (not configured)
};

// ut84: as ut83 without the alpha fade (sound 0xA9 for object 0x884); vf09 sets the render fields. Size 0x1100.
class ut84 : public cObjSimple {
public:
    ut84();
    virtual ~ut84();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();

    unsigned char m_1070[8];
    UnkHitSensor m_sensor;                  // +0x1078 (not configured)
    cObjAtari m_hitVolume;                  // +0x10E0 (not configured)
};

// ut85: moves motion step 1 on to 2 (nothing else); vf09 sets the render fields. Size 0x1100.
class ut85 : public cObjSimple {
public:
    ut85();
    virtual ~ut85();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();

    unsigned char m_1070[8];
    UnkHitSensor m_sensor;                  // +0x1078 (not configured)
    cObjAtari m_hitVolume;                  // +0x10E0 (not configured)
};

// A 0xA0-byte object attached to a bone (class at 0x1801ba330.., not decompiled yet; empty out-of-line ctor/dtor).
// ut86 keeps two. Methods are address placeholders.
struct __declspec(align(16)) UnkBoneTrail {
    UnkBoneTrail();
    ~UnkBoneTrail();
    void FUN_1801ba350(int a, float b);                     // per-frame update
    void FUN_1801baf70(cObj* owner, int bone, float b);     // set up on a bone

    unsigned char m_00[0xA0];
};

// ut86: a model with two bone trails and a drop shadow (bank 0x29E). Its motion steps are driven from outside
// (play, hide); on map 0x20E state bits 0x8FC 0x8000 / 0x4000 / 0x2000 start MOT 19, MOT 20 and a fade-out
// (effect 10 of bank 2, sound 0xAC at frame 20). While shown it emits effect 1 every 7 frames. Size 0x1250.
class ut86 : public cObjSimple {
public:
    ut86();
    virtual ~ut86();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void hide();
    void think();
    bool isShown();
    void play(unsigned char index, short frames);

    unsigned char m_1070[8];
    UnkHitSensor m_sensor;                  // +0x1078 (not configured)
    cObjAtari m_hitVolume;                  // +0x10E0 (not configured)
    unsigned char m_counter;                // +0x10F8 effect every 7 frames
    UnkBoneTrail m_trails[2];               // +0x1100 bones 1 and 2
    UnkShadowRect m_shadowRect;             // +0x1240
};

// ut87: a trap that rises (MOT 4, sound 0xF9, collision on, contact spheres on bone 1) when the player is above it
// and within m_E7A units, then retracts (MOT 6) beyond m_E7A + 20. A 0x4001 hit on either sensor destroys it
// (effect 5 of bank 0 at 0.7 scale, sound 0x7B). Size 0x1160.
class ut87 : public cObjSimple {
public:
    ut87();
    virtual ~ut87();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();

    void* m_atariData;                      // +0x1070 (+0x64 bit 0: collision on)
    UnkHitSensor m_sensor;                  // +0x1078
    UnkHitSensor m_sensor2;                 // +0x10E0
    cObjAtari m_hitVolume;                  // +0x1148 (not configured)
};

// ut88: a swinging/pressing object: steps 2-3 wait m_E7A * 5 frames after +0xE3E, MOT 4 then pushes a contact
// sphere toward the player (clamped to 30 units in its local y/z, x fixed at -39) with sound 0x8C on the first
// frame; MOT 5 returns it. Size 0x1100.
class ut88 : public cObjSimple {
public:
    ut88();
    virtual ~ut88();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();

    void* m_atariData;                      // +0x1070
    UnkHitSensor m_sensor;                  // +0x1078 (not configured)
    cObjAtari m_hitVolume;                  // +0x10E0 (not configured)
    unsigned char m_soundCounter;           // +0x10F8
};

// ut8b: a wall that turns translucent (alpha 0.2) while it blocks the line between the camera and the player,
// unless state bit 0x7DC 0x20000000 is set. Size 0x1110.
class ut8b : public cObjSimple {
public:
    ut8b();
    virtual ~ut8b();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();

    void* m_atariData;                      // +0x1070
    UnkHitSensor m_sensor;                  // +0x1078 (not configured)
    cObjAtari m_hitVolume;                  // +0x10E0 (not configured)
    unsigned char m_10F8[0x18];
};
void FUN_1804678e0(void* atari, float a, float b);
int FUN_18045c4c0(void* atari, wk::math::cVec* hit, const wk::math::cVec* from, const wk::math::cVec* to,
                  unsigned int mask, void* info);            // segment test against one collision object

// ut8e: a cObjBase that spins about y (0.03 rad per frame, 0.01 when m_E38 != 0; times 3 or 0 by m_speedMode).
// Size 0x1080.
class ut8e : public cObjBase {
public:
    ut8e();
    virtual ~ut8e();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void rotate();
    void setSpeedMode(unsigned char mode);

    unsigned char m_speedMode;              // +0x1070 0: normal, 1: x3, 2: stopped
};

// ut90: an item-holding object with a looping sound (0x1F2) and a distance-dependent effect (bank 0x2A8: effect 1
// near, 2 far or off-screen). A sensor hit (0xF0, 0x100, 0x200) or the player's hit bit opens it (MOT 4, item
// FUN_18049e6f0, event flags 0x58 and 0x59 on map 0x107); otherwise it re-arms after 120 frames. Size 0x1110.
class ut90 : public cObjSimple {
public:
    ut90();
    virtual ~ut90();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void update();
    void dropItem(const wk::math::cVec* position);

    void* m_item;                           // +0x1070
    unsigned char m_1078[8];
    UnkHitSensor m_sensor;                  // +0x1080
    cObjAtari m_hitVolume;                  // +0x10E8
    int m_struck;                           // +0x1100 opened by a weapon hit (no re-arm)
    unsigned int m_sound;                   // +0x1104
    short m_effectLevel;                    // +0x1108
    short m_effectTarget;                   // +0x110A 0: off, 1: near, 2: far
};
bool FUN_18049d810(void* item);
void FUN_18049e6f0(void* self, const wk::math::cVec* position, float yaw, void* item);

// ut92: a breakable object (cObjBase; ctor/??_G inline in the set factory). Bank 0x2AA (object 0x892, with sound
// 0x1F2 and a sparkle effect every 8 frames) or 0x2B3 (0x89B). Sensor hits 0xF0 / 0x3000 start break motions 1 / 2
// (effects 2 / 1, model alpha fades in m_crackLevel stages, collision released, event flag 0x4A0029 on map 0xF08).
// Already broken on map 0xF08 when state bit 0xCA0 0x400000 is set. Size 0x10F0.
class ut92 : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf07();                    // release
    virtual void vf08();
    virtual void vf09();
    void think();
    void fadeModels();
    bool isBreaking();
    void breakA();                          // motion mode 2
    void idle();                            // motion mode 0
    void breakB();                          // motion mode 1
    void releaseAtari(bool setFlag);
    void startBreak();

    void* m_atariData;                      // +0x1070
    UnkHitSensor m_sensor;                  // +0x1078
    int m_bank;                             // +0x10E0 (5: none)
    unsigned char m_disabled;               // +0x10E4
    unsigned char m_crackLevel;             // +0x10E5 models fading out
    unsigned char m_sparkle;                // +0x10E6 0..7
    unsigned char m_quiet;                  // +0x10E7
    unsigned int m_sound;                   // +0x10E8
};

// ut94: a cObjBase that shows one of two models (MOT 0 / MOT 1 poses) by mode m_mode, or m_mode2 while
// FUN_1804af380(g_unk_180B6A9B0, g_unk_180B20830) is 4 (the other world). Size 0x1080.
class ut94 : public cObjBase {
public:
    ut94();
    virtual ~ut94();
    virtual unsigned char init();
    virtual void vf07();
    virtual void vf08();
    void update();
    void showFirst();                       // MOT 0, model 1 only
    void showSecondB();                     // MOT 1, model 0 only
    void showSecond();                      // MOT 0, model 0 only
    void setMode(int mode);
    void setMode2(int mode);

    int m_mode;                             // +0x1070
    int m_mode2;                            // +0x1074
};

// ut95: a sensor-opened gate like ut04 without its effect: opens (door m_10DC, map m_10E0, item m_10E4, FUN_1803edf90
// m_10F0) when event flag m_eventFlag is set or the 0x4000 sensor is touched, then plays jingle m_sound. Size 0x1100.
class ut95 : public cObjSimple {
public:
    ut95();
    virtual ~ut95();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void open();
    void close();
    void spawnEffect();                     // builds the effect block only (the call is gone)
    void set(unsigned int eventFlag, int item, int sound, int door, int map);

    UnkHitSensor m_sensor;                  // +0x1070
    unsigned int m_eventFlag;               // +0x10D8 (-1: none)
    int m_10DC;                             // +0x10DC door (FUN_1802dfe00)
    int m_10E0;                             // +0x10E0 map (FUN_18045ae30 / FUN_180467bc0)
    int m_10E4;                             // +0x10E4 item (FUN_18049f520)
    int m_sound;                            // +0x10E8 jingle
    unsigned char m_noEffect;               // +0x10EC
    int m_10F0;                             // +0x10F0 (FUN_1803edf90)
};

// cBallObj: a rolling ball actor (object 0x180339f50.., not decompiled yet; vftable 0x180687840, 17 slots, size
// 0x1180). Only what ut96 touches is laid out; its virtuals are address placeholders (symbols_main.csv).
class cBallObj : public cObjSimple {
public:
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    virtual void vf16();

    unsigned char m_1070[8];
    unsigned char m_1078;                   // +0x1078 radius (bytes)
    unsigned char m_1079;
    unsigned char m_107A[0xA6];
    float m_radius;                         // +0x1120
    float m_1124;
    float m_1128;
    float m_112C;
    float m_1130;
    float m_1134;
    float m_1138;
    unsigned char m_113C[0x44];
};

// ut96: a ball that grows while rolled (by distance, by nearby ut97 objects 0x897, shrinking near 0xB0B objects
// and while melting, m_1010 bit 14) between scales 0.5 and 3; the player pushes it ahead of them. On map 0x313 its
// scale is kept in g_unk_180B321C0. Ctor/??_G inline in the set factory. Size 0x11A0.
class ut96 : public cBallObj {
public:
    virtual void vf16();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void addSize(float delta);
    float rollGrowth();
    float neighbourGrowth();
    float melt();
    float moved();
    void setScale(float scale);

    wk::math::cVec m_prevPos;               // +0x1180
    float m_size;                           // +0x1190
};

// ut97: a static cObjBase (object 0x897) whose volume (FUN_18035a780, then scale product) feeds ut96. Ctor/??_G
// inline in the set factory. Size 0x1070.
class ut97 : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf08();
    void think();                           // empty
    float weight();
};

struct UnkObjList {
    cObj** begin;
    cObj** end;
};
extern UnkObjList* g_unk_1809C6DB0;           // live objects
bool FUN_1803ce890(cObj* obj);                // standing on the ground
void FUN_1801bde90(wk::math::cVec* out, const wk::math::cVec* in, float yaw);
float* FUN_1804379a0(void* self);
extern unsigned char g_unk_180B321C0[];

// ut9a: a guide (object 0x89A, bank 0x2B2) that pulses and floats over the ground ahead of the player towards
// m_target (path m_path, or a point when m_targetMode is 2), fading where there is no ground; mode 1 spins in place.
// Static helpers drive the single instance found with FUN_1802db310. Size 0x10B0.
class ut9a : public cObjBase {
public:
    ut9a();
    virtual ~ut9a();
    virtual bool isCulled();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void follow();                          // motion mode 0
    void spin();                            // motion mode 1
    static void hide();
    static void hideKeepPath();
    static void goTo(const wk::math::cVec* target);
    static void followPath(void* path);
    static void warp(const wk::math::cVec* position);
    static void flash();

    void* m_path;                           // +0x1070
    unsigned char m_1078[8];
    wk::math::cVec m_target;                // +0x1080
    unsigned char m_targetMode;             // +0x1090 0: none, 1: path, 2: point
    UnkShadowRect m_shadowRect;             // +0x1094
    float m_speed;                          // +0x10A4
};
cObj* FUN_1802db310(int id, int a, float range);              // find an object by id
float FUN_1804b9200(const wk::math::cVec* position, void* path);    // distance along a path
void FUN_1804b94e0(wk::math::cVec* out, void* path, float distance); // point on a path
bool FUN_1803f3260(void* self, const wk::math::cVec* position);
float FUN_1802da510(float target, float current, float rate);       // approach an angle
extern cObj* g_unk_180B6B2D0;                // the player
extern void* g_unk_1807A8CB0;

// ut9e: a lift (object 0x89E) that travels from m_posA (its own position or where a 0x400 / bit-61 sensor hit
// left it) to m_posB (set by ut69's relay, setDestination) once both timers are running, turning towards its target;
// collision on within 150 units of bone 1, two drop shadows. Size 0x1160.
class ut9e : public cObjSimple {
public:
    ut9e();
    virtual ~ut9e();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void move();                            // motion mode 0
    void idle1();                           // motion mode 1 (empty)
    void idle2();                           // motion mode 2 (empty)
    void setDestination(const wk::math::cVec* position);
    void setOrigin(const wk::math::cVec* position);

    void* m_atariData;                      // +0x1070 (+0x64 bit 0: collision on)
    UnkHitSensor m_sensor;                  // +0x1078
    UnkShadowRect m_shadowA;                // +0x10E0
    UnkShadowRect m_shadowB;                // +0x10F0
    float m_ground;                         // +0x1100
    wk::math::cVec m_posA;                  // +0x1110
    wk::math::cVec m_posB;                  // +0x1120
    wk::math::cVec m_from;                  // +0x1130
    wk::math::cVec m_to;                    // +0x1140
    short m_timerA;                         // +0x1150
    short m_timerB;                         // +0x1152
};
float FUN_1802ddf90(const wk::math::cVec* from, float yaw, const wk::math::cVec* to, float maxTurn);  // turn towards

// utb8: event-controlled bank-0x2D0 effect, with an optional three-query startup delay.
class utb8 : public cObjBase {
public:
    utb8();
    virtual ~utb8();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void set(unsigned int startFlag, unsigned int stopFlag, int effect);
    unsigned int m_startFlag;              // +0x1070
    unsigned int m_stopFlag;               // +0x1074
    int m_effect;                          // +0x1078
    int m_queries;                         // +0x107C
};

// utb9: animated rectangular barrier with a circular opening at bone 1.
class utb9 : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    void think();
    bool contact(wk::math::cVec* point);
    void collide();
    unsigned char m_1070[8];
    cObjAtari m_hit;                       // +0x1078
    UnkHitSensor m_sensor;                 // +0x1090
    unsigned char m_10F8[8];
    wk::math::cMatrix m_inverse;           // +0x1100
};

// utba: static collision archive entry, released by vf07.
class utba : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    void* m_atariData;                     // +0x1070
};

// utbb: falling trap with two hit sensors and a ground-aligned secondary bone.
class utbb : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    void think();
    bool playerApproaching();
    void fade();
    void texture();
    void fall();
    void wait();
    void hit();
    void idle();
    void collide();
    void disable();
    cObjAtari m_hit;                       // +0x1070
    UnkHitSensor m_sensorA;                // +0x1088
    UnkHitSensor m_sensorB;                // +0x10F0
    unsigned short m_textureFrame;         // +0x1158
    unsigned char m_disabled;              // +0x115A
    unsigned char m_sensorsReady;          // +0x115B
};
void FUN_180466180(wk::math::cMatrix* out, const wk::math::cVec* normal);

// utbc: rolling/growing ball, with pairwise impulses and quaternion bone rotation. Size 0x1120.
class utbc : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    void think();
    void neighbours();
    __declspec(noinline) void bounce(utbc* other);
    void landBounce();
    void leaveGround();
    void hits();
    void idle();
    bool intercept();
    bool facing();
    bool hitStart();
    bool moving();
    unsigned char countdown();
    bool proximity();
    void reflect();
    void fade();
    void collide();
    void rollBones();
    void grow();
    bool outOfRange();
    void airborne();
    void rolling();
    void empty();
    void disable();
    void launch();
    void brush();
    cObjAtari m_hit;                       // +0x1070
    UnkHitSensor m_sensor;                 // +0x1088
    wk::math::cVec m_quaternion;            // +0x10F0
    unsigned char m_delay;                 // +0x1100
    unsigned char m_sensorReady;           // +0x1101
    unsigned char m_disabled;              // +0x1102
    unsigned char m_outOfRange;            // +0x1103
    unsigned char m_wasHit;                // +0x1104
    unsigned char m_brushTimer;            // +0x1105
    unsigned char m_soundTimer;            // +0x1106
    unsigned char m_1107;
    float m_brushAngle;                    // +0x1108
    wk::math::cVec m_origin;                // +0x1110
};
bool FUN_180493980(void* self, const wk::math::cVec* position, float distance);
extern unsigned char g_unk_180B65F60[];
void FUN_1801bdc30(wk::math::cVec* out, const wk::math::cVec* axis, float angle);
void FUN_1801bdca0(wk::math::cVec* out, const wk::math::cVec* a, const wk::math::cVec* b);
void FUN_1801bdde0(wk::math::cVec* out, const wk::math::cVec* in);
void FUN_1801bd340(wk::math::cMatrix* out, const wk::math::cVec* quaternion);

// utbd: nearby animated set piece, cycling a texture atlas and driving an attached 0xE64 object.
class utbd : public cObjBase {
public:
    utbd();
    virtual ~utbd();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void effects();
    void attachment();
    UnkHitSensor m_sensor;                 // +0x1070
    cObjAtari m_hit;                       // +0x10D8
    unsigned char m_attached;              // +0x10F0
    unsigned char m_effectOn;              // +0x10F1
    unsigned char m_10F2[2];
    UnkShadowRect m_shadowRect;             // +0x10F4
    float m_springA, m_springB, m_lastYaw;  // +0x1104/+0x1108/+0x110C
};
extern unsigned int g_unk_1809C1F40;
cObjBase* FUN_1802df660(int id, int a, int b);

// utbe: bank-0x2D6 falling set piece, lower/upper bone positions fixed by a ground query.
class utbe : public cObjSimple {
public:
    utbe();
    virtual ~utbe();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    UnkHitSensor m_sensor;                 // +0x1070
    unsigned char m_10D8[0xC];
    float m_speed;                         // +0x10E4
    float m_accel;                         // +0x10E8
    wk::math::cVec m_bottom;                // +0x10F0
    wk::math::cVec m_top;                   // +0x1100
    int m_hidden;                          // +0x1110
};
void FUN_180466240(wk::math::cVec* out, const wk::math::cVec* from, const wk::math::cVec* to,
                   unsigned int mask, unsigned int* flags, void** info, __int64 mode);
extern float g_unk_18079E378;

struct UnkLiftStop {
    unsigned char kind;
    unsigned char pad[3];
    unsigned int flag, eventFlag;
    int region;
    float height;
};
extern const UnkLiftStop g_unk_18079E380[];
extern const char g_unk_18067D590[], g_unk_18067D594[], g_unk_18067D598[], g_unk_18067D59C[];

// utcb: vertically travelling platform; stop flags/regions are in a 0x14-byte table.
class utcb : public cObjBase {
public:
    utcb();
    virtual ~utcb();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void detect();
    void wait();
    void move();
    void finish();
    void rotate();
    int region();
    unsigned char ready();
    bool travelling();
    void goTo(unsigned char stop, unsigned char carryPlayer);
    void dispatch();
    void setMode(unsigned char mode);
    void* m_atariData;                      // +0x1070
    unsigned int m_direction;              // +0x1078
    unsigned char m_ready;                 // +0x107C
    unsigned char m_carryPlayer;           // +0x107D
    unsigned char m_stop;                  // +0x107E
    wk::math::cVec m_from;                  // +0x1080
    int m_wait;                            // +0x1090
    float m_speed;                         // +0x1094
    unsigned char m_1098[8];
    float m_top, m_bottom;                 // +0x10A0/+0x10A4
};
bool FUN_1803f3360(void* self, cObj* obj, int region);
void FUN_180481a10(void* camera, void* data, int a, int b, float c, int d, unsigned char e);

// utd1: moving multi-bone actor with bank-0x2E9 effects and four blended motion states.
class utd1 : public cObjBase {
public:
    utd1();
    virtual ~utd1();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    __declspec(noinline) void think();
    void move();
    void empty0();
    void turnMotion();
    void nearMotion();
    void startMotion();
    void farMotion();
    __declspec(noinline) void fade();
    void empty1();
    void bend();
    void warp();
    void sensor(unsigned char on);
    void visible(unsigned char on);
    unsigned char m_shadowData[0xB0];       // +0x1070
    void* m_atariData;                      // +0x1120
    UnkHitSensor m_sensor;                 // +0x1128
    wk::math::cVec m_prevRot;               // +0x1190
    cParts* m_bones[5];                    // +0x11A0
    float m_history[5];                    // +0x11C8
    float m_angles[4];                     // +0x11DC
    unsigned char m_11EC[8];
    float m_speed, m_playerDistance, m_targetAlpha; // +0x11F4/+0x11F8/+0x11FC
    short m_turnTimer;                     // +0x1200
    unsigned char m_1202[2];
    unsigned int m_flags1204;              // +0x1204
    signed char m_effectTimer;             // +0x1208
    wk::math::cVec m_target;                // +0x1210
    unsigned int m_firstRegion;            // +0x1220
    unsigned char m_regionCount;           // +0x1224
};
void FUN_1803ed790(void* self, void* data);
extern const float g_unk_18067D69C, g_unk_18067D6A8, g_unk_18067D6AC, g_unk_18067D698;

class utd2 : public cObjBase {
public:
    utd2();
    virtual ~utd2();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void attach(cObj* obj);
    void setMode(unsigned char mode);
    void follow();
    float m_phase;                         // +0x1070
    cObj* m_follow;                        // +0x1078
    wk::math::cVec m_origin, m_followOrigin; // +0x1080/+0x1090
};

// utd7: delayed pursuit using a ring of player positions (80 allocated, 60 used).
class utd7 : public cObjSimple {
public:
    utd7();
    virtual ~utd7();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void hit();
    void think();
    void idle();
    void charge();
    void pursue();
    void recoil();
    unsigned char m_1070[8];
    void* m_1078;
    UnkHitSensor m_sensor;                 // +0x1080
    cObjAtari m_hit;                       // +0x10E8
    wk::math::cVec m_origin, m_savedRot;     // +0x1100/+0x1110
    wk::math::cVec m_positions[80];        // +0x1120
    unsigned char m_index;                 // +0x1620
    float m_targetAlpha;                   // +0x1624
    signed char m_delay;                   // +0x1628
    float m_lerp;                          // +0x162C
    unsigned char m_contactTimer;          // +0x1630
};

// utd9: sensor/brush-operated barrier, persistent open state from event flags.
class utd9 : public cObjSimple {
public:
    utd9();
    virtual ~utd9();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void hit();
    void think();
    static void setBrushFlag(unsigned int flag);
    unsigned __int64 hitBits();
    unsigned char m_1070[8];
    void* m_atariData;                      // +0x1078
    UnkHitSensor m_sensor;                 // +0x1080
    cObjAtari m_hit;                       // +0x10E8
};
extern unsigned int g_unk_180B6B2C4[];

class utda : public cObjSimple {
public:
    utda();
    virtual ~utda();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void hit();
    void think();
    unsigned char m_1070[8];
    void* m_1078;
    UnkHitSensor m_sensor;
    cObjAtari m_hit;
};
class utdb : public cObjSimple {
public:
    utdb();
    virtual ~utdb();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void hit();
    void trigger();
    void think();
    void open();
    unsigned char m_1070[8];
    void* m_1078;
    UnkHitSensor m_sensor;
    cObjAtari m_hit;
    unsigned char m_soundTimer;
};
class utdc : public cObjSimple {
public:
    utdc();
    virtual ~utdc();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void hit();
    void think();
    unsigned char m_1070[8];
    void* m_1078;
    UnkHitSensor m_sensor;
    cObjAtari m_hit;
};

class utdd : public cObjSimple {
public:
    utdd();
    virtual ~utdd();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void hit();
    void think();
    unsigned char m_1070[8];
    void* m_1078;
    UnkHitSensor m_sensor;
    cObjAtari m_hit;
};
class ute3 : public cObjSimple {
public:
    ute3();
    virtual ~ute3();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void relocate(void* unused, unsigned char position);
    wk::math::cVec m_positions[3];          // +0x1070
    void* m_atariData;                      // +0x10A0
    UnkHitSensor m_sensor;                 // +0x10A8
    cObjAtari m_hit;                       // +0x1110
};
cObj* FUN_1802dbd10(int id, unsigned int set);
class ute8 : public cObjSimple {
public:
    ute8();
    virtual ~ute8();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    cObjAtari m_hit;                       // +0x1070
    UnkHitSensor m_sensor;                 // +0x1088
    int m_model;                          // +0x10F0
    unsigned int m_breakFlags;             // +0x10F4
    int m_bank;                           // +0x10F8
};
extern const unsigned char g_unk_18079E3A8[5];

class ute9 : public cObjSimple {
public:
    ute9();
    virtual ~ute9();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void think();
    void visible(int mode);
    unsigned char m_scroll;
};
class utf2 : public cObjSimple {
public:
    utf2();
    virtual ~utf2();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void hit();
    void think();
    void idle();
    void dark();
    void bright();
    unsigned char m_1070[8];
    void* m_1078;
    UnkHitSensor m_sensor;
    cObjAtari m_hit;
    wk::math::cVec m_origin, m_rotation;
    union { struct { short m_darkTimer, m_brightTimer; }; unsigned int m_timers; };
};
class utf4 : public cObjSimple {
public:
    utf4();
    virtual ~utf4();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void hit();
    void reset();
    void think();
    void trigger();
    unsigned char m_1070[8];
    void* m_atariData;
    void* m_secondary;
    UnkHitSensor m_sensor;
    cObjAtari m_hit;
    wk::math::cMatrix m_secondaryWorld;
};

class utf7 : public cObjSimple {
public:
    utf7();
    virtual ~utf7();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void close();
    void hit();
    void open();
    void think();
    unsigned char m_1070[8];
    void* m_atariData;
    UnkHitSensor m_sensor;
    cObjAtari m_hit;
};
class utf6 : public cObjSimple {
public:
    utf6();
    virtual ~utf6();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void hit();
    void startMarkers(int set, unsigned short delay);
    void resetMarkers(int set);
    void think();
    void map208();
    void map20e();
    void relocate(unsigned int set, unsigned char position);
    void stopPeers(int set);
    void startPeers(int set);
    unsigned char m_1070[8];
    void* m_1078;
    UnkHitSensor m_sensor;
    cObjAtari m_hit;
    utf7* m_gate;                           // +0x1100
    utf4* m_switch;                         // +0x1108
    ut86* m_display;                        // +0x1110
    unsigned char m_attempts, m_completed, m_effectTimer; // +0x1118
    UnkBoneTrail m_trail;                   // +0x1120
};
class utfb : public cObjBase {
public:
    virtual unsigned char init();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    void think();
    void hide();
    __declspec(noinline) void restore();
    void show();
    void fade();
    void idle();
    void freeAtari(void** data);
    void emit();
    void activate();
    void disableCollision();
    void enableModel();
    void enableCollision();
    void setEvent(unsigned int flag);
    void* m_atariData;                      // +0x1070
    unsigned int m_event;                   // +0x1078
    int m_bank;                            // +0x107C
    unsigned int m_flags1080;
};
void* FUN_1803f2e00(void* self, int id);
void FUN_1803f4e40(void* self, int id, unsigned char on);
void FUN_18023eb30(void* obj);
unsigned char FUN_1803ce550(cObj* player);
void FUN_180170650(unsigned int flag);
void FUN_18019d030();
void FUN_18019d480(const wk::math::cVec* position, int on);
void FUN_18019db60(const wk::math::cVec* position, int amount, unsigned char on);
extern const wk::math::cVec g_unk_18079E3B0[22], g_unk_18079E510[9];
unsigned char FUN_18045a6a0(void* self);
cObj* FUN_18045a690(void* self, unsigned char index);

// Event flag bit `flag` (low 16 bits: bit number, high 16 bits: group of 8 words) of the game state block.
inline bool EventFlag(unsigned int flag)
{
    const unsigned int bit = (unsigned short)flag;
    const unsigned int* words = (const unsigned int*)(g_unk_180B205C0 + 0x35C);
    return (words[((unsigned __int64)bit >> 5) + ((unsigned __int64)flag >> 16) * 8] & (0x80000000u >> (bit & 0x1F))) != 0;
}

// ---- not decompiled yet ----
bool FUN_1802df1b0(unsigned char condition);          // set-data condition (0: none)
void FUN_1802dfe00(int id, bool close);
void FUN_18045ae30(int id, int open);
void FUN_180467bc0(int id, int close);
void FUN_18049f520(void* self, unsigned char id, bool on);
void FUN_180198670(cObj* owner, int a, int b);                       // remove an object's effects
void FUN_1803edf90(void* self, unsigned short id);
void FUN_18045aab0(void* self, const wk::math::cVec* position, float radius);
void FUN_1801707c0(unsigned int eventFlag);
extern unsigned char g_unk_180B66800[];
extern unsigned char g_unk_180B65A70[];
void FUN_18045b050(void* buffer);
void FUN_180170830(unsigned int eventFlag);
extern int g_unk_180AF7698;
float FUN_1804b9c70(void* motion);          // length of a motion (frames)
void FUN_1804ba050(cObj* obj, unsigned char* motion, int start, float speed, unsigned short flags);
extern unsigned char g_unk_1809A93C0[];     // collision heap
bool FUN_180467c50(void* atari);
unsigned char FUN_1801bd480();
float FUN_1801bd580();
float FUN_1801bd590();
void FUN_18019c850(int bank, int effect, cObj* owner, float x, float y, float z, float scale, int id);
extern const unsigned short g_unk_18067AAF0[16][2];
int FUN_1802dacb0(const wk::math::cVec* from, float yaw, const wk::math::cVec* to, float angle);
void FUN_180481cc0(void* camera, int mode);
void FUN_1804819b0(void* camera, int mode);
extern wk::math::cVec g_unk_1809C1F20;
extern wk::math::cVec g_unk_1809C1F30;
extern wk::math::cVec g_unk_180B66490;
extern wk::math::cVec g_unk_180B66480;
extern wk::math::cVec g_unk_180B66380;
extern wk::math::cVec g_unk_180B66370;
extern float g_unk_180B663C8;
extern float g_unk_180B663CC;
extern float g_unk_180B663D0;
extern float g_unk_180B663D4;
extern unsigned char g_unk_180B663D8;
hx::Texture* FUN_180436640(void* self, int index, int slot);
extern unsigned char g_unk_180B21800[];
void FUN_180135400(int id);
extern unsigned char g_unk_180AF75A0[];
extern unsigned char g_unk_1809C8970[];
void FUN_1803d33b0(void* self, unsigned int slot, float x, float y, float z, float a, float b);
void FUN_1803d36c0(void* self, unsigned int slot);
extern UnkBlendMode g_unk_180AF757C;
extern UnkBlendMode g_unk_1807A8BE4;
void FUN_180198bb0(int bank, int effect, cObj* owner, void* param, int id);
extern cObj* g_unk_180AF8798;
int FUN_1804af380(void* self, int id);
extern unsigned char g_unk_180B6A9B0[];
extern int g_unk_180B20830;
void FUN_180199500(cObj* obj, int a, int b, unsigned char c);
bool FUN_18023b750(void* self);
extern unsigned char g_unk_1809C1F50[];
extern unsigned short g_unk_180B6B240;
void FUN_18019c730(int bank, int effect, cObj* owner, const wk::math::cVec* position, float scale, int id);
int FUN_1802dc7b0(cObj* owner, const wk::math::cVec* position, float radius, int a,
                  int b, int c, unsigned short d, __int64 e);
unsigned __int64 FUN_1804638b0(wk::math::cVec* position, wk::math::cVec* normal, unsigned int mask,
                              unsigned int mode, unsigned int* flags, void* info);
unsigned short FUN_1801bd6d0();
extern float g_unk_18079E300;
void FUN_1802da3d0(cObj* obj);
int FUN_180334120(cObj* obj);              // partner state: 0..4
void FUN_180334560(cObj* obj, int value);  // partner +0x1310
void FUN_180334650(cObj* obj);
extern const int g_unk_18079E308[];         // 4 (no size: only 8-byte aligned), ut52 bones kept at a fixed yaw
void FUN_1802dd1a0(cObj* obj, const wk::math::cVec* from, const wk::math::cVec* to, float radius, int a, int b,
                   int c, short d);                                   // contact capsule
void FUN_1802de0a0(const wk::math::cVec* from, float yaw, float pitch, const wk::math::cVec* to, float maxYaw,
                   float maxPitch, float* outYaw, float* outPitch);   // aim angles
float FUN_1802da570(float target, float current, float rate, float minStep);   // approach an angle
extern int g_unk_180B6AC40;                  // pad vibration shift
cObj* FUN_1802dbca0(int id);                 // find a live object by id

// utcf: a timed bomb-like set piece (main.dll object 0x1805a61a0..0x1805a6c40, size 0x1110). Idle until its sensor is
// hit (m_phase 1, countdown), then explodes (m_phase 2, effect bank 0x2E7); falls to the ground once armed (m_falling).
class utcf : public cObjBase {
public:
    utcf();
    virtual ~utcf();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void step();
    void trigger();
    void onHit();
    void arm();
    void explode();
    void disarm();
    bool isExploding();

    unsigned char m_phase;                  // +0x1070 0 idle, 1 triggered, 2 exploding
    unsigned char m_1071[3];
    float m_timer;                          // +0x1074 frames left of the current motion
    unsigned char m_falling;                // +0x1078
    unsigned char m_1079[7];
    cObjAtari m_atari;                      // +0x1080
    unsigned char m_1098[8];
    UnkHitSensor m_sensor;                  // +0x10A0
};

// utd0: a bobbing pickup-like piece (main.dll object 0x1805a6b80..0x1805a7100, size 0x10E0). Waits (m_E3C frames),
// fades in, then reacts to the player's distance through its hit volume and a sensor (effect bank 0x2E8).
class utd0 : public cObjSimple {
public:
    utd0();
    virtual ~utd0();
    virtual unsigned char init();
    virtual void vf08();
    virtual void vf09();
    void step();

    void* m_atariData;                      // +0x1070
    UnkHitSensor m_sensor;                  // +0x1078
};