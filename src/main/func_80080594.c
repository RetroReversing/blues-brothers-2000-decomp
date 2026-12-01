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

s32 getEffectPoolFallback();                                /* extern */
s32 spawnImageEffect(s32);                             /* extern */
s32 spawnEffectNear(M2C_UNK);                         /* extern */
M2C_UNK initLinkedEffectActor(s32, s32);                    /* extern */

/* Spawns an effect for an actor: a pooled fallback if one exists, a nearby effect when nearActor is 0, otherwise an image effect for the level (clamped to 0..3). */ s32 func_80080594(s32 nearActor, s32 level) {
    s32 effect;
    s32 clampedLevel;
    
s32 __repair_phase_var_v0;

    clampedLevel = level;
    effect = getEffectPoolFallback();
    if (effect) return effect;
        if (nearActor == 0) {
            return spawnEffectNear(0);
        }
        if (clampedLevel < 0) {
            clampedLevel = 0;
        }
        if (clampedLevel >= 4) {
            clampedLevel = 3;
        }
        effect = spawnImageEffect(clampedLevel + 0xA4);
        initLinkedEffectActor(effect, nearActor);
        __repair_phase_var_v0 = effect;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return __repair_phase_var_v0;
    
    return effect;
}

