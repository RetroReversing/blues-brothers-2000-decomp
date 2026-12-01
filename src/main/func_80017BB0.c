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

void *spawnSpriteEffect(void *);                        /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK setVelocityFromAngles(void *, M2C_UNK);             /* extern */
s32 tickActorTimerExpired();                                /* extern */
extern s16 D_800BD080;
extern M2C_UNK stepDebrisParticle;

typedef struct { unsigned char pad_0[16]; int field_10; int field_14; int field_18; unsigned char pad_1C[68]; int field_60; unsigned char pad_64[32]; int field_84; } __repair_record_temp_v0;
/* Emitter tick: when its timer runs out, spawns a debris particle with a random spread and upward kick, then sets the emitter's state (0x68) to -1. */ /* Emitter tick: when its timer runs out, spawns a debris particle with a random spread and upward kick, then clears the emitter's pending flag (0x68). */ void func_80017BB0(void *emitter) {
    void *particle;

    if (tickActorTimerExpired() != 0) {
        M2C_FIELD(emitter, s32 *, 0x64) = 5;
        particle = spawnSpriteEffect(emitter);
        M2C_FIELD(particle, M2C_UNK **, 0x9C) = &stepDebrisParticle;
        ((__repair_record_temp_v0*)particle)->field_14 = (s32) (randomRange(-0x1F4, 0x1F4) + 0x2000);
        ((__repair_record_temp_v0*)particle)->field_10 = randomRange(-0xFA0, 0xFA0);
        setVelocityFromAngles(particle, 0x5DC);
        *((int *)((char *)particle + 24)) = 0x4000;
        ((__repair_record_temp_v0*)particle)->field_84 = 2;
        ((__repair_record_temp_v0*)particle)->field_60 = (s32) (*(s32 *)&D_800BD080);
    }
    M2C_FIELD(emitter, s32 *, 0x68) = -1;
}

