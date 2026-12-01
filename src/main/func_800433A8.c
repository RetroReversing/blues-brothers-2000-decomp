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

s32 getAnimSlotAsset(s32);                             /* extern */
M2C_UNK initAnimDecoder(void *, s32);                 /* extern */

/* Sets the actor's current animation id, looks up its asset, and if the decoder exists, initializes it and stores the animation parameter and duration. */ void func_800433A8(void *actor, s32 animId, s32 animParam) {
    s32 animAsset;
    void *animData;

    animAsset = getAnimSlotAsset(animId);
    animData = M2C_FIELD(actor, void **, 0xE0);
    M2C_FIELD(actor, s32 *, 0xD0) = animId;
    if (animData != NULL) {
        do { initAnimDecoder(animData, animAsset); } while (0);
        M2C_FIELD(actor, s32 *, 0xD4) = animParam;
        M2C_FIELD(actor, s32 *, 0xD0) = animId;
        M2C_FIELD(actor, f32 *, 0xDC) = (f32) M2C_FIELD(animData, const f32 *, 0x1C);
    }
}

