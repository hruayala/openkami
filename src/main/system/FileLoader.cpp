// FileLoader: asynchronous file loading on the CRI File System (main.dll object 0x1801af3c0..0x1801b1544,
// see include/game/FileLoader.h).
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "game/FileLoader.h"
#include "game/Unknown.h"
#include "game/flowerCipher.h"
#include "hx/File.h"
#include "m2/ResourceReadConfig.h"
#include "wk/mem/Heap.h"
#include "wk/mem/New.h"

#if defined(__clang__)
// MSVC's /Oi inlines strcpy; clang calls the CRT's, which main.dll does not link (L2, 2026-11-14)
static char *fl_strcpy(char *d, const char *s)
{
    char *r = d;
    while ((*d++ = *s++) != 0) {
    }
    return r;
}
#define strcpy fl_strcpy
#endif

// FUNCTION: MAIN 0x1801af3c0 ??$safeDelete@X@hx@@YAXAEAPEAX@Z
// FUNCTION: MAIN 0x1801af3f0 ??$safeDeleteArray@D@hx@@YAXAEAPEAD@Z
// FUNCTION: MAIN 0x1801af420 ??0FileDecryptSlot@@QEAA@XZ
// FUNCTION: MAIN 0x1801af4f0 ??1FileDecryptSlot@@QEAA@XZ

static bool isFlagSet(unsigned int flags, int bit)
{
    return (flags >> bit) & 1;
}

// NONMATCHING: the original has an EH frame (state slot, `this` spilled) although no member after m_slots
// can throw; never called (the global's dynamic initializer inlines it).
// SUPERSEDED: MAIN 0x1801af440 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
FileLoader::FileLoader()
    : m_current(NULL), m_queued(0), m_nextId(0), m_state(STATE_IDLE), m_busy(false), m_initialized(0), m_loader(NULL),
      m_key(NULL), m_decryptSlot(-1), m_thread(NULL), m_sema(NULL), m_exit(0), m_binder(NULL), m_bindId(-1)
{
}

// FUNCTION: MAIN 0x1801af500
FileLoader::~FileLoader()
{
    hx::safeDeleteArray(m_key);
    finalize();
}

// FUNCTION: MAIN 0x1801af560
int FileLoader::getStatus(int id)
{
    if (id != 0) {
        if (m_current != NULL && m_current->id == id)
            return 2;
        for (int i = 0; i < 40; i++) {
            if ((m_requests[i].flags & FileRequest::FLAG_USED) && m_requests[i].id == id)
                return 1;
        }
    }
    return 0;
}

// FUNCTION: MAIN 0x1801af5a0
void FileLoader::waitIdle(int id)
{
    while (getStatus(id))
        g_unk_180B6C500->FUN_1804567c0(1);
}

// FUNCTION: MAIN 0x1801af5f0
void FileLoader::waitIdleAll()
{
    while (m_current != NULL)
        g_unk_180B6C500->FUN_1804567c0(1);
}

// FUNCTION: MAIN 0x1801af620
void FileLoader::sync(int id)
{
    while (getStatus(id))
        update();
}

// FUNCTION: MAIN 0x1801af660
void FileLoader::syncAll()
{
    while (m_current != NULL)
        update();
}

// NONMATCHING: ours keeps the 0 for the last argument in rbx (push/pop); the original stores an immediate.
// int/unsigned/pointer types for the last two arguments tried.
// SUPERSEDED: MAIN 0x1801af760 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
bool FileLoader::exists(const char* name)
{
    return g_unk_18079A420.FUN_1801ad580(name, true, NULL, 0) != NULL;
}

// FUNCTION: MAIN 0x1801af790
void FileLoader::finalize()
{
    if (m_initialized) {
        g_fileLoader.cancelAll();
        if (m_thread != NULL) {
            m_exit = 1;
            OSWaitThreadExit(m_thread);
            hx::safeDelete(m_thread);
        }
        if (m_sema != NULL) {
            OSDestroySemaphore(m_sema);
            hx::safeDelete(m_sema);
        }
        m_current = NULL;
        m_queued = 0;
        m_nextId = 0;
        m_state = STATE_IDLE;
        m_busy = false;
        m_initialized = 0;
    }
}

