#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    s32 type;
    f32 x;
    f32 y;
    f32 z;
    s32 angle;
    u8 pad14[0x50];
    s32 unk64;
    u8 pad68[0x10];
    s32 unk78;
    u8 pad7C[0x20];
    void (*handler)(Obj *);
    void (*unkA0)(Obj *);
    u8 padA4[0x18];
    s32 unkBC;
    u8 padC0[0x48];
};

typedef struct {
    u8 id;
    u8 dir;
    u8 flags;
    u8 owner;
    s32 dist;
    s32 x;
    s32 y;
    s32 z;
    s32 angle;
} Spawn;

Obj *getObjPoolStart(s32);
Obj *getObjPoolEnd(s32);
Obj *spawnEffectObj(s32, s32, s32, s32);
void cameraHandoffWhenClose(Obj *);
void updatePlayerIntroDrive(Obj *);
void updateStartCarTrigger(Obj *);
extern Spawn D_800AA564[];
extern Obj *gPlayerActor;
extern s32 D_800BD274;

/* Clears the actor pool's pending handlers, then moves the camera target to the spawn point with the matching id for this area (or the nearest one), returning its facing. */ s32 func_8001DD94(s32 areaId) {
    Obj *obj;
    Obj *poolEnd;
    Obj *poolStart;
    Spawn *spawn;
    Spawn *nearest;
    s32 nearestDist;
    s32 found;
    u8 dir;

    spawn = D_800AA564;
    found = 0;
    nearestDist = 1000;
    nearest = spawn;
    dir = 0;
    poolStart = getObjPoolStart(0);
    poolEnd = getObjPoolEnd(0);
    for (obj = poolStart; obj <= poolEnd; obj++) {
        if (obj->type == 0x13C) {
            obj->unkA0(obj);
        } else if (obj->type == 0x100) {
            obj->unkA0(obj);
        } else if (obj->handler == updateStartCarTrigger) {
            obj->unkA0(obj);
        }
    }
    for (;; spawn++) {
        u8 flags = spawn->flags;

        if (flags == 0) {
            break;
        }
        if (spawn->owner != areaId) {
            continue;
        }
        if (flags & 1) {
            if (spawn->dist < nearestDist) {
                nearestDist = spawn->dist;
                nearest = spawn;
            }
            if (spawn->id == D_800BD274) {
                gPlayerActor->x = spawn->x;
                gPlayerActor->y = spawn->y;
                gPlayerActor->z = spawn->z;
                gPlayerActor->angle = spawn->angle;
                dir = spawn->dir;
                if (spawn->flags & 4) {
                    gPlayerActor->handler = updatePlayerIntroDrive;
                }
                if (spawn->flags & 2) {
                    gPlayerActor->handler = updatePlayerIntroDrive;
                }
                found = 1;
            }
        }
        if (spawn->flags & 2) {
            Obj *effect = spawnEffectObj(0x13C, spawn->x, spawn->y, spawn->z);

            effect->angle = spawn->angle;
            effect->handler = cameraHandoffWhenClose;
            effect->unk78 = spawn->dist;
            effect->unk64 = 100;
            effect->unkBC = spawn->id;
        }
    }
    if (found == 0) {
        spawn = nearest;
        gPlayerActor->x = spawn->x;
        gPlayerActor->y = spawn->y;
        gPlayerActor->z = spawn->z;
        gPlayerActor->angle = spawn->angle;
        dir = spawn->dir;
        if (spawn->flags & 4) {
            gPlayerActor->handler = updatePlayerIntroDrive;
        }
        if (spawn->flags & 2) {
            gPlayerActor->handler = updatePlayerIntroDrive;
        }
    }
    return dir << 15;
}

