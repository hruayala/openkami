// cMcBoot: the boot-time save-data check (main.dll 0x1805fdf40..0x1805ff190): reads etc/McFile.dat (icon and
// picture of the save), checks the free space for the save files, reads the SYSTEM data, plus the two boot
// entry points that run it (McBootRun, McBootThread). Types in game/cMcBoot.h. TODO(names): names are ours,
// except the four sub-state names, which come from the original debug prints.
#include <functional>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

#include "hx/Region.h"
#include "wk/OS.h"

#include "game/Common.h"
#include "game/FileLoader.h"
#include "game/GameFlags.h"
#include "game/Unknown.h"
#include "game/cMcBoot.h"

// 14: the largest value of the SYSTEM data's second field (an .rdata constant the original reads).
extern const int g_unk_18067980C;

static inline void ClearBits(volatile unsigned int* word, unsigned int mask)
{
    unsigned int old;
    do {
        old = *word;
    } while (!casFlag(word, old, old & ~mask));
}

// FUNCTION: MAIN 0x1805fdf40 ??_GcMcBoot@@UEAAPEAXI@Z

// SUPERSEDED: MAIN 0x1805fdfb0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: file-name select emitted as cmov (original branches) and register choice around the space sum.
void cMcBoot::checkFile()
{
    FUN_18018c390(0x32, 0x32, 4, 0, "%s %d", "cMcBoot::CheckFile", m_1FC);
    switch (m_1FC) {
    case 0:
        m_290 = true;
        if (m_280) {
            FUN_1801c4b10();
            m_94 = 1;
            FUN_1801c81d0(0);
        } else {
            FUN_1801c4b10();
            m_94 = 0x20;
        }
        g_unk_1809A9E90.FUN_1801c32c0("OKAMI");
        FUN_1801c1640(1);
        m_2B8 = true;
        g_unk_180B743F8 = 0;
        break;
    case 1:
        if (FUN_1801be520() == 0) {
            g_unk_180B743F8++;
            break;
        }
        if (m_280) {
            switch (m_208) {
            case 0:
                FUN_1801c1620(0x12, 0);
                break;
            case 1:
                FUN_1801c1620(0x11, 0);
                break;
            case 6:
                FUN_1801c1620(2, 0);
                break;
            case 0x13:
                FUN_1801c1620(0x14, 0);
                break;
            default:
                FUN_1801c1620(0xF, 0);
                break;
            }
        } else if (m_208 == 1) {
            m_2B8 = true;
            FUN_1801c1620(0, 2);
        } else {
            m_2B8 = false;
            m_210 = 0;
            FUN_1801c1620(0, 3);
        }
        break;
    case 2: {
        const char* name = "etc/McFile_j.dat";
        if (hx::Region::getSingletonInstance()->getArea() != 0)
            name = "etc/McFile.dat";
        m_228 = g_fileLoader.readAlloc(name, &m_210, m_20C ? &g_unk_1809A93C0 : &g_unk_1809A8C40, 0,
                                       (unsigned int*)&m_238, 0, 0);
        FUN_1801c1640(3);
        break;
    }
    case 3: {
        if (g_fileLoader.getStatus(m_228) != 0)
            break;
        int need = 0;
        if (m_2B8) {
            unsigned int* dat = (unsigned int*)m_210;
            if (dat != 0) {
                int size = m_238;
                m_230 = (char*)dat + DatRof64(dat)[1];
                m_238 = dat[2] - dat[1];
                m_240 = (char*)dat + DatRof64(dat)[2];
                m_248 = size - dat[2];
            }
            McFileEntry files[5] = {
                { 1, "OKAMI", 0x2B6EC0, 0 },
                { 1, "SYSTEM", 0xC, 0 },
                { 1, "ICON0.PNG", m_238, 0 },
                { 1, "PIC1.PNG", m_248, 0 },
                { 0xD, "", 0, 0 },
            };
            need = FUN_180142ba0(5, files) + m_68;
        }
        int free = hx::Region::getSingletonInstance()->getFreeSizeHDDKB();
        if (free < need) {
            m_208 = 2;
            m_68 = need - free;
            FUN_1801c1620(0xF, 0);
        } else {
            m_280 = true;
            FUN_1801c1620(0x13, 0);
        }
        break;
    }
    }
}