// FUNCTION: MAIN 0x1801af850
void FileLoader::initialize()
{
    memset(m_requests, 0, sizeof(m_requests));
    m_bindId = -1;
    m_nextId = 0;
    m_state = STATE_IDLE;
    m_current = NULL;
    m_queued = 0;
    m_binder = NULL;
    FUN_180087890(allocCallback, NULL);
    FUN_18008787c(freeCallback, NULL);
    FUN_18008ae00(allocCallback, freeCallback, NULL);
    m_initialized = 1;
}

// Loads config/flower.cip through the queue and deciphers the data key from it.
// NONMATCHING: the original tests `data` for NULL before the final delete; our compiler drops that test
// because the memcpy before it already dereferences `data` (safeDelete, an explicit if and a byte loop tried).
// SUPERSEDED: MAIN 0x1801af8d0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FileLoader::initCipher()
{
    m_decryptSlot = -1;
    for (FileDecryptSlot& slot : m_slots) {
        slot.request = NULL;
        slot.data = NULL;
        slot.cancel = 0;
        slot.ready = 0;
    }
    m_exit = 0;
    if (m_thread == NULL && m_sema == NULL) {
        m_thread = HX_NEW OSThread;
        m_sema = HX_NEW OSSemaphore;
        OSInitSemaphore(m_sema, 1);
        OSCreateThread(m_thread, threadProc, this, NULL, 0x2000, 1, 1, 0xFFFFFFFE);
        OSResumeThread(m_thread);
    }
    hx::safeDeleteArray(m_key);
    void* data = NULL;
    sync(readAlloc(g_unk_18079A4A8, &data, 0, 0, 0, 0));
    flowerCipher cipher(g_unk_18079A4A0);
    hx::b32 deciphered = cipher.decrypt(data, 32);
    m_key = HX_NEW char[33];
    memcpy(m_key, data, 32);
    m_key[32] = '\0';
    hx::safeDelete(data);
}

// FUNCTION: MAIN 0x1801afb40
void FileLoader::update()
{
    const unsigned int flags = g_unk_180B6B2AC;
    if (!isFlagSet(flags, 15) && isFlagSet(flags, 7) && (!g_unk_1807A9C20->m_22 || !g_unk_1807A9C20->m_25)
        && (!g_unk_1807A9C20->m_23 || !g_unk_1807A9C20->m_25)) {
        if (m_queued > 10 && !m_busy) {
            m_busy = true;
            g_unk_1807A9C08->FUN_180437030();
        }
    } else if (m_busy) {
        m_busy = false;
        g_unk_1807A9C08->FUN_180437210();
    }
    switch (m_state) {
    case STATE_SCHEDULE:
        schedule();
        break;
    case STATE_READ:
        updateRead();
        break;
    default:
        kick();
        break;
    }
}

// FUNCTION: MAIN 0x1801afc20
int FileLoader::read(const char* name, void* buffer, int id, unsigned int size, unsigned int offset, unsigned int priority)
{
    FileRequest* req = request(name, buffer, NULL, id, &size, offset, priority);
    if (req == NULL)
        return 0;
    if (m_current == NULL)
        schedule();
    return req->id;
}

// FUNCTION: MAIN 0x1801afc90
int FileLoader::readAlloc(const char* name, void** buffer, wk::mem::cHeap* heap, int id, unsigned int size,
                          unsigned int offset, unsigned int priority)
{
    *buffer = NULL;
    FileRequest* req = request(name, NULL, heap, id, &size, offset, priority);
    if (req == NULL)
        return 0;
    *buffer = req->buffer;
    if (m_current == NULL)
        schedule();
    return req->id;
}

// FUNCTION: MAIN 0x1801afdc0
void FileLoader::readAllocSync(const char* name, void** buffer, int id, unsigned int size, unsigned int offset,
                               unsigned int priority)
{
    sync(readAlloc(name, buffer, id, size, offset, priority));
}

// FUNCTION: MAIN 0x1801afe30
int FileLoader::readAlloc(const char* name, void** buffer, wk::mem::cHeap* heap, int id, unsigned int* size,
                          unsigned int offset, unsigned int priority)
{
    *buffer = NULL;
    if (size != NULL)
        *size = 0;
    FileRequest* req = request(name, NULL, heap, id, size, offset, priority);
    if (req == NULL)
        return 0;
    *buffer = req->buffer;
    if (m_current == NULL)
        schedule();
    return req->id;
}

