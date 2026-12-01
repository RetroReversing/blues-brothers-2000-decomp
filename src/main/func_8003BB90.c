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
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *gCameraRig;
extern M2C_UNK updatePlayerCameraOrbit;
extern M2C_UNK updateFollowCameraOrbit;
extern M2C_UNK advanceChaseAnimThenWait;

/* Once per actor (state not 0x17), stops the active commands, saves the camera rig's callback when it is the default one, switches the rig to updateFollowCameraOrbit, and moves the actor into its follow state. */ void func_8003BB90(void *actor) {
    M2C_UNK *rigCallback;

    if (M2C_FIELD(actor, s32 *, 0xD0) != 0x17) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x19);
        queueSoundReset();
        if (M2C_FIELD(gCameraRig, M2C_UNK **, 0xD8) == NULL) {
            rigCallback = M2C_FIELD(gCameraRig, M2C_UNK **, 0x9C);
            if (rigCallback == &updatePlayerCameraOrbit) {
                M2C_FIELD(gCameraRig, M2C_UNK **, 0xD8) = rigCallback;
                M2C_FIELD(gCameraRig, M2C_UNK **, 0x9C) = &updateFollowCameraOrbit;
            }
        }
        M2C_FIELD(actor, M2C_UNK **, 0xD8) = (M2C_UNK *) M2C_FIELD(actor, M2C_UNK **, 0x9C);
        actorSetAnim(actor, 0x17, 0x100);
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &advanceChaseAnimThenWait;
        M2C_FIELD(actor, s32 *, 0) = 0x101;
    }
}

