#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 tickActorTimerExpired(void *);
void actorApplyVelocity(void);
extern s32 gPuffImageIds[];

typedef struct SmokePuff {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ f32 y;
    /* 0x0C */ u8 pad1[0x18 - 0xC];
    /* 0x18 */ s32 spin;
    /* 0x1C */ u8 pad2[0x4C - 0x1C];
    /* 0x4C */ f32 scaleX;
    /* 0x50 */ f32 u50;
    /* 0x54 */ f32 scaleZ;
    /* 0x58 */ u8 pad3[0x60 - 0x58];
    /* 0x60 */ s32 imageId;
    /* 0x64 */ u8 pad4[0x70 - 0x64];
    /* 0x70 */ s32 age;
    /* 0x74 */ u8 pad5[0x80 - 0x74];
    /* 0x80 */ s32 frame;
    /* 0x84 */ s32 timer;
    /* 0x88 */ u8 pad6[0xA0 - 0x88];
    /* 0xA0 */ void (*onFinish)(struct SmokePuff *);
} SmokePuff;

/* Advances a smoke puff one frame: spins it, shrinks it, drifts it up, steps its sprite frame, and calls onFinish when it expires. */
/* Advances a smoke puff one frame: spins it, shrinks it, drifts it up, steps its sprite frame, and calls onFinish when it expires. */ void func_8001261C(SmokePuff *puff) {
    s32 shownFrame;

    puff->spin += 0x100;
    puff->scaleX = (puff->scaleX * 69.0f) / 100.0f;
    puff->scaleZ = (puff->scaleZ * 69.0f) / 100.0f;
    actorApplyVelocity();
    shownFrame = puff->frame;
    puff->age++;
    puff->timer--;
    if (puff->timer <= 0) {
        puff->timer = 2;
        puff->frame++;
    }
    if (shownFrame < 0) {
        shownFrame = 0;
    }
    if (shownFrame >= 9) {
        shownFrame = 8;
    }
    puff->imageId = gPuffImageIds[shownFrame];
    puff->y += 2.0f;
    if (puff->frame >= 11 || tickActorTimerExpired(puff) != 0) {
        puff->onFinish(puff);
    }
}

