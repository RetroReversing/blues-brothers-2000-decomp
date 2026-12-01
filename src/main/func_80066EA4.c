#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 p0[4];
    f32 x, y, z;
    s32 f10;
    u8 p14[0x40 - 0x14];
    f32 vx, vy, vz;
    u8 p4c[0x68 - 0x4c];
    s32 f68;
    u8 p6c[4];
    s32 f70;
    u8 p74[8];
    s32 f7c;
    u8 p80[0x8c - 0x80];
    s32 f8c;
    u8 p90[0x9c - 0x90];
    void *f9c;
    u8 pa0[4];
    struct Obj *fa4;
    u8 pa8[0xd8 - 0xa8];
    void *fd8;
    u8 pdc[0xe8 - 0xdc];
    s32 fe8;
} Obj;
extern void *spawnModelActor();
extern s32 actorSetAnim();
extern s32 sendAudioCommand();
extern s32 createCrashSparks();
extern s32 setSparkKeyframeRgb();
extern Obj *gPlayerActor;
extern char func_80023078[];
extern char startCrashCameraSequence[];
extern char updateWardenCatch[];
extern char wardenKnockback[];

/* On the first frame of a catch, sets the warden's crash states, spawns the catch actor at the warden's position and velocity to run updateWardenCatch, plays the catch sounds and resets the camera target's state. */ void func_80066EA4(Obj *warden) {
    Obj *catchActor;

    if (warden->f7c == 0) {
        warden->f7c = 1;
        warden->fd8 = wardenKnockback;
        warden->f9c = startCrashCameraSequence;
        warden->f70 = 0;
        warden->f68 = -1;
        catchActor = spawnModelActor(0x65, 0, 0, 0);
        catchActor->x = warden->x;
        catchActor->y = warden->y;
        catchActor->z = warden->z;
        catchActor->vx = warden->vx;
        catchActor->vy = warden->vy;
        catchActor->vz = warden->vz;
        catchActor->f8c = 0;
        catchActor->f10 = warden->f10;
        catchActor->fa4 = warden;
        catchActor->f9c = updateWardenCatch;
        actorSetAnim(catchActor, 0xFF, 0x100);
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xD4);
        catchActor->fe8 = createCrashSparks();
        setSparkKeyframeRgb(catchActor->fe8, 0, 0, -0x78, 0);
        setSparkKeyframeRgb(catchActor->fe8, 0, 0, -0x78, 0);
        gPlayerActor->f9c = func_80023078 + 8;
    }
}

