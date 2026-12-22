// et51..et57: animated scenery actors (0x1802ee900..0x1802f0710).
#include "game/EtPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

extern UnkBlendMode g_unk_180AF7578;
extern UnkBlendMode g_unk_1807A8BE0;
extern UnkBlendMode g_unk_1807A8BE4;

static_assert(sizeof(et51) == 0x1080, "et5x size");

// FUNCTION: MAIN 0x1802ee900
et51::et51() { m_done = 0; m_busy = 0; }

// FUNCTION: MAIN 0x1802ee930
et51::~et51()
{
    for (int i = 0; i < m_modelCount; i++)
        getModel(i)->flags &= 0xFF7FFFFF;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF7578;
    pair.blend0 = g_unk_1807A8BE4;
    setBlendPair(pair);
    m_renderMode = 15;
}

// FUNCTION: MAIN 0x1802ee9c0 ??_Get51@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802eeb50
void et51::vf08()
{
    for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
        record->flags |= 0x40000000;
    updateBones();
    if (m_busy == 0)
        m_done = FUN_1804b9c80(this);
}

// FUNCTION: MAIN 0x1802eebb0
void et51::setMotion(int kind)
{
    m_busy = 0;
    const char* dat;
    switch (kind) {
    case 0:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 2.0f, 0.0f, 0);
        break;
    case 1:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[4], 0, 0, 2.0f, 0.0f, 0);
        break;
    case 2: {
        dat = (const char*)m_E80;
        unsigned char* motion = (unsigned char*)dat + DatRof64(dat)[3];
        FUN_1804ba080(this, motion, 0, 0, 2.0f, ((float)*(unsigned short*)(motion + 4) - 1.0f) - m_frame, 4);
        break;
    }
    }
    m_done = FUN_1804b9c80(this);
}

// FUNCTION: MAIN 0x1802eeca0
et52::et52() { m_done = 0; m_busy = 0; }

// FUNCTION: MAIN 0x1802eecd0
et52::~et52()
{
    for (int i = 0; i < m_modelCount; i++)
        getModel(i)->flags &= 0xFF7FFFFF;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF7578;
    pair.blend0 = g_unk_1807A8BE4;
    setBlendPair(pair);
    m_renderMode = 15;
}

// FUNCTION: MAIN 0x1802eed60 ??_Get52@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802eeed0
void et52::vf08()
{
    for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
        record->flags |= 0x40000000;
    updateBones();
    if (m_busy == 0)
        m_done = FUN_1804b9c80(this);
}

// FUNCTION: MAIN 0x1802ef100
et53::et53() { m_done = 0; m_busy = 0; }

// FUNCTION: MAIN 0x1802ef130
et53::~et53()
{
    for (int i = 0; i < m_modelCount; i++)
        getModel(i)->flags &= 0xFF7FFFFF;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF7578;
    pair.blend0 = g_unk_1807A8BE4;
    setBlendPair(pair);
    m_renderMode = 15;
}

// FUNCTION: MAIN 0x1802ef1c0 ??_Get53@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802ef330
void et53::vf08()
{
    for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
        record->flags |= 0x40000000;
    updateBones();
    if (m_busy == 0)
        m_done = FUN_1804b9c80(this);
}

// FUNCTION: MAIN 0x1802ef560
et54::et54() { m_done = 0; m_busy = 0; }

// FUNCTION: MAIN 0x1802ef590
et54::~et54()
{
    for (int i = 0; i < m_modelCount; i++)
        getModel(i)->flags &= 0xFF7FFFFF;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF7578;
    pair.blend0 = g_unk_1807A8BE4;
    setBlendPair(pair);
    m_renderMode = 15;
}

// FUNCTION: MAIN 0x1802ef620 ??_Get54@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802ef790
void et54::vf08()
{
    for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
        record->flags |= 0x40000000;
    updateBones();
    if (m_busy == 0)
        m_done = FUN_1804b9c80(this);
}

