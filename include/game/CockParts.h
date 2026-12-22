// More cockpit (HUD) parts: classes declared one by one while main.dll 0x1803fae00..0x180407c60 is written.
// Layout notes are in include/game/Cock.h. TODO(names): member names are ours; class names come from RTTI.
#pragma once

#include "game/Cock.h"

// Argument block of the cIddLayout icon queries (FUN_180145350 / FUN_1801452b0).
struct UnkIconQuery {
    int m_pad;                  // g_unk_180B6AC48
    unsigned int m_controlType; // cPad +0x20C
    void* m_layout;
};

// Button icon that shows the skip prompt (size 0x78).
class cCockSkipIcon : public cCockBase {
public:
    virtual void init();
    virtual void reset();
    virtual void move();
    virtual void draw();

    unsigned char m_68;
    unsigned char m_69[3];
    unsigned int m_6C;          // last control type
    int m_70;                   // last pressed device product
    short m_74;
    unsigned char m_76;         // respect (4:3) mode shown
    unsigned char m_77;
};

// Camera-stop prompt (size 0x78).
class cCockStopCam : public cCockBase {
public:
    virtual void init();
    virtual void reset();
    virtual void move();
    virtual void draw();

    unsigned char m_68;
    unsigned char m_69[3];
    unsigned int m_6C;
    int m_70;
    unsigned char m_74[4];
};

// Draw request of the 2D renderer (see FUN_1803e0260).
struct UnkPrimRequest {
    unsigned char m_00[0x38];
    int m_38;
    short m_3C;
    int m_40;
    int m_44;
    int m_48;
};
void FUN_1803e0260(UnkPrimRequest* request);
void* FUN_1801b16c0(void* archive, int index);

// Remaining-lives counter fade (size 0x70).
class cCockRemain : public cCockBase {
public:
    virtual void init();
    virtual void reset();
    virtual void move();
    virtual void draw();

    short m_frame2;                 // +0x68 frames left
    short m_frames2;                // +0x6A fade length
    unsigned char m_active;         // +0x6C
    unsigned char m_6D[3];
};

class cCockJim : public cCockBase {
public:
    virtual void init();
    virtual void draw();

    int m_slot[8];                  // +0x68
    unsigned char m_88;
    unsigned char m_89;
    unsigned char m_8A;
    unsigned char m_8B[5];
};

class cCockMiniGame : public cCockBase {
public:
    virtual void init();
    virtual void reset();
    virtual void draw();

    void* m_68;                     // texture archive
    unsigned char m_70;
    unsigned char m_71;
    unsigned char m_72[6];
};

class cCockSgWalletGauge : public cCockBase {
public:
    virtual void init();
    virtual void draw();

    unsigned char m_68[0x88 - 0x68];
};
