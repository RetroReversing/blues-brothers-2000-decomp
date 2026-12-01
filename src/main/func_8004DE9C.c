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

M2C_UNK decomposeMatrix(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* extern */
extern f64 D_80007E38;

/* Decomposes the transform matrix mtx and stores its translation at obj+0x4..0xC and its rotation at obj+0x10..0x18, scaled by D_80007E38. */
void func_8004DE9C(void *obj, M2C_UNK mtx) {
    f32 rotY;
    f32 rotZ;
    f32 rotX;
    f32 posX;
    f32 posY;
    f32 posZ;
    f64 angleZ;
    f64 angleNegY;
    f64 angleNegX;

    decomposeMatrix(mtx, 0, 0, 0, &rotY, &rotZ, &rotX, &posX, &posY, &posZ);
    angleZ = (f64) rotZ * D_80007E38;
    angleNegY = (f64) rotY * D_80007E38;
    M2C_FIELD(obj, f32 *, 4) = (f32) (s32) posX;
    angleNegX = (f64) rotX * D_80007E38;
    M2C_FIELD(obj, f32 *, 8) = (f32) (s32) posY;
    M2C_FIELD(obj, f32 *, 0xC) = (f32) (s32) posZ;
    M2C_FIELD(obj, s32 *, 0x10) = (s32) angleZ;
    M2C_FIELD(obj, s32 *, 0x14) = (s32) -angleNegY;
    M2C_FIELD(obj, s32 *, 0x18) = (s32) -angleNegX;
}
