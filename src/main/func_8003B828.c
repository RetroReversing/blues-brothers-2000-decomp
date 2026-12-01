#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 f0;
    f32 x, y, z;
    s32 f10;
    u8 pad14[0x44];
    s32 f58;
    u8 pad5C[0xC];
    s32 f68;
    u8 pad6C[0x24];
    s32 f90;
    u8 pad94[8];
    void *f9C;
} Obj;
Obj *spawnDeathBurst(Obj *);
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void sendAudioCommand(s32, s32);
void queueCrashSoundCues(s32);
Obj *spawnModelActor(s32, s32, s32, s32);
void actorSetAnim(Obj *, s32, s32);
extern s32 gCrashTriggered;
extern s32 gWaveTextDrawFlags;
extern s32 *gPlayerActor;
extern char func_80023078[];
void updatePlayerControl(void);
void updateCrashCutscene(void);

/* When the camera target is type 3 and this actor is driven by the camera callback, spawns the crash effect actor, starts the crash animation and sound flags, and returns the new actor; otherwise returns nothing. */ Obj *func_8003B828(Obj *actor, s32 crashParam) {
    Obj *crashActor;

    if (*gPlayerActor == 3) {
        if (actor->f9C != updatePlayerControl) {
            return actor;
        }
        crashActor = spawnModelActor(3, actor->x, actor->y, actor->z);
        actorSetAnim(crashActor, 0x1D, 0x100);
        crashActor->f58 = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
        crashActor->f9C = updateCrashCutscene;
        gCrashTriggered = 1;
        crashActor->f90 = crashParam;
        crashActor->f10 = actor->f10;
        actor->f9C = func_80023078 + 8;
        actor->f68 = -1;
        actor->f0 = 0x101;
        crashActor = spawnDeathBurst(actor);
        crashActor->y += 300.0f;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x58);
        queueCrashSoundCues(0x32);
        return crashActor;
    }
}

