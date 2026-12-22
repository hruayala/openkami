// Event callback for model visibility and archive-relative textures.
#include "game/cObj.h"

// FUNCTION: MAIN 0x18065ac20
void FUN_18065ac20(cObj* object, void*, int frame)
{
    if (frame >= 31 && object->getE88() == 0x446) {
        *(unsigned int*)((unsigned char*)object->getModel(1) + 0x70) |= 1;
    }
    if (object->getE88() == 0xe1b) {
        for (unsigned int i = 0; i < object->m_modelCount; ++i) {
            cModelRecord* record = object->getModel(i);
            unsigned int* archive = (unsigned int*)object->getE80();
            unsigned char* base = (unsigned char*)archive;
            unsigned __int64 offset = *(unsigned __int64*)(base + archive[*archive] + 0x18);
            *(unsigned int*)((unsigned char*)record + 0x70) |= 4;
            record->setTextures((hx::Texture*)(base + offset));
        }
    }
}
