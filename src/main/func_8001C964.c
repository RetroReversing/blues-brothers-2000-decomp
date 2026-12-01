#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
Obj *spawnTrailEmitter(s32);
f32 approachF32(f32, f32, f32);
void syncActorPrevPos(Obj *);
struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[0x30];
    /* 0x40 */ f32 x0;
    /* 0x44 */ u8 pad44[0x1C];
    /* 0x60 */ s32 f60;
    /* 0x64 */ u8 pad64[0xC];
    /* 0x70 */ s32 f70;
    /* 0x74 */ u8 pad74[4];
    /* 0x78 */ s32 f78;
    /* 0x7C */ s32 f7C;
    /* 0x80 */ u8 pad80[0x28];
    /* 0xA8 */ Obj *fA8;
    /* 0xAC */ u8 padAC[0x14];
    /* 0xC0 */ s32 fC0;
};
extern f32 D_80000C94;
extern f32 D_80000C98;
extern f32 D_80000C9C;
extern f32 D_80000CA0;
extern f32 D_80000CA4;
extern f32 D_80000CA8;
extern f32 D_80000CAC;
extern f32 D_80000CB0;
extern char gCamSpeedScale[];
extern char deathBurstImages[];
#define FRAMES (*(s32 *)gCamSpeedScale)

/* Moves an effect emitter through a four-step sweep (z, x out, x back, z) and keeps its child emitter at the same position. */
void func_8001C964(Obj *emitter) {
    Obj *child;
    s32 step;
    f32 target;
    f32 next;

    if (emitter->f7C == 0) {
        if (emitter->f70 == 1) {
            emitter->x = D_80000C94;
            emitter->y = D_80000C9C;
            emitter->z = D_80000CA0;
        } else {
            emitter->x = D_80000C98;
            emitter->y = D_80000C9C;
            emitter->z = D_80000CA0;
        }
        syncActorPrevPos(emitter);
        emitter->f7C = 1;
        emitter->fC0 = 0;
        child = spawnTrailEmitter(0);
        child->f60 = *(s32 *)deathBurstImages;
        child->f78 -= 350;
        emitter->fA8 = child;
    }
    step = FRAMES * 5;
    switch (emitter->fC0) {
    case 0:
        target = D_80000CA4;
        next = approachF32(target, emitter->z, step);
        emitter->z = next;
        if (next == target) {
            emitter->fC0++;
        }
        break;
    case 1:
        target = D_80000CA8;
        if (emitter->f70 == 1) {
            target = D_80000CAC;
        }
        next = approachF32(target, emitter->x, step);
        emitter->x = next;
        if (next == target) {
            emitter->fC0++;
        }
        break;
    case 2:
        next = approachF32(emitter->x0, emitter->x, step);
        emitter->x = next;
        if (next == emitter->x0) {
            emitter->fC0++;
        }
        break;
    case 3:
        target = D_80000CB0;
        next = approachF32(target, emitter->z, step);
        emitter->z = next;
        if (next == target) {
            emitter->fC0 = 0;
        }
        break;
    }
    child = emitter->fA8;
    child->x = emitter->x;
    child->y = emitter->y;
    child->z = emitter->z;
}

