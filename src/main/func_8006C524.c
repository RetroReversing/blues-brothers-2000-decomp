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

M2C_UNK advanceAnimFrame();                            /* extern */
extern M2C_UNK updateHazardWindup;
extern M2C_UNK updateHazardActor;

/* Advances the animation one frame, installs updateHazardActor and updateHazardWindup as callbacks, and resets the hazard's counters to start it in its windup state. */ void func_8006C524(void *hazard) {
    advanceAnimFrame();
    M2C_FIELD(hazard, M2C_UNK **, 0x9C) = &updateHazardActor;
    M2C_FIELD(hazard, M2C_UNK **, 0xD8) = &updateHazardWindup;
    M2C_FIELD(hazard, s32 *, 0x7C) = 0;
    M2C_FIELD(hazard, s32 *, 0x88) = 0;
    M2C_FIELD(hazard, s32 *, 0xFC) = 4;
}

