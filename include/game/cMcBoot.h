// Memory-card (save data) actions: cMcSys -> cMcAction -> cMcBoot (main.dll). cMcSys and cMcAction's
// out-of-line members live around 0x1801be000..0x1801c9000 (not written yet: address names); cMcBoot is the
// boot-time save-data check (0x1805fdf40..0x1805ff190). Layouts come from the inlined constructor in
// McBootRun (0x1805fe690) and the deleting destructor 0x1805fdf40. TODO(names): member names are ours.
#pragma once
#include "ok_nonzero_bool.h"

#include "wk/OS.h"

#include "game/Option.h"

// The HUD gauge base (vftable 0x180679520, 5 slots) and the two gauges cMcSys draws while saving.
class cCockBase {
public:
    cCockBase() {}
    virtual ~cCockBase() {}
    virtual void FUN_1803f6810();
    virtual void FUN_1803f67c0();
    virtual void FUN_1803f6660();
    virtual void FUN_1803f6850();

    cIddLayout m_layout;                    // +0x08
    unsigned char m_50[0x88 - 0x50];
};

class cCockSgLifeGauge : public cCockBase {
public:
    cCockSgLifeGauge() {}
    virtual ~cCockSgLifeGauge() {}
    virtual void FUN_180405dc0();
    virtual void FUN_1804059a0();
    virtual void FUN_180405e40();
};

class cCockSgInkGauge : public cCockBase {
public:
    cCockSgInkGauge() {}
    virtual ~cCockSgInkGauge() {}
    virtual void FUN_180405840();
    virtual void FUN_180405670();
    virtual void FUN_180405410();
    virtual void FUN_180405960();
};

// One file of a save-data request (0x58 bytes). m_48/m_50 are a size and a buffer, or a buffer and a size,
// depending on m_type (1: space check entry, 9/10: read entries, 0xD: end of list).
struct McFileEntry {
    int m_type;
    char m_name[0x40];
    __int64 m_48;
    __int64 m_50;
};

namespace hx {
class SaveDataManager {
public:
    // A queued save-data operation (vftable 0x180672498).
    class Schedule {
    public:
        Schedule() : m_08(0), m_10(0), m_18(0) {}
        virtual ~Schedule() {}
        void FUN_180143100();
        void FUN_1801432f0(int count, McFileEntry* files);

        void* m_08;
        void* m_10;
        int m_18;
    };
};
} // namespace hx

// Required save-data space in KB for `count` files.
int FUN_180142ba0(int count, McFileEntry* files);

class cMcSys {
public:
    __forceinline cMcSys() : m_230(0), m_238(0), m_240(0), m_250(0) {}
    virtual ~cMcSys() {}

    int FUN_1801be520();
    void FUN_1801be6d0();
    void FUN_1801bef70();
    void FUN_1801beff0();
    void FUN_1801bf6f0();
    void FUN_1801bf7c0();
    void FUN_1801bf7e0();
    bool FUN_1801bfb80();
    void FUN_1801c00e0();
    void FUN_1801c0160();
    void FUN_1801c0c90();
    void FUN_1801c10f0();
    // Sets the state and its sub-state.
    void FUN_1801c1620(int state, int sub);
    // Sets the sub-state.
    void FUN_1801c1640(int sub);
    void FUN_1801c1660();
    void FUN_1801c1740();
    bool FUN_1801c4980(int a);
    void FUN_1801c4b10();
    void FUN_1801c5850();
    void FUN_1801c6020();
    void FUN_1801c7150(const char* layout, int a);
    void FUN_1801c81d0(int a);
    // Runs `frames` frames of the save screen (layout, gauges) and yields to the task system.
    void FUN_1801c81f0(int frames);

