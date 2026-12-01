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

s32 signS32(s32);                             /* extern */
s32 sendAudioCommand(s32, s32);            /* extern */
f32 approachF32(f32, f32, f32);                   /* extern */
s32 initCameraForMode();                            /* extern */
extern s32 gCamSpeedScale;
extern void *gPlayerActor;
extern s32 func_80023078;

/* Per-frame camera height transition: when the camera target moves far enough vertically, it lifts the camera toward its height target at the camera speed and sends two commands, then restores the normal camera handler when it arrives. */ /* Per-frame camera height transition: when the camera target moves far enough vertically, it lifts the camera toward its height target at the camera speed, sends the audio cues, then restores the normal camera handler when it arrives. */ void func_80017598(void *cam) {
    s32 heightDelta;

    heightDelta = (s32) (M2C_FIELD(gPlayerActor, f32 *, 4) - M2C_FIELD(cam, f32 *, 4));
    if (M2C_FIELD(cam, s32 *, 0x74) < 0) {
        if (heightDelta < 0x65) {

        } else {
            goto block_4;
        }
    } else if (heightDelta < -0x64) {
block_4:
        if (M2C_FIELD(cam, s32 *, 0xC0) == 1) {
            M2C_FIELD(cam, s32 *, 0xC0) = 2;
        }
    }
    if (M2C_FIELD(cam, s32 *, 0xC0) == 0) {
        M2C_FIELD(cam, s32 *, 0x74) = signS32(heightDelta);
        M2C_FIELD(cam, s32 *, 0xC0) = 1;
        M2C_FIELD(cam, f32 *, 8) = (f32) (M2C_FIELD(cam, f32 *, 0x44) + 500.0f);
    }
    if (M2C_FIELD(cam, s32 *, 0xC0) == 2) {
        M2C_FIELD(cam, f32 *, 8) = approachF32(M2C_FIELD(cam, f32 *, 0x44), M2C_FIELD(cam, f32 *, 8), (f32) gCamSpeedScale * 6.0f);
        if (M2C_FIELD(cam, s32 *, 0x90) == 0) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x45);
            M2C_FIELD(cam, s32 *, 0x90) = 1;
        }
    }
    if (M2C_FIELD(cam, f32 *, 8) == M2C_FIELD(cam, f32 *, 0x44)) {
        M2C_FIELD(cam, void **, 0x9C) = (void *) ((&func_80023078) + 0x2);
        initCameraForMode();
        M2C_FIELD(cam, s32 *, 0x90) = 0;
    }
}


