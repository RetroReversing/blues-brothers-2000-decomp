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

s32 tickActorTimerExpired(void *);                          /* extern */
f32 absF32(f32);                             /* extern */
void *spawnDistantActor(void *);                        /* extern */
extern f32 D_80008590;
extern f32 D_80008594;
extern f32 D_80008598;
extern void *gPlayerActor;
extern M2C_UNK updateWaitForGate;

/* When the camera target is inside the trigger box around this actor, starts its timer and spawns a wait-for-gate child. */ void func_8005B0E8(void *actor) {
    f32 dy;
    f32 dz;
    void *gate;

    dy = M2C_FIELD(gPlayerActor, f32 *, 8) - M2C_FIELD(actor, f32 *, 8);
    dz = M2C_FIELD(gPlayerActor, f32 *, 0xC) - M2C_FIELD(actor, f32 *, 0xC);
    if (!(D_80008590 < absF32(M2C_FIELD(gPlayerActor, f32 *, 4) - M2C_FIELD(actor, f32 *, 4))) && !(D_80008594 < absF32(dy)) && !(D_80008598 < absF32(dz)) && (M2C_FIELD(actor, void **, 0xA8) == NULL)) {
        if (M2C_FIELD(actor, s32 *, 0xC0) == 1) {
            M2C_FIELD(actor, s32 *, 0xC0) = 0;
            M2C_FIELD(actor, s32 *, 0x64) = 0x14;
        }
        if (tickActorTimerExpired(actor) != 0) {
            M2C_FIELD(actor, s32 *, 0x70) = 0x10;
            gate = spawnDistantActor(actor);
            M2C_FIELD(gate, void **, 0xA4) = actor;
            M2C_FIELD(gate, M2C_UNK **, 0xD8) = &updateWaitForGate;
            if (M2C_FIELD(actor, s32 *, 0x90) > 0) {
                M2C_FIELD(gate, s32 *, 0x5C) = 0;
            }
            M2C_FIELD(actor, void **, 0xA8) = gate;
            M2C_FIELD(actor, s32 *, 0xC0) = 1;
            M2C_FIELD(actor, s32 *, 0x90) = (s32) (M2C_FIELD(actor, s32 *, 0x90) + 1);
        }
    }
}

