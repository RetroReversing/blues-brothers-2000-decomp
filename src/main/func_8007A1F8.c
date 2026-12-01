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

f32 findFloorHeight(void *);                          /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_8014AA4E;
extern M2C_UNK loadWardenAssets;
extern M2C_UNK updateWardenIdle;

/* Spawns a warden actor that idles with updateWardenIdle, starting at the source actor's position when given, and snaps it to the floor. */ void *func_8007A1F8(void *source) {
    void *warden;

    runOnceCallback(&loadWardenAssets, &D_8014AA4E);
    warden = spawnModelActor(0x35, 0, 0, 0);
    actorSetAnim(warden, 0x100, 0x100);
    M2C_FIELD(warden, M2C_UNK **, 0x9C) = &updateWardenIdle;
    M2C_FIELD(warden, s32 *, 0) = 0x1002;
    if (source != NULL) {
        M2C_FIELD(warden, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4);
        M2C_FIELD(warden, f32 *, 8) = (f32) M2C_FIELD(source, f32 *, 8);
        M2C_FIELD(warden, f32 *, 0xC) = (f32) M2C_FIELD(source, f32 *, 0xC);
    }
    M2C_FIELD(warden, f32 *, 8) = findFloorHeight(warden);
    return warden;
}