// FUNCTION: MAIN 0x1805fe4a0
void cMcBoot::checkTrophyPack()
{
    FUN_18018c390(0x32, 0x32, 4, 0, "%s %d", "cMcBoot::CheckTrophyPack", m_1FC);
    FUN_1801c1620(0, 0);
}

// FUNCTION: MAIN 0x1805fe4f0
void cMcBoot::end()
{
    g_unk_180B6AC45 = m_D8;
    FUN_1801bf6f0();
}

// FUNCTION: MAIN 0x1805fe510
void cMcBoot::vf05()
{
    switch (m_208) {
    case 0:
    case 5:
    case 7:
    case 10:
    case 11:
        m_208 = 0x10;
        break;
    }
    FUN_1801bf7c0();
}

// SUPERSEDED: MAIN 0x1805fe540 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: CAS loop shape (original compares the cmpxchg result with the old value), known residual.
bool cMcBoot::start()
{
    m_20C = false;
    if (!FUN_1801bfb80())
        return false;
    m_90 |= 0x1000000;
    ClearBits(&g_unk_180B6ACC4, 1);
    ClearBits(&g_unk_180B6ACC4, 2);
    ClearBits(&g_unk_180B6ACC8, 0x20000000);
    ClearBits(&g_unk_180B6ACC8, 0x4000);
    g_unk_180B6AC45 = 1;
    FUN_1801c7150("id/idsavecore.idd", 0);
    FUN_1801c1620(0, 0);
    m_280 = false;
    return true;
}

// FUNCTION: MAIN 0x1805fe620
bool cMcBoot::vf02()
{
    return false;
}

// FUNCTION: MAIN 0x1805fe630
void cMcAction::exec()
{
    if (!start())
        m_08 = true;
    while (!m_08) {
        update();
        FUN_1801c81f0(1);
    }
    g_unk_180B6C500->FUN_1804567c0(1);
    end();
}

// SUPERSEDED: MAIN 0x1805fe690 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: cMcBoot constructor is called, not inlined (original inlines cMcSys/gauges/Schedule); CAS loop shape.
void McBootRun()
{
    FlagOn(137);
    g_unk_180B6C4F8->m_10 |= 0x40;
    g_unk_180B6C500->FUN_1804567c0(1);
    cMcBoot boot;
    g_unk_18079BEB0.FUN_1801c2a40();
    boot.exec();
    g_unk_18079BEB0.FUN_1801c2a30();
    g_unk_180B6C4F8->m_10 &= 0xFFBF;
    FlagOff(137);
    FUN_1804561d0(g_unk_180B6C500);
}

// SUPERSEDED: MAIN 0x1805fe8c0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: as McBootRun (constructor not inlined); std::function temporaries.
void McBootThread()
{
    FlagOn(137);
    g_unk_180B6C500->FUN_1804567c0(1);
    cMcBoot boot;
    FUN_1801516c0([&boot]() { boot.FUN_1801c5850(); });
    g_unk_18079BEB0.FUN_1801c2a40();
    boot.exec();
    g_unk_18079BEB0.FUN_1801c2a30();
    FUN_1801516c0(std::function<void()>());
    FlagOff(137);
    FUN_1804561d0(g_unk_180B6C500);
}

// FUNCTION: MAIN 0x1805feb00
void cMcBoot::prepareSpace()
{
    FUN_18018c390(0x32, 0x32, 4, 0, "%s %d", "cMcBoot::PrepareSpace", m_1FC);
    FUN_1801c0160();
    if (m_1FC == 0xD)
        m_08 = true;
}

