// Scene object list (main.dll object 0x180131ce0..0x1801339c0): a table of objects (by set id) that a scene
// spawns or borrows, shows and hides, with per-object key tables of 0x38-byte entries. The object also holds the
// first copies of many exported inline members (cLog, cLogWork, hxPadAssign, cObjAtari) and of the hdlr callback
// handlers (pooled Handler<void, void*>).
// TODO(names): every name here is ours except hdlr::HandlerBase/Handler, hx::hxPadAssign, cLog and cLogWork.
#pragma once
#include "ok_nonzero_bool.h"

#include "flower_api.h"
#include "game/cObj.h"
#include "m2/sync/SyncObject.h"

namespace hdlr {

// A callback record; pools of these are handed out by FUN_180133280.
class HandlerBase {
public:
    HandlerBase() : m_08(0), m_used(false) {}
    virtual ~HandlerBase() {}
    virtual void invoke() = 0;
    virtual bool is(void* func) = 0;

    int m_08;               // +0x08
    OK_BOOL_FIELD m_used;            // +0x0C pool slot taken
};

template <class R, class A>
class Handler : public HandlerBase {
public:
    virtual void invoke() { m_func(m_arg); }
    virtual bool is(void* func) { return (void*)m_func == func; }

    R (*m_func)(A);         // +0x10
    A m_arg;                // +0x18
};

} // namespace hdlr

namespace hx {

// The pad button assignment (exported by main.dll; its methods are in the object at 0x18013c880).
class MAIN_API hxPadAssign {
public:
    hxPadAssign() : m_08(0xFFFF), m_0C(1) {}
    virtual ~hxPadAssign() {}

    int m_08;               // +0x08
    unsigned char m_0C;     // +0x0C
};

} // namespace hx

// Exported by main.dll (TODO(names): fields).
class MAIN_API cLogWork {
public:
    unsigned char m_00;
    unsigned char m_01;
    unsigned char m_02;
    unsigned char m_03;
    unsigned char m_04[0x40];
};

class MAIN_API cLog {
public:
    void setPage(unsigned int page) { m_page = page; }

    unsigned int m_page;    // +0x00
    unsigned char m_04;
    unsigned char m_05;
    unsigned char m_06;
    unsigned char m_07;
    short m_08;
    short m_0A;
    cLogWork m_work[0x40];  // +0x0C
};

// Something an object key points at (TODO(names)).
struct UnkSceneKeyTarget {
    unsigned char m_00[4];
    unsigned short m_04;
};

// One key of a scene object (0x38 bytes).
struct UnkSceneObjKey {
    unsigned char m_flags;          // +0x00 bit 0: inherit a, bit 1: inherit b
    UnkSceneKeyTarget* m_a;         // +0x08
    UnkSceneKeyTarget* m_aLink;     // +0x10
    unsigned char m_aLinkIndex;     // +0x18
    unsigned char m_aIndex;         // +0x19
    unsigned short m_aValue;        // +0x1A
    UnkSceneKeyTarget* m_b;         // +0x20
    UnkSceneKeyTarget* m_bLink;     // +0x28
    unsigned char m_bLinkIndex;     // +0x30
    unsigned char m_bIndex;         // +0x31
    unsigned short m_bValue;        // +0x32
};

// One object of the list (0x48 bytes).
struct UnkSceneObj {
    cObj* m_obj;                    // +0x00
    unsigned int m_id;              // +0x08
    unsigned char m_0C;             // +0x0C
    unsigned char m_0D;             // +0x0D
    unsigned short m_0E;            // +0x0E
    unsigned char m_10[4];
    float m_14;                     // +0x14
    unsigned char m_18[0x20];
    unsigned short m_flags;         // +0x38 bit 0: spawned, bit 1: marked, bit 2: not in a pool
    unsigned char m_3A[6];
    UnkSceneObjKey* m_keys;         // +0x40

    float FUN_1801339c0(unsigned short a, unsigned char b, float c);
    void FUN_180133b40();
    bool FUN_180133b60(unsigned char a, unsigned char b, float c);
    void FUN_180133b90(int a, float b);
    void FUN_180134690();
    unsigned short FUN_180133940(int key);
    unsigned short FUN_180133960(int key);
    unsigned short FUN_180133980(int key);
    unsigned short FUN_1801339a0(int key);
};

// The object source records (8 bytes) the list is built from.
struct UnkSceneObjSource {
    unsigned char m_00[4];
    unsigned char m_04;
    unsigned char m_05[3];
};

