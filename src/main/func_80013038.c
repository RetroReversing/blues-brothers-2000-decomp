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

s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 getImageEffectParam(M2C_UNK);                         /* extern */
M2C_UNK spinYawByCamSpeed(void *);                      /* extern */
void *spawnEffectByKind(void *);                        /* extern */
extern s32 gAltActorStateFlag;
extern M2C_UNK updatePickupMarker;
extern M2C_UNK drawActorModel;

/* Init for a pickup marker effect: sets its draw flags, timers and update hooks, and spawns a linked child actor when gAltActorStateFlag is set. */ void func_80013038(void *marker) {
    void *linkedActor;

    M2C_FIELD(marker, s32 *, 0xB8) = 0x90;
    M2C_FIELD(marker, s32 *, 0xE4) = getImageEffectParam(0x90);
    M2C_FIELD(marker, s32 *, 0x58) = packDrawFlags(1, 1, 0, 2, 0, 1, 1, 0);
    M2C_FIELD(marker, s32 *, 0x5C) = 0xFF;
    M2C_FIELD(marker, M2C_UNK **, 0x98) = &drawActorModel;
    M2C_FIELD(marker, s32 *, 0x94) = 0x1B58;
    spinYawByCamSpeed(marker);
    spinYawByCamSpeed(marker);
    if (gAltActorStateFlag != 0) {
        linkedActor = spawnEffectByKind(marker);
        M2C_FIELD(marker, void **, 0xA8) = linkedActor;
        if (linkedActor != NULL) {
            M2C_FIELD(marker, s32 *, 0x68) = -1;
            M2C_FIELD(marker, s32 *, 0x64) = 0xBB8;
            M2C_FIELD(marker, M2C_UNK **, 0x9C) = &updatePickupMarker;
            M2C_FIELD(marker, M2C_UNK **, 0xD8) = &updatePickupMarker;
            M2C_FIELD(linkedActor, void **, 0xA4) = marker;
            M2C_FIELD(linkedActor, s32 *, 0x64) = 0xBB8;
        }
    }
}

