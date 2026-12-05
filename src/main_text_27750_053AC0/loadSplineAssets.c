#include "common.h"

extern s32 gSplineSoundId;
s32 loadSoundEffect(s32);
void loadAssetIntoSlot(s32, s32);
void setSoundSlot(s32, s32, s32);

/* Loads the sound effect and asset slots used by spline model actors, once per spawn. */ void loadSplineAssets(void) {
    gSplineSoundId = loadSoundEffect(0x14E);
    loadAssetIntoSlot(0x11, 0x3A3);
    setSoundSlot(0x40, 0x3A0, 0);
    setSoundSlot(0x41, 0x39D, 0);
    setSoundSlot(0x42, 0x39E, 0);
    setSoundSlot(0x43, 0x3A1, 0);
}
