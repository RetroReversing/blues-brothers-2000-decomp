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

s16 fixedCos();                                 /* extern */
M2C_UNK loadCameraDistEntry(void *);                      /* extern */
s16 fixedSin();                                 /* extern */
extern f32 D_800012B4;
extern void *gCameraRig;
extern s32 gCameraOffsetZ;
extern s32 gCameraOffsetX;
extern s32 gPursuitActive;
extern s32 D_80140030;

/* Snaps the camera rig to sit behind an actor at the current heading and distance, clearing the pursuit and offset state. */ void func_80033DC4(void *actor) {
    f32 camY;
    s16 sinPitch;
    s16 cosPitch;
    s32 offsetX;
    s32 offsetZ;
    s32 heading;
    void *rig;

    D_80140030 = 0;
    rig = gCameraRig;
    gPursuitActive = 0;
    M2C_FIELD(rig, s32 *, 0x6C) = 2;
    M2C_FIELD(rig, s32 *, 0xC0) = 0;
    loadCameraDistEntry(rig);
    M2C_FIELD(rig, s32 *, 0x78) = (s32) M2C_FIELD(rig, s32 *, 0x7C);
    heading = M2C_FIELD(actor, s32 *, 0x10);
    M2C_FIELD(rig, s32 *, 0x10) = heading;
    M2C_FIELD(rig, s32 *, 0x14) = (s32) M2C_FIELD(rig, s32 *, 0x80);
    M2C_FIELD(rig, s32 *, 0x74) = heading;
    M2C_FIELD(rig, f32 *, 0x40) = (f32) M2C_FIELD(actor, f32 *, 4);
    M2C_FIELD(rig, f32 *, 0x44) = (f32) M2C_FIELD(actor, f32 *, 8);
    M2C_FIELD(rig, f32 *, 0x48) = (f32) M2C_FIELD(actor, f32 *, 0xC);
    sinPitch = fixedSin(M2C_FIELD(rig, u16 *, 0x12));
    offsetX = ((s32) (-M2C_FIELD(rig, s32 *, 0x78) * sinPitch) >> 0xF) * fixedCos(M2C_FIELD(rig, u16 *, 0x16));
    M2C_FIELD(rig, f32 *, 4) = (f32) (M2C_FIELD(rig, f32 *, 0x40) + (f32) (offsetX >> 0xF));
    cosPitch = fixedCos(M2C_FIELD(rig, u16 *, 0x12));
    offsetZ = ((s32) (-M2C_FIELD(rig, s32 *, 0x78) * cosPitch) >> 0xF) * fixedCos(M2C_FIELD(rig, u16 *, 0x16));
    M2C_FIELD(rig, f32 *, 0xC) = (f32) (M2C_FIELD(rig, f32 *, 0x48) + (f32) (offsetZ >> 0xF));
    camY = M2C_FIELD(rig, f32 *, 0x44) + (f32) ((s32) (-M2C_FIELD(rig, s32 *, 0x78) * fixedSin(M2C_FIELD(rig, u16 *, 0x16))) >> 0xF) + 200.0f;
    gCameraOffsetX = 0;
    M2C_FIELD(rig, f32 *, 8) = camY;
    gCameraOffsetZ = 0;
}



