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
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern s32 gWaveTextDrawFlags;
extern M2C_UNK storyAssetsLoaded;
extern M2C_UNK updateActorDialogSequence;
extern M2C_UNK loadStoryDialogAssets;

/* Loads the story dialog assets once, then spawns a dialog actor with the story animation and sequence update, copying placement from srcActor. */ void *func_8005639C(s32 srcActor) {
    void *dialog;

    runOnceCallback(&loadStoryDialogAssets, &storyAssetsLoaded);
    dialog = spawnModelActor(0x5B, 0, 0, 0);
    actorSetAnimIfChanged(dialog, 0x1BD, 0x100);
    M2C_FIELD(dialog, M2C_UNK **, 0x9C) = &updateActorDialogSequence;
    M2C_FIELD(dialog, s32 *, 0) = 0x1009;
    M2C_FIELD(dialog, s32 *, 0x58) = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
    refreshActorState(dialog, srcActor);
    return dialog;
}

