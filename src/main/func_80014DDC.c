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

M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK queueSoundReset();                            /* extern */
M2C_UNK spinYawByCamSpeed();                            /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
f32 getCameraTargetDist(void *, M2C_UNK, M2C_UNK);        /* extern */
extern M2C_UNK updatePickupCollectAnim;

/* Spins the pickup and, once the camera is within 200 units, plays the collect sound and effects, runs the linked actor's callback, and switches to the collect animation. */ void func_80014DDC(void *pickup) {
    void *linkedActor;

    spinYawByCamSpeed();
    if ((s32) getCameraTargetDist(pickup, 0x43480000, 0) < 0xC8) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xA5);
        queueSoundReset();
        linkedActor = M2C_FIELD(pickup, void **, 0xA4);
        if (linkedActor != NULL) {
            M2C_FIELD(linkedActor, M2C_UNK (**)(void *), 0xA0)(linkedActor);
        }
        M2C_FIELD(pickup, M2C_UNK **, 0x9C) = &updatePickupCollectAnim;
        syncActorPrevPos(pickup);
    }
}

