#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(u16);
s16 fixedSin(u16);
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
typedef struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 f10;
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 f18;
    /* 0x1C */ u8 pad1C[0x3C];
    /* 0x58 */ s32 f58;
    /* 0x5C */ s32 f5C;
    /* 0x60 */ s32 f60;
    /* 0x64 */ s32 f64;
    /* 0x68 */ s32 f68;
    /* 0x6C */ s32 f6C;
    /* 0x70 */ s32 f70;
    /* 0x74 */ s32 f74;
    /* 0x78 */ s32 f78;
    /* 0x7C */ s32 f7C;
    /* 0x80 */ s32 f80;
    /* 0x84 */ u8 pad84[0x10];
    /* 0x94 */ s32 f94;
    /* 0x98 */ void *f98;
    /* 0x9C */ void *f9C;
    /* 0xA0 */ u8 padA0[0x20];
    /* 0xC0 */ s32 fC0;
} Obj;
Obj *spawnEffectObj(s32, s32, s32, s32);
void setVelocityFromAngles(Obj *, s32);
void syncActorPrevPos(Obj *);
extern f32 D_80009598;
extern char gCameraRig[];
extern char gPlayerActor[];
extern s32 gMeterPipImage[];
void drawQuadSprite(void);
void updateMeterPip(void);

/* Spawns a meter pip effect object just ahead of the camera target and gives it the sprite draw and per-frame update. */ Obj *func_8007C310(void) {
    s32 x;
    s32 y;
    Obj *obj;
    s32 flag;
    Obj *target;
    Obj *cameraRig;

    x = (*(Obj **)gPlayerActor)->x + (f32)((fixedSin(*(u16 *)((char *)(*(Obj **)gPlayerActor) + 0x12)) * 25) >> 14);
    y = (*(Obj **)gPlayerActor)->y + D_80009598;
    obj = spawnEffectObj(0x1008, x, y, (*(Obj **)gPlayerActor)->z + (f32)((fixedCos(*(u16 *)((char *)(*(Obj **)gPlayerActor) + 0x12)) * 25) >> 14));
    flag = 1;
    obj->f98 = drawQuadSprite;
    obj->f60 = gMeterPipImage[0];
    obj->f58 = packDrawFlags(0, 0, flag, 2, 0, 0, flag, flag);
    target = (*(Obj **)gPlayerActor);
    obj->f68 = 0xE;
    obj->f5C = 0xFF;
    obj->f64 = 2;
    obj->f70 = 0x40;
    obj->f78 = 0xFFFFFF;
    obj->fC0 = 0;
    obj->f74 = 0;
    obj->f94 = -900;
    obj->f7C = flag;
    obj->f80 = 0;
    obj->f10 = target->f10;
    cameraRig = *(Obj **)gCameraRig;
    obj->f14 = cameraRig->f14 + 0xC00;
    obj->f18 = 0x8000;
    obj->f9C = updateMeterPip;
    setVelocityFromAngles(obj, 3000);
    syncActorPrevPos(obj);
    return obj;
}


