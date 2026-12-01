#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 f0;
    f32 x, y, z;
    u8 pad10[0x24];
    s32 f34;
    s32 f38;
    s32 f3C;
    u8 pad40[0x28];
    s32 f68;
    u8 pad6C[4];
    s32 *f70;
    u8 pad74[8];
    s32 f7C;
    u8 pad80[0x28];
    struct Obj *fA8;
} Obj;
typedef struct { u8 pad[0x54]; s32 flags[24]; } Rec;
Obj *spawnPickupMarker(Obj *);
s32 findActorByKey(s32, s32);
s32 randomRange(s32, s32);
s32 animStepKeys(Obj *);
void actorSetAnimIfChanged(Obj *, s32, s32);
s32 checkActorStageChange(Obj *);
extern u8 *gGameState;
extern f32 D_80009020;
extern Rec gSaveSlots[];

/* Per-frame update for a pickup tied to a save flag: hides it when its trigger actor is gone, shows a marker while the flag is unset, and plays the pickup animation once it's collected. */ void func_8006E4B8(Obj *pickup) {
    s32 *animInfo;
    s32 flagIndex;
    s32 flagBit;
    s32 flagWord;

    if (pickup->f7C == 0) {
pickup->f34 = 400;
pickup->f7C = 1;
pickup->f38 = 400;
pickup->f3C = pickup->f34;
    }
    if (findActorByKey(0x103, 0) == 0) {
        if (pickup->fA8 != NULL) {
            pickup->fA8->f68 = -1;
        }
        pickup->f68 = -1;
        return;
    }
    if (checkActorStageChange(pickup) != 0) {
        return;
    }
    animInfo = pickup->f70;
    flagIndex = animInfo[1];
    flagBit = 1 << (flagIndex & 0x1F);
    flagWord = flagIndex / 32;
    if (!(gSaveSlots[*(s32 *)(gGameState + 0x84)].flags[flagWord] & flagBit)) {
        pickup->f68 = -1;
        if (pickup->fA8 == NULL) {
            pickup->fA8 = spawnPickupMarker(pickup);
            pickup->fA8->y += D_80009020;
        }
        pickup->fA8->f68 = 3;
        return;
    }
    pickup->f68 = 4;
    if (pickup->fA8 != NULL) {
        pickup->fA8->f68 = -1;
    }
    if (animStepKeys(pickup) != 0) {
        actorSetAnimIfChanged(pickup, randomRange(0, animInfo[0]) ? animInfo[2] : animInfo[3], 0x100);
    }
}

