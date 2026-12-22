// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/MouseSettings.cpp. Not built.

// CANDIDATE: MAIN 0x18014d8f0
void MouseSettings::load()
{
    hx::StreamBuffer buffer(0);
    {
        hx::File file;
        if (file.open(path(), hx::File::MODE_READ)) {
            buffer.expandSlack(file.getSize(), false);
            buffer.seek(file.getSize(), hx::Stream::SEEK_TYPE_BEGIN);
            unsigned int size = file.getSize();
            file.read(buffer.getBuffer(), size);
        }
    }
    __int64 version = 0;
    if (buffer.getPosition() != 0) {
        unsigned __int64 size = buffer.getSize();
        m2::json::JsonReader reader((const char*)buffer.getBuffer(), size);
        cameraSensitivity = 1.0f;
        brushSensitivity = 1.0f;
        while (reader.Read()) {
            char key[64];
            size_t length = reader.GetKey(key, 63);
            if (length >= sizeof(key)) __report_rangecheckfailure();
            key[length] = 0;
            if (strcmp("version", key) == 0) {
                if (reader.GetNodeType() == m2::json::JSON_NODE_NUMBER) {
                    version = reader.GetValueAsInteger();
                    if ((int)version != 1) goto defaults;
                }
            } else if (strcmp("cam_sens", key) == 0) {
                cameraSensitivity = (float)reader.GetValueAsNumber();
            } else if (strcmp("fude_sens", key) == 0) {
                brushSensitivity = (float)reader.GetValueAsNumber();
            }
        }
        if ((int)version == 1) return;
    }
defaults:
    cameraSensitivity = 4.5f;
    brushSensitivity = 2.0f;
    save();
}

