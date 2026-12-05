#include "common_local_source_158913790088.h"

extern s32 gCameraBoundsMin[3];
extern s32 gCameraBoundsMax[3];

/* Resets the camera bounds: min starts at the largest value and max at the smallest, so the first update fits. */
void resetCameraBounds(void) {
    gCameraBoundsMin[0] = 0x7FFFFFFF;
    gCameraBoundsMin[1] = 0x7FFFFFFF;
    gCameraBoundsMin[2] = 0x7FFFFFFF;
    gCameraBoundsMax[0] = 0x80000001;
    gCameraBoundsMax[1] = 0x80000001;
    gCameraBoundsMax[2] = 0x80000001;
}