// The scene settings (0x1807E57C0).
struct Unk_1807E57C0 {
    int m_00;               // +0x00 compared with 0x5E, 6, 1 (TODO(names): stage?)
    unsigned char m_04[0xC];
    int m_keysPerObj;       // +0x10
    unsigned char m_14[4];
    int m_18;               // +0x18
    float m_1C;             // +0x1C
    unsigned char m_20[0x10];
    unsigned int m_flags;   // +0x30 bit 30: disabled
};
extern Unk_1807E57C0 g_unk_1807E57C0;
unsigned short FUN_180136160(Unk_1807E57C0* self, unsigned short id);

class UnkSceneObjList {
public:
    void FUN_1801324e0();
    unsigned char FUN_180132580(char obj, int key);
    unsigned short FUN_1801325a0(char obj, unsigned char key, unsigned char which);
    unsigned char FUN_180132660();
    unsigned short FUN_180132670(char obj, int key);
    unsigned short FUN_1801326a0(char obj, int key);
    unsigned short FUN_1801326e0(char obj, int key);
    float FUN_180132710(char obj);
    float FUN_180132750(char obj, unsigned char a, unsigned char b, float c);
    char FUN_1801327b0(unsigned short id, char type);
    cObj* FUN_180132850(unsigned short id, char type);
    void FUN_180132920();
    unsigned char FUN_1801329a0();
    bool FUN_1801329b0();
    bool FUN_180132a40(char obj, int key);
    bool FUN_180132a70(char obj, unsigned char a, unsigned char b, float c);
    unsigned char FUN_180132ab0(char obj, int key);
    void FUN_180132ad0(UnkSceneObjKey* keys, int count, __int64 base);
    void FUN_180132c80();
    void FUN_180133040();
    void FUN_180133200();
    void FUN_180133250();
    cObj* FUN_180133440(int id);
    void FUN_1801334a0(UnkSceneObjKey* keys, __int64 base);
    void FUN_180133690(UnkSceneObjSource* sources, int count);
    void FUN_1801336c0(unsigned short id, char type);
    void FUN_1801336f0();
    void FUN_180133790();
    static void FUN_180133800();
    static void FUN_1801338e0(void* list);
    static void FUN_180133900();

    unsigned int m_flags;           // +0x00 bit 0: built
    int m_count;                    // +0x04
    unsigned char m_type;           // +0x08
    UnkSceneObjSource* m_sources;   // +0x10
    UnkSceneObjKey* m_keys;         // +0x18
    UnkSceneObj* m_objs;            // +0x20
    cObj* m_E60;                    // +0x28 the object with id 0xE60
};

// The game's object list (begin/end of the live objects).
struct UnkObjVector {
    cObj** m_begin;
    cObj** m_end;
};
extern UnkObjVector* g_unk_1809C6C18;
extern unsigned int g_unk_180B65F18;

hdlr::Handler<void, void*>* FUN_180133280(void (*func)(void*), void* arg, int pool);

// Loader worker pool (0x180B6C4F0; 0x70-byte jobs at m_jobs).
struct UnkLoaderJob {
    unsigned char m_00[0x18];
    hdlr::Handler<void, void*>* m_handler;  // +0x18
    unsigned char m_20[0x50];
};
struct UnkLoaderPool;
struct UnkLoaderPoolVtbl {
    void* m_00;
    int (*vf01)(UnkLoaderPool* self);           // the current pool index
    int (*vf02)(UnkLoaderPool* self, int a);    // reserve a job (-1: any)
};
struct UnkLoaderPool {
    UnkLoaderPoolVtbl* m_vtbl;
    UnkLoaderJob* m_jobs;           // +0x08
};
extern UnkLoaderPool g_unk_180B6C4F0;
void FUN_1804561c0(UnkLoaderJob* job);
void FUN_1804561d0(void* a);
void FUN_1804567b0(UnkLoaderJob* job);
void FUN_180456520(UnkLoaderJob* job);
extern void* g_unk_180B6C500;

// ---- not decompiled yet ----
unsigned int FUN_1803f2f30(void* self, UnkSceneObjSource* source);
void* FUN_180189be0(void* pool, unsigned int id);
extern void* g_unk_1807A8CB0;
extern unsigned char g_unk_18089BAD0[];
extern unsigned char g_unk_180799B00[];
extern unsigned char g_unk_1809A93C0[];
cObj* FUN_1803ce260(cObj* player);
int FUN_180496e90(void* self);
void FUN_180496500(void* self, int a);
extern void* g_unk_1807AB210;
