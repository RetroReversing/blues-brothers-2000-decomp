#include "common.h"

s32 cameraGetMode(void);
void loadAssetIntoSlot(s32, s32);
void setSoundSlot(s32, s32, s32);

/* Loads the scene's asset and binds its sound slots; the last slot is skipped when the camera is in mode 1. */ void loadSceneSoundSlots(void) {
    loadAssetIntoSlot(0x32, 0x303);
    setSoundSlot(0xC6, 0x2FF, 0);
    setSoundSlot(0xC7, 0x305, 0);
    setSoundSlot(0xC8, 0x306, 0);
    setSoundSlot(0xC9, 0x304, 0);
    setSoundSlot(0xCA, 0x300, 0);
    setSoundSlot(0xCB, 0x301, 0);
    setSoundSlot(0xCC, 0x2FC, 0);
    setSoundSlot(0xCD, 0x2FD, 0);
    setSoundSlot(0xCE, 0x2FE, 0);
    if (cameraGetMode() != 1) {
        setSoundSlot(0xCF, 0x302, 0);
    }
}
