#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern M2C_UNK gSpawnPos;
extern s32 gSpawnParam;

/* Saves the actor's position and the given param as the spawn point that copySpawnPosToActor reads. */ void func_8003CAD4(void *actor, s32 param) {
    M2C_FIELD(&gSpawnPos, s32 *, 0) = (s32) M2C_FIELD(actor, f32 *, 4);
    M2C_FIELD(&gSpawnPos, s32 *, 4) = (s32) M2C_FIELD(actor, f32 *, 8);
    {
        gSpawnParam = param;
        M2C_FIELD(&gSpawnPos, s32 *, 8) = (s32) M2C_FIELD(actor, f32 *, 0xC);
    }
}