// FUNCTION: MAIN 0x1802ef9c0
et55::et55() { m_done = 0; m_busy = 0; }

// FUNCTION: MAIN 0x1802ef9f0
et55::~et55()
{
    for (int i = 0; i < m_modelCount; i++)
        getModel(i)->flags &= 0xFF7FFFFF;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF7578;
    pair.blend0 = g_unk_1807A8BE4;
    setBlendPair(pair);
    m_renderMode = 15;
}

// FUNCTION: MAIN 0x1802efa80 ??_Get55@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802efbf0
void et55::vf08()
{
    for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
        record->flags |= 0x40000000;
    updateBones();
    if (m_busy == 0)
        m_done = FUN_1804b9c80(this);
}

// FUNCTION: MAIN 0x1802efe20
et56::et56() { m_done = 0; m_busy = 0; }

// FUNCTION: MAIN 0x1802efe50
et56::~et56()
{
    for (int i = 0; i < m_modelCount; i++)
        getModel(i)->flags &= 0xFF7FFFFF;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF7578;
    pair.blend0 = g_unk_1807A8BE4;
    setBlendPair(pair);
    m_renderMode = 15;
}

// FUNCTION: MAIN 0x1802efee0 ??_Get56@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802f0050
void et56::vf08()
{
    for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
        record->flags |= 0x40000000;
    updateBones();
    if (m_busy == 0)
        m_done = FUN_1804b9c80(this);
}

// FUNCTION: MAIN 0x1802f0280
et57::et57() { m_done = 0; m_busy = 0; }

// FUNCTION: MAIN 0x1802f02b0
et57::~et57()
{
    for (int i = 0; i < m_modelCount; i++)
        getModel(i)->flags &= 0xFF7FFFFF;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF7578;
    pair.blend0 = g_unk_1807A8BE4;
    setBlendPair(pair);
    m_renderMode = 15;
}

// FUNCTION: MAIN 0x1802f0340 ??_Get57@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802f04b0
void et57::vf08()
{
    for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
        record->flags |= 0x40000000;
    updateBones();
    if (m_busy == 0)
        m_done = FUN_1804b9c80(this);
}

// NONMATCHING: m_flags update is a memory and/or here (original loads, btr, or, stores); the saved-register homes follow.
// FUNCTION: MAIN 0x1802eea00
unsigned char et51::init()
{
    const char* dat = (const char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        unsigned int flags = m_flags;
        flags &= 0xFFFFEFFF;
        flags |= 0x1000003;
        m_flags = flags;
        for (int i = 0; i < m_modelCount; i++)
            getModel(i)->flags |= 0xA00000;
        UnkBlendPair pair;
        UnkBlendMode mode;
        mode.a = 0;
        mode.b = 2;
        mode.c = 1;
        mode.hi = 5;
        pair.blend1 = g_unk_180AF7578;
        pair.blend0 = mode;
        setBlendPair(pair);
        dat = (const char*)m_E80;
        m_renderMode = 7;
        m_distance = 10;
        m_D8C = 2;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 2.0f, 0.0f, 0);
        m_done = FUN_1804b9c80(this);
        return true;
    }
    return false;
}

// NONMATCHING: same calls and constants; zero-argument setup scheduling and saved rsi differ.
// FUNCTION: MAIN 0x1802eef30
void et52::setMotion(int kind)
{
    m_busy = 0;
    const char* dat;
    switch (kind) {
    case 0: {
        dat = (const char*)m_E80;
        float frame = FUN_1801bd620(1.0f, 8.0f);
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 2.0f, frame, 0);
        break;
    }
    case 1:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[4], 0, 0, 2.0f, 0.0f, 0);
        break;
    case 2:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[5], 0, 0, 1.0f, 0.0f, 0);
        break;
    case 3: {
        dat = (const char*)m_E80;
        unsigned char* motion = (unsigned char*)dat + DatRof64(dat)[3];
        FUN_1804ba080(this, motion, 0, 0, 2.0f, ((float)*(unsigned short*)(motion + 4) - 1.0f) - m_frame, 4);
        break;
    }
    }
    m_done = FUN_1804b9c80(this);
}

