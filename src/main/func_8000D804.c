#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjD {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x18 - 0x10];
    s32 f18;
    u8 pad1C[0x40 - 0x1C];
    f32 f40;
    f32 f44;
    u8 pad48[0x64 - 0x48];
    s32 f64;
    u8 pad68[0x84 - 0x68];
    s32 f84;
    s32 f88;
    s32 f8C;
    s32 f90;
} ObjD;

s16 func_800944B0(u16);
s16 func_80095F60(u16);
s32 tickActorTimerExpired(ObjD *);
void playSpatialSound(s32, s32, ObjD *);
s32 wrapAngle16(s32);
f32 absF32(f32);
void chaserBeginChase(ObjD *);
extern s32 gTextWaveTime;
extern ObjD *gPlayerActor;

/* Bobs the chaser on a sine wave, times a sound at each turning point, and starts a chase when the camera target is close and the chaser faces forward. */ void func_8000D804(ObjD *chaser) {
    f32 dx;
    f32 dz;
    f32 dy;
    s32 angle;

    chaser->f88 = chaser->f90;
    chaser->f90 = chaser->f18;
    chaser->f18 = (func_800944B0((gTextWaveTime + chaser->f8C) * 300) * 625) >> 11;
    chaser->y = (chaser->f44 + 434.0f) - (f32)((func_800944B0(chaser->f18) * 217) >> 14);
    chaser->x = chaser->f40 + (f32)((func_80095F60(chaser->f18) * 217) >> 14);
    if (chaser->f84 == 0) {
        if ((chaser->f90 <= chaser->f88 && chaser->f90 <= chaser->f18) ||
            (chaser->f90 >= chaser->f88 && chaser->f90 >= chaser->f18)) {
            chaser->f84 = 1;
            chaser->f64 = 20;
        }
    } else if (tickActorTimerExpired(chaser) != 0) {
        playSpatialSound(0xBB, 2000, chaser);
        chaser->f84 = 0;
    }
    angle = wrapAngle16(chaser->f18);
    if (angle < 0) {
        angle = -angle;
    }
    if (angle < 5000) {
        dx = gPlayerActor->x - chaser->x;
        dz = gPlayerActor->z - chaser->z;
        if (!(200.0f < absF32(dx)) && !(200.0f < absF32(dz)) && !(200.0f < absF32(dy))) {
            chaserBeginChase(gPlayerActor);
        }
    }
}

