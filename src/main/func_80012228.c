#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 tickActorTimerExpired(void *);                          /* extern */
f32 getCameraTargetDist(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK playerTakeHit(s32 *);                       /* extern */
extern f32 D_80000788;
extern void *gCameraRig;
extern s32 gFrameScale;
extern s32 *gPlayerActor;
extern M2C_UNK spriteFrameTable;

/* Per-frame update for a sprite effect: counts down its cooldown, hits the player when close and the cooldown is done, and advances the animation frame when its timer runs out. */ void func_80012228(void *sprite) {
    f32 playerDist;
    s32 frame;
    s32 cooldown;

    cooldown = M2C_FIELD(sprite, s32 *, 0x84) - gFrameScale;
    M2C_FIELD(sprite, s32 *, 0x84) = cooldown;
    if (cooldown < 0) {
        M2C_FIELD(sprite, s32 *, 0x84) = 0;
    }
    playerDist = getCameraTargetDist(sprite, 0x43480000, 0);
    if ((M2C_FIELD(sprite, s32 *, 0x84) == 0) && (*gPlayerActor == 3) && (playerDist < 100.0f)) {
        playerTakeHit(gPlayerActor);
        M2C_FIELD(sprite, s32 *, 0x84) = 0xC8;
    }
    if (tickActorTimerExpired(sprite) != 0) {
        M2C_FIELD(sprite, s32 *, 0x64) = 1;
        frame = (M2C_FIELD(sprite, s32 *, 0x80) + 1) & 7;
        M2C_FIELD(sprite, s32 *, 0x80) = frame;
        M2C_FIELD(sprite, s32 *, 0x60) = (s32) (&spriteFrameTable)[frame];
    }
    M2C_FIELD(sprite, s32 *, 0x10) = (s32) M2C_FIELD(gCameraRig, s32 *, 0x10);
}