// NONMATCHING: EQUIV: cmove instead of the original branch around the 10.
// FUNCTION: MAIN 0x1802ef0e0
void et52::setLod(char wide)
{
    short distance = 2;
    if (wide == 0)
        distance = 10;
    m_distance = distance;
}

// NONMATCHING: m_flags update is a memory and/or here (original loads, btr, or, stores); the saved-register homes follow.
// FUNCTION: MAIN 0x1802ef200
unsigned char et53::init()
{
    const char* dat = (const char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        unsigned int flags = m_flags;
        flags &= 0xFFFFEFFF;
        flags |= 0x1000003;
        m_flags = flags;
        for (int i = 0; i < m_modelCount; i++)
            getModel(i)->flags |= 0xA00000;
        UnkBlendPair pair;
        pair.blend1 = g_unk_180AF7578;
        pair.blend0 = g_unk_1807A8BE0;
        setBlendPair(pair);
        dat = (const char*)m_E80;
        m_renderMode = 7;
        m_D8C = 2;
        m_distance = 2;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 1.0f, 0.0f, 0);
        m_done = FUN_1804b9c80(this);
        m_done = FUN_1804b9c80(this);
        return true;
    }
    return false;
}

// NONMATCHING: same calls and constants; zero-argument setup scheduling and saved rsi differ.
// FUNCTION: MAIN 0x1802ef390
void et53::setMotion(int kind)
{
    m_busy = 0;
    const char* dat;
    switch (kind) {
    case 0: {
        dat = (const char*)m_E80;
        float frame = FUN_1801bd620(1.0f, 8.0f);
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 2.0f, frame, 0);
        break;
    }
    case 1:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[4], 0, 0, 2.0f, 0.0f, 0);
        break;
    case 2:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[5], 0, 0, 1.0f, 0.0f, 0);
        break;
    case 3: {
        dat = (const char*)m_E80;
        unsigned char* motion = (unsigned char*)dat + DatRof64(dat)[3];
        FUN_1804ba080(this, motion, 0, 0, 2.0f, ((float)*(unsigned short*)(motion + 4) - 1.0f) - m_frame, 4);
        break;
    }
    }
    m_done = FUN_1804b9c80(this);
}

// NONMATCHING: EQUIV: cmove instead of the original branch around the 10.
// FUNCTION: MAIN 0x1802ef540
void et53::setLod(char wide)
{
    short distance = 2;
    if (wide == 0)
        distance = 10;
    m_distance = distance;
}

// NONMATCHING: m_flags update is a memory and/or here (original loads, btr, or, stores); the saved-register homes follow.
// FUNCTION: MAIN 0x1802ef660
unsigned char et54::init()
{
    const char* dat = (const char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        unsigned int flags = m_flags;
        flags &= 0xFFFFEFFF;
        flags |= 0x1000003;
        m_flags = flags;
        for (int i = 0; i < m_modelCount; i++)
            getModel(i)->flags |= 0xA00000;
        UnkBlendPair pair;
        pair.blend1 = g_unk_180AF7578;
        pair.blend0 = g_unk_1807A8BE0;
        setBlendPair(pair);
        dat = (const char*)m_E80;
        m_renderMode = 7;
        m_D8C = 2;
        m_distance = 2;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 1.0f, 0.0f, 0);
        m_done = FUN_1804b9c80(this);
        m_done = FUN_1804b9c80(this);
        return true;
    }
    return false;
}

