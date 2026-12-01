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

s32 checkCamTargetCue(void *);                          /* extern */
s32 gameFlagOp(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
f32 absF32(f32);                             /* extern */
extern f32 D_80000D48;
extern f32 D_80000D4C;
extern f32 D_80000D50;
extern u8 gPlayerActor[];
extern M2C_UNK updateSidePushMotion;

/* Waits for the trigger flag, then, when the camera target is within range in x and z, fires the push sounds and sets the object's push speed to +1000 or -1000 depending on which side of it the target is. */ /* Waits for the trigger flag, then, when the camera target is within range in x, y and z, fires the push sounds and sets the object's push speed to +1000 or -1000 depending on which side of it the target is. */ void func_8001E18C(void *obj) {
    f32 triggerRange;
    f32 dz;

    if (M2C_FIELD(obj, s32 *, 0x7C) == 0) {
        if (gameFlagOp(0x100, 0x12) != 0) {
            M2C_FIELD(obj, M2C_UNK (**)(void *), 0xA0)(obj);
            return;
        }
        M2C_FIELD(obj, s32 *, 0x7C) = 1;
        goto block_4;
    }
block_4:
    triggerRange = D_80000D48;
    dz = M2C_FIELD(obj, f32 *, 0xC) - M2C_FIELD(*(void **) gPlayerActor, f32 *, 0xC);
    if ((absF32(M2C_FIELD(obj, f32 *, 4) - M2C_FIELD(*(void **) gPlayerActor, f32 *, 4)) < triggerRange) && (absF32(dz) < triggerRange) && (checkCamTargetCue(obj) != 0)) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x28);
        M2C_FIELD(obj, M2C_UNK **, 0x9C) = &updateSidePushMotion;
        gameFlagOp(0x200, 0x12);
        if (dz > 0.0f) {
            M2C_FIELD(obj, f32 *, 0x54) = (f32) D_80000D4C;
            return;
        }
        M2C_FIELD(obj, f32 *, 0x54) = (f32) D_80000D50;
    }
}

