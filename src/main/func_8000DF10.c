#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 gPuffImageId;
void updatePuffEffect(void);
void drawFlatSprite(void);

typedef struct {
    u8 pad0[0x58];
    s32 unk58, unk5C, unk60, unk64, unk68;
    u8 pad6C[4];
    s32 unk70, unk74, unk78, unk7C;
    u8 pad80[0x98 - 0x80];
    void *unk98;
    void *unk9C;
} Obj;
Obj *spawnEffectObj(s32, s32, s32, s32);

/* Spawns a puff effect at pos with puff-specific draw and update callbacks, and returns it. */ Obj *func_8000DF10(f32 *pos) {
    Obj *puff;
    s32 imageId;

    puff = spawnEffectObj(0x101, pos[1], pos[2], pos[3]);
imageId = gPuffImageId;
puff->unk64 = 50;
puff->unk98 = drawFlatSprite;
puff->unk9C = updatePuffEffect;
puff->unk70 = 50;
puff->unk74 = 0;
    puff->unk78 = 0xFFFFFF;
    puff->unk7C = 0;
    puff->unk60 = imageId;
    puff->unk58 = packDrawFlags(0, 1, 4, 3, 0, 0, 2, 0);
    puff->unk68 = 14;
    puff->unk5C = 0xFF;
    return puff;
}


