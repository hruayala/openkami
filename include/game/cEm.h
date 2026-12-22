// Enemy base, vftable 0x18067E398 (41 slots), 0x11A0 bytes. Names except cEm are provisional.
#pragma once
#include "game/SetPieces.h"

struct UnkEnemyGroup {
    const unsigned char* data;
    unsigned char m_08[0x1C];
    unsigned int flags;                    // +0x24
};
struct UnkEnemyStats {
    int id, health, reward;
    unsigned char values[12];              // +0x0C, variant +0x14, drop count +0x17
};
extern const UnkEnemyStats g_unk_18079E5A0[160];
extern const unsigned char g_unk_18079F4A0[8];
extern const short g_unk_18067E4E0[];
extern const float g_unk_18067E900[];

class cEm : public cObjBase {
public:
    cEm();
    virtual ~cEm();
    virtual bool isCulled();
    virtual unsigned char init();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf13();
    virtual void vf16();
    virtual void vf17();
    virtual int vf18();
    virtual int vf19();
    virtual void vf20();
    virtual void vf21(const wk::math::cVec* position, unsigned short damage);
    virtual void vf22();
    virtual void vf23(float height);
    virtual void vf24();
    virtual void vf25();
    virtual int vf26();
    virtual void vf27();
    virtual void vf28();
    virtual int vf29(int damage, int value);
    virtual int vf30();
    virtual int vf31();
    virtual void vf32(int damage);
    virtual void vf33();
    virtual bool vf34();
    virtual void vf35();
    virtual void vf36();
    virtual float vf37();
    virtual void vf38();
    virtual void vf39(wk::math::cVec* position);
    virtual void vf40(unsigned char on);

    void addGauge(int value);
    void scroll(int model, float u, float v);
    void tickPair();
    int addPair(short value, short timer);
    int checkRemoval();
    void remove();
    void tickStatus();
    void notifyGroup();
    unsigned __int64 sensorBits(UnkHitSensor* sensor);
    void tickTimers();
    void setStatus(int on, int timer);
    __declspec(noinline) int duration(int kind, float scale);
    int durationScaled(int kind);
    float angleToPlayer(float maxTurn);
    void setFlash(int timer);
    void clearShake();
    void shake();
    void startShake(int frames);
    void setTimer(int on, short frames);
    int outsideGroup();
    void damageScaled(int damage);
    void consumeCharge(unsigned char amount);
    bool hasCharge();
    bool frameWindow(float frame);
    bool stepMotionScaled();   // FUN_1804b9c80's result (callers read al)
    void removeNow();
    void clearGauge();
    void award();
    void beginDeath(int mode);
    int fadeDeath(float speed, unsigned char paused);
    void drop(int kind);
    void holdFlash(int frames);
    void setModelColor(int model, const wk::math::sVec* color);
    void setScroll(int model, float u, float v);
    void showModel(int model, unsigned char on);
    void hitEffect(int bone);
    void hitEffectAt(const wk::math::cVec* position);
    int beginHit();
    void heavyEffect(int bone);
    void heavyEffectAt(const wk::math::cVec* position);
    unsigned char updateSlow();
    void resetHealth();
    void resetReward();
    void turnToPlayerScaled(float maxTurn);
    unsigned char parameter(int kind);
    __declspec(noinline) int statsIndex();
    unsigned char byteParameter(int kind);
    unsigned char setByte();
    const wk::math::cMatrix* effectWorld();
    bool hasStatus();
    bool gaugeFull();
    void pulse(short timer, short period, unsigned int a, unsigned int b);
    void setGaugeMax(int value);
    void spawnAttachment();
    void setRadius(float radius);

    wk::math::cVec m_origin;                // +0x1070
    float m_speedScale, m_radius;           // +0x1080/+0x1084
    unsigned int m_1088;
    unsigned char m_108C[12];
    UnkEnemyGroup* m_group;                 // +0x1098
    signed char m_groupIndex;
    unsigned char m_10A1[3];
    float m_range;
    unsigned char m_10A8[8];
    wk::math::cVec m_shake;
    signed char m_shakeCount;
    unsigned char m_10C1[7];
    void* m_parameterData;
    union { struct { short m_pairTimer, m_pairValue; }; unsigned int m_pair; };
    float m_resistance[18];
    unsigned char m_111C[4];
    const wk::math::cMatrix* m_effectWorld;
    unsigned char m_rewardKind;
    unsigned char m_1129[3];
    int m_reward;
    unsigned char m_hits, m_1131;
    signed char m_charge;
    unsigned char m_dropMask, m_1134, m_awarded, m_1136[2];
    short m_statusTimer, m_otherTimer;
    int m_gauge, m_gaugeMax;
    signed char m_flash, m_defaultFlash;
    unsigned char m_1146, m_1147;
    int m_value;
    unsigned char m_114C[4];
    wk::math::cVec m_baseColor;
    short m_pulsePeriod, m_pulseTimer;
    unsigned char m_1164[12];
    wk::math::cVec m_pulseA, m_pulseB;
    int m_flashTimer;
    unsigned char m_1194, m_1195[11];
};

struct Unk_1807A9040;
extern Unk_1807A9040* g_unk_1807A9040;
extern int g_unk_1809C8724;
void FUN_18023ab10(cEm* obj);
void FUN_18023d900(void* group, int index);
void FUN_18023e190(void* group, wk::math::cVec* position);
void FUN_1803fc160(void* self, cObj* obj);
void FUN_1803fc240(void* self, cObj* obj, unsigned char mode);
void FUN_1803f69e0(void* self, int frames);
unsigned char FUN_1803ce790(cObj* player);
float FUN_1803cde70(cObj* player);
void FUN_18019dc70(const wk::math::cVec* position, int amount);
void FUN_1804a6c30(int id, const wk::math::cVec* position);
void FUN_180403af0(void* self, int value, int id);
void FUN_180467d80(void* self, cObj* obj, float radius, wk::math::cVec direction, float strength, unsigned char frames, unsigned char flags);
void FUN_180456870(void* self);
void FUN_18023b0f0(void* self, int frames);
void FUN_1804971c0(void* self, int id, const wk::math::cVec* position, float pitch, float yaw, float speed);
extern unsigned char g_unk_180B65BC0[], g_unk_180B65270[];
extern void* g_unk_1807AB210;
extern float g_unk_180B66394;
void FUN_18019c620(int bank, int effect, cObj* obj, int bone, float x, float y, float z, float scale, int id);
void FUN_1802e2000(cObj* child, cObj* parent);
void FUN_180456e70(void* self, cObj* obj, unsigned char variant);
