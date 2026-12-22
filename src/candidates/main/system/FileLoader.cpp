// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/system/FileLoader.cpp. Not built.

// CANDIDATE: MAIN 0x1801afd20
int FileLoader::readAlloc(const char* name, void** buffer, int id, unsigned int size, unsigned int offset,
                          unsigned int priority)
{
    wk::mem::cHeap* heap = wk::mem::MemDefaultHeapPtr;
    *buffer = NULL;
    FileRequest* req = request(name, NULL, heap, id, &size, offset, priority);
    if (req == NULL)
        return 0;
    *buffer = req->buffer;
    if (m_current == NULL)
        schedule();
    return req->id;
}

