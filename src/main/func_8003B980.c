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
    u8 pad6C[4];
    s32 f70;
    u8 pad74[0x1C];
    s32 f90;
    u8 pad94[8];
    void *f9C;
} Obj;
Obj *spawnSmokePuff(Obj *);
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void sendAudioCommand(s32, s32);
void queueSoundReset(void);
Obj *spawnModelActor(s32, s32, s32, s32);
void actorSetAnim(Obj *, s32, s32);
extern s32 gCrashTriggered;
extern s32 gWaveTextDrawFlags;
extern s32 *gPlayerActor;
extern char func_80023078[];
void updatePlayerControl(void);
void updateCrashCutscene(void);

/* When the camera target is in state 3 and this actor is the crash trigger, plays the crash command sequence, spawns the crash effect and three smoke puffs, then marks gCrashTriggered. Returns the last spawned puff, or the actor itself if the trigger isn't armed. */ /* When the camera target is in state 3 and this actor is the crash trigger, plays the crash command sequence, spawns the crash effect and three smoke puffs, then marks gCrashTriggered; returns the last spawned effect, or NULL if the trigger isn't armed. */ Obj *func_8003B980(Obj *actor) {
    Obj *effect;

    if (*gPlayerActor == 3) {
        if (actor->f9C != updatePlayerControl) {
            return actor;
        }
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x83);
        queueSoundReset();
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 9);
        effect = spawnModelActor(8, actor->x, actor->y, actor->z);
        actorSetAnim(effect, 0x19B, 0x100);
        effect->f58 = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
        effect->f9C = updateCrashCutscene;
        effect->f90 = 0;
        effect->f10 = actor->f10;
        actor->f9C = func_80023078 + 8;
        actor->f68 = -1;
        actor->f0 = 0x101;
        effect = spawnSmokePuff(actor);
        effect->f70 = 60;
        effect = spawnSmokePuff(actor);
        effect->f70 = 60;
        effect = spawnSmokePuff(actor);
        effect->f70 = 60;
        gCrashTriggered = 1;
        return effect;
    }
}

