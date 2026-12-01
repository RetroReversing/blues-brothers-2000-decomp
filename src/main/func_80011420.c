#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(u16);
s16 fixedSin(u16);
void *spawnPickupEffect(void);
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
s32 getImageEffectParam(s32);
void playSpatialSound(s32, s32, void *);
void *spawnSizedSpriteEffect(s32, s32, s32, s32, s32, s32);
void spinYawByCamSpeed(void *);
f32 absF32(f32);
void actorSetAnim(void *, s32, s32);
void waitCaughtAnimDone();
typedef struct Obj Obj;
typedef void (*Fn)(Obj *);
struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 ang;
    /* 0x14 */ u8 pad14[0x20];
    /* 0x34 */ s32 f34;
    /* 0x38 */ s32 f38;
    /* 0x3C */ s32 f3C;
    /* 0x40 */ u8 pad40[0x18];
    /* 0x58 */ s32 f58;
    /* 0x5C */ u8 pad5C[0x10];
    /* 0x6C */ s32 f6C;
    /* 0x70 */ s32 f70;
    /* 0x74 */ s32 f74;
    /* 0x78 */ s32 f78;
    /* 0x7C */ s32 f7C;
    /* 0x80 */ u8 pad80[0x10];
    /* 0x90 */ s32 f90;
    /* 0x94 */ u8 pad94[8];
    /* 0x9C */ void *f9C;
    /* 0xA0 */ Fn fA0;
    /* 0xA4 */ s32 fA4;
    /* 0xA8 */ Obj *fA8;
    /* 0xAC */ u8 padAC[0xC];
    /* 0xB8 */ s32 fB8;
    /* 0xBC */ u8 padBC[0x28];
    /* 0xE4 */ s32 fE4;
    /* 0xE8 */ u8 padE8[8];
    /* 0xF0 */ s32 fF0;
};
extern f32 gTargetOffset[3];
extern Obj *gCameraRig;
extern s32 gTextWaveTime;
extern Obj *gPlayerActor;
extern s32 gCourtIndex;
extern u8 gPickupCollected[];

/* Proximity trigger: once the camera target is within range, runs the trigger
   behaviour and marks it used for this stage; otherwise it updates the idle wave
   animation. */
void func_80011420(Obj *self) {
    f32 offZ;
    f32 offY;
    f32 range;

    if (self->f7C == 0) {
        if (gPickupCollected[gCourtIndex * 10 + self->f70] == 1) {
            self->fA0(self);
            return;
        }
        self->f58 = packDrawFlags(1, 1, 0, 2, 0, 1, 1, 0);
        self->f0 = 0x101;
        self->f7C = 1;
        self->fB8 = 0x98;
        self->fE4 = getImageEffectParam(0x98);
        if (self->f74 == 0) {
            self->fA8 = spawnSizedSpriteEffect(self->x, self->y, self->z, 0xBF, 3000, 0);
        }
    }
    gTargetOffset[0] = self->x - gPlayerActor->x;
    gTargetOffset[1] = offZ = self->z - gPlayerActor->z;
    gTargetOffset[2] = offY = self->y - gPlayerActor->y;
    range = 180.0f;
    if (absF32(gTargetOffset[0]) < range && absF32(offY) < 360.0f && absF32(offZ) < range) {
        playSpatialSound(6, 1000, self);
        if (gPlayerActor->f90 == 1) {
            gPlayerActor->fF0 = 0xFF;
            gPlayerActor->ang = gCameraRig->ang + 0x8000;
            actorSetAnim(gPlayerActor, 0x1A, 0x100);
            gPlayerActor->f9C = waitCaughtAnimDone;
            gPlayerActor->fF0 = 0xFF;
            gPlayerActor->f0 = 0x101;
        } else {
            gPlayerActor->f6C = 2;
        }
        gPickupCollected[gCourtIndex * 10 + self->f70] = 1;
        spawnPickupEffect();
        if (self->fA8 != 0) {
            self->fA8->fA0(self->fA8);
        }
        self->fA0(self);
        return;
    }
    spinYawByCamSpeed(self);
    self->f38 = (fixedCos((gTextWaveTime * 2000) & 0xFFF0) >> 11) + 0x100;
    self->f3C = (fixedSin((gTextWaveTime * 2000) & 0xFFF0) >> 11) + 0x100;
    self->f34 = (fixedSin((gTextWaveTime * 2000) & 0xFFF0) >> 11) + 0x100;
}
