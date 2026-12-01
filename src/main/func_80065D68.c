#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
s32 cameraGetMode(void);
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
Obj *spawnEffectObj(s32, s32, s32, s32);
s32 loadSoundByIndex(s32);
s32 heapAlloc(s32);
void syncActorPrevPos(Obj *);
Obj *spawnModelActor(s32, s32, s32, s32);
void actorSetAnimIfChanged(Obj *, s32, s32);
void setSparkKeyframeRgb(s32, s32, s32, s32, s32);
s32 createCrashSparks(void);
void runOnceCallback(void *, void *);
Obj *spawnEffectNear(Obj *);
void cameraHandoffWhenClose();
extern char func_80023078[];
void loadCamModeAssets();
void freeActorAndBlock();
void updateCamModeActor();
void updateWardenIntro();
void renderActorMatrixPair();
void updateCamModeIndicator();
struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[0x48];
    /* 0x58 */ s32 f58;
    /* 0x5C */ u8 pad5C[0x1C];
    /* 0x78 */ s32 f78;
    /* 0x7C */ s32 f7C;
    /* 0x80 */ s32 f80;
    /* 0x84 */ u8 pad84[8];
    /* 0x8C */ s32 f8C;
    /* 0x90 */ s32 f90;
    /* 0x94 */ u8 pad94[4];
    /* 0x98 */ void *f98;
    /* 0x9C */ void *f9C;
    /* 0xA0 */ void *fA0;
    /* 0xA4 */ Obj *fA4;
    /* 0xA8 */ Obj *fA8;
    /* 0xAC */ u8 padAC[0x10];
    /* 0xBC */ s32 fBC;
    /* 0xC0 */ u8 padC0[0x18];
    /* 0xD8 */ void *fD8;
    /* 0xDC */ u8 padDC[0xC];
    /* 0xE8 */ s32 fE8;
    /* 0xEC */ u8 padEC[8];
    /* 0xF4 */ s32 fF4;
    /* 0xF8 */ u8 padF8[0x10];
};
extern Obj *gActorPoolStart;
extern Obj *gActorPoolEnd;
extern u8 gCamModeVisited[];
extern char D_8014AA5C[];

/* Spawns the camera-mode actor (once per mode) and its four effect children, returning the actor. */ Obj *func_80065D68(Obj *srcActor) {
    Obj *actor;
    Obj *cur;
    Obj *c;
    s32 effectHandle;
    s32 i;

    if (gCamModeVisited[cameraGetMode()] != 0) {
        return spawnEffectNear(srcActor);
    }
    runOnceCallback(loadCamModeAssets, D_8014AA5C);
    actor = spawnModelActor(0x34, 0, 0, 0);
    actorSetAnimIfChanged(actor, 0xF4, 0x100);
    actor->f0 = 0x101E;
    actor->f9C = updateCamModeActor;
    if (srcActor != 0) {
        actor->x = srcActor->x;
        actor->y = srcActor->y;
        actor->z = srcActor->z;
    }
    syncActorPrevPos(actor);
    actor->fD8 = updateWardenIntro;
    actor->f78 = 4;
    actor->f7C = 0;
    actor->f80 = 0x19;
    actor->f8C = heapAlloc(0x100);
    actor->f98 = renderActorMatrixPair;
    actor->fA0 = freeActorAndBlock;
    actor->fBC = loadSoundByIndex(0xEAB);
    actor->f58 = packDrawFlags(1, 1, 2, 3, 1, 0, 1, 0);
    effectHandle = createCrashSparks();
    actor->fE8 = effectHandle;
    setSparkKeyframeRgb(effectHandle, 0, 0, -0x78, 0);
    setSparkKeyframeRgb(effectHandle, 0, 0, -0x78, 0);
    for (cur = gActorPoolStart; cur <= gActorPoolEnd; cur++) {
        if (cur->f9C == cameraHandoffWhenClose) {
            actor->fA8 = cur;
            cur->f9C = func_80023078 + 8;
            break;
        }
    }
    for (i = 0; i < 4; i++) {
        cur = spawnEffectObj(1, 0, 0, 0);
        cur->f90 = i + 1;
        cur->fA4 = actor;
        cur->f9C = updateCamModeIndicator;
        cur->fF4 = 0;
    }
    return actor;
}


