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


extern f64 D_80007950;
extern f64 D_80007958;
extern f32 gFrameDeltaSec;
extern s32 gAnimStepCount;
M2C_UNK animSampleKeys(void *, f32);

typedef struct { unsigned char pad_0[220]; float field_DC; void * field_E0; } __repair_record_arg0;
/* Advances an object's keyframe animation by its speed scale times the frame delta and returns 1 while time moves forward, 0 if there is no animation or time wrapped. */ s32 func_8004303C(void *obj) {
    f32 prevTime;
    f32 curTime;
    f32 speedScale;
    s32 keepPlaying;
    void *anim;

    do { anim = ((__repair_record_arg0*)obj)->field_E0; } while (0);
    speedScale = (f32) M2C_FIELD(obj, const s32 *, 0xD4);
    if ((anim == NULL) || (prevTime = M2C_FIELD(anim, const f32 *, 0x1C), gAnimStepCount += 1, animSampleKeys(anim, M2C_FIELD(anim, const f32 *, 0x1C) + (f32) ((f64) ((f32) ((f64) speedScale * D_80007950) * gFrameDeltaSec) / D_80007958)), curTime = M2C_FIELD(anim, const f32 *, 0x1C), keepPlaying = 1, ((__repair_record_arg0*)obj)->field_DC = curTime, !(curTime < prevTime))) {
        keepPlaying = 0;
    }
    return keepPlaying;
}

