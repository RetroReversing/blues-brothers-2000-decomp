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

M2C_UNK mtxTransformVec3(void *, M2C_UNK *, f32 *);    /* extern */
extern void *gCameraRig;
extern M2C_UNK gCameraMtx;

/* Stores the object's position, relative to the camera rig and rotated by the camera matrix, in the object at offset 0x28. */ void func_8001F1D0(void *obj) {
    f32 offsetFromCam[3];

    offsetFromCam[0] = M2C_FIELD(obj, f32 *, 4) - M2C_FIELD(gCameraRig, f32 *, 4);
    offsetFromCam[1] = M2C_FIELD(obj, f32 *, 8) - M2C_FIELD(gCameraRig, f32 *, 8);
    offsetFromCam[2] = M2C_FIELD(obj, f32 *, 0xC) - M2C_FIELD(gCameraRig, f32 *, 0xC);
    mtxTransformVec3(obj + 0x28, &gCameraMtx, offsetFromCam);
}

