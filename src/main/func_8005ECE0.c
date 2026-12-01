#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O5ECE0 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[0x58 - 0x10];
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 f88;
    s32 f8C;
    u8 pad90[0x98 - 0x90];
    void (*f98)(void);
    void (*f9C)(void);
} O5ECE0;
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
O5ECE0 *spawnEffectObj(s32, s32, s32, s32);
s32 randomRange(s32, s32);
extern s32 gCameraSoundId;
void drawImageSprite(void);
void updateFloatingSprite(void);

/* Spawns a sprite at the source's position, raised 250 units and drifting sideways with random direction, which lives for 200 frames. */
O5ECE0 *func_8005ECE0(O5ECE0 *source) {
    O5ECE0 *sprite;

    sprite = spawnEffectObj(1, (s32)source->f4, (s32)source->f8, (s32)source->fC);
    sprite->f64 = 200;
    sprite->f98 = drawImageSprite;
    sprite->f9C = updateFloatingSprite;
    sprite->f70 = 7;
    sprite->f7C = 1;
    sprite->f78 = 0xFFFFFF;
    sprite->f74 = 0;
    sprite->f8C = 0;
    sprite->f8 += 250.0f;
    sprite->f60 = gCameraSoundId;
    while (sprite->f88 == 0) {
        sprite->f88 = randomRange(-1, 1);
    }
    sprite->f5C = 0xB0;
    sprite->f58 = packDrawFlags(0, 1, 1, 3, 0, 0, 2, 0);
    sprite->f4 += randomRange(-100, -50);
    sprite->f68 = 13;
    return sprite;
}
