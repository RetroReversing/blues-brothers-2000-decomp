#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void updateSplineChaser(void *);

/* On first run sets the platform's start position and speed (60% of the speed field), then advances it along its spline. */ void func_80075270(u8 *actor) {
    s32 scaledSpeed;

    if (*(s32 *) (actor + 0x7C) == 0) {
        scaledSpeed = *(s32 *) (actor + 0x34) * 0.6f;
        *(s32 *) (actor + 0x7C) = 1;
        *(s32 *) (actor + 0x74) = 0;
        *(s32 *) (actor + 0xBC) = 0;
        *(s32 *) (actor + 0xB4) = 0;
        *(f32 *) (actor + 0x4) = -59000.0f;
        *(f32 *) (actor + 0x8) = -528.0f;
        *(f32 *) (actor + 0xC) = 42900.0f;
        *(s32 *) (actor + 0x34) = scaledSpeed;
        *(s32 *) (actor + 0x38) = *(s32 *) (actor + 0x34);
        *(s32 *) (actor + 0x3C) = *(s32 *) (actor + 0x34);
        *(f32 *) (actor + 0xAC) = 0.019987f;
    }
    updateSplineChaser(actor);
}