// NONMATCHING: same calls and constants; zero-argument setup scheduling and saved rsi differ.
// FUNCTION: MAIN 0x1802ef7f0
void et54::setMotion(int kind)
{
    m_busy = 0;
    const char* dat;
    switch (kind) {
    case 0: {
        dat = (const char*)m_E80;
        float frame = FUN_1801bd620(1.0f, 8.0f);
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 2.0f, frame, 0);
        break;
    }
    case 1:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[4], 0, 0, 2.0f, 0.0f, 0);
        break;
    case 2:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[5], 0, 0, 1.0f, 0.0f, 0);
        break;
    case 3: {
        dat = (const char*)m_E80;
        unsigned char* motion = (unsigned char*)dat + DatRof64(dat)[3];
        FUN_1804ba080(this, motion, 0, 0, 2.0f, ((float)*(unsigned short*)(motion + 4) - 1.0f) - m_frame, 4);
        break;
    }
    }
    m_done = FUN_1804b9c80(this);
}

// NONMATCHING: EQUIV: cmove instead of the original branch around the 10.
// FUNCTION: MAIN 0x1802ef9a0
void et54::setLod(char wide)
{
    short distance = 2;
    if (wide == 0)
        distance = 10;
    m_distance = distance;
}

// NONMATCHING: m_flags update is a memory and/or here (original loads, btr, or, stores); the saved-register homes follow.
// FUNCTION: MAIN 0x1802efac0
unsigned char et55::init()
{
    const char* dat = (const char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        unsigned int flags = m_flags;
        flags &= 0xFFFFEFFF;
        flags |= 0x1000003;
        m_flags = flags;
        for (int i = 0; i < m_modelCount; i++)
            getModel(i)->flags |= 0xA00000;
        UnkBlendPair pair;
        pair.blend1 = g_unk_180AF7578;
        pair.blend0 = g_unk_1807A8BE0;
        setBlendPair(pair);
        dat = (const char*)m_E80;
        m_renderMode = 7;
        m_D8C = 2;
        m_distance = 2;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 1.0f, 0.0f, 0);
        m_done = FUN_1804b9c80(this);
        m_done = FUN_1804b9c80(this);
        return true;
    }
    return false;
}

// NONMATCHING: same calls and constants; zero-argument setup scheduling and saved rsi differ.
// FUNCTION: MAIN 0x1802efc50
void et55::setMotion(int kind)
{
    m_busy = 0;
    const char* dat;
    switch (kind) {
    case 0: {
        dat = (const char*)m_E80;
        float frame = FUN_1801bd620(1.0f, 8.0f);
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 2.0f, frame, 0);
        break;
    }
    case 1:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[4], 0, 0, 2.0f, 0.0f, 0);
        break;
    case 2:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[5], 0, 0, 1.0f, 0.0f, 0);
        break;
    case 3: {
        dat = (const char*)m_E80;
        unsigned char* motion = (unsigned char*)dat + DatRof64(dat)[3];
        FUN_1804ba080(this, motion, 0, 0, 2.0f, ((float)*(unsigned short*)(motion + 4) - 1.0f) - m_frame, 4);
        break;
    }
    }
    m_done = FUN_1804b9c80(this);
}

// NONMATCHING: EQUIV: cmove instead of the original branch around the 10.
// FUNCTION: MAIN 0x1802efe00
void et55::setLod(char wide)
{
    short distance = 2;
    if (wide == 0)
        distance = 10;
    m_distance = distance;
}

// NONMATCHING: m_flags update is a memory and/or here (original loads, btr, or, stores); the saved-register homes follow.
// FUNCTION: MAIN 0x1802eff20
unsigned char et56::init()
{
    const char* dat = (const char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        unsigned int flags = m_flags;
        flags &= 0xFFFFEFFF;
        flags |= 0x1000003;
        m_flags = flags;
        for (int i = 0; i < m_modelCount; i++)
            getModel(i)->flags |= 0xA00000;
        UnkBlendPair pair;
        pair.blend1 = g_unk_180AF7578;
        pair.blend0 = g_unk_1807A8BE0;
        setBlendPair(pair);
        dat = (const char*)m_E80;
        m_renderMode = 7;
        m_D8C = 2;
        m_distance = 2;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 1.0f, 0.0f, 0);
        m_done = FUN_1804b9c80(this);
        m_done = FUN_1804b9c80(this);
        return true;
    }
    return false;
}

