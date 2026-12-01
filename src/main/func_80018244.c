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

void *findCameraSwapTarget(s32);                           /* extern */
extern void *gCameraRig;
extern M2C_UNK updateCameraAimAtTarget;

/* If obj has a pending camera-swap target id (0x70), points the camera rig at that target's position, offset by +/-1000 on fields 8 and 0xC, and clears the request. Returns 1 when a swap started. */ s32 func_80018244(void *obj) {
    void *target;
    void *rig;
    s32 targetId;

    targetId = M2C_FIELD(obj, s32 *, 0x70);
    if (targetId != 0) {
        target = findCameraSwapTarget(targetId);
        if (target != NULL) {
            rig = gCameraRig;
            M2C_FIELD(rig, f32 *, 4) = (f32) M2C_FIELD(target, f32 *, 4);
            M2C_FIELD(rig, f32 *, 8) = (f32) (M2C_FIELD(target, f32 *, 8) + 1000.0f);
            M2C_FIELD(rig, f32 *, 0xC) = (f32) (M2C_FIELD(target, f32 *, 0xC) - 1000.0f);
            M2C_FIELD(rig, M2C_UNK **, 0x9C) = &updateCameraAimAtTarget;
            M2C_FIELD(obj, s32 *, 0x70) = 0;
            return 1;
        }
        return 0;
    }
    return 0;
}

