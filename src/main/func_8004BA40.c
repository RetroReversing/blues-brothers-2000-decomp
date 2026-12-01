#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

extern f32 floatOne;

/* Sets a 4x4 float matrix to the identity, then writes the translation words (transX, transY, transZ) into row 3. */
void func_8004BA40(void *matrix, s32 transX, s32 transY, s32 transZ) {
    M2C_FIELD(matrix, s32 *, 4) = 0;
    M2C_FIELD(matrix, s32 *, 8) = 0;
    M2C_FIELD(matrix, s32 *, 0xC) = 0;
    M2C_FIELD(matrix, s32 *, 0x10) = 0;
    M2C_FIELD(matrix, s32 *, 0x18) = 0;
    M2C_FIELD(matrix, s32 *, 0x1C) = 0;
    M2C_FIELD(matrix, s32 *, 0x20) = 0;
    M2C_FIELD(matrix, s32 *, 0x24) = 0;
    M2C_FIELD(matrix, s32 *, 0x2C) = 0;
    M2C_FIELD(matrix, s32 *, 0x30) = transX;
    M2C_FIELD(matrix, s32 *, 0x34) = transY;
    M2C_FIELD(matrix, s32 *, 0x38) = transZ;
    M2C_FIELD(matrix, f32 *, 0) = (f32) floatOne;
    M2C_FIELD(matrix, f32 *, 0x14) = (f32) floatOne;
    M2C_FIELD(matrix, f32 *, 0x28) = (f32) floatOne;
    M2C_FIELD(matrix, f32 *, 0x3C) = (f32) floatOne;
}
