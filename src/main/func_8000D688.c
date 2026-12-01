#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void spawnJitteredSpriteEffect(void *);
s32 randomRange(s32, s32);
s32 tickActorTimerExpired(void *);
void syncActorPrevPos(void *);
void playerTakeHit(void *, s32);
void startPlayerStun(void *);
extern void *gPlayerActor;
extern s32 raiseFallingHazard;

typedef struct {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x30];
    f32 x0;
    f32 y0;
    f32 z0;
    u8 pad4C[0x18];
    s32 unk64;
    u8 pad68[0x14];
    s32 unk7C;
    u8 pad80[0x1C];
    s32 *unk9C;
} Obj;

/* Falling hazard update: jitters around its start point, then drops to 600 units above it, rearms its timer and, if the camera target is directly under it, hits the target and resets. */
void func_8000D688(Obj *hazard) {
    s32 i;
    s32 dx, dy, dz;

    if (hazard->unk7C == 0) {
        syncActorPrevPos(hazard);
        hazard->unk7C = 1;
    }
    hazard->x = hazard->x0 + randomRange(-20, 20);
    hazard->z = hazard->z0 + randomRange(-20, 20);
    if (tickActorTimerExpired(hazard) != 0) {
        hazard->unk64 = 100;
        hazard->unk9C = &raiseFallingHazard;
        hazard->x = hazard->x0;
        hazard->z = hazard->z0;
        hazard->y = hazard->y0 - 600.0f;
        for (i = 0; i < randomRange(2, 7); i++) {
            spawnJitteredSpriteEffect(hazard);
        }
        dx = ((Obj *)gPlayerActor)->x - hazard->x;
        dz = ((Obj *)gPlayerActor)->z - hazard->z;
        dy = ((Obj *)gPlayerActor)->y - hazard->y;
        if (abs(dy) < 100 && abs(dx) + abs(dz) < 300) {
            playerTakeHit(gPlayerActor, dx);
            startPlayerStun(hazard);
        }
    }
}
