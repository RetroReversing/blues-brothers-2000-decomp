#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[8];
    f32 f8;
    u8 padC[0x60];
    s32 f6C;
    s32 f70;
    u8 pad74[8];
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 f88;
    s32 f8C;
    u8 pad90[0x14];
    s32 fA4;
} Obj;
typedef struct Info {
    u8 pad0[0x58];
    s32 f58;
    s32 f5C;
} Info;
s32 randomRange(s32, s32);
void loadCameraDistEntry(Obj *);
void spawnStartCarSplineEffects(void);
Obj *spawnStartCarEffect(Obj *);
extern Obj *gCameraRig;
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern Obj *gPlayerActor;
extern Info gSplinePointCount;

/* Per-frame track update: on the first frame it sets the fog colour and spawns paired effect objects for each spline point; afterwards it toggles the camera-rig fog flag based on the target's distance. */ void func_80072B58(Obj *scene) {
    s32 idx;
    s32 count;
    Obj *spawn;

    if (scene->f7C == 0) {
        scene->f7C = 1;
        gFogColorR = 0x96;
        gFogColorG = 0xB6;
        gFogColorB = 0xC6;
        scene->f6C = 0;
        spawnStartCarSplineEffects();
        scene->f8C = 0;
        count = gSplinePointCount.f5C;
        if (gSplinePointCount.f58 < count) {
            count = gSplinePointCount.f58;
        }
        for (idx = 0; idx < count; idx += randomRange(1, 2)) {
            scene->f70 = 0x17;
            spawn = spawnStartCarEffect(scene);
            spawn->fA4 = 0;
            spawn->f88 = idx;
            spawn->f84 = 0x80;
            scene->f70 = 0x16;
            spawn = spawnStartCarEffect(scene);
            spawn->fA4 = 0;
            spawn->f88 = idx;
            spawn->f84 = 0x80;
        }
    }
    if (1000.0f < gPlayerActor->f8) {
        if (scene->f6C == 0) {
            scene->f6C = 1;
            gCameraRig->f6C = 2;
            loadCameraDistEntry(gCameraRig);
        }
    } else {
        scene->f6C = 0;
    }
}

