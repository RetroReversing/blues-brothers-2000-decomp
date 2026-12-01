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

s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
void *spawnEffectObj(M2C_UNK, s32, s32, s32);        /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
extern s32 deathBurstImages;
extern M2C_UNK updateDeathBurst;
extern M2C_UNK drawImageSprite;

/* Spawns a death burst effect at pos: a sprite that spins, rises and fades out for a random 500-600 frames. */ s32 func_800171C0(void *pos) {
    void *burst;

    burst = spawnEffectObj(1, (s32) M2C_FIELD(pos, f32 *, 4), (s32) M2C_FIELD(pos, f32 *, 8), (s32) M2C_FIELD(pos, f32 *, 0xC));
    M2C_FIELD(burst, s32 *, 0x64) = 0xC8;
    M2C_FIELD(burst, M2C_UNK **, 0x98) = &drawImageSprite;
    M2C_FIELD(burst, s32 *, 0x60) = (s32) deathBurstImages;
    M2C_FIELD(burst, s32 *, 0x70) = randomRange(0x1F4, 0x258);
    M2C_FIELD(burst, s32 *, 0x74) = 0;
    M2C_FIELD(burst, s32 *, 0x78) = 0xFFFFFF;
    M2C_FIELD(burst, s32 *, 0x7C) = 1;
    M2C_FIELD(burst, s32 *, 0x58) = packDrawFlags(0, 1, 1, 3, 0, 0, 1, 0);
    M2C_FIELD(burst, s32 *, 0x68) = 0xE;
    M2C_FIELD(burst, s32 *, 0x5C) = 0xFF;
    M2C_FIELD(burst, s32 *, 0x64) = 0xC8;
    M2C_FIELD(burst, M2C_UNK **, 0x9C) = &updateDeathBurst;
    syncActorPrevPos(burst);
    M2C_FIELD(burst, s32 *, 0x80) = 0;
    return (s32) burst;
}