// FUNCTION: MAIN 0x1801afed0
bool FileLoader::cancel(int id)
{
    bool cancelled = false;
    if (m_initialized && m_current != NULL) {
        if (m_current->id == id) {
            if (m_loader != NULL || m_binder != NULL) {
                if (m_loader != NULL)
                    FUN_18008fb10(m_loader);
                endRead(0, 0);
            }
            m_current = NULL;
            schedule();
            return true;
        }
        for (int i = 0; i < 40; i++) {
            if (m_requests[i].id == id) {
                memset(&m_requests[i], 0, sizeof(FileRequest));
                cancelled = true;
            }
        }
    }
    return cancelled;
}

// FUNCTION: MAIN 0x1801affb0
void FileLoader::cancelAll()
{
    if (!m_initialized)
        return;
    if (m_current != NULL) {
        if (m_loader != NULL || m_binder != NULL) {
            if (m_loader != NULL)
                FUN_18008fb10(m_loader);
            endRead(0, 0);
        }
        m_current = NULL;
    }
    while (!isDecryptIdle()) {
    }
    memset(m_requests, 0, sizeof(m_requests));
    m_state = STATE_IDLE;
}

// FUNCTION: MAIN 0x1801b0040
void* FileLoader::threadProc(void* param)
{
    FileLoader* self = (FileLoader*)param;
    while (!self->isExit()) {
        self->flushDecrypt();
        OSYieldThread(10);
    }
    OSExitThread(self->m_thread, NULL, NULL, NULL);
    return NULL;
}

// FUNCTION: MAIN 0x1801b01c0
void FileLoader::cancelDecrypt(int slot)
{
    if (m_initialized) {
        OSWaitSemaphore(m_sema);
        m_slots[slot].cancel = 1;
        OSSignalSemaphore(m_sema);
    }
}

// FUNCTION: MAIN 0x1801b0210
void FileLoader::updateRead()
{
    g_unk_1807AA148->FUN_18048a260(0);
    switch (getBindStatus()) {
    case 2:
        switch (checkLoader()) {
        case 0:
        case 2:
            if (endRead(1, 0)) {
                m_state = STATE_SCHEDULE;
                schedule();
            }
            break;
        case 3:
            g_unk_1807AA148->FUN_18048a1e0(0x65, 0);
            if (m_current->retry <= 0) {
                m_current->retry = 30;
                char path[256];
                memset(path, 0, sizeof(path));
                makePath(path, sizeof(path), m_current->name);
                FUN_18008f588(m_loader, NULL, path, m_current->offset, m_current->size, m_current->buffer,
                              m_current->sectors << 11);
                m_current->flags |= FileRequest::FLAG_STARTED;
            } else {
                m_current->retry--;
            }
            break;
        }
        break;
    case 3:
    case 5:
        g_unk_1807AA148->FUN_18048a1e0(0x65, 0);
        break;
    }
}

// SUPERSEDED: MAIN 0x1801b0390 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
bool FileLoader::makePath(char* path, unsigned __int64 size, const char* name)
{
    if (path != NULL && name != NULL) {
        char root[128];
        memset(root, 0, sizeof(root));
        sprintf(root, "%s%s", hx::GetPathFileRoot(), FUN_1801af1d0());
        if (strlen(name) + strlen(root) + 1 <= size) {
            sprintf(path, "%s%s", root, name);
            return true;
        }
    }
    return false;
}

// FUNCTION: MAIN 0x1801b0470
void FileLoader::requestExit()
{
    m_exit = 1;
}

// FUNCTION: MAIN 0x1801b0480
const char* FileLoader::getKey()
{
    return m_key;
}

// FUNCTION: MAIN 0x1801b0490
unsigned int FileLoader::newId()
{
    if (++m_nextId == 0)
        ++m_nextId;
    return m_nextId;
}

// FUNCTION: MAIN 0x1801b04b0
FileRequest* FileLoader::allocRequest()
{
    int i;
    for (i = 0; i < 40; i++) {
        if (!(m_requests[i].flags & FileRequest::FLAG_USED))
            return &m_requests[i];
    }
    syncAll();
    for (i = 0; i < 40; i++) {
        if (!(m_requests[i].flags & FileRequest::FLAG_USED))
            return &m_requests[i];
    }
    return NULL;
}

// FUNCTION: MAIN 0x1801b0550
void FileLoader::clearRequest(FileRequest* req)
{
    memset(req, 0, sizeof(FileRequest));
}

