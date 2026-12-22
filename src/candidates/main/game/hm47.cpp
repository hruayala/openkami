// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm47.cpp. Not built.

// NONMATCHING: CAS flag reuse, high-bit OR encoding and home slots differ.
// CANDIDATE: MAIN 0x18032a5b0
void FUN_18032a5b0(void* self)
{
    void* data = field<void*>(self, 0x1268);
    if (data && field<unsigned char>(data, 0x1f) == 4) {
        void* other = FUN_1803f49c0(g_unk_1807A8CB0, 0x81a);
        if (other) {
            void* bone = FUN_18020cfd0(other, 1);
            cVec offset;
            float angle = FUN_18013f2e0(field<float>(bone, 0xb4) + field<float>(other, 0xb4));
            FUN_1801bde90(&offset, &field<cVec>(self, 0xea0), angle);
            char* archive = field<char*>(self, 0xe80);
            unsigned table = *(unsigned*)(archive + (size_t)*(unsigned*)archive * 4);
            float scale = *(float*)(archive + *(size_t*)(archive + (size_t)table + 0x18));
            field<cVec*>(self, 0xa8)->x = offset.x * scale + field<cVec*>(other, 0xa8)->x;
            field<cVec*>(self, 0xa8)->y = offset.y * scale + field<cVec*>(other, 0xa8)->y;
            field<cVec*>(self, 0xa8)->z = offset.z * scale + field<cVec*>(other, 0xa8)->z;
            field<float>(self, 0xb4) = angle;
            casOr((char*)self + 0x11ec, 0x80000);
            casOr((char*)self + 0x11ec, 0x40000);
            casOr((char*)self + 0x11ec, 0x100000);
            casOr((char*)self + 0x11f0, 0x80000000);
        }
    }
}

// NONMATCHING: compiler reverses the conditional tail-call branch.
// CANDIDATE: MAIN 0x18032a780
void FUN_18032a780(void* self)
{
    if (field<int>(self, 0x1258) == 0x100) FUN_18032a7a0(self);
    else FUN_180306070(self);
}