// NONMATCHING: same calls and constants; zero-argument setup scheduling and saved rsi differ.
// FUNCTION: MAIN 0x1802f00b0
void et56::setMotion(int kind)
{
    m_busy = 0;
    const char* dat;
    switch (kind) {
    case 0: {
        dat = (const char*)m_E80;
        float frame = FUN_1801bd620(1.0f, 8.0f);
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 2.0f, frame, 0);
        break;
    }
    case 1:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[4], 0, 0, 2.0f, 0.0f, 0);
        break;
    case 2:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[5], 0, 0, 1.0f, 0.0f, 0);
        break;
    case 3: {
        dat = (const char*)m_E80;
        unsigned char* motion = (unsigned char*)dat + DatRof64(dat)[3];
        FUN_1804ba080(this, motion, 0, 0, 2.0f, ((float)*(unsigned short*)(motion + 4) - 1.0f) - m_frame, 4);
        break;
    }
    }
    m_done = FUN_1804b9c80(this);
}

// NONMATCHING: EQUIV: cmove instead of the original branch around the 10.
// FUNCTION: MAIN 0x1802f0260
void et56::setLod(char wide)
{
    short distance = 2;
    if (wide == 0)
        distance = 10;
    m_distance = distance;
}

// NONMATCHING: m_flags update is a memory and/or here (original loads, btr, or, stores); the saved-register homes follow.
// FUNCTION: MAIN 0x1802f0380
unsigned char et57::init()
{
    const char* dat = (const char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        unsigned int flags = m_flags;
        flags &= 0xFFFFEFFF;
        flags |= 0x1000003;
        m_flags = flags;
        for (int i = 0; i < m_modelCount; i++)
            getModel(i)->flags |= 0xA00000;
        UnkBlendPair pair;
        pair.blend1 = g_unk_180AF7578;
        pair.blend0 = g_unk_1807A8BE0;
        setBlendPair(pair);
        dat = (const char*)m_E80;
        m_renderMode = 7;
        m_D8C = 2;
        m_distance = 2;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 1.0f, 0.0f, 0);
        m_done = FUN_1804b9c80(this);
        m_done = FUN_1804b9c80(this);
        return true;
    }
    return false;
}

// NONMATCHING: same calls and constants; zero-argument setup scheduling and saved rsi differ.
// FUNCTION: MAIN 0x1802f0510
void et57::setMotion(int kind)
{
    m_busy = 0;
    const char* dat;
    switch (kind) {
    case 0: {
        dat = (const char*)m_E80;
        float frame = FUN_1801bd620(1.0f, 8.0f);
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 2.0f, frame, 0);
        break;
    }
    case 1:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[4], 0, 0, 2.0f, 0.0f, 0);
        break;
    case 2:
        dat = (const char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[5], 0, 0, 1.0f, 0.0f, 0);
        break;
    case 3: {
        dat = (const char*)m_E80;
        unsigned char* motion = (unsigned char*)dat + DatRof64(dat)[3];
        FUN_1804ba080(this, motion, 0, 0, 2.0f, ((float)*(unsigned short*)(motion + 4) - 1.0f) - m_frame, 4);
        break;
    }
    }
    m_done = FUN_1804b9c80(this);
}

// NONMATCHING: EQUIV: cmove instead of the original branch around the 10.
// FUNCTION: MAIN 0x1802f06c0
void et57::setLod(char wide)
{
    short distance = 2;
    if (wide == 0)
        distance = 10;
    m_distance = distance;
}
