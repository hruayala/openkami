#pragma once

#include "wk/OS.h"

namespace m2 {
struct TrophyTask {
    TrophyTask();
    ~TrophyTask();
    bool set(int type, int id, void* argument, unsigned __int64 a,
             unsigned __int64 b, unsigned __int64 c);
    int state;
    int type;
    int* result;
    int id;
    void* argument;
    unsigned __int64 a, b, c;
};

class TrophyManager {
public:
    TrophyManager();
    virtual ~TrophyManager();
    bool initialize(int mode);
    bool start();
    void stop();
    void finalize();
    void process();
    void processTask(int index);
    int unlock(int id);
    int enqueue(int type, int id, void* argument, unsigned __int64 a,
                unsigned __int64 b, unsigned __int64 c);

    int state;
    OSThread thread;
    OSSemaphore semaphore;
    TrophyTask tasks[64];
    union {
        unsigned __int64 indices;
        struct { int readIndex, writeIndex; };
    };
    int mode;
};
}
