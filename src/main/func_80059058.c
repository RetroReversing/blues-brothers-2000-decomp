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

M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 gCamSpeedScale;
extern M2C_UNK updatePursuitFinish;

/* Per-frame pursuit update: plays the shoot animation when the fire flag is set, otherwise steps the actor's position and heading each frame and switches to updatePursuitFinish once the position value drops below 9. */ /* Per-frame pursuit update: plays the shoot animation when the fire flag is set, otherwise closes distance and turns toward the target until it is near, then switches to updatePursuitFinish. */ void func_80059058(void *actor) {
    s32 step;

    step = gCamSpeedScale * 8;
    if (M2C_FIELD(actor, s32 *, 0x7C) != 0) {
        actorSetAnimIfChanged(actor, 0x40, 0x100);
        M2C_FIELD(actor, s32 *, 0xF0) = 0xFF;
        return;
    }
    M2C_FIELD(actor, s32 *, 0x34) = (s32) (M2C_FIELD(actor, s32 *, 0x34) - step);
    M2C_FIELD(actor, s32 *, 0x38) = (s32) (M2C_FIELD(actor, s32 *, 0x38) - step);
    M2C_FIELD(actor, s32 *, 0x3C) = (s32) (M2C_FIELD(actor, s32 *, 0x3C) - step);
    M2C_FIELD(actor, s32 *, 0x10) = (s32) (M2C_FIELD(actor, s32 *, 0x10) + (gCamSpeedScale << 0xB));
    if (M2C_FIELD(actor, s32 *, 0x34) < 9) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updatePursuitFinish;
        M2C_FIELD(actor, s32 *, 0xD8) = 0;
        M2C_FIELD(actor, s32 *, 0) = 0x101;
    }
}

