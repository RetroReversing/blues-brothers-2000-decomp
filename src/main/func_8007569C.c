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

void *findActorByKey(M2C_UNK, M2C_UNK);              /* extern */
s32 advanceAnimFrame(void *);                          /* extern */
M2C_UNK toggleActorVisibility(void *);                      /* extern */
extern void *gPlayerActor;
extern M2C_UNK updatePlayerControl;
extern M2C_UNK updateTruckCameraWait;

/* When the player's animation finishes, hands control back to the player, sets a 120-frame timer on the truck, triggers both truck actors (the second one again if their 0x68 fields match), then moves to the next state. */ void func_8007569C(void *truck) {
    void *truckA;
    void *truckB;

    if (advanceAnimFrame(gPlayerActor) != 0) {
        M2C_FIELD(gPlayerActor, M2C_UNK **, 0x9C) = &updatePlayerControl;
        M2C_FIELD(truck, s32 *, 0x64) = 0x78;
        truckA = findActorByKey(0x11E, 0);
        toggleActorVisibility(truckA);
        truckB = findActorByKey(0x11F, 0);
        toggleActorVisibility(truckB);
        if (M2C_FIELD(truckA, s32 *, 0x68) == M2C_FIELD(truckB, s32 *, 0x68)) {
            toggleActorVisibility(truckB);
        }
        M2C_FIELD(truck, M2C_UNK **, 0x9C) = &updateTruckCameraWait;
    }
}

