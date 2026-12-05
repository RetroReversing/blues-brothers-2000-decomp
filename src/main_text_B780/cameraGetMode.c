#include "common.h"

extern u8 gStageClock[];

/* Returns the current camera mode: the high field scaled by 16, OR'd with the low field. */
s32 cameraGetMode(void) {
    u8 *stageClock = gStageClock;
    return (*(s32 *)(stageClock + 0x20) * 0x10) | *(s32 *)(stageClock + 0x1C);
}
