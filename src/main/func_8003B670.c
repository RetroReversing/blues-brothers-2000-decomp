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

s16 fixedCos(u16);                                      /* extern */
M2C_UNK updateCameraView(void *);                      /* extern */
s32 shiftRightAwayFromZero(s32, M2C_UNK);                    /* extern */
s32 approachAngle16(s32, s32, M2C_UNK);               /* extern */
s16 fixedSin(u16);                                      /* extern */
extern void *gPlayerActor;
extern M2C_UNK updatePlayerCameraOrbit;

/* While the camera is in its follow handler, eases its distance and height toward the target, places it behind the target on its orbit, and updates the view. */ void func_8003B670(void *cam) {
    s16 sinAngle;
    s16 cosAngle;

    if (M2C_FIELD(cam, s32 *, 0xD8) == &updatePlayerCameraOrbit) {
        M2C_FIELD(cam, s32 *, 0x7C) = 0x1F4;
        M2C_FIELD(cam, s32 *, 0x80) = -0x2000;
        M2C_FIELD(cam, s32 *, 0x74) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x10) + 0x8000);
        M2C_FIELD(cam, s32 *, 0x78) = (s32) (M2C_FIELD(cam, s32 *, 0x78) + shiftRightAwayFromZero(M2C_FIELD(cam, s32 *, 0x7C) - M2C_FIELD(cam, s32 *, 0x78), 4));
        M2C_FIELD(cam, s32 *, 0x10) = approachAngle16(M2C_FIELD(cam, s32 *, 0x74), M2C_FIELD(cam, s32 *, 0x10), 4);
        M2C_FIELD(cam, s32 *, 0x14) = approachAngle16(M2C_FIELD(cam, s32 *, 0x80), M2C_FIELD(cam, s32 *, 0x14), 2);
        sinAngle = fixedSin(M2C_FIELD(cam, u16 *, 0x12));
        M2C_FIELD(cam, f32 *, 4) = (f32) (M2C_FIELD(gPlayerActor, f32 *, 4) + (f32) ((s32) (((s32) (-M2C_FIELD(cam, s32 *, 0x78) * sinAngle) >> 0xF) * fixedCos(M2C_FIELD(cam, u16 *, 0x16))) >> 0xF));
        cosAngle = fixedCos(M2C_FIELD(cam, u16 *, 0x12));
        M2C_FIELD(cam, f32 *, 0xC) = (f32) (M2C_FIELD(gPlayerActor, f32 *, 0xC) + (f32) ((s32) (((s32) (-M2C_FIELD(cam, s32 *, 0x78) * cosAngle) >> 0xF) * fixedCos(M2C_FIELD(cam, u16 *, 0x16))) >> 0xF));
        M2C_FIELD(cam, f32 *, 8) = (f32) (M2C_FIELD(gPlayerActor, f32 *, 8) + (f32) ((s32) (-M2C_FIELD(cam, s32 *, 0x78) * fixedSin(M2C_FIELD(cam, u16 *, 0x16))) >> 0xF) + 100.0f);
        updateCameraView(cam);
    }
}