    OK_BOOL_FIELD m_08;                              // +0x08 finished
    unsigned char m_09[0x20 - 0x09];
    cIddLayout m_20;                        // +0x20
    int m_68;                               // +0x68 missing space (KB)
    int m_6C;
    unsigned char m_70[0x90 - 0x70];
    unsigned int m_90;                      // +0x90 flags
    int m_94;
    unsigned char m_98[0xD8 - 0x98];
    unsigned char m_D8;   // saved frame mode AC45 (2), restored by end(); not a bool: clang normalised it to 1
                          // and the first boot ran menus/loading at 60 Hz with 30 Hz logic (2026-11-16)
    unsigned char m_D9[0xE0 - 0xD9];
    cCockSgLifeGauge m_E0;                  // +0xE0
    cCockSgInkGauge m_168;                  // +0x168
    unsigned char m_1F0[0x1F8 - 0x1F0];
    int m_1F8;                              // +0x1F8 state
    int m_1FC;                              // +0x1FC sub-state
    unsigned char m_200[0x208 - 0x200];
    int m_208;                              // +0x208 result / error
    OK_BOOL_FIELD m_20C;
    void* m_210;                            // +0x210 etc/McFile.dat
    unsigned char m_218[0x228 - 0x218];
    int m_228;                              // +0x228 file request id
    char* m_230;                            // +0x230 icon (ICON0.PNG)
    int m_238;                              // +0x238 file size, then icon size
    char* m_240;                            // +0x240 picture (PIC1.PNG)
    int m_248;                              // +0x248 picture size
    void* m_250;
    unsigned char m_258[8];
};

class cMcAction : public cMcSys {
public:
    virtual bool start() = 0;
    virtual bool vf02() = 0;
    virtual void end() = 0;
    virtual void update() = 0;
    virtual void vf05() = 0;

    __forceinline cMcAction() {}
    void exec();

    hx::SaveDataManager::Schedule m_260;    // +0x260
    OK_BOOL_FIELD m_280;
    unsigned char m_281[0x290 - 0x281];
};

// The system save data (12 bytes, unaligned in cMcBoot).
#pragma pack(push, 1)
struct McSystemData {
    McSystemData();                         // 0x1801c4820
    ~McSystemData();                        // 0x1801c48b0

    unsigned __int64 m_00;
    int m_08;                               // clamped to 0..14
};
#pragma pack(pop)

class cMcBoot : public cMcAction {
public:
    cMcBoot() : m_290(true) {}
    virtual bool start();
    virtual bool vf02();
    virtual void end();
    virtual void update();
    virtual void vf05();

    void checkFile();
    void checkTrophyPack();
    void prepareSpace();
    void readDataInfo();
    void readSystemData();
    static void onResult(int result, cMcBoot* self);
    void setDone();
    void setProgress(float progress);

    OK_BOOL_FIELD m_290;
    McSystemData m_291;                     // +0x291
    unsigned char m_29D[3];
    int m_2A0;                              // +0x2A0 progress state
    float m_2A4;                            // +0x2A4 progress
    int m_2A8;                              // +0x2A8 result message
    OSSemaphore m_2B0;                      // +0x2B0
    OK_BOOL_FIELD m_2B8;
};

void McBootRun();
void McBootThread();

// ---- globals and helpers used by cMcBoot (address names) ----

namespace wk {
namespace mem {
class cHeap;
}
} // namespace wk

// The save-data manager (lock/unlock around a save action, reads and writes by name).
struct Unk_1809A9E90 {
    void FUN_1801c2c90();
    void FUN_1801c30d0(const char* name, hx::SaveDataManager::Schedule* schedule);
    void FUN_1801c32c0(const char* name);
};
extern Unk_1809A9E90 g_unk_1809A9E90;

struct Unk_18079BEB0 {
    void FUN_1801c2a30();
    void FUN_1801c2a40();
};
extern Unk_18079BEB0 g_unk_18079BEB0;

struct Unk_180B6C4F8 {
    unsigned char m_00[0x10];
    unsigned short m_10;
};
extern Unk_180B6C4F8* g_unk_180B6C4F8;

struct Unk_180B6C500;
void FUN_1804561d0(Unk_180B6C500* tasks);

// Debug print (channel, level, ...): printf-style.
void FUN_18018c390(int a, int b, int c, int d, const char* format, ...);
void FUN_1804b5a90();

extern wk::mem::cHeap g_unk_1809A8C40;
extern wk::mem::cHeap g_unk_1809A93C0;
extern unsigned char g_unk_180B6AC45;
extern unsigned int g_unk_180B6ACC4;
extern unsigned int g_unk_180B6ACC8;
extern int g_unk_180B743F8;
extern McSystemData g_unk_18079BEE8;

// Takes a callback that runs while the save screen waits (by value).
#include <functional>
void FUN_1801516c0(std::function<void()> callback);
