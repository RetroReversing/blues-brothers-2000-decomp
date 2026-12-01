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

f32 absF32(f32);                             /* extern */
M2C_UNK mtxTransformVec3(void *, M2C_UNK *, f32 *);    /* extern */
extern void *gCameraRig;
extern M2C_UNK gCameraMtx;

/* Returns 1 if the object is within radius of the camera on every axis, both in world space and in camera space (its transform at +0x28), otherwise 0. */ s32 func_8001EF80(void *obj, s32 radius) {
    f32 delta[3];

    delta[0] = M2C_FIELD(obj, f32 *, 4) - M2C_FIELD(gCameraRig, f32 *, 4);
    delta[1] = M2C_FIELD(obj, f32 *, 8) - M2C_FIELD(gCameraRig, f32 *, 8);
    delta[2] = M2C_FIELD(obj, f32 *, 0xC) - M2C_FIELD(gCameraRig, f32 *, 0xC);
    if (absF32(delta[0]) > (f32) radius) {
        return 0;
    }
    if (absF32(delta[1]) > (f32) radius) {
        return 0;
    }
    if (absF32(delta[2]) > (f32) radius) {
        return 0;
    }
    mtxTransformVec3((s8 *) obj + 0x28, &gCameraMtx, delta);
    if (absF32(M2C_FIELD(obj, f32 *, 0x28)) > (f32) radius) {
        return 0;
    }
    if (absF32(M2C_FIELD(obj, f32 *, 0x2C)) > (f32) radius) {
        return 0;
    }
    if (absF32(M2C_FIELD(obj, f32 *, 0x30)) > (f32) radius) {
        return 0;
    }
    return 1;
}

