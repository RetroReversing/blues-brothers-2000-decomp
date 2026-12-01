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

void *spawnEffectObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 tickActorTimerExpired();                                /* extern */
extern void *gCameraRig;
extern s32 padButtons;
extern M2C_UNK actorStartFade;
extern M2C_UNK actorUpdateFade;

/* Runs when the actor's timer expires and Start or A is pressed: resets the camera rig and spawns a fade effect. */ s32 func_8006F284(s32 actor) {
    void *effect;

    if ((tickActorTimerExpired(actor) != 0) && (padButtons & 0x9000)) {
        M2C_FIELD(gCameraRig, s32 *, 0x74) = 1;
        M2C_FIELD(gCameraRig, s32 *, 0x7C) = 0;
        effect = spawnEffectObj(1, 0, 0, 0);
        M2C_FIELD(effect, M2C_UNK **, 0x98) = &actorStartFade;
        M2C_FIELD(effect, M2C_UNK **, 0x9C) = &actorUpdateFade;
        M2C_FIELD(effect, s32 *, 0x68) = 9;
    }
    return 0;
}

