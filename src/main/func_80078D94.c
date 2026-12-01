#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Pursuer Pursuer;
struct Pursuer {
    s32 active;                     /* 0x00 */
    f32 x;                          /* 0x04 */
    f32 y;                          /* 0x08 */
    f32 z;                          /* 0x0C */
    union {                         /* 0x10 */
        s32 word;
        struct { u16 pad; u16 yaw; } angle;   /* yaw at 0x12 */
    } heading;
    u8 pad14[0x2C];
    f32 targetX;                    /* 0x40 */
    f32 targetY;                    /* 0x44 */
    f32 targetZ;                    /* 0x48 */
    f32 velX;                       /* 0x4C */
    s32 velY;                       /* 0x50 */
    f32 velZ;                       /* 0x54 */
    u8 pad58[0xC];
    s32 unk64;                      /* 0x64 */
    u8 pad68[0x14];
    s32 unk7C;                      /* 0x7C */
    u8 pad80[0xC];
    s32 waitTimer;                  /* 0x8C */
    u8 pad90[0xC];
    void (*fn)(Pursuer *);          /* 0x9C */
    u8 padA0[0x20];
    s32 flags;                      /* 0xC0 */
    u8 padC4[0xC];
    s32 animId;                     /* 0xD0 */
    s32 animRate;                   /* 0xD4 */
    void (*nextFn)(Pursuer *);      /* 0xD8 */
    f32 animLength;                 /* 0xDC */
    void *model;                    /* 0xE0 */
    u8 padE4[0x18];
    s32 deathTimer;                 /* 0xFC */
};

extern s32 gCamSpeedScale;
extern f32 gPursuitRange;
extern void updateActorInitState(Pursuer *);

s32 updateDistanceCull();
s32 tickActorTimerExpired(Pursuer *);
s32 animStepKeys(Pursuer *);
s32 actorSetAnimIfChanged(Pursuer *, s32, s32);
s32 actorSetAnim(Pursuer *, s32, s32);
f32 approachF32(f32, f32, f32);
s16 fixedSin(u16);
s16 fixedCos(u16);
s32 randomValue();
s32 wrapAngle16(s32);
void updatePursuitAlert(Pursuer *);
void updatePursuitApproach(Pursuer *);
void updatePursuitFinish(Pursuer *);

/* Wandering pursuer: walks toward random nearby points, turns alert at random, and hands over to the approach state when the player is within gPursuitRange. */
void func_80078D94(Pursuer *pursuer) {
    f32 range;
    f32 newTargetZ;
    s32 newAngle;
    s32 timer;

    if ((updateDistanceCull() == 0) && (range = gPursuitRange, (tickActorTimerExpired(pursuer) != 0))) {
        pursuer->unk64 = 0;
        if (animStepKeys(pursuer) != 0) {
            pursuer->waitTimer = pursuer->waitTimer - 1;
        }
        if ((pursuer->animId == 0x104) && (pursuer->x == pursuer->targetX) && (pursuer->z == pursuer->targetZ)) {
            pursuer->waitTimer = 0;
        }
        if (pursuer->waitTimer == 0) {
            if (pursuer->animId == 0x104) {
                actorSetAnimIfChanged(pursuer, 0x106, 0x100);
                pursuer->unk7C = 0;
                pursuer->waitTimer = 1;
                if ((randomValue() & 7) == 6) {
                    pursuer->fn = updatePursuitAlert;
                    return;
                }
                goto block_13;
            }
            newAngle = pursuer->heading.word + 0x8000;
            pursuer->heading.word = newAngle;
            wrapAngle16(newAngle);
            actorSetAnimIfChanged(pursuer, 0x104, 0x100);
            pursuer->targetX = pursuer->targetX + (f32)((s32)(fixedSin(pursuer->heading.angle.yaw) * 0x271) >> 0xE);
            newTargetZ = pursuer->targetZ + (f32)((s32)(fixedCos(pursuer->heading.angle.yaw) * 0x271) >> 0xE);
            pursuer->waitTimer = 0xA;
            pursuer->targetZ = newTargetZ;
            goto block_13;
        }
block_13:
        if ((pursuer->flags & ~1) && (pursuer->animId != 0x109)) {
            timer = pursuer->deathTimer - 1;
            pursuer->deathTimer = timer;
            if (timer <= 0) {
                actorSetAnim(pursuer, 0x108, 0x100);
                pursuer->active = 0x101;
                pursuer->fn = updatePursuitFinish;
                pursuer->nextFn = 0;
                return;
            }
            actorSetAnim(pursuer, 0x109, 0xE0);
            pursuer->unk7C = 1;
            pursuer->fn = updatePursuitAlert;
            goto block_18;
        }
block_18:
        if ((range < 300.0f) && (pursuer->unk7C == 0)) {
            pursuer->fn = updatePursuitApproach;
            pursuer->unk7C = 0;
            return;
        }
        range = (f32)((f64) gCamSpeedScale * 3.0);
        pursuer->x = approachF32(pursuer->targetX, pursuer->x, range);
        pursuer->z = approachF32(pursuer->targetZ, pursuer->z, range);
    }
}

