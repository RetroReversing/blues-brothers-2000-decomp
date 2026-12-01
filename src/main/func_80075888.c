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

s32 findActorByKey(M2C_UNK, M2C_UNK);                /* extern */
s32 tickActorTimerExpired();                                /* extern */
M2C_UNK toggleActorVisibility(s32);                         /* extern */
extern void *gGameState;
extern M2C_UNK updateTruckLogicActor;

/* Timer callback for the truck: when its timer runs out, toggles the two cue actors (0x11E, 0x11F), clears the game-state flag at +0x8C, and returns the truck to updateTruckLogicActor. */ void func_80075888(void *truck) {
    if (tickActorTimerExpired() != 0) {
        toggleActorVisibility(findActorByKey(0x11E, 0));
        do { toggleActorVisibility(findActorByKey(0x11F, 0)); } while (0);
        M2C_FIELD(truck, M2C_UNK **, 0x9C) = &updateTruckLogicActor;
        M2C_FIELD(gGameState, s32 *, 0x8C) = 0;
    }
}

