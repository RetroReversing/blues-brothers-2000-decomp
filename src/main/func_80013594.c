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

M2C_UNK carryLinkedActor(void *);                      /* extern */
M2C_UNK updateActorPlatformOffset(void *);                      /* extern */
f32 approachF32(f32, f32, f32);                   /* extern */
extern f32 D_800007D0;
extern s32 gCamSpeedScale;

/* Eases the actor's height (offset 8) toward its target: the value at 0x44 when the flag at 0x90 is set, otherwise 100.0f. Then runs the platform update. */ void func_80013594(void *actor) {
    f32 targetHeight;

    if (M2C_FIELD(actor, const s32 *, 0x90) != 0) {
        targetHeight = M2C_FIELD(actor, const f32 *, 0x44);
        do { M2C_FIELD(actor, f32 *, 8) = approachF32(targetHeight, M2C_FIELD(actor, const f32 *, 8), (f32) (gCamSpeedScale * 0xA)); } while (0);
    } else {
        targetHeight = 100.0f;
        do { M2C_FIELD(actor, f32 *, 8) = approachF32(targetHeight, M2C_FIELD(actor, const f32 *, 8), (f32) (gCamSpeedScale * 0xA)); } while (0);
    }
    carryLinkedActor(actor);
    updateActorPlatformOffset(actor);
}

