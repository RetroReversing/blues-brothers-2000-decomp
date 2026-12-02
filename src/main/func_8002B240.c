#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *spawnEffectObj(s32, s32, s32, s32);
s32 randomRange(s32, s32);
extern s32 releaseSoundObject;
extern s32 updateSpatialSound;

typedef struct {
    char pad[0x70];
    s32 life;
    s32 kind;
    s32 size;
    s32 frame;
    s32 unk80;
    char pad84[0x18];
    void *updateFn;
    void *drawFn;
} SpriteEffect;

/* Spawns a sprite effect at (x, y, z) with the given kind, size (scaled up by 5/4) and
 * lifetime. Kind 0xBA effects get a random lifetime around 200 when it is below that. */
void *func_8002B240(s32 x, s32 y, s32 z, s32 kind, s32 scale, s32 life) {
    SpriteEffect *effect;

    scale = scale * 5 / 4;
    effect = spawnEffectObj(0x118, x, y, z);
    effect->life = life;
    effect->kind = kind;
    effect->size = scale;
    effect->frame = 0;
    effect->unk80 = 0;
    effect->updateFn = &updateSpatialSound;
    effect->drawFn = &releaseSoundObject;
    if (kind == 0xBA) {
        if (effect->life < 0xC8) {
            effect->life = randomRange(-0x1E, 0x1E) + 0xC8;
        }
    }
    return effect;
}
