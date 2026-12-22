// FileLoader: main.dll's asynchronous file loader (object 0x1801af3c0..0x1801b1544; one instance at 0x18079a4b0).
// Requests go into a fixed queue of 40 entries, are sorted by priority and read one at a time with the CRI File
// System (a loader, plus a binder when compressed resources are used). When ciphered resources are used, each
// loaded file is copied into one of 16 decrypt slots and deciphered with the data key by a worker thread
// (FileLoader::threadProc) before it is copied back into the request's buffer.
// The data key comes from config/flower.cip, deciphered with a static password (initCipher).
// No RTTI: TODO(names): the class, struct and member names are ours.
#pragma once
#include "ok_nonzero_bool.h"

#include "hx/b32.h"
#include "wk/OS.h"

namespace wk {
namespace mem {
class cHeap;
}
} // namespace wk

// One queued read (0x78 bytes).
struct FileRequest {
    enum {
        FLAG_USED = 1,      // the entry holds a request
        FLAG_SIZE = 2,      // the caller gave the size to read
        FLAG_STARTED = 4,   // the CRI read was issued
    };

    unsigned int flags;         // +0x00
    int id;                     // +0x04 request id (FileLoader::getStatus/cancel)
    unsigned int fileIndex;     // +0x08 from the file table (g_unk_18079A420)
    unsigned int priority;      // +0x0C higher first
    unsigned int offset;        // +0x10 offset in the file
    unsigned int sectors;       // +0x14 size in 2 KiB sectors
    unsigned int size;          // +0x18 bytes to read
    wk::mem::cHeap* heap;       // +0x20 heap the buffer was allocated from (NULL: caller's buffer)
    void* buffer;               // +0x28
    char name[0x40];            // +0x30 path below the resource root
    int retry;                  // +0x70 frames to wait before (re)issuing the read
};

// A file waiting to be deciphered by the worker thread (0x18 bytes).
struct FileDecryptSlot {
    FileDecryptSlot() : request(NULL), data(NULL), cancel(0), ready(0) {}
    ~FileDecryptSlot() {}

    FileRequest* request;       // +0x00
    void* data;                 // +0x08 copy of the file, deciphered in place
    int cancel;                 // +0x10 drop the result (the request went away)
    int ready;                  // +0x14 data is waiting for the worker
};

class FileLoader {
public:
    enum State {
        STATE_IDLE,
        STATE_SCHEDULE,
        STATE_READ,
    };

    FileLoader();
    ~FileLoader();

    // 0: no such request (finished), 1: queued, 2: being read.
    int getStatus(int id);
    void waitIdle(int id);
    void waitIdleAll();
    void sync(int id);
    void syncAll();
    bool exists(const char* name);
    void finalize();
    void initialize();
    void initCipher();
    void update();
    int read(const char* name, void* buffer, int id, unsigned int size, unsigned int offset, unsigned int priority);
    int readAlloc(const char* name, void** buffer, wk::mem::cHeap* heap, int id, unsigned int size, unsigned int offset,
                  unsigned int priority);
    int readAlloc(const char* name, void** buffer, int id, unsigned int size, unsigned int offset, unsigned int priority);
    void readAllocSync(const char* name, void** buffer, int id, unsigned int size, unsigned int offset,
                       unsigned int priority);
    int readAlloc(const char* name, void** buffer, wk::mem::cHeap* heap, int id, unsigned int* size, unsigned int offset,
                  unsigned int priority);
    bool cancel(int id);
    void cancelAll();
    static void* threadProc(void* param);
    void cancelDecrypt(int slot);
    void updateRead();
    static bool makePath(char* path, unsigned __int64 size, const char* name);
    void requestExit();
    const char* getKey();
    unsigned int newId();
    FileRequest* allocRequest();
    void clearRequest(FileRequest* request);
    hx::b32 isDecryptIdle();
    hx::b32 isDecryptDone(int slot);
    hx::b32 isExit();
    int checkLoader();
    hx::b32 endRead(hx::b32 decrypt, hx::b32 wait);
    float getProgress();
    void beginRead(FileRequest* request);
    FileRequest* request(const char* name, void* buffer, wk::mem::cHeap* heap, int id, unsigned int* size,
                         unsigned int offset, unsigned int priority);
    void schedule();
    int getBindStatus();
    int addDecrypt(FileRequest* request);
    static void loadTest();
    void flushDecrypt();
    static void* allocCallback(void* obj, unsigned int size);
    static void freeCallback(void* obj, void* ptr);
    void kick();

private:
    FileRequest* m_current;         // +0x0000 request being read
    FileRequest m_requests[40];     // +0x0008
    int m_queued;                   // +0x12C8 requests counted by the last schedule()
    unsigned int m_nextId;          // +0x12CC
    int m_state;                    // +0x12D0 State
    OK_BOOL_FIELD m_busy;                    // +0x12D4 the busy indicator is shown
    int m_initialized;              // +0x12D8
    void* m_loader;                 // +0x12E0 CriFsLoaderHn
    char* m_key;                    // +0x12E8 data key (NUL-terminated)
    int m_decryptSlot;              // +0x12F0 slot of the current request, -1 if none
    OSThread* m_thread;             // +0x12F8 decrypt worker
    OSSemaphore* m_sema;            // +0x1300 guards m_slots
    FileDecryptSlot m_slots[16];    // +0x1308
    hx::b32 m_exit;                 // +0x1488 asks the worker to exit
    void* m_binder;                 // +0x1490 CriFsBinderHn
    unsigned int m_bindId;          // +0x1498 CriFsBindId, -1 if none
};

extern FileLoader g_fileLoader;
