#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct FloatingSprite {
    u8 pad0[4];
    f32 x;
    f32 y;
    u8 pad0C[0x18 - 0x0C];
    s32 drift;
    u8 pad1C[0x5C - 0x1C];
    s32 life;
    u8 pad60[0x70 - 0x60];
    s32 frames;
    u8 pad74[0x88 - 0x74];
    s32 dir;
    u8 pad8C[0xA0 - 0x8C];
    void (*onDone)(void *);
} FloatingSprite;

s32 randomRange(s32, s32);
s32 tickActorTimerExpired(void);

/* Per-frame update for a floating sprite: once its timer runs out (or life is low) it runs its done callback; otherwise it rises, jitters sideways and drifts. */
void func_8005EE10(FloatingSprite *sprite) {
    f32 newX;
    s32 drifting;

    if ((tickActorTimerExpired() != 0) || (sprite->life < 4)) {
        sprite->onDone(sprite);
        return;
    }
    sprite->y = (f32) (sprite->y + (f32) (randomRange(-4, 6) + 0xA));
    newX = sprite->x + (f32) randomRange(-6, 6);
    sprite->life = (s32) (sprite->life - 4);
    sprite->x = newX;
    drifting = sprite->dir * randomRange(0x40, 0x80);
    sprite->frames = (s32) (sprite->frames + 1);
    sprite->drift = (s32) (sprite->drift + drifting);
}
