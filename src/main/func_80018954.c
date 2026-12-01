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

M2C_UNK updateActorPlatformOffset(void *);                      /* extern */
f32 approachF32(f32, f32, f32);                   /* extern */
extern f32 D_80000A94;
extern s32 gCamSpeedScale[];
void updateActorWaitState(void *);

/* Eases the actor's height toward its target; when it arrives, switches to the wait state. */ void func_80018954(void *actor) {
    f32 baseY;
    f32 targetY;

    baseY = M2C_FIELD(actor, f32 *, 0x44);
    targetY = baseY + D_80000A94;
    if (M2C_FIELD(actor, s32 *, 0xA8) == 0) {
        M2C_FIELD(actor, f32 *, 8) = approachF32(baseY, M2C_FIELD(actor, f32 *, 8), (f32) (gCamSpeedScale[0] * 0x19));
        return;
    }
    M2C_FIELD(actor, f32 *, 8) = approachF32(targetY, M2C_FIELD(actor, f32 *, 8), (f32) (gCamSpeedScale[0] * 0x19));
    updateActorPlatformOffset(actor);
    if (M2C_FIELD(actor, f32 *, 8) == targetY) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = (M2C_UNK *) &updateActorWaitState;
        M2C_FIELD(actor, s32 *, 0) = 0x10A;
        M2C_FIELD(actor, s32 *, 0x64) = 0x190;
    }
}

