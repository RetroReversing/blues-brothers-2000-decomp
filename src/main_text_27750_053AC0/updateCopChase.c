#include "common_local_source_158913791048.h"

typedef struct Obj {
    /* 0x00 */ s32 active;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[0x30];
    /* 0x40 */ f32 prevX;
    /* 0x44 */ f32 prevY;
    /* 0x48 */ f32 prevZ;
    /* 0x4C */ u8 pad4C[0x10];
    /* 0x5C */ s32 fade;
    /* 0x60 */ u8 pad60[0x1C];
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ u8 pad80[0xC];
    /* 0x8C */ s32 state;
    /* 0x90 */ u8 pad90[0xC];
    /* 0x9C */ void (*fn)(struct Obj *);
    /* 0xA0 */ u8 padA0[0x18];
    /* 0xB8 */ s32 platform;
    /* 0xBC */ u8 padBC[0x4C];
} Obj;

typedef struct { s32 x, y, z; } Vec3i;

typedef struct {
    u8 pad[0x70];
    s32 unk70;
    s32 unk74;
    u8 pad78[0x84];
    s32 unkFC;
} Game;

extern Game *gGameState;
extern s32 gCamSpeedScale;
extern Vec3i gPlatformMaxOffsets[];
extern Vec3i gPlatformMinOffsets[];

void syncActorPrevPos(Obj *);
s32 animStepKeys(Obj *);
Obj *findActorByKey(s32, Obj *);
f32 sqrtf(f32);
void func_800433A8(Obj *, s32, s32);
void actorSetAnimIfChanged(Obj *, s32, s32);
void actorSetVelocityFromYaw(Obj *, s32);
void sendAudioCommand(s32, s32);
void actorApplyVelocity(Obj *);
void updateCopArrest(Obj *);

/* Per-frame update for a police chaser: fades in after spawn, chases the player, arrests on contact, steps around platforms and clamps to the level bounds. */ void updateCopChase(Obj *cop) {
    Obj *other;
    s32 newFade;
    f32 offsetX;
    f32 offsetZ;

    syncActorPrevPos(cop);
    animStepKeys(cop);
    if (cop->fade != 0xFF) {
        newFade = cop->fade + gCamSpeedScale * 2;
        cop->fade = newFade;
        if (newFade >= 0x100) {
            cop->fade = 0xFF;
        }
        return;
    }
    other = findActorByKey(0x101F, NULL);
    gGameState->unk70 = 0;
    if (other != NULL) {
        offsetX = cop->x - other->x;
        offsetZ = cop->z - other->z;
        if (sqrtf(offsetX * offsetX + offsetZ * offsetZ) < 400.0f) {
            func_800433A8(cop, 0xCF, 0x100);
            cop->fn = updateCopArrest;
            cop->active = 0x101;
            cop->unk7C = 0;
            other->state = 1;
            func_800433A8(other, 0x128, 0x100);
            return;
        }
    }
    if (gGameState->unk74 != 0) {
        actorSetVelocityFromYaw(cop, 0x258);
        if (gGameState->unkFC == 0) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x55);
            gGameState->unkFC = 1;
        }
        actorSetAnimIfChanged(cop, 0xC7, 0x100);
    } else {
        actorSetVelocityFromYaw(cop, 0);
        actorSetAnimIfChanged(cop, 0xC6, 0x100);
        gGameState->unkFC = 0;
    }
    actorApplyVelocity(cop);
    other = NULL;
    while ((other = findActorByKey(0x105, other)) != NULL) {
        offsetX = cop->x - other->x;
        if (0.0f < offsetX && (f32)gPlatformMaxOffsets[other->platform].x < offsetX) {
            continue;
        }
        if (offsetX <= 0.0f && offsetX < (f32)gPlatformMinOffsets[other->platform].x) {
            continue;
        }
        offsetZ = cop->z - other->z;
        if (0.0f < offsetZ && (f32)gPlatformMaxOffsets[other->platform].z < offsetZ) {
            continue;
        }
        if (offsetZ <= 0.0f && offsetZ < (f32)gPlatformMinOffsets[other->platform].z) {
            continue;
        }
        cop->x = cop->prevX;
        cop->z = cop->prevZ;
    }
    if (cop->x < -2090.0f) {
        cop->x = -2090.0f;
    }
    if (cop->x > 996.0f) {
        cop->x = 996.0f;
    }
    if (cop->z < -1491.0f) {
        cop->z = -1491.0f;
    }
    if (cop->z > 1460.0f) {
        cop->z = 1460.0f;
    }
}
