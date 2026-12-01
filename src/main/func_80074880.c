#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#define F(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 advanceAnimFrame(s32);
void freeCrashSparks(void *);
void actorSetAnim(void *, s32, s32);
void playerTakeHit(void *);
void updatePlayerControl();
extern s32 gCrashTriggered;
extern s32 gSplineTriggered;
extern void *gPlayerActor;
extern s32 gCrashSparkEffect;
extern f32 gCrashResetPos[3];
/* Crash-sequence end callback: once the player's crash animation finishes, clears the sparks, resets the player to gCrashResetPos, returns it to normal control and runs the hit handler. */ void func_80074880(s32 actor, s32 unused1, s32 unused2) {
    if (advanceAnimFrame(actor) != 0) {
        freeCrashSparks(gPlayerActor);
        F(gPlayerActor, s32 *, 0xE8) = gCrashSparkEffect;
        F(gPlayerActor, f32 *, 4) = gCrashResetPos[0];
        F(gPlayerActor, f32 *, 8) = gCrashResetPos[1];
        F(gPlayerActor, f32 *, 0xC) = gCrashResetPos[2];
        F(gPlayerActor, void **, 0x9C) = updatePlayerControl;
        actorSetAnim(gPlayerActor, 1, 0x100);
        gCrashTriggered = 1;
        playerTakeHit(gPlayerActor);
        gCrashTriggered = 0;
        gSplineTriggered = 0;
    }
}

