#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct G {
    u8 p0[0xC]; f32 fC; s32 f10; u8 p1[0x34]; f32 f48; u8 p2[0x18]; s32 f64; u8 p3[0x14]; s32 f7C; s32 f80;
} G;
extern void syncActorPrevPos();
extern s32 checkActorStageChange(G *);
extern void animStepKeys(G *);
extern s32 tickActorTimerExpired(G *);
extern f32 approachF32(f32, f32, f32);
extern void actorSetAnim(G *, s32, s32);
extern s32 advanceAnimFrame(G *);

/* Lift platform state machine: after a wait it rises 500 units above its base, pauses, then sinks back to the base, playing its move animation at each stop. */ void func_8006E0A0(G *lift) {
    f32 height;

    if (lift->f7C == 0) {
        lift->f7C = 1;
        lift->f10 = 0;
        lift->f80 = 0;
        lift->f64 = 0xA;
        syncActorPrevPos();
    }
    if (checkActorStageChange(lift) == 0) {
        switch (lift->f80) {
        case 0:
            animStepKeys(lift);
            if (tickActorTimerExpired(lift) != 0) {
                lift->f64 = 0xA;
                height = approachF32(lift->f48 + 500.0f, lift->fC, 20.0f);
                lift->fC = height;
                if (height == (lift->f48 + 500.0f)) {
                    lift->f80 = 1;
                    actorSetAnim(lift, 0x51, 0x100);
                }
            }
            break;
        case 1:
            if (advanceAnimFrame(lift) != 0) {
                lift->f10 = 0x8000;
                lift->f80 = 2;
                actorSetAnim(lift, 0x4F, 0x100);
            }
            break;
        case 2:
            animStepKeys(lift);
            if (tickActorTimerExpired(lift) != 0) {
                lift->f64 = 0xA;
                height = approachF32(lift->f48, lift->fC, 20.0f);
                lift->fC = height;
                if (height == lift->f48) {
                    lift->f80 = 3;
                    actorSetAnim(lift, 0x51, 0x100);
                }
            }
            break;
        case 3:
            if (advanceAnimFrame(lift) != 0) {
                lift->f10 = 0;
                lift->f80 = 0;
                actorSetAnim(lift, 0x4F, 0x100);
            }
            break;
        }
    }
}

