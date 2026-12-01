#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O87F10 {
    u8 pad0[0x58];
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
    u8 pad88[0x98 - 0x88];
    void (*f98)(void);
    void (*f9C)(void);
    u8 padA0[0xBC - 0xA0];
    s32 fBC;
} O87F10;
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
O87F10 *spawnEffectObj(s32, s32, s32, s32);
extern s32 gIntroSpriteAssets[];
void drawBillboardSprite(void);
void updateCharacterSelect(void);

/* Spawns a billboard sprite effect for intro asset spriteIndex and sets its draw and update callbacks. */ O87F10 *func_80087F10(s32 spriteIndex) {
    O87F10 *sprite;

    sprite = spawnEffectObj(0x101, 0, 0, 0);
sprite->f98 = drawBillboardSprite;
sprite->f60 = gIntroSpriteAssets[spriteIndex];
sprite->fBC = spriteIndex;
sprite->f70 = 100;
sprite->f74 = 0;
sprite->f78 = 0xFFFFFF;
    sprite->f7C = 1;
    sprite->f5C = 0xFF;
    sprite->f58 = packDrawFlags(0, 1, 0, 2, 0, 0, 1, 0);
    sprite->f68 = 14;
    sprite->f9C = updateCharacterSelect;
    sprite->f84 = spriteIndex;
    return sprite;
}

