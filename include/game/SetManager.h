// Map "set" objects: placement tables of the current map archive (g_unk_180B6B230 / g_unk_180B6B238) that spawn
// objects near the camera and remove them when they leave its range. Two main.dll objects:
//   cSetManager (0x18020fae0..0x180210830): the instance at 0x1809C1E40; "TRE" tables 0-3, "TAT", "ANS", "RNI",
//     the 0x30D/0x30F object pair (four of each) when the map has an "ECT" entry, wait helpers, a force field from
//     the TAT entries (types 0x100-0x102).
//   cSetEntry (0x180210840..0x180211580): one 0x28-byte table entry with its load/spawn state machine (the object's
//     data is requested from the pool of its id class, then the object is created; it is removed again when out of
//     range).
// TODO(names): every name is ours.
#pragma once

#include "game/cObj.h"

#pragma pack(push, 4)
struct cSetEntry {
    cSetEntry();
    ~cSetEntry();

    void updateAns();
    void release();
    void reset();
    void cancel();
    bool request();
    void updateEct();
    void set(unsigned char kind, unsigned char m03, unsigned short id, unsigned char radius, short x, short y, short z,
             unsigned char range, unsigned char rotY);
    void findMotion();
    void findMotionIf101();
    void updateTat();
    void updateTre();
    void drawDebug(unsigned int color);
    void releaseObject();
    void createObject(int unused);
    void createObject2();
    bool isActive();
    bool isLoaded();
    bool isBusy();

    unsigned short id;          // +0x00 object id (0: none, 0xFFFF: removed); id & 0xF00 == 0x500: pool g_unk_180899FB0
    unsigned char kind;         // +0x02 low nibble: 0 createObject2, 1 createObject
    unsigned char m_03;         // +0x03
    unsigned char scale[3];     // +0x04 (x 0.05)
    unsigned char rot[3];       // +0x07 (x 2 degrees)
    short x;                    // +0x0A
    short y;                    // +0x0C
    short z;                    // +0x0E
    unsigned char radius;       // +0x10 (x 10 for motion links)
    unsigned char area;         // +0x11 FUN_1802df290
    unsigned char m_12;         // +0x12
    unsigned char flags;        // +0x13 bit 0/1: hidden in one of the two worlds (FUN_1804af670)
    unsigned char range;        // +0x14
    unsigned char state;        // +0x15 0 idle, 1 loading, 2 spawned, 3 kept
    unsigned char m_16[2];
    unsigned char m_18;         // +0x18
    unsigned char m_19;         // +0x19
    unsigned char m_1A;         // +0x1A
    unsigned char m_1B;         // +0x1B
    unsigned char m_1C[4];
    union {
        unsigned short timer;   // +0x20 while idle: frames until the next try
        cObj* obj;              // +0x20 while spawned
        void* motion;           // +0x20 TAT 0x101: the "MOT" entry it follows
    };
};
#pragma pack(pop)
static_assert(sizeof(cSetEntry) == 0x28, "cSetEntry size");

// A set table: u16 count, then the entries (from +4).
#pragma pack(push, 4)
struct cSetTable {
    unsigned short count;
    unsigned short m_02;
    cSetEntry entries[1];
};
#pragma pack(pop)

struct cSetManager {
    cSetManager();
    ~cSetManager();

    void exec();
    void init();
    void update();
    void findMotions();
    void updateTat();
    void getForce(float* out, const wk::math::cVec* position);      // out: x, y, z
    void countSpecial();
    bool waitAns(int waitPool);
    bool isIdle();
    bool waitTre(int waitPool);
    void cancelEct();
    void clearFlag39();
    void removeEctObjects();
    void setFlag39();

    cSetTable* m_tre[4];        // +0x00 "TRE" 0-3
    cSetTable* m_tat;           // +0x20 "TAT"
    cSetTable* m_ans;           // +0x28 "ANS" (of g_unk_180B6B238)
    void* m_rni;                // +0x30 last "RNI" entry with byte 2 == 0
    int m_busy;                 // +0x38 bit 0: an entry is loading
    cObj* m_ectA[4];            // +0x40 objects 0x30D
    cObj* m_ectB[4];            // +0x60 objects 0x30F
    int m_state;                // +0x80 0..5 (exec)
    unsigned int m_treWait;     // +0x84
    unsigned int m_ansWait;     // +0x88
    int m_special;              // +0x8C entries 0xB04/0xB16/0xB21/0xB2B/0xBB1 in TRE and "TSC"
};
extern cSetManager g_unk_1809C1E40;

// ---- not decompiled yet ----
void FUN_1801885b0(void* pool, unsigned int id);                    // drop a load request
bool FUN_180189170(void* pool, unsigned int id);                    // loaded
bool FUN_180189430(void* pool, unsigned int id, int mode);          // request a load
bool FUN_1801892e0(void* pool, unsigned int id);
bool FUN_1801890b0(void* pool);                                     // nothing pending
cObj* FUN_1802da050(unsigned int id, const wk::math::cVec* position, const wk::math::cVec* rotation,
                    int index, float sx, float sy, float sz, unsigned char a, unsigned char b,
                    unsigned char c, unsigned char d, unsigned char e, unsigned short f, int g, void* h);
cObj* FUN_180206590(unsigned int id, const wk::math::cVec* position, const wk::math::cVec* rotation,
                    unsigned char radius, unsigned char a, unsigned char b, unsigned char c, unsigned char d, float sx,
                    float sy, float sz, unsigned char e);
void FUN_1804b95d0(wk::math::cVec* out, const wk::math::cVec* position, void* motion);
void FUN_1804b9480(wk::math::cVec* out, const wk::math::cVec* position, void* motion, float rate);
bool FUN_1802df290(unsigned char area);
bool FUN_1804af670(void* self, int a);
bool FUN_1803ee990(void* self, unsigned char a);
bool FUN_180493890(void* self, const wk::math::cVec* position, float range);
bool FUN_180493980(void* self, const wk::math::cVec* position, float range);
void FUN_1803e6a90(const wk::math::cVec* position, float size, unsigned int color, int mode);

extern unsigned char g_unk_180B65F60[];         // camera range checks
extern unsigned char g_unk_180B6A9B0[];
extern unsigned char g_unk_180AF75A0[];
extern void* g_unk_180B6B230;                   // current map archive
extern void* g_unk_180B6B238;
extern unsigned int g_unk_180B661D4;            // another flag word (bits 28, 29)
