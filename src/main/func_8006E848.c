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

s32 cameraGetMode();                                /* extern */
M2C_UNK loadAssetIntoSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSoundSlot(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
void *spawnModelActor(M2C_UNK, s32, s32, s32);        /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 gWaveTextEnabled;
extern M2C_UNK D_800B8310;
extern M2C_UNK updateCourtDialogTrigger;
extern M2C_UNK updateSaveFlagPickup;

/* Spawns the save-flag pickup model actor at the position in spawnData, with a court dialog callback in camera mode 8 when wave text is off. */ void *func_8006E848(void *spawnData) {
    void *actor;

    loadAssetIntoSlot(0x2F, 0x2A8);
    setSoundSlot(0xB6, 0x2AF, 0);
    setSoundSlot(0xB9, 0x2B0, 0);
    actor = spawnModelActor(0x2F, (s32) M2C_FIELD(spawnData, f32 *, 4), (s32) M2C_FIELD(spawnData, f32 *, 8), (s32) M2C_FIELD(spawnData, f32 *, 0xC));
    actorSetAnim(actor, 0xB6, 0x100);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateSaveFlagPickup;
    M2C_FIELD(actor, M2C_UNK **, 0x70) = &D_800B8310;
    if ((cameraGetMode() == 8) && (gWaveTextEnabled == 0)) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateCourtDialogTrigger;
    }
    return actor;
}

