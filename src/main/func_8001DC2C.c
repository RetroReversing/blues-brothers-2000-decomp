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

s32 cameraGetMode();                                /* extern */
s32 gameFlagOp(M2C_UNK, s32);                    /* extern */
f32 actorDistToCamTarget(void *, M2C_UNK);                 /* extern */
extern f32 liftDoorTriggerDist;
extern M2C_UNK updateLiftDoor;

/* Called each frame for a lift door. Outside camera mode 0 it runs the door's update hook once the player is within liftDoorTriggerDist and the trigger flag is set; in camera mode 0 it resets the hook and state. */ void func_8001DC2C(void *door) {
    if (cameraGetMode() == 0) {
        M2C_FIELD(door, M2C_UNK **, 0x9C) = &updateLiftDoor;
        M2C_FIELD(door, s32 *, 0xC0) = 0;
        return;
    }
    if ((actorDistToCamTarget(door, 0) < liftDoorTriggerDist) && (gameFlagOp(0x100, M2C_FIELD(door, s32 *, 0x70)) != 0)) {
        M2C_FIELD(door, M2C_UNK (**)(void *), 0xA0)(door);
    }
}

