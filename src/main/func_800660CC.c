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

s32 atan2S16(s32, s32);                        /* extern */
s32 approachAngle(s32, s32, s32);                   /* extern */
extern s32 D_800B4C28;
extern s32 gCamSpeedScale;
extern s32 gCameraBoundsMin;
extern s32 D_800BD280;
extern s32 D_800BD68C;
extern s32 D_800BD690;

/* Keeps an actor inside the play-area box inset by margin (floor at floorY), returning how many limits it hit; when apply is set it writes the clamped position, otherwise it turns the actor toward its clamped spot. */ s32 func_800660CC(void *actor, s32 margin, s32 apply) {
    f32 minX;
    f32 minZ;
    f32 maxX;
    f32 maxZ;
    f32 maxY;
    f32 floorY;
    s32 clampCount;

    minX = (f32) (gCameraBoundsMin + margin);
    clampCount = 0;
    if (M2C_FIELD(actor, f32 *, 4) < minX) {
        clampCount = 1;
        if (apply != 0) {
            M2C_FIELD(actor, f32 *, 4) = minX;
        }
    }
    minZ = (f32) (D_800BD280 + margin);
    if (M2C_FIELD(actor, f32 *, 0xC) < minZ) {
        clampCount += 1;
        if (apply != 0) {
            M2C_FIELD(actor, f32 *, 0xC) = minZ;
        }
    }
    maxX = (f32) (0x1E14 - margin);
    if (maxX < M2C_FIELD(actor, f32 *, 4)) {
        clampCount += 1;
        if (apply != 0) {
            M2C_FIELD(actor, f32 *, 4) = maxX;
        }
    }
    maxZ = (f32) (D_800BD690 - margin);
    if (maxZ < M2C_FIELD(actor, f32 *, 0xC)) {
        clampCount += 1;
        if (apply != 0) {
            M2C_FIELD(actor, f32 *, 0xC) = maxZ;
        }
    }
    maxY = (f32) (D_800BD68C - margin);
    if (maxY < M2C_FIELD(actor, f32 *, 8)) {
        clampCount += 1;
        if (apply != 0) {
            M2C_FIELD(actor, f32 *, 8) = maxY;
        }
    }
    floorY = (f32) D_800B4C28;
    if (M2C_FIELD(actor, f32 *, 8) < floorY) {
        clampCount += 1;
        M2C_FIELD(actor, f32 *, 8) = floorY;
        M2C_FIELD(actor, s32 *, 0x50) = 0;
    }
    if ((clampCount != 0) && (apply == 0)) {
        M2C_FIELD(actor, s32 *, 0x10) = approachAngle(atan2S16((s32) (M2C_FIELD(actor, f32 *, 0x40) - M2C_FIELD(actor, f32 *, 4)), (s32) (M2C_FIELD(actor, f32 *, 0x48) - M2C_FIELD(actor, f32 *, 0xC))), M2C_FIELD(actor, s32 *, 0x10), gCamSpeedScale << 0xA);
    }
    return clampCount;
}