// FUNCTION: MAIN 0x1801b0560
hx::b32 FileLoader::isDecryptIdle()
{
    hx::b32 idle = true;
    if (!m_initialized)
        return idle;
    OSWaitSemaphore(m_sema);
    for (FileDecryptSlot& slot : m_slots) {
        if (slot.ready) {
            idle = false;
            break;
        }
    }
    OSSignalSemaphore(m_sema);
    return idle;
}

// FUNCTION: MAIN 0x1801b0600
hx::b32 FileLoader::isDecryptDone(int slot)
{
    if (!m_initialized)
        return true;
    return m_slots[slot].ready == 0;
}

// FUNCTION: MAIN 0x1801b0650
hx::b32 FileLoader::isExit()
{
    return m_exit;
}

// FUNCTION: MAIN 0x1801b0670
int FileLoader::checkLoader()
{
    int status = 3;
    FUN_18008f480(m_loader, &status);
    switch (status) {
    case 0:
    case 2:
        if (m_current->retry == 0)
            return status;
        break;
    case 1:
        break;
    default:
        return status;
    }
    if (m_current->retry != 0)
        m_current->retry--;
    FileRequest* req = m_current;
    if (req->retry == 0 && !(req->flags & FileRequest::FLAG_STARTED)) {
        char path[256];
        memset(path, 0, sizeof(path));
        makePath(path, sizeof(path), req->name);
        if (m_binder == NULL || m_bindId == -1) {
            FUN_18008f588(m_loader, NULL, path, m_current->offset, m_current->size, m_current->buffer,
                          m_current->sectors << 11);
        } else {
            __int64 size = 0;
            FUN_180089dec(m_binder, 0, &size);
            FUN_18008f6d4(m_loader, m_binder, 0, 0, size, m_current->buffer, m_current->sectors << 11);
        }
        m_current->flags |= FileRequest::FLAG_STARTED;
    }
    return 1;
}

// FUNCTION: MAIN 0x1801b07f0
hx::b32 FileLoader::endRead(hx::b32 decrypt, hx::b32 wait)
{
    if (m_current == NULL)
        return false;
    if (m_decryptSlot < 0) {
        if (m_current->heap != NULL)
            wk::mem::_MemoryRealloc(m_current->buffer, m_current->size, 16, *m_current->heap);
        if (m_decryptSlot < 0 && decrypt
            && m2::ResourceReadConfig::getSingletonInstance()->GetUseCipherResource())
            m_decryptSlot = addDecrypt(m_current);
    }
    if (m_decryptSlot >= 0) {
        if (decrypt) {
            if (!isDecryptDone(m_decryptSlot))
                return false;
        } else {
            cancelDecrypt(m_decryptSlot);
        }
    }
    if (wait) {
        while (!isDecryptIdle()) {
        }
    }
    m_decryptSlot = -1;
    if (m_loader != NULL) {
        FUN_18008ef9c(m_loader);
        m_loader = NULL;
    }
    if (m_bindId != -1) {
        FUN_18008af84(m_bindId);
        m_bindId = -1;
    }
    if (m_binder != NULL) {
        FUN_180088bd8(m_binder);
        m_binder = NULL;
    }
    memset(m_current, 0, sizeof(FileRequest));
    m_current = NULL;
    return true;
}

// TODO: what this returned once; the shipped code only reads m_current and returns 0.
// FUNCTION: MAIN 0x1801b0950
float FileLoader::getProgress()
{
    FileRequest* volatile req = m_current;
    return 0.0f;
}

// FUNCTION: MAIN 0x1801b0960
void FileLoader::beginRead(FileRequest* req)
{
    char path[256];
    memset(path, 0, sizeof(path));
    makePath(path, sizeof(path), req->name);
    req->retry = 2;
    if (m2::ResourceReadConfig::getSingletonInstance()->GetUseCompressedResource())
        FUN_180088ad4(&m_binder);
    FUN_18008ef74(&m_loader);
    if (m_loader == NULL) {
        memset(m_current, 0, sizeof(FileRequest));
        m_current = NULL;
        m_state = STATE_SCHEDULE;
        schedule();
    } else if (m2::ResourceReadConfig::getSingletonInstance()->GetUseCompressedResource()) {
        FUN_18008858c(m_binder, NULL, path, NULL, 0, &m_bindId);
    } else if (req->retry == 0 && !(req->flags & FileRequest::FLAG_STARTED)) {
        FUN_18008f588(m_loader, NULL, path, req->offset, req->size, req->buffer, req->sectors << 11);
        req->flags |= FileRequest::FLAG_STARTED;
    }
}

