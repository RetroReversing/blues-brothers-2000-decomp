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

void *heapAlloc(M2C_UNK);                       /* extern */
M2C_UNK setSparkColors(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setSparkKeyColor(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK setSparkKeyframeRgb(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern f32 D_80007B70;

/* Allocates and initialises the crash spark emitter: two particles with start colour, keyframe colours and velocities. */ s32 func_80047898(void) {
    void *spark;

    spark = heapAlloc(0x108);
    M2C_FIELD(spark, s16 *, 0) = 2;
    M2C_FIELD(spark, s16 *, 2) = 7;
    M2C_FIELD(spark, s16 *, 4) = 0;
    M2C_FIELD(spark, s16 *, 6) = 0;
    setSparkColors(spark, 0x41, 0x41, 0x41);
    setSparkKeyColor(spark, 0, 0xC8, 0xC8, 0xC8);
    setSparkKeyframeRgb(spark, 0, 0x78, 0, -0x78);
    setSparkKeyColor(spark, 1, 0, 0, 0);
    setSparkKeyframeRgb(spark, 1, 0, -0x64, 0);
    M2C_FIELD(spark, f32 *, 0xF8) = (f32) D_80007B70;
    M2C_FIELD(spark, f32 *, 0xFC) = (f32) D_80007B70;
    M2C_FIELD(spark, f32 *, 0x100) = (f32) D_80007B70;
    return (s32) spark;
}

