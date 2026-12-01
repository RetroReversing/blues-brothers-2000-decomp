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

extern M2C_UNK gSpawnPos;
extern s32 gSpawnParam;

/* Copies the spawn point (gSpawnPos and gSpawnParam) into the actor's position fields 0x4/0x8/0xC and param field 0x10. */ /* Copies the three spawn position ints into the actor's float position (0x4/0x8/0xC) and stores the int at gSpawnParam in 0x10. */ void func_8003CA98(void *actor) {
    M2C_FIELD(actor, f32 *, 4) = (f32) M2C_FIELD(&gSpawnPos, s32 *, 0);
    M2C_FIELD(actor, f32 *, 8) = (f32) M2C_FIELD(&gSpawnPos, s32 *, 4);
    M2C_FIELD(actor, f32 *, 0xC) = (f32) M2C_FIELD(&gSpawnPos, s32 *, 8);
    M2C_FIELD(actor, s32 *, 0x10) = (s32) gSpawnParam;
}

