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

s32 findActorByKey(M2C_UNK, M2C_UNK);                /* extern */
s32 wrapAngle16(s32);                             /* extern */
s32 chaserBeginChase(gPlayerActor);                      /* extern */
extern void *gCameraRig;
extern void *gPlayerActor;
extern M2C_UNK cameraUpdateByMode;

/* Chase-sequence director: steps through the chase setup, then starts the chase when the player is close enough or far enough off course. */ void func_8007B570(void *director) {
    s32 step;

    step = M2C_FIELD(director, s32 *, 0x7C);
    switch (step) {                              /* irregular */
    case 0:
        M2C_FIELD(director, s32 *, 0x7C) = 1;
        break;
    case 1:
        if (findActorByKey(0x11E, 0) != 0) {
            if (M2C_FIELD(gPlayerActor, s32 *, 0) == 3) {
                M2C_FIELD(gCameraRig, M2C_UNK **, 0x9C) = &cameraUpdateByMode;
                M2C_FIELD(gCameraRig, s32 *, 0xA8) = 0;
                M2C_FIELD(director, s32 *, 0x7C) = (s32) (M2C_FIELD(director, s32 *, 0x7C) + 1);
            }
        }
        break;
    case 3:
        if (M2C_FIELD(gPlayerActor, s32 *, 0) == step) {
            M2C_FIELD(director, s32 *, 0x7C) = 2;
        }
        M2C_FIELD(gCameraRig, f32 *, 8) = (f32) (M2C_FIELD(gPlayerActor, f32 *, 8) + 250.0f);
        break;
    }
    if ((M2C_FIELD(gPlayerActor, f32 *, 4) < 150000.0f) && (M2C_FIELD(gPlayerActor, f32 *, 8) < -13000.0f) && (M2C_FIELD(gPlayerActor, s32 *, 0) == 3)) {
        chaserBeginChase(gPlayerActor);
        M2C_FIELD(director, s32 *, 0x7C) = (s32) (M2C_FIELD(director, s32 *, 0x7C) + 1);
    }
    if (((M2C_FIELD(gPlayerActor, f32 *, 8) < -35000.0f) || (wrapAngle16(M2C_FIELD(gCameraRig, s32 *, 0x14)) < -0x2CEC)) && (M2C_FIELD(gPlayerActor, s32 *, 0) == 3)) {
        chaserBeginChase(gPlayerActor);
        M2C_FIELD(director, s32 *, 0x7C) = (s32) (M2C_FIELD(director, s32 *, 0x7C) + 1);
    }
}

