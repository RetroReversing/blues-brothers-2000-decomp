#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 f0;
    f32 x;
    s32 f8;
    f32 z;
    s32 pad10[0x13];
    s32 f5C;
    s32 pad60;
    s32 f64;
    s32 f68;
    s32 pad6C[4];
    s32 f7C;
    s32 pad80;
    s32 f84;
    s32 pad88;
    s32 f8C;
    s32 f90;
    s32 f94;
    void *f98;
    void *f9C;
    void (*fA0)(struct Obj *);
    s32 padA4;
    struct Obj *fA8;
    s32 padAC[5];
    s32 fC0;
} Obj;
Obj *findActorByKey();
s32 stopSoundById();
s32 sendAudioCommand();
s32 tickActorTimerExpired();
s32 spawnMeterPip();
s32 spawnPursuitEffects();
s32 loadMeterSoundEffects();
extern Obj *gCameraRig;
extern Obj *gPlayerActor;
extern s32 gStageClock[];
extern s32 gPadPressed;
extern s32 gPursuitActive;
extern Obj *gPursuitRound;
extern s32 func_80023078;
extern s32 func_8007BE88;
extern s32 drawMeterPips;

/* Round controller for the pursuit: on the first call it sets up the round; while it runs, a 0x2000 button press spends a charge, and when the timer runs out it picks the outcome from the number of cops still pursuing. */ /* Round controller for the pursuit: on the first call it sets up the round, while the round runs it handles the pause-button command, and when the timer runs out it picks the outcome from the number of cops still pursuing. */ void func_8007CB84(Obj *self) {
    s32 activeCops;
    Obj *actor;
    s32 *scoreEntry;

    activeCops = 0;
    if (self->f7C == 0) {
        loadMeterSoundEffects();
        self->f98 = &drawMeterPips;
        self->f68 = 0xD;
        self->f7C = 1;
        self->f90 = 0x1D;
        self->f94 = 0x1E;
        self->f64 = 0x64;
        self->f8C = 0;
        gPursuitRound = self;
        actor = findActorByKey(0x100B, 0);
        while (actor != 0) {
            actor->f90 = 0;
            actor = findActorByKey(0x100B, actor);
        }
        gPlayerActor->x = self->fA8->x;
        gPlayerActor->z = self->fA8->z;
        gCameraRig->fC0 = 1;
        gPlayerActor->f68 = -1;
        scoreEntry = &gStageClock[gStageClock[8]];
        gPursuitActive = 1;
        if (scoreEntry[1] >= 10) {
            scoreEntry[1] -= 10;
        }
        actor = findActorByKey(6, 0);
        if (actor != 0) {
            actor->f68 = -1;
        }
        spawnPursuitEffects();
        return;
    }
    if (gPadPressed & 0x2000) {
        if (self->f90 >= 0 && self->f94 > 0) {
            self->f90 = self->f90 - 1;
            spawnMeterPip();
            sendAudioCommand(0x15, 0);
        }
    }
    if (tickActorTimerExpired(self) != 0) {
        self->f64 = 0x64;
        if (self->f94 > 0 && self->f90 > 0) {
            self->f94 = self->f94 - 1;
            return;
        }
        actor = findActorByKey(0x100B, 0);
        while (actor != 0) {
            if (actor->f84 != 0) {
                activeCops++;
                actor->fC0 |= 8;
            }
            actor = findActorByKey(0x100B, actor);
        }
        gPursuitActive = 0;
        gCameraRig->fC0 = 0;
        gPlayerActor->f68 = 4;
        self->f9C = (char *)&func_8007BE88 + 8;
        self->f98 = (char *)&func_80023078 + 8;
        if (activeCops >= 8) {
            self->f7C = 8;
            self->fA8->f90 = 1;
        } else {
            self->f7C = 6;
            self->fA8->f90 = 0;
        }
        actor = findActorByKey(0x1008, 0);
        while (actor != 0) {
            actor->f9C = (char *)&func_80023078 + 8;
            actor->fA0(actor);
            actor = findActorByKey(0x1008, actor);
        }
        stopSoundById(0x122);
        actor = findActorByKey(6, 0);
        if (actor != 0) {
            actor->f68 = 0xF;
        }
    }
}

