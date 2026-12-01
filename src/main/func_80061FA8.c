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

M2C_UNK spawnSmokePuff(void *);                      /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK animStepKeys();                            /* extern */
extern M2C_UNK func_80061EB8;
extern M2C_UNK updateDebrisFade;

/* Animates a debris burst: it rises and jitters, spawns smoke puffs when done, then hands off to the fade handler. */ void func_80061FA8(void *debris) {
    s32 prevValue;
    s32 jitter;
    s32 flags;
    s32 var_v0;

    animStepKeys();
    flags = M2C_FIELD(debris, s32 *, 0xC0);
    M2C_FIELD(debris, s32 *, 0x10) = (s32) (M2C_FIELD(debris, s32 *, 0x10) + M2C_FIELD(debris, s32 *, 0x7C));
    if (flags & ~1) {
        if (flags & 8) {
            M2C_FIELD(debris, M2C_UNK **, 0x9C) = &updateDebrisFade;
            M2C_FIELD(debris, s32 *, 0xF0) = 0xFF;
            return;
        }
        prevValue = M2C_FIELD(debris, s32 *, 0x34);
        if (prevValue > 0) {
            M2C_FIELD(debris, s32 *, 0x34) = (s32) (prevValue - 0x20);
            M2C_FIELD(debris, s32 *, 0xF0) = 0x80;
            M2C_FIELD(debris, s32 *, 0x38) = (s32) (M2C_FIELD(debris, s32 *, 0x38) - 0x20);
            M2C_FIELD(debris, s32 *, 0x3C) = (s32) (M2C_FIELD(debris, s32 *, 0x3C) - 0x20);
            goto block_6;
        }
        spawnSmokePuff(debris);
        spawnSmokePuff(debris);
        spawnSmokePuff(debris);
        spawnSmokePuff(debris);
        M2C_FIELD(debris, M2C_UNK **, 0x9C) = (M2C_UNK *) (&func_80061EB8 + 2);
        return;
    }
block_6:
    if (M2C_FIELD(debris, s32 *, 0x34) < 0x100) {
        jitter = randomRange(0, 2);
        M2C_FIELD(debris, s32 *, 0x34) = (s32) (M2C_FIELD(debris, s32 *, 0x34) + jitter);
        M2C_FIELD(debris, s32 *, 0x38) = (s32) (M2C_FIELD(debris, s32 *, 0x38) + jitter);
        M2C_FIELD(debris, s32 *, 0x3C) = (s32) (M2C_FIELD(debris, s32 *, 0x3C) + jitter);
    }
    if (M2C_FIELD(debris, s32 *, 0x34) < 0) {
        M2C_FIELD(debris, s32 *, 0x68) = -1;
    } else {
        M2C_FIELD(debris, s32 *, 0x68) = 4;
    }
}

