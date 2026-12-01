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

extern s32 gCamSpeedScale;
extern M2C_UNK updateGateProximity;

/* Advances the gate's scroll position by the camera speed; once it passes the end threshold, hands the update back to updateGateProximity. */ void func_8001CF9C(void *gate) {
    f32 scrollPos;

    scrollPos = M2C_FIELD(gate, f32 *, 8) + (f32) (gCamSpeedScale * 0x14);
    M2C_FIELD(gate, f32 *, 8) = scrollPos;
    if ((M2C_FIELD(gate, f32 *, 0x44) + 1000.0f) < scrollPos) {
        M2C_FIELD(gate, M2C_UNK **, 0x9C) = &updateGateProximity;
    }
}

