#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 f0;
    f32 x, y, z;
    u8 pad10[0x24];
    s32 f34;
    s32 f38;
    s32 f3C;
    u8 pad40[0x18];
    s32 f58;
    s32 f5C;
    s32 f60;
    u8 pad64[0xC];
    s32 f70;
    u8 pad74[8];
    s32 f7C;
    u8 pad80[0x10];
    s32 f90;
    u8 pad94[4];
    void (*f98)(void);
    void (*f9C)(struct Obj *);
    u8 padA0[0x30];
    s32 fD0;
    u8 padD4[0x1C];
    s32 fF0;
} Obj;
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
s32 loadSoundEffect(s32);
void sendAudioStateCommand(s32);
void followSplinePath(Obj *, s32);
void drawGroundShadow(void);
void startCrashSequence(Obj *);
f32 sqrtf(f32);
extern s32 gSplineTriggered;
extern Obj *gPlayerActor;

/* Sets up a spline-following object on first use, keeps it on its path, and switches it to its trigger state once the camera target gets close (one-shot via gSplineTriggered). */ void func_80074A28(Obj *obj) {
    f32 dxSq;
    f32 dzSq;
    f32 distToTarget;

    if (obj->f7C == 0) {
        obj->f7C = 1;
        obj->f58 = packDrawFlags(0, 1, 1, 3, 0, 0, 1, 0);
        obj->f5C = 0xE0;
        obj->f98 = drawGroundShadow;
        obj->f60 = loadSoundEffect(0x1FB);
        obj->f0 = 0x123;
        obj->f34 = 0x180;
        obj->f3C = 0x180;
        followSplinePath(obj, obj->f70);
    }
    dxSq = obj->x - gPlayerActor->x;
    dxSq *= dxSq;
    dzSq = obj->z - gPlayerActor->z;
    dzSq *= dzSq;
    distToTarget = sqrtf(dxSq + dzSq);
    if (gSplineTriggered == 0) {
        if (distToTarget < 500.0f && gPlayerActor->f90 != 0 && gPlayerActor->fF0 == 0 && obj->fD0 != 0x16) {
            obj->f9C = startCrashSequence;
            sendAudioStateCommand(1);
            obj->f9C(obj);
            gSplineTriggered = 1;
            return;
        }
        followSplinePath(obj, obj->f70);
        obj->y = 15.0f;
    }
}

