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

s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK animSampleKeys(s32, f32);                    /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, s32);        /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, void *);           /* extern */
extern M2C_UNK gStageSpawnInitFlag;
extern M2C_UNK loadDebrisAssets;
extern M2C_UNK updateDebrisBurn;
extern M2C_UNK updateDebrisSpin;

/* Spawns a spinning debris model with a random anim phase, speed and spin; copies position from source when given, and uses the spin-only update for debris spawned from a type 1 source. */ void *func_80062144(void *source) {
    s32 spinSpeed;
    s32 debrisAnim;
    void *debris;

    runOnceCallback(&loadDebrisAssets, (char *)&gStageSpawnInitFlag + 2);
    debris = spawnModelActor(0x1C, 0, 0, 0);
    actorSetAnim(debris, 0xA1, randomRange(0x80, 0x140));
    debrisAnim = M2C_FIELD(debris, s32 *, 0xE0);
    animSampleKeys(debrisAnim, (f32) randomRange(0, 0xA));
    M2C_FIELD(debris, s32 *, 0) = 0x101B;
    M2C_FIELD(debris, M2C_UNK **, 0x9C) = &updateDebrisBurn;
    M2C_FIELD(debris, s32 *, 0x10) = (s32) (randomRange(1, 8) << 0xD);
    if (M2C_FIELD(debris, s32 *, 0x7C) == 0) {
        do {
            M2C_FIELD(debris, s32 *, 0x7C) = randomRange(-1, 1);
            spinSpeed = M2C_FIELD(debris, s32 *, 0x7C) * randomRange(5, 0x64);
            M2C_FIELD(debris, s32 *, 0x7C) = spinSpeed;
        } while (spinSpeed == 0);
    }
    if (source != NULL) {
        M2C_FIELD(debris, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4);
        M2C_FIELD(debris, f32 *, 8) = (f32) M2C_FIELD(source, f32 *, 8);
        M2C_FIELD(debris, f32 *, 0xC) = (f32) M2C_FIELD(source, f32 *, 0xC);
        if (M2C_FIELD(source, s32 *, 0) == 1) {
            M2C_FIELD(debris, M2C_UNK **, 0x9C) = &updateDebrisSpin;
        }
    }
    return debris;
}

