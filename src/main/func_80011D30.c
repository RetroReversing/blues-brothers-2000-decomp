#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(u16);
s16 fixedSin(u16);
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void playSpatialSound(s32, s32, void *);
void spinYawByCamSpeed(void *);
f32 absF32(f32);
f32 sqrtf(f32);

typedef struct Obj {
    char pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    char pad10[0x34 - 0x10];
    s32 x34;
    s32 x38;
    s32 x3C;
    char pad40[0x4C - 0x40];
    f32 x4C;
    f32 x50;
    f32 x54;
    s32 x58;
    char pad5C[0x7C - 0x5C];
    s32 x7C;
    char pad80[0xA0 - 0x80];
    void (*fnA0)(struct Obj *);
} Obj;

extern f32 D_80000770;
extern f32 D_80000774;
extern f32 D_80000778;
extern f32 D_8000077C;
extern f32 D_80000780;
extern u8 gTextWaveTime[];
extern s32 gCamSpeedScale[];
extern u8 gPlayerActor[];
#define BD (*(Obj **)gPlayerActor)

/* Bobs the collectible on the wave timer; once it is settled and the player is close, plays its pickup sound and runs its callback, else advances its timer. */ void func_80011D30(Obj *self) {
    char buf[0x70];
    f32 dx;
    f32 dy;
    f32 dz;
    f32 limit;
    f32 vx;
    f32 vz;
    f32 speed;

    self->x58 = packDrawFlags(1, 1, 0, 2, 0, 1, 1, 0);
    dx = self->x4 - BD->x4;
    dz = self->xC - BD->xC;
    dy = self->x8 - BD->x8;
    spinYawByCamSpeed(self);
    spinYawByCamSpeed(self);
    self->x38 = (fixedCos((*(s32 *)gTextWaveTime) * 1500 & 0xFFFC) >> 11) + 0x100;
    self->x3C = (fixedSin((*(s32 *)gTextWaveTime) * 1500 & 0xFFFC) >> 11) + 0x100;
    self->x34 = (fixedSin((*(s32 *)gTextWaveTime) * 1500 & 0xFFFC) >> 11) + 0x100;
    if (self->x7C < 10) {
        self->x50 = D_80000770;
    }
    if (self->x7C >= 61) {
        limit = D_80000774;
        self->x7C = 61;
        if (absF32(dx) < limit && absF32(dy) < D_80000778 && absF32(dz) < limit) {
            vx = BD->x4C;
            vz = BD->x54;
            speed = sqrtf(vx * vx + vz * vz);
            if (D_8000077C < speed) {
                self->x8 += D_80000780;
                return;
            }
            playSpatialSound(1, 1000, self);
            self->fnA0(self);
            return;
        }
    }
    self->x7C += gCamSpeedScale[0];
}

