#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 gameFlagOp(M2C_UNK, s32);                    /* extern */
s32 lookupPickupSprite(s32);                             /* extern */
s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 getImageEffectParam(s32);                             /* extern */
M2C_UNK playSpatialSound(M2C_UNK, M2C_UNK, void *);    /* extern */
M2C_UNK spinYawByCamSpeed(void *);                      /* extern */
f32 getCameraTargetDist(void *, M2C_UNK, M2C_UNK);        /* extern */
extern M2C_UNK drawRotatingActor;

/* Per-frame update for a spinning pickup: it plays a sound and sets its collected flag when the player is close, otherwise it despawns. */ void func_8001C02C(void *pickup) {
    if (M2C_FIELD(pickup, s32 *, 0x7C) == 0) {
        M2C_FIELD(pickup, s32 *, 0x7C) = 1;
        M2C_FIELD(pickup, s32 *, 0x74) = lookupPickupSprite(M2C_FIELD(pickup, s32 *, 0x70));
        M2C_FIELD(pickup, M2C_UNK **, 0x98) = &drawRotatingActor;
    }
    M2C_FIELD(pickup, s32 *, 0) = 0x140;
    M2C_FIELD(pickup, s32 *, 0xB8) = 0xA8;
    M2C_FIELD(pickup, s32 *, 0xE4) = getImageEffectParam(0xA8);
    M2C_FIELD(pickup, s32 *, 0x58) = packDrawFlags(1, 1, 0, 2, 0, 1, 1, 0);
    if (gameFlagOp(0x100, M2C_FIELD(pickup, s32 *, 0x70)) == 0) {
        spinYawByCamSpeed(pickup);
        if ((s32) getCameraTargetDist(pickup, 0x42C80000, 0) < 0x64) {
            playSpatialSound(0xB, 0x3E8, pickup);
            gameFlagOp(0x200, M2C_FIELD(pickup, s32 *, 0x70));
            goto block_5;
        }
    } else {
block_5:
        M2C_FIELD(pickup, M2C_UNK (**)(void *), 0xA0)(pickup);
    }
}

