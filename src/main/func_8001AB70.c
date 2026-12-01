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

s32 cameraGetMode();                                /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnImageEffect(s32);                           /* extern */
M2C_UNK refreshActorState(void *, void *);              /* extern */
extern M2C_UNK updateWaveTextActor;

/* Per-frame update that spawns a sequence of image effects on a timer, then calls the actor's callback once the sequence is done. */ void func_8001AB70(void *actor) {
    void *effect;

    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x68) = -1;
        M2C_FIELD(actor, s32 *, 0) = 0x101;
        if (cameraGetMode() != 0x31) {
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateWaveTextActor;
        }
    }
    if (tickActorTimerExpired(actor) != 0) {
        if (M2C_FIELD(actor, s32 *, 0x7C) < 5) {
            effect = spawnImageEffect(M2C_FIELD(actor, s32 *, 0xB8));
            refreshActorState(effect, actor);
            M2C_FIELD(effect, M2C_UNK **, 0x9C) = &updateWaveTextActor;
            syncActorPrevPos(effect);
            M2C_FIELD(actor, s32 *, 0x64) = 0x3E8;
            M2C_FIELD(actor, s32 *, 0x7C) = (s32) (M2C_FIELD(actor, s32 *, 0x7C) + 1);
            return;
        }
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
}

