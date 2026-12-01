#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 f0;
    f32 x, y, z;
    u8 pad10[0x60];
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    u8 pad80[0x1C];
    void *f9C;
} Obj;
Obj *spawnHazardActor(void);
Obj *spawnWaveTextActor(Obj *);
Obj *spawnEffectObj(s32, s32, s32, s32);
void actorBeginCameraFollow(Obj *);
void spawnCamPathFollower(void);
extern Obj *gPlayerActor;

/* Scene setup on first run spawns the hazard objects at fixed positions; afterwards it resets the target if it falls below the floor line while on type 3. */ void func_8007BD08(Obj *scene) {
    Obj *obj;

    if (scene->f7C == 0) {
        scene->f70 = 0;
        scene->f74 = 0;
        scene->f78 = 0;
        obj = spawnHazardActor();
        obj->x = 160684.0f;
        obj->y = -24986.0f;
        obj->z = 58640.0f;
        obj = spawnWaveTextActor(scene);
        obj->x = 161868.0f;
        obj->y = -24000.0f;
        obj->z = 53933.0f;
        obj = spawnEffectObj(1, 0, 0, 0);
        obj->f9C = spawnCamPathFollower;
        obj->f70 = 1;
        obj = spawnEffectObj(1, 0, 0, 0);
        obj->f9C = spawnCamPathFollower;
        obj->f70 = 2;
        obj = spawnEffectObj(1, 0, 0, 0);
        obj->f9C = spawnCamPathFollower;
        obj->f70 = 3;
        obj->f74 = 1;
        obj = spawnEffectObj(1, 0, 0, 0);
        obj->f9C = spawnCamPathFollower;
        obj->f70 = 4;
        obj->f74 = 1;
        scene->f7C = 1;
    }
    if (gPlayerActor->y < -25355.0f && gPlayerActor->f0 == 3) {
        actorBeginCameraFollow(gPlayerActor);
    }
}

