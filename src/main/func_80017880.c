#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    s32 type;
    f32 x;
    f32 y;
    f32 z;
    s32 angle;
    u8 pad14[0x20];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x18];
    s32 unk58;
    u8 pad5C[8];
    s32 unk64;
    u8 pad68[0x14];
    s32 unk7C;
    u8 pad80[0x14];
    s32 unk94;
    u8 pad98[4];
    void (*handler)(Obj *);
    u8 padA0[0x18];
    s32 unkB8;
    u8 padBC[0x28];
    s32 unkE4;
    u8 padE8[8];
    s32 unkF0;
    u8 padF4[4];
    s32 unkF8;
};
typedef struct {
    s32 unk0;
    s32 count[7];
    s32 index;
} Stats;

s16 fixedSin(u16);
s16 fixedCos(u16);
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
s32 getImageEffectParam(s32);
s32 tickActorTimerExpired(Obj *);
f32 absF32(f32);
Obj *spawnCollectEffect(Obj *);
void updatePickupCollectAnim(Obj *);
void runPickupCallback(Obj *);
void playPickupSound(void);
void setPlayerDefaultTimer(void);
extern Obj *gPlayerActor;
extern Stats gStageClock;
extern s32 gTextWaveTime;
extern s32 gCamSpeedScale;

/* Per-frame pickup: once active it bobs in place with the wave timer and spins; when the camera target comes within range it counts the pickup and switches to its collect handler. */ void func_80017880(Obj *pickup) {
    f32 dx;
    f32 dy;
    f32 dz;

    pickup->unkF8 |= 1;
    if (pickup->unk7C == 0) {
        pickup->unk58 = packDrawFlags(1, 1, 0, 3, 0, 0, 1, 0);
        pickup->unkB8 = 0x95;
        pickup->unkE4 = getImageEffectParam(0x95);
        pickup->unk94 /= 4;
        pickup->unk7C = 1;
        pickup->type = 0x101;
    }
    if (tickActorTimerExpired(pickup) == 0) {
        return;
    }
    pickup->unk64 = 0;
    dx = pickup->x - gPlayerActor->x;
    dz = pickup->z - gPlayerActor->z;
    dy = pickup->y - gPlayerActor->y;
    if (absF32(dx) < 180.0f && absF32(dy) < 360.0f && absF32(dz) < 180.0f) {
        gStageClock.count[gStageClock.index]++;
        if (gStageClock.count[gStageClock.index] % 100 == 0) {
            spawnCollectEffect(gPlayerActor)->handler = updatePickupCollectAnim;
        }
        pickup->unkF0 = 0xFF;
        pickup->handler = runPickupCallback;
        playPickupSound();
        setPlayerDefaultTimer();
        return;
    }
    pickup->angle += gCamSpeedScale << 9;
    pickup->unk38 = (fixedCos((gTextWaveTime * 2000) & 0xFFF0) >> 11) + 0x100;
    pickup->unk3C = (fixedSin((gTextWaveTime * 2000) & 0xFFF0) >> 11) + 0x100;
    pickup->unk34 = (fixedSin((gTextWaveTime * 2000) & 0xFFF0) >> 11) + 0x100;
}