// SUPERSEDED: MAIN 0x1801b0ad0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
FileRequest* FileLoader::request(const char* name, void* buffer, wk::mem::cHeap* heap, int id, unsigned int* size,
                                 unsigned int offset, unsigned int priority)
{
    FileRequest* req = allocRequest();
    if (req == NULL)
        return NULL;
    char path[64];
    req->fileIndex = g_unk_18079A420.FUN_1801addc0(name, &req->size, 0, path, sizeof(path));
    req->heap = heap;
    req->sectors = (req->size + 0x7FF) >> 11;
    strcpy(req->name, path);
    if (req->sectors != 0) {
        req->flags = FileRequest::FLAG_USED;
        if (id == 0)
            id = newId();
        req->id = id;
        req->priority = priority;
        req->offset = offset;
        req->buffer = buffer;
        if (size != NULL) {
            if (*size != 0) {
                req->sectors = (*size + 0x7FF) >> 11;
                req->flags |= FileRequest::FLAG_SIZE;
                req->size = *size;
            } else {
                *size = req->size;
            }
        }
        if (heap == NULL)
            return req;
        req->buffer = wk::mem::_MemoryAlloc(req->sectors << 11, 32, *heap);
        if (req->buffer == NULL) {
            memset(req, 0, sizeof(FileRequest));
            return NULL;
        }
        return req;
    }
    return NULL;
}

// FUNCTION: MAIN 0x1801b0c50
void FileLoader::schedule()
{
    m_queued = 0;
    // Close the gaps: move every request to the front.
    for (int i = 0; i < 40; i++) {
        if (!(m_requests[i].flags & FileRequest::FLAG_USED)) {
            int j;
            for (j = i + 1; j < 40; j++) {
                if (m_requests[j].flags & FileRequest::FLAG_USED) {
                    m_requests[i] = m_requests[j];
                    memset(&m_requests[j], 0, sizeof(FileRequest));
                    break;
                }
            }
            if (j == 40)
                break;
        }
    }
    // Sort by priority (highest first).
    for (int i = 0; i < 39; i++) {
        if (!(m_requests[i].flags & FileRequest::FLAG_USED))
            break;
        FileRequest* best = &m_requests[i];
        for (int j = i + 1; j < 40; j++) {
            if ((m_requests[j].flags & FileRequest::FLAG_USED) && best->priority < m_requests[j].priority)
                best = &m_requests[j];
        }
        if (&m_requests[i] != best) {
            FileRequest tmp = m_requests[i];
            m_requests[i] = *best;
            *best = tmp;
        }
        m_queued++;
    }
    if (m_requests[0].flags & FileRequest::FLAG_USED) {
        m_current = &m_requests[0];
        beginRead(&m_requests[0]);
        m_state = STATE_READ;
        return;
    }
    m_state = STATE_IDLE;
    if (g_unk_1807AA148->FUN_18048ae40()) {
        g_unk_1807AA148->FUN_18048a370(4);
        g_unk_1807AA148->FUN_18048a370(6);
        g_unk_1807AA148->FUN_18048a370(5);
    }
}

// FUNCTION: MAIN 0x1801b0f20
int FileLoader::getBindStatus()
{
    if (m_binder == NULL)
        return 2;
    int status;
    FUN_18008a230(m_bindId, &status);
    return status;
}