// FUNCTION: MAIN 0x1805feb60
void cMcBoot::readDataInfo()
{
    FUN_18018c390(0x32, 0x32, 4, 0, "%s %d", "cMcBoot::ReadDataInfo", m_1FC);
    if (m_1FC == 0)
        FUN_1801c81d0(2);
    FUN_1801c10f0();
    if (m_1FC == 7) {
        if (m_290) {
            FUN_1801c6020();
            m_08 = true;
            return;
        }
        FUN_1801c1620(FUN_1801c4980(-1) ? 2 : 3, 0);
    }
}

// SUPERSEDED: MAIN 0x1805fec10 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: stack layout of the file table and clamp codegen.
void cMcBoot::readSystemData()
{
    FUN_18018c390(0x32, 0x32, 4, 0, "%s %d", "cMcBoot::ReadSystemData", m_1FC);
    switch (m_1FC) {
    case 0: {
        m_94 = 1;
        FUN_1801c81d0(1);
        McFileEntry files[3] = {
            { 9, "SYSTEM", 0, 0 },
            { 10, "SYSTEM", (__int64)&m_291, 0xC },
            { 0xD, "", 0, 0 },
        };
        m_260.FUN_1801432f0(3, files);
        FUN_1801c1640(1);
        break;
    }
    case 1:
        g_unk_1809A9E90.FUN_1801c30d0("SYSTEM", &m_260);
        FUN_1801c1640(2);
        break;
    case 2:
        switch (FUN_1801be520()) {
        case 1:
            FUN_1804b5a90();
            g_unk_1809A9E90.FUN_1801c2c90();
            FUN_1801c1620(1, 0);
            {
                int value = m_291.m_08 > g_unk_18067980C ? g_unk_18067980C : m_291.m_08;
                m_291.m_08 = value < 0 ? 0 : value;
            }
            g_unk_18079BEE8 = m_291;
            m_260.FUN_180143100();
            break;
        case 2:
            g_unk_1809A9E90.FUN_1801c2c90();
            switch (m_208) {
            case 1:
            case 6:
                FUN_1801c1620(2, 0);
                break;
            case 0x13:
                FUN_1801c1620(0x14, 0);
                break;
            default:
                FUN_1801c1620(0xF, 0);
                break;
            }
            m_260.FUN_180143100();
            break;
        }
        break;
    }
}

// FUNCTION: MAIN 0x1805feeb0
void cMcBoot::update()
{
    FUN_1801c1740();
    switch (m_1F8) {
    case 0:
        checkFile();
        break;
    case 1:
        readDataInfo();
        break;
    case 0x11:
        FUN_1801bef70();
        break;
    case 2:
        FUN_1801c00e0();
        break;
    case 3:
        prepareSpace();
        break;
    case 0xF:
        FUN_1801c0c90();
        break;
    case 0x10:
        FUN_1801bf7e0();
        break;
    case 0x12:
        readSystemData();
        break;
    case 0x13:
        checkTrophyPack();
        break;
    case 0x14:
        FUN_1801beff0();
        break;
    case 0x15:
        FUN_1801be6d0();
        break;
    }
    FUN_1801c1660();
}

// The lambda's std::function implementation (0x1805ff020..0x1805ff0a7) is generated from McBootThread.

// SUPERSEDED: MAIN 0x1805ff0b0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
// NONMATCHING: switch block order (unverified after the switch rewrite).
void cMcBoot::onResult(int result, cMcBoot* self)
{
    OSWaitSemaphore(&self->m_2B0);
    switch (result) {
    case 0:
        self->m_2A8 = 0x26;
        break;
    case 1:
        self->m_2A8 = 0x27;
        break;
    case 2:
        self->m_2A8 = 0x28;
        break;
    case 3:
        self->m_2A8 = 0x29;
        break;
    default:
        self->m_2A8 = 0x25;
        break;
    }
    self->m_2A0 = 1;
    self->m_2A4 = 0.0f;
    OSSignalSemaphore(&self->m_2B0);
}

// FUNCTION: MAIN 0x1805ff150
void cMcBoot::setDone()
{
    m_2A0 = 3;
    m_2A4 = 1.0f;
}

// FUNCTION: MAIN 0x1805ff170
void cMcBoot::setProgress(float progress)
{
    m_2A4 = progress;
    m_2A0 = 2;
}
