#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    s32 x10;
    s32 x14;
    s32 x18;
    s32 x1C;
    s32 x20;
    s32 x24;
    u8 pad28[0x6C - 0x28];
    s32 x6C;
    s32 x70;
    s32 x74;
    s32 x78;
    s32 x7C;
    s32 x80;
    u8 pad84[0x90 - 0x84];
    s32 x90;
    s32 x94;
    u8 pad98[4];
    void *x9C;
    u8 padA0[0xC0 - 0xA0];
    s32 xC0;
} Obj;

extern void loadCameraDistEntry(Obj *);
extern void func_80023078(void);
extern void updatePlayerCameraOrbit(void);
extern Obj *gPlayerActor;

/* Sets up the camera object to follow the player: default distance, lag and
 * pitch limits, the orbit update callback, and an initial position at the player. */
void func_80034E40(Obj *cam) {
Obj *player; s32 camPitchMin; s32 camDistNear; void *idleCallback; s32 camMode; s32 camDistFar; s32 camLag;
camPitchMin = -0x800;
camDistNear = 0x44C;
idleCallback = (s8 *)&func_80023078 + 8;
camMode = 1;
do {
cam->x70 = camDistNear;
cam->x78 = camDistNear;
} while (0);
camDistFar = 0x1388;
do {
do { do { cam->x6C = camMode; } while (0); } while (0);
cam->x7C = 0xBB8;
cam->x80 = -0x1000;
} while (0);
player = gPlayerActor;
do { camLag = 0x3E8; } while (0);
cam->x10 = 0;
cam->x18 = 0;
cam->x14 = camPitchMin;
cam->x9C = idleCallback;
cam->x74 = 0;
cam->x78 = camDistFar;
cam->x90 = camLag;
do { cam->x94 = camDistFar; } while (0);
cam->x1C = player->x4;
cam->x20 = player->x8;
cam->x24 = player->xC;
cam->xC0 = 0;
cam->x9C = updatePlayerCameraOrbit;
cam->x7C = camLag;
cam->x80 = camPitchMin;
loadCameraDistEntry(cam);
cam->x78 = cam->x7C;
cam->x10 = cam->x74;
cam->x14 = cam->x80;
}
