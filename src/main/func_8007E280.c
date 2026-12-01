#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0xC];
    f32 y;
    s32 ang;
    u8 pad14[0x64 - 0x14];
    s32 unk64;
    u8 pad68[0x88 - 0x68];
    s32 state;
    u8 pad8C[0xA8 - 0x8C];
    struct Obj *link;
    u8 padAC[0xD8 - 0xAC];
    s32 (*fn)(struct Obj *);
} Obj;

typedef struct { s32 x, y, z; } Vec3i;

Obj *findActorByKey(s32, Obj *);
s32 animStepKeys(Obj *);
s32 approachVec3i(Obj *, Vec3i *, Vec3i *);
s32 updateIntroDialogStep(Obj *);
extern Obj *gCameraRig;
typedef struct { u8 pad[0x7C]; s32 mode; } Game;
extern Game *gGameState;
extern s32 gWipeHeight;
extern s32 gPauseAllowed;
extern Vec3i D_800B86C0;
extern Vec3i D_800B86D8;

/* Drives the camera rig during the intro: pulls it above the actor, steps the key animations and advances the state. */ s32 func_8007E280(Obj *actor) {
    Obj *rig;

    if (actor->state == 0) {
        actor->state = 1;
        actor->unk64 = 200;
    }
    gPauseAllowed = 0;
    gWipeHeight = 30;
    actor->ang = gCameraRig->ang;
    if (findActorByKey(0x801, 0) != 0) {
        return 0;
    }
    if (gGameState->mode != 4) {
        return 0;
    }
    rig = gCameraRig;
    rig->y = actor->y - 4500.0f;
    rig->link = actor;
    actor->ang = rig->ang + 0x8000;
    if (approachVec3i(actor, &D_800B86D8, &D_800B86C0) == 0) {
        return 0;
    }
    animStepKeys(actor->link);
    if (animStepKeys(actor) == 0) {
        return 0;
    }
    actor->state++;
    if (actor->state >= 4) {
        actor->fn = updateIntroDialogStep;
        actor->state = 0;
        return 0;
    }
    return 0;
}

