// The options menu screens: cOptionBase -> cOption -> cOptionEx -> cOptionCalibration, cOptionHelp, ...
// (main.dll). cOption's out-of-line members are in tu_split run 13 (0x180408a30..0x18040b3f0); each screen
// is its own object in run 3 (0x180145800..) and later. The vftables/RTTI give the class names; member
// names are ours (TODO(names)), chosen to keep each object's decorated-name sort order.
#pragma once

#include "m2/input/ActionBits.h"
#include "ok_nonzero_bool.h"

// The options menu root (id/idoption_20.idd; tu_split run 3). TODO(names): fields by offset.
class cOptionParent {
public:
    void FUN_18014a690(int next);

    unsigned char m_000[0xA50];
    int m_A50;          // +0xA50: menu mode (5/6: calibration started from ...)
    unsigned char m_A54[0xA70 - 0xA54];
    void* m_A70;        // +0xA70: shared layout data
    unsigned char m_A78[8];
    OK_BOOL_FIELD m_A80;// +0xA80: close request
};

// The screen layout loaded from an id/*.idd file (cOption +0x18). Code in tu_split run 11.
// TODO(names): class and member names are ours.
class cIddLayout {
public:
    struct Item {
        unsigned char m_00[0x24];
        float m_y;                  // +0x24
        unsigned char m_28[4];
        float m_scaleX;             // +0x2C
        float m_scaleY;             // +0x30
        unsigned char m_34[4];
        union {
            unsigned int m_flags;   // +0x38
            struct {
                unsigned char m_38[3];
                unsigned char m_3B;
            };
        };
        unsigned char m_3C[0x78 - 0x3C];
        unsigned short m_message;   // +0x78
        unsigned char m_7A[0xA8 - 0x7A];
        unsigned int m_flagsA8;     // +0xA8
    };

    cIddLayout();                           // 0x1801b23e0
    Item* getItem(int id);                  // 0x1801b4a00
    void setVisible(int id, bool visible);  // 0x1801b63b0
    void FUN_1801b5360();
    void FUN_1801b55a0();

    void* m_00[5];
    unsigned __int64 m_28;
    unsigned int m_flags;                   // +0x30: bit 28 = loaded
    unsigned int m_34;
    int m_38;
    unsigned char m_3C[0x48 - 0x3C];
};

class cOptionBase {
public:
    virtual ~cOptionBase() {}
    virtual void open() = 0;
    virtual void proc() = 0;
    virtual bool quit() = 0;
    virtual bool isReady() = 0;
    virtual void updateDisp() = 0;
    virtual void refresh() = 0;

    int m_id;                   // +0x08: index into the screen table at *(0x18079ba28)
    cOptionParent* m_parent;    // +0x10
};

class cOption : public cOptionBase {
public:
    virtual void open();                    // 0x18040a340
    virtual void proc();                    // 0x18040a910
    virtual bool quit();                    // 0x18040ac80
    virtual bool isReady() { return true; }
    virtual void updateDisp();              // 0x18040adb0
    virtual void refresh();                 // 0x180408a30

    void setAnim(int id, int anim);                 // 0x1804085a0
    void setLayout(void* idd, bool show);           // 0x18040b1e0
    void setVisible(int id, bool visible);          // 0x18040b380
    void setMessage(int id, int message);           // 0x18040b3a0

    cIddLayout m_layout;        // +0x18
    unsigned char m_60[0x20];
};

class cOptionEx : public cOption {
public:
    cOptionEx() : m_counter(0) {}

    int m_counter;              // +0x80
};

// The pad calibration screen (id/idoptcalibration.idd).
class cOptionCalibration : public cOptionEx {
public:
    enum STATE {
        STATE_BASE,
        STATE_MEASURE,
        STATE_CANCEL,
        STATE_HELP,
        STATE_SAVE,
        STATE_EXIT,
    };

    cOptionCalibration();

    virtual void open();
    virtual void proc();
    virtual bool quit();
    virtual void updateDisp();

    void drawEffect(int arg, float x, float y);
    void dispGuide(int message);
    void moveBase();
    void moveCancel();
    bool moveCheckCancel();
    void moveExit();
    void moveHelp();
    void moveMeasure();
    void moveSave();
    void releaseInput();
    void saveSystemState();
    void setSuspend(bool suspend);
    bool updatePadCheck();
    bool waitKey(m2::LargeBitValue<JOY_ACTIDX, 121> trigger);

    unsigned char m_state;          // +0x88
    unsigned char m_prevState;      // +0x89
    unsigned char m_step;           // +0x8A
    unsigned char m_subStep;        // +0x8B
    unsigned char m_quitStep;       // +0x8C
    unsigned char m_padStep;        // +0x8D
    unsigned char m_8E;
    OK_BOOL_FIELD m_calibrated;     // +0x8F
    OK_BOOL_FIELD m_90;             // +0x90: pad control type is not 5/6
    unsigned int m_timer;           // +0x94
    unsigned __int64 m_savedFlags;  // +0x98
    unsigned short m_savedSound;    // +0xA0
    unsigned short m_angle;         // +0xA2
    OK_BOOL_FIELD m_A4;             // +0xA4: parent mode 5/6
    OK_BOOL_FIELD m_savedBit;       // +0xA5
    unsigned char m_A6;
};
