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
void *findActorByKey(M2C_UNK, M2C_UNK);
M2C_UNK initElevatorMarker();
extern s32 D_800B7FF0;
extern s32 elevatorSfxId;
extern M2C_UNK updateElevatorMove;
/* Per-frame update for an elevator marker: follows its elevator 550 units above, and when its life timer runs out it runs the end callback and flags the keyed actor. */ void func_800656B4(void *marker) {
    s32 lifeTimer;
    void *elevator;
    void *keyedActor;

    if (M2C_FIELD(marker, s32 *, 0xC0) == 0) {
        M2C_FIELD(marker, s32 *, 0x60) = (s32) elevatorSfxId;
        M2C_FIELD(marker, s32 *, 0xC0) = 1;
        initElevatorMarker();
    }
    elevator = M2C_FIELD(marker, void **, 0xA4);
    M2C_FIELD(marker, f32 *, 4) = M2C_FIELD(elevator, f32 *, 4);
    M2C_FIELD(marker, f32 *, 8) = M2C_FIELD(elevator, f32 *, 8) + 550.0f;
    if (M2C_FIELD(M2C_FIELD(marker, void **, 0xA4), s32 *, 0x9C) != &updateElevatorMove) {
        lifeTimer = M2C_FIELD(marker, s32 *, 0x5C) - 0xC;
        M2C_FIELD(marker, s32 *, 0x5C) = lifeTimer;
        if (lifeTimer < 0) {
            M2C_FIELD(marker, M2C_UNK (**)(void *), 0xA0)(marker);
            keyedActor = findActorByKey(6, 0);
            if ((keyedActor != NULL) && (D_800B7FF0 == 0)) {
                M2C_FIELD(keyedActor, s32 *, 0x68) = 0xF;
            }
        }
    }
}

