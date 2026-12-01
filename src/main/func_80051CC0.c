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

void *spawnModelActor(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, void *);           /* extern */
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80008090;
extern M2C_UNK D_8014AA66;
extern M2C_UNK updateSequencedSwitch;
extern M2C_UNK loadStartCellButtonAssets;

/* Spawns the start-cell button actor, offset from a reference actor, and copies the reference's position and type into it. */ void *func_80051CC0(void *ref) {
    void *button;

    if (ref == NULL) {
        debugPrintf(&D_80008090);
    }
    runOnceCallback(&loadStartCellButtonAssets, (char *)&D_8014AA66 + 1);
    button = spawnModelActor(M2C_FIELD(ref, s32 *, 0x70) + 0x3C, 0, 0, 0);
    actorSetAnim(button, 0x135, 0x100);
    M2C_FIELD(button, M2C_UNK **, 0x9C) = &updateSequencedSwitch;
    M2C_FIELD(button, s32 *, 0) = 0x1021;
    M2C_FIELD(button, f32 *, 4) = (f32) M2C_FIELD(ref, f32 *, 4);
    M2C_FIELD(button, f32 *, 8) = (f32) M2C_FIELD(ref, f32 *, 8);
    M2C_FIELD(button, f32 *, 0xC) = (f32) M2C_FIELD(ref, f32 *, 0xC);
    M2C_FIELD(button, s32 *, 0x70) = (s32) M2C_FIELD(ref, s32 *, 0x70);
    return button;
}

