#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 randomRange(s32, s32);
s32 sendAudioCommand(s32, s32);
s32 queueSoundReset();
s32 wrapAngle16(s32);
s32 tickActorTimerExpired(void *);
f32 absF32(f32);
s32 playerTakeHit(void *);
s32 isPlayerVulnerable(void *, s32, s32, s32);
s32 animStepKeys(void *);
s32 actorSetAnimIfChanged(void *, s32, s32);
s32 updateDistanceCull(void *);
extern void *gPlayerActor;
extern f32 gPursuitRange;
extern s32 D_801700D4;
extern s32 updatePursuitFinish;
extern s32 actorTimeoutHandler;
/* Per-frame AI for a pursuing cop: it aims at the camera target, starts the chase when in range, fires a sound when lined up, and hands control back to its previous update when the chase ends. */ void func_80076934(void *chaser) {
    s32 buf[4];
    f32 range;
    f32 targetDist;
    void *prevUpdate;
    s32 angleDiff;

    if (M2C_FIELD(chaser, s32 *, 0x7C) == 0) {
        M2C_FIELD(chaser, s32 *, 0x7C) = 1;
        M2C_FIELD(chaser, s32 *, 0x74) = 0;
        M2C_FIELD(chaser, s32 *, 0x80) = 0;
        M2C_FIELD(chaser, s32 *, 0x64) = randomRange(-200, 200) + 500;
    } else {
        if (M2C_FIELD(chaser, s32 *, 0xD0) == 0x14C) {
            actorSetAnimIfChanged(chaser, 0x14E, 0x100);
        }
        if (M2C_FIELD(chaser, s32 *, 0xD0) == 0x14D) {
            actorSetAnimIfChanged(chaser, 0x14F, 0x100);
        }
    }
    if (updateDistanceCull(chaser) == 0) {
        targetDist = absF32(M2C_FIELD(gPlayerActor, f32 *, 8) - M2C_FIELD(chaser, f32 *, 8));
        range = gPursuitRange;
        if (range < 525.0f && targetDist < 500.0f && isPlayerVulnerable(chaser, 1, 0, 0) != 0) {
            M2C_FIELD(chaser, s32 *, 0x74) = 1;
        }
        if (M2C_FIELD(chaser, s32 *, 0x74) == 0 && tickActorTimerExpired(chaser) != 0) {
            if (M2C_FIELD(chaser, s32 *, 0xB8) == 0x4A) {
                actorSetAnimIfChanged(chaser, 0x14D, 0x100);
            } else {
                actorSetAnimIfChanged(chaser, 0x14C, 0x100);
            }
            prevUpdate = M2C_FIELD(chaser, void **, 0x9C);
            M2C_FIELD(chaser, void **, 0x9C) = &updatePursuitFinish;
            M2C_FIELD(chaser, s32 *, 0x64) = 500;
            M2C_FIELD(chaser, void **, 0xD8) = prevUpdate;
            return;
        }
        if (M2C_FIELD(chaser, s32 *, 0x74) != 0) {
            if (animStepKeys(chaser) != 0) {
                prevUpdate = M2C_FIELD(chaser, void **, 0x9C);
                M2C_FIELD(chaser, void **, 0x9C) = &actorTimeoutHandler;
                M2C_FIELD(chaser, s32 *, 0x80) = 0;
                M2C_FIELD(chaser, s32 *, 0x74) = 0;
                M2C_FIELD(chaser, s32 *, 0xCC) = 0;
                M2C_FIELD(chaser, s32 *, 0x64) = 100;
                M2C_FIELD(chaser, void **, 0xD8) = prevUpdate;
                return;
            }
            if ((f32)(M2C_FIELD(chaser, s32 *, 0x84) - 7) < M2C_FIELD(chaser, f32 *, 0xDC) && M2C_FIELD(chaser, s32 *, 0xCC) == 0) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x16);
                M2C_FIELD(chaser, s32 *, 0xCC) = 1;
            }
            if (M2C_FIELD(chaser, s32 *, 0x80) == 0 && range < 475.0f) {
                if ((f32)M2C_FIELD(chaser, s32 *, 0x84) < M2C_FIELD(chaser, f32 *, 0xDC) && M2C_FIELD(chaser, f32 *, 0xDC) <= (f32)M2C_FIELD(chaser, s32 *, 0x88)) {
                    angleDiff = wrapAngle16(D_801700D4 - M2C_FIELD(chaser, s32 *, 0x10));
                    if (angleDiff < 0) {
                        angleDiff = -angleDiff;
                    }
                    if (angleDiff < 0x800) {
                        if (M2C_FIELD(chaser, s32 *, 0xD0) == 0x14E) {
                            sendAudioCommand(0xC, 0x80);
                            sendAudioCommand(8, 0xB6);
                        } else {
                            sendAudioCommand(0xC, 0x80);
                            sendAudioCommand(8, 0xB7);
                        }
                        queueSoundReset();
                        playerTakeHit(chaser);
                        M2C_FIELD(chaser, s32 *, 0x80) = 1;
                    }
                }
            }
        }
    }
}