// NONMATCHING: only the rotation of the free-slot loop (`jb loop; jmp done` vs `jae done; jmp loop`) and the
// address arithmetic for m_slots[index] differ (five loop shapes tried).
// SUPERSEDED: MAIN 0x1801b0f60 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
int FileLoader::addDecrypt(FileRequest* req)
{
    hx::b32 found = false;
    for (FileDecryptSlot& slot : m_slots) {
        if (slot.request == NULL) {
            found = true;
            break;
        }
    }
    if (!found) {
        while (!isDecryptIdle()) {
        }
    }
    int result = -1;
    OSWaitSemaphore(m_sema);
    unsigned int i = 0;
    FileDecryptSlot* slot = m_slots;
    do {
        if (slot->request == NULL)
            goto found;
        i++;
        slot++;
    } while (i < 16);
    goto done;
found:
    {
        const int index = i;
        m_slots[index].data = NULL;
        m_slots[index].cancel = 0;
        m_slots[index].ready = 0;
        m_slots[index].request = req;
        m_slots[index].data = wk::mem::_MemoryAlloc(req->size, 16, g_unk_1809A9D10);
        if (m_slots[index].data == NULL) {
            OSSignalSemaphore(m_sema);
            while (!isDecryptIdle()) {
            }
            OSWaitSemaphore(m_sema);
            m_slots[index].data = wk::mem::_MemoryAlloc(req->size, 16, g_unk_1809A9D10);
        }
        memcpy(m_slots[index].data, req->buffer, req->size);
        m_slots[index].ready = 1;
        result = i;
    }
done:
    OSSignalSemaphore(m_sema);
    return result;
}

// Unused: reads a fixed list of files once, then runs the CRI server forever.
// FUNCTION: MAIN 0x1801b10d0
void FileLoader::loadTest()
{
    struct Entry {
        void* loader;
        int status;
        const char* name;
        void* buffer;
        int result;
    };
    Entry entries[14] = {
        { NULL, 3, "/shader.fx", NULL, 0 },
        { NULL, 3, "/SHADER.FX", NULL, 0 },
        { NULL, 3, "/palmenu.bin", NULL, 0 },
        { NULL, 3, "/PalMenu.bin", NULL, 0 },
        { NULL, 3, "/palmenu_j.bin", NULL, 0 },
        { NULL, 3, "/PalMenu_j.bin", NULL, 0 },
        { NULL, 3, "/jp/palmenu.bin", NULL, 0 },
        { NULL, 3, "/jp/PalMenu.bin", NULL, 0 },
        { NULL, 3, "/jp/palmenu_j.bin", NULL, 0 },
        { NULL, 3, "/jp/PalMenu_j.bin", NULL, 0 },
        { NULL, 3, "/jp/etc/palmenu.bin", NULL, 0 },
        { NULL, 3, "/jp/etc/PalMenu.bin", NULL, 0 },
        { NULL, 3, "/jp/etc/palmenu_j.bin", NULL, 0 },
        { NULL, 3, "/jp/etc/PalMenu_j.bin", NULL, 0 },
    };
    void* buffer = malloc(0x5000);
    for (int i = 0; i < 14; i++) {
        char path[256];
        sprintf(path, "%s%s", hx::GetPathFileRoot(), entries[i].name);
        entries[i].buffer = buffer;
        FUN_18008ef74(&entries[i].loader);
        FUN_18008f588(entries[i].loader, NULL, path, 0, 0x5000, buffer, 0x5000);
        FUN_18008ef9c(entries[i].loader);
    }
    for (;;)
        FUN_180086cc8();
}

// FUNCTION: MAIN 0x1801b13a0
void FileLoader::flushDecrypt()
{
    for (FileDecryptSlot& slot : m_slots) {
        if (slot.ready) {
            if (!slot.cancel && m_key != NULL) {
                flowerCipher cipher(m_key);
                cipher.decrypt(slot.data, slot.request->size);
            }
            OSWaitSemaphore(m_sema);
            if (!slot.cancel)
                memcpy(slot.request->buffer, slot.data, slot.request->size);
            wk::mem::_MemoryFreeHeap(slot.data, g_unk_1809A9D10);
            slot.request = NULL;
            slot.data = NULL;
            slot.cancel = 0;
            slot.ready = 0;
            OSSignalSemaphore(m_sema);
        }
    }
}

// FUNCTION: MAIN 0x1801b14e0
void* FileLoader::allocCallback(void* obj, unsigned int size)
{
    return wk::mem::_MemoryAlloc(size, 16, wk::mem::SystemHeap);
}

// FUNCTION: MAIN 0x1801b1500
void FileLoader::freeCallback(void* obj, void* ptr)
{
    wk::mem::_MemoryFreeHeap(ptr, wk::mem::SystemHeap);
}

// FUNCTION: MAIN 0x1801b1520
void FileLoader::kick()
{
    for (int i = 0; i < 40; i++) {
        if (m_requests[i].flags & FileRequest::FLAG_USED) {
            m_state = STATE_SCHEDULE;
            return;
        }
    }
}
