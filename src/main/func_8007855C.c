#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O7855C {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    union { s32 f10; struct { u16 f10h; u16 f12; } s; } u10;
    u8 pad14[0x70 - 0x14];
    s32 f70;
    u8 pad74[0xA8 - 0x74];
    struct O7855C *fA8;
    f32 fAC;
} O7855C;
s16 fixedCos(u16);
void playSpatialSound(s32, s32, O7855C *);
s32 wrapAngle16(s32);
s32 advanceAnimFrame(O7855C *);

/* Advances a skater's animation (and its linked skater's) and, while the frame advances, moves it forward along its heading, flips its sway direction and plays the riding sound. Returns 0 when the frame did not advance. */ s32 func_8007855C(O7855C *skater) {
    O7855C *linkedSkater;
    s32 frameAdvanced;
    s32 driftSpeed;

    linkedSkater = skater->fA8;
    frameAdvanced = advanceAnimFrame(skater);
    if (linkedSkater != NULL) {
        advanceAnimFrame(linkedSkater);
    }
    if (frameAdvanced == 0) {
        return 0;
    }
    driftSpeed = 0x1B4;
    skater->f4 += (s32)((s64)fixedCos(skater->u10.s.f12) * driftSpeed) >> 15;
    skater->u10.f10 = wrapAngle16(skater->u10.f10 + 0x8000);
    if (skater->f70 & 1) {
        skater->f70 = skater->f70 + 1;
    } else {
        skater->f70 = skater->f70 - 1;
    }
    skater->fAC = -skater->fAC;
    playSpatialSound(0xC3, 2000, skater);
    return 1;
}

