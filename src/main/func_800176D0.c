#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

extern void *gCameraRig;

/* Copies the actor's position (floats at offsets 4, 8 and 0xC) into the camera rig,
 * then calls the actor's per-frame hook stored at offset 0xA0. */
void func_800176D0(void *actor) {
    M2C_FIELD(gCameraRig, f32 *, 4) = (f32) M2C_FIELD(actor, f32 *, 4);
    M2C_FIELD(gCameraRig, f32 *, 8) = (f32) M2C_FIELD(actor, f32 *, 8);
    M2C_FIELD(gCameraRig, f32 *, 0xC) = (f32) M2C_FIELD(actor, f32 *, 0xC);
    M2C_FIELD(actor, M2C_UNK (**)(), 0xA0)();
}

