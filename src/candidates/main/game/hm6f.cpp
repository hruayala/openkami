// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm6f.cpp. Not built.

// CANDIDATE: MAIN 0x180331ee0
void FUN_180331ee0(void* self)
{
    cModelRecord* model = ((cModel*)self)->getModel(2);
    cParts* bone = ((cModel*)self)->getBone(0x14);
    char* archive = field<char*>(self, 0xe80);
    unsigned int* words = (unsigned int*)archive;
    float alpha = field<float>(model, 0x5c);
    if (field<char*>(self, 0xf38) == archive + field<size_t>(archive, (size_t)words[words[0]] + 0x2b8)) {
        if (alpha < 1.0f) field<float>(model, 0x5c) = alpha + 0.05f;
        if (field<float>(model, 0x5c) > 1.0f) field<float>(model, 0x5c) = 1.0f;
        field<unsigned int>(bone, 0x110) &= ~0x10u;
        return;
    }
    if (alpha > 0.0f) field<float>(model, 0x5c) = alpha - 0.05f;
    if (0.0f > field<float>(model, 0x5c)) field<float>(model, 0x5c) = 0.0f;
    field<unsigned int>(bone, 0x110) |= 0x10;
}

