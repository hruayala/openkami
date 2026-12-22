// et51..et57: simple animated scenery actors (main.dll 0x1802ee900..0x1802f0710). All derive from cObjBase, size 0x1080.
// et52..et57 are the same class with different archives. TODO(names): every name is ours.
#pragma once

#include "game/cObjBase.h"

float FUN_1801bd620(float lo, float hi);    // random float in [lo, hi]

#define ET_PIECE_DECL(N)                                                                         \
    class et##N : public cObjBase {                                                              \
    public:                                                                                      \
        et##N();                                                                                 \
        virtual ~et##N();                                                                        \
        virtual bool isCulled();                                                                 \
        virtual unsigned char init();                                                            \
        virtual void vf08();                                                                     \
        void setMotion(int kind);                                                                \
        void setLod(char wide);                                                                  \
        union {                                                                                  \
            unsigned short m_pair;                                                               \
            struct {                                                                             \
                unsigned char m_done;           /* +0x1070 result of the last motion step */     \
                unsigned char m_busy;           /* +0x1071 */                                    \
            };                                                                                   \
        };                                                                                       \
    };

ET_PIECE_DECL(51)
ET_PIECE_DECL(52)
ET_PIECE_DECL(53)
ET_PIECE_DECL(54)
ET_PIECE_DECL(55)
ET_PIECE_DECL(56)
ET_PIECE_DECL(57)

// et34: like et51 (flag byte pair at +0x1070); et35: no extra members (size 0x1070).
ET_PIECE_DECL(34)
class et35 : public cObjBase {
public:
    et35();
    virtual ~et35();
    virtual bool isCulled();
    virtual unsigned char init();
    virtual void vf08();
};
void FUN_1804b9b70(cObj* obj, unsigned char* motion, void* motion2, int start, float speed, float frame,
                   unsigned short flags);   // like FUN_1804ba080 (another motion player)
