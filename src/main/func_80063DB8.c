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

M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK stepActorPhysics();                            /* extern */
f32 absF32(f32);                             /* extern */
extern f64 D_80008B30;
extern M2C_UNK updateLandedPickup;

/* Per-frame update while the Elroom actor drops: when it lands or its timer runs out, it snaps to its landing height, bounces at 60% of its speed, plays two cues and switches to updateLandedPickup. */ void func_80063DB8(void *actor) {
    stepActorPhysics();
    if ((tickActorTimerExpired(actor) != 0) || (M2C_FIELD(actor, f32 *, 8) < M2C_FIELD(actor, f32 *, 0x44))) {
        M2C_FIELD(actor, f32 *, 8) = (f32) M2C_FIELD(actor, f32 *, 0x44);
        M2C_FIELD(actor, f32 *, 0x50) = (f32) ((f64) absF32(M2C_FIELD(actor, f32 *, 0x50)) * D_80008B30);
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xA7);
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateLandedPickup;
    }
}

