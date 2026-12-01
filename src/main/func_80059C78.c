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

extern M2C_UNK updatePlayerControl;

/* Ticks the stun-recover timer at offset 0x38 up to 0x100; then hands the object's update callback back to updatePlayerControl. */ void func_80059C78(void *obj) {
    s32 recoverTimer;

    recoverTimer = M2C_FIELD(obj, s32 *, 0x38);
    if (recoverTimer < 0x100) {
        M2C_FIELD(obj, s32 *, 0x38) = (s32) (recoverTimer + 0x10);
        return;
    }
    M2C_FIELD(obj, M2C_UNK **, 0x9C) = &updatePlayerControl;
    M2C_FIELD(obj, s32 *, 0x38) = 0x100;
}

