#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Actor {
    s32 type;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x58];
    s32 timer;
    u8 pad6C[0x30];
    s32 *callback;
    u8 padA0[0x20];
    s32 flags;
} Actor;

s32 checkCamTargetCue(void *);
s32 spawnSparkle(void *);
s32 gameFlagOp(s32, s32);
s32 sendAudioCommand(s32, s32);
f32 getCameraTargetDist(void *, f32, s32);
void *spawnVortexEffect(void *);
extern void *gPlayerActor;
extern s32 gCourtIndex;
extern s32 effectAnimCallback;
extern s32 updateVortexCapture;
extern s32 updateSplineCameraTrigger;

/* Vortex trigger: when chaser pitch is enabled, hands the actor to the spline camera.
   Otherwise it arms the vortex capture when the camera target is close enough, then
   spawns the vortex effect and sparkles and switches the actor to capture. */
void func_8001BA54(Actor *actor) {
    f32 triggerRange;
    s32 i;
    Actor *fx;

    if (gCourtIndex != 0) {
        actor->callback = &updateSplineCameraTrigger;
        return;
    }

    triggerRange = 300.0f;
    if (getCameraTargetDist(actor, triggerRange, 0) < triggerRange) {
        if (gameFlagOp(0x100, 0x1D) == 0) {
            gameFlagOp(0x200, 0x1D);
            return;
        }
        if ((((Actor *)gPlayerActor)->y - actor->y) < 20.0f && checkCamTargetCue(actor) != 0) {
            actor->flags = 2;
        }
    }

    if (actor->flags & 2) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xA);
        fx = spawnVortexEffect(actor);
        fx->x = actor->x;
        fx->y = actor->y;
        fx->z = actor->z;
        fx->callback = &effectAnimCallback;
        fx->type = 0x101;
        for (i = 0; i < 4; i++) {
            spawnSparkle(actor);
        }
        actor->callback = &updateVortexCapture;
        actor->timer = -1;
    }
}

