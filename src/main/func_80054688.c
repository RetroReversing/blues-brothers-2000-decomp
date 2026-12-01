#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 getEffectPool();                                /* extern */
extern s32 gFrameScale;
extern f32 gFrameDeltaSec;
extern s32 gCamSpeedScale;
extern s32 gFrameTimingDirty;
extern s32 gFrameTimeStamp;

/* When frame timing is marked dirty, records a new time stamp and runs the actor's callback at 0xA0; then copies the frame delta and scales into the actor. */ void func_80054688(void *actor) {
    if (gFrameTimingDirty != 0) {
        s32 *stampSlot = &gFrameTimeStamp;
        do { *stampSlot = getEffectPool(); } while (0);
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
    M2C_FIELD(actor, f32 *, 0x100) = gFrameDeltaSec;
    M2C_FIELD(actor, s32 *, 0x94) = gFrameScale;
    M2C_FIELD(actor, s32 *, 0x90) = gCamSpeedScale;
}

