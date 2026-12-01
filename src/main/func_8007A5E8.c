#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *spawnModelActor(s32, s32, s32, s32);
void actorSetAnim(void *, s32, s32);
void runOnceCallback(void (*)(void *), char *);
extern char D_8014AA50[];
void animStepKeys(void *);
void updateProximityDialog(void *);
void loadPickupActorAssets(void *);
void updateSwampFrog(void *);

typedef struct {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x24];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x5C];
    void (*unk9C)(void *);
    u8 padA0[8];
    void *unkA8;
} Obj;

typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
} State;
extern State gStageClock;

/* Spawns a pair of linked actors (primary and secondary), copies the source position onto both, and picks each one's update callback from the current pickup stage. */ Obj *func_8007A5E8(Obj *source) {
    Obj *primary;
    Obj *secondary;

    runOnceCallback(loadPickupActorAssets, &D_8014AA50[2]);
    primary = spawnModelActor(0x51, 0, 0, 0);
    actorSetAnim(primary, 0x15E, 0x100);
    primary->unk0 = 0x1022;
    primary->unk34 += 0x20;
    primary->unk3C = primary->unk34;
    primary->unk38 = primary->unk3C;
    secondary = spawnModelActor(0x6E, 0, 0, 0);
    actorSetAnim(secondary, 0x160, 0x100);
    secondary->unk0 = 0x1022;
    secondary->unk34 = primary->unk34;
    secondary->unk3C = secondary->unk34;
    secondary->unk38 = secondary->unk3C;
    primary->unkA8 = secondary;
    if (source != NULL) {
        primary->unk4 = source->unk4;
        primary->unk8 = source->unk8;
        primary->unkC = source->unkC;
        secondary->unk4 = source->unk4;
        secondary->unk8 = source->unk8;
        secondary->unkC = source->unkC;
    }
    if (gStageClock.unk20 == 3) {
        switch (gStageClock.unk1C) {
        case 0:
            primary->unk9C = updateProximityDialog;
            break;
        case 12:
            primary->unk9C = updateSwampFrog;
            break;
        }
    } else {
        primary->unk9C = animStepKeys;
        secondary->unk9C = animStepKeys;
    }
    return primary;
}

