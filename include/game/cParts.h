// cParts: base of the actor hierarchy (cParts -> cModel -> cObj -> cObjBase -> game objects) and of the bone parts a
// model's skeleton is made of. RTTI .?AVcParts@@, vftable 0x18067a4f0 (deleting destructor only). Its object
// (0x180211bc0..0x180212600) is src/main/game/cParts.cpp; its free functions keep their address names.
// TODO(names): member names are ours.
#pragma once

#include "wk/Math.h"

class cParts {
public:
    cParts();
    virtual ~cParts();

    wk::math::cMatrix m_local;      // +0x10 local matrix (identity)
    wk::math::cMatrix m_world;      // +0x50 world matrix (identity)
    wk::math::cVec m_90;            // +0x90
    wk::math::cVec* m_localPos;     // +0xA0 -> m_local row 3
    wk::math::cVec* m_worldPos;     // +0xA8 -> m_world row 3
    wk::math::cVec m_rot;           // +0xB0 rotation (radians)
    wk::math::cVec m_scale;         // +0xC0 (1, 1, 1, 1)
    wk::math::cVec m_scale2;        // +0xD0 (1, 1, 1, 1)
    wk::math::cVec m_E0;            // +0xE0 rotation offset
    unsigned char m_rotOrder;       // +0xF0
    cParts* m_next;                 // +0xF8 next part (a model's bones are chained from the model)
    cParts* m_parent;               // +0x100
    float m_yaw;                    // +0x108 extra yaw applied around the world position
    float m_twist;                  // +0x10C extra rotation about x applied last to m_local
    unsigned int m_partFlags;       // +0x110 bit 3: keep m_local, bit 4: keep m_world
};

// ---- cParts functions (object 0x180211bc0..0x180212600, src/main/game/cParts.cpp; address names kept) ----
void InitPartsHeap(unsigned int count);
void ReleasePartsHeap();
unsigned int GetPartsUsed();
void FUN_180212150(cParts* part, const wk::math::cVec* position, const wk::math::cVec* rotation,
                   const wk::math::cVec* scale);                    // rebuild m_local from explicit values
cParts* FUN_180211de0();                                            // new bone part
void FUN_180211ee0(cParts* part);                                   // delete a part
void FUN_180211f90(cParts* part);
void FUN_180212090(cParts* part, wk::math::cMatrix* skin);          // skinning matrix of a bone
void FUN_180212270(cParts* part);                                   // rebuild m_local
void FUN_180212140(cParts* part, unsigned char order);              // set m_rotOrder
void FUN_180212390(cParts* part, unsigned int modelFlags);          // rebuild m_world

// ---- matrix helpers (object around 0x1801bce70) ----
void FUN_1801bce70(wk::math::cMatrix* out, const wk::math::cVec* pos, const wk::math::cVec* rot,
                   const wk::math::cVec* scale, unsigned char order);
void FUN_1801bd200(wk::math::cMatrix* out, const wk::math::cVec* pos);
void FUN_1801bd250(wk::math::cMatrix* out, const wk::math::cMatrix* m, const wk::math::cVec* rot, unsigned char order);
void FUN_1801bd290(wk::math::cMatrix* out, const wk::math::cMatrix* m, const wk::math::cVec* scale);
void FUN_1801bd2d0(wk::math::cMatrix* out, const wk::math::cMatrix* m, const wk::math::cVec* pos);
void FUN_1801bcfa0(wk::math::cMatrix* out, const wk::math::cVec* rot, int order);
// A main.dll copy of cMatrix::Inverse (`jmp [__imp_Inverse]`, object around 0x1801bd200).
void FUN_1801bd240(wk::math::cMatrix* out, const wk::math::cMatrix* m);
// Wraps an angle into (-pi, pi].
float FUN_18013f2e0(float angle);
