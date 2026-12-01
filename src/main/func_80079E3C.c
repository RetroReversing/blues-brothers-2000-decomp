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

void *spawnSoundSpriteEffect(void *, s32, s32, s32, s32, s32, s32); /* extern */
s32 loadSoundEffect(M2C_UNK);                         /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */

/* Spawns a short-lived sound sprite effect at sourceActor's position with a random heading and speed, lasting 20 frames. */ void func_80079E3C(void *sourceActor) {
    s32 soundId;
    s32 startSpeed;
    s32 startAngle;
    void *effect;

    startAngle = randomRange(0, 0xFFFF);
    startSpeed = randomRange(0x2000, 0x3E80);
    soundId = loadSoundEffect(0x1E5);
    effect = spawnSoundSpriteEffect(sourceActor, soundId, startAngle, startSpeed, 0x190, 0, randomRange(0x80, 0x400));
    M2C_FIELD(effect, f32 *, 4) = (f32) M2C_FIELD(sourceActor, f32 *, 4);
    { M2C_FIELD(effect, f32 *, 8) = (f32) M2C_FIELD(sourceActor, f32 *, 8); }
    M2C_FIELD(effect, f32 *, 0xC) = (f32) M2C_FIELD(sourceActor, f32 *, 0xC);
    M2C_FIELD(effect, s32 *, 0x70) = 0x14;
}

