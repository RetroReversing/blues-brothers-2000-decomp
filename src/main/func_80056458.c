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
s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
void *spawnStoryDialogSequence(s32);                           /* extern */
void *spawnMarcoPursuitActor(s32);                           /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern s32 gWaveTextDrawFlags;
extern M2C_UNK D_8014AA59;
extern M2C_UNK updatePursuitDialog;
extern M2C_UNK updateNpcDialogStage;
extern M2C_UNK loadPursuitDialogAssets;

/* Spawns the pursuit dialog actor for the current camera mode, copying placement from srcActor. Two camera modes use their own dialog spawners instead, and mode 0x1C switches the dialog to the NPC stage update. */ void *func_80056458(s32 srcActor) {
    void *dialog;

    if ((cameraGetMode() == 0x24) || (cameraGetMode() == 0x20)) {
        return spawnStoryDialogSequence(srcActor);
    }
    if (cameraGetMode() == 0x3D) {
        return spawnMarcoPursuitActor(srcActor);
    }
    runOnceCallback(&loadPursuitDialogAssets, &D_8014AA59);
    dialog = spawnModelActor(0x31, 0, 0, 0);
    actorSetAnimIfChanged(dialog, 0xBD, 0x100);
    M2C_FIELD(dialog, M2C_UNK **, 0x9C) = &updatePursuitDialog;
    M2C_FIELD(dialog, s32 *, 0) = 0x1009;
    M2C_FIELD(dialog, s32 *, 0x58) = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
    refreshActorState(dialog, srcActor);
    if (cameraGetMode() == 0x1C) {
        M2C_FIELD(dialog, M2C_UNK **, 0x9C) = &updateNpcDialogStage;
        M2C_FIELD(dialog, s32 *, 0x7C) = 0;
    }
    return dialog;
}

