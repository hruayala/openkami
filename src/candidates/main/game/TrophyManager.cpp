// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/TrophyManager.cpp. Not built.

// NONMATCHING: original retains an always-false byte comparison before the wait loop.
// CANDIDATE: MAIN 0x180151dc0
void TrophyManager::stop()
{
    if (state == 1) {
        state = 2;
        do { OSYieldThread(1); } while (state != 3);
        OSWaitThreadExit(&thread);
    }
    OSDestroySemaphore(&semaphore);
}

// NONMATCHING: original retains an always-false byte comparison before the wait loop.
// CANDIDATE: MAIN 0x180151e10
void TrophyManager::finalize()
{
    if (state == 1) {
        state = 2;
        do { OSYieldThread(1); } while (state != 3);
        OSWaitThreadExit(&thread);
    }
    OSDestroySemaphore(&semaphore);
}

// NONMATCHING: this/result register allocation and instruction widths differ.
// CANDIDATE: MAIN 0x180151ff0
void TrophyManager::process()
{
    OSWaitSemaphore(&semaphore);
    int index = readIndex;
    int end = writeIndex;
    if (index != end) {
        do {
            OSSignalSemaphore(&semaphore);
            TrophyTask* task = &tasks[index];
            if (task->state == 1) {
                int result = 0;
                task->state = 2;
                switch (task->type) {
                case 1: result = 1; break;
                case 2: result = unlock(task->id); break;
                }
                if (task->result) *task->result = result;
                task->state = 3;
            }
            OSWaitSemaphore(&semaphore);
            index = (index + 1) % 64;
        } while (index != end);
        readIndex = index;
    }
    OSSignalSemaphore(&semaphore);
}

// CANDIDATE: MAIN 0x1801521c0
bool TrophyTask::set(int newType, int newId, void* arg, unsigned __int64 aa,
                     unsigned __int64 bb, unsigned __int64 cc)
{
    if (state != 0) return false;
    a = aa;
    b = bb;
    c = cc;
    state = 1;
    type = newType;
    id = newId;
    argument = arg;
    return true;
}

