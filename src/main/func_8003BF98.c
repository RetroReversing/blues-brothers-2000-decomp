#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void setPlayerDefaultTimer(void);
void sendAudioCommand(s32, s32);
void queueSoundReset(void);
void actorSetVelocityFromYaw(void *, s32);
void startChaserCaughtSequence(void);
void actorSetAnim(void *, s32, s32);
void updatePlayerCameraOrbit();
void updatePlayerControl();
typedef struct { s32 f0; s32 pad[4]; s32 f14; } S0E0;
extern S0E0 gStageClock;
extern void *gCameraRig;
extern s32 gCrashTriggered;
extern s32 D_800B4D2C;
extern void *gPlayerActor;
extern s32 gPlayerHurtTimer;

#define F(p, t, o) (*(t *)((char *)(p) + (o)))

/* Called when the player's target is hit: the first hit starts the hurt pose and knockback, a later one with no health left triggers the death sequence, and otherwise it plays the hurt animation. Returns the remaining health. */
s32 func_8003BF98(void) {
    if (F(gPlayerActor, s32, 0x90) == 0) {
        F(gPlayerActor, s32, 0x6C) = 1;
        F(gPlayerActor, s32, 0xF0) = 0xFF;
        actorSetVelocityFromYaw(gPlayerActor, 0);
        gCrashTriggered = 1;
        return gStageClock.f14;
    }
    if (F(gPlayerActor, s32, 0) != 3 || D_800B4D2C != 0) {
        return gStageClock.f14;
    }
    setPlayerDefaultTimer();
    if (F(gCameraRig, void *, 0x9C) == updatePlayerCameraOrbit) {
        F(gCameraRig, s32, 0xC0) = 0;
    }
    gStageClock.f14--;
    F(gPlayerActor, s32, 0x68) = 4;
    if (gStageClock.f14 <= 0) {
        D_800B4D2C = 1;
        gStageClock.f14 = 0;
        gStageClock.f0--;
        if (gStageClock.f0 < 0) {
            gStageClock.f0 = 0;
        }
        F(gPlayerActor, s32, 0x34) = 0x100;
        F(gPlayerActor, s32, 0x38) = 0x100;
        F(gPlayerActor, s32, 0x3C) = 0x100;
        F(gPlayerActor, s32, 0) = 0x101;
        startChaserCaughtSequence();
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x7D);
        queueSoundReset();
    } else if (gCrashTriggered != 0) {
        F(gPlayerActor, s32, 0xF0) = 0x80;
        F(gPlayerActor, void *, 0x9C) = updatePlayerControl;
        gPlayerHurtTimer = 0xC8;
    } else {
        actorSetAnim(gPlayerActor, 0x1B, 0x100);
        gPlayerHurtTimer = 0xC8;
        F(gPlayerActor, s32, 0xF0) = 0xFF;
        F(gPlayerActor, s32, 0) = 0x101;
    }
    gCrashTriggered = 0;
    return gStageClock.f14;
}

