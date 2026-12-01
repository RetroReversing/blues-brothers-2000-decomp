#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 shiftRightAwayFromZero(s32, s32);
s32 approachAngle(s32, s32, s32);
s32 approachS32(s32, s32, s32);
void actorSetVelocityFromYaw(void *, s32);
void syncActorPrevPos(void *);
void actorDistToCamTarget(void *, s32 *);
void actorApplyVelocity(void *);
s32 playerTakeHit();
s32 animStepKeys(void *);
void actorSetAnimIfChanged(void *, s32, s32);
void enterActorState(void *, void *);
void updateCaponeIdle();
void updateCaponeRecover();
typedef struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 ang;
    /* 0x14 */ u8 pad14[0x2C];
    /* 0x40 */ f32 x0;
    /* 0x44 */ f32 y0;
    /* 0x48 */ f32 z0;
    /* 0x4C */ u8 pad4C[0x10];
    /* 0x5C */ s32 f5C;
    /* 0x60 */ u8 pad60[0x1C];
    /* 0x7C */ s32 f7C;
    /* 0x80 */ s32 f80;
    /* 0x84 */ s32 f84;
    /* 0x88 */ u8 pad88[0x54];
    /* 0xDC */ f32 fDC;
} Obj;
extern s32 gCamSpeedScale;
extern Obj *gPlayerActor;
#define FRAMES gCamSpeedScale
#define PLAYER gPlayerActor

/* Per-frame update for a Capone enemy closing in on the camera target: steers and
 * moves it, checks whether its path hits the player, and switches to the attack or
 * idle callback when its animation finishes. */
void func_80054BF0(Obj *capone) {
    s32 ang;
    s32 animDone;
    s32 hit;
    f32 sweep;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 relX;
    f32 relZ;
    f32 dist;

    if (capone->f7C != 0) {
        actorSetAnimIfChanged(capone, 0x45, 0x100);
        capone->f7C = 0;
        capone->f80 = 0;
        capone->f84 = 0;
        return;
    }
    actorDistToCamTarget(capone, &ang);
    capone->ang = approachAngle(ang, capone->ang, FRAMES << 9);
    capone->f5C = approachS32(0x80, capone->f5C, FRAMES * 2);
    animDone = animStepKeys(capone);
    dist = capone->fDC;
    if (9.0f <= dist && dist <= 20.0f) {
        capone->f80 = 4000;
    } else {
        capone->f80 -= shiftRightAwayFromZero(capone->f80, 2);
    }
    actorSetVelocityFromYaw(capone, capone->f80);
    syncActorPrevPos(capone);
    actorApplyVelocity(capone);
    dx = capone->x - capone->x0;
    dy = capone->y - PLAYER->y;
    dz = capone->z - capone->z0;
    hit = 0;
    if (dy < 300.0f && -300.0f < dy) {
        sweep = 0.0f;
        for (;;) {
            relX = (-PLAYER->x + capone->x0) + dx * sweep;
            relZ = (-PLAYER->z + capone->z0) + dz * sweep;
            if (relX * relX + relZ * relZ < 40000.0f) {
                hit = 1;
            } else {
                sweep += 0.2;
                if (sweep <= 1.0f) {
                    continue;
                }
            }
            break;
        }
    }
    if (hit) {
        playerTakeHit(PLAYER);
        capone->f5C = 0xFF;
        capone->f84 = 1;
    }
    if (animDone != 0) {
        if (capone->f84 != 0) {
            enterActorState(capone, updateCaponeRecover);
        } else {
            enterActorState(capone, updateCaponeIdle);
        }
    }
}

