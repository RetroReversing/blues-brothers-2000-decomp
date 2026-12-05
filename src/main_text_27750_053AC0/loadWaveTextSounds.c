#include "common.h"

extern s32 gWaveTextEnabled;
void loadAssetIntoSlot(s32, s32);
void setSoundSlot(s32, s32, s32);

/* Loads the wave-text asset, then binds its sound slots. With wave text on,
 * all seven slots are bound; otherwise only the two that are always needed. */
void loadWaveTextSounds(void) {
    loadAssetIntoSlot(0xC, 0x115);
    if (gWaveTextEnabled == 0) {
        setSoundSlot(0x4E, 0x119, 0);
        setSoundSlot(0x4F, 0x11B, 0);
        setSoundSlot(0x50, 0x118, 0);
        setSoundSlot(0x52, 0x116, 0);
        setSoundSlot(0x51, 0x11C, 1);
        setSoundSlot(0x53, 0x117, 1);
        setSoundSlot(0x54, 0x11A, 1);
    } else {
        setSoundSlot(0x4F, 0x11B, 0);
        setSoundSlot(0x51, 0x11C, 1);
    }
}
