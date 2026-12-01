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

M2C_UNK findFloorHeight();                            /* extern */
extern f32 D_800082D4;
extern void *gPlayerActor;

/* Looks up the floor height, then copies the player's position fields into dst, adding a fixed offset to the third field. */ void func_80054F38(void *dst) {
    findFloorHeight();
    M2C_FIELD(dst, f32 *, 4) = (f32) M2C_FIELD(gPlayerActor, const f32 *, 4);
    M2C_FIELD(dst, f32 *, 0xC) = (f32) M2C_FIELD(gPlayerActor, const f32 *, 0xC);
    M2C_FIELD(dst, f32 *, 8) = (f32) (M2C_FIELD(gPlayerActor, const f32 *, 8) + D_800082D4);
}

