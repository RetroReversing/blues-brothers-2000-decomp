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

M2C_UNK loadAssetIntoSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK freeSoundBlockEntry(s32);                         /* extern */
M2C_UNK setCurrentSoundId(s32);                         /* extern */
s32 getImageAsset(s32);                             /* extern */
s32 getImageEffectParam(M2C_UNK);                         /* extern */
M2C_UNK heapFreeBlock(s32);                         /* extern */
M2C_UNK freeObjectBlock(s32);                         /* extern */
s32 createSkaPlayer(s32);                             /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 gCurrentSoundId;
extern M2C_UNK gImageEffectAssets;
extern M2C_UNK updatePlayerControl;

/* Resets an effect actor's assets. It frees the old ska player and handle, reloads effect asset slot 1 with sound 0x10C, creates a new ska player, sets the idle animation and switches the actor to updatePlayerControl. */ void func_80014870(void *actor) {
    M2C_UNK *__base_D_800FB038;
    s32 skaPlayer;
    s32 handle;
    s32 skaAsset;

    skaPlayer = M2C_FIELD(actor, s32 *, 0xE0);
    if (skaPlayer != 0) {
        freeObjectBlock(skaPlayer);
        heapFreeBlock(M2C_FIELD(actor, s32 *, 0xE0));
        M2C_FIELD(actor, s32 *, 0xE0) = 0;
    }
    handle = M2C_FIELD(actor, s32 *, 0xC4);
    if (handle != 0) {
        heapFreeBlock(handle);
        M2C_FIELD(actor, s32 *, 0xC4) = 0;
    }
    __base_D_800FB038 = &gImageEffectAssets;
    freeSoundBlockEntry(M2C_FIELD(__base_D_800FB038, s32 *, 4));
    M2C_FIELD(__base_D_800FB038, s32 *, 4) = 0;
    setCurrentSoundId(0x10C);
    loadAssetIntoSlot(1, 0x696);
    setCurrentSoundId(gCurrentSoundId);
    getImageAsset(M2C_FIELD(__base_D_800FB038, s32 *, 4));
    skaAsset = getImageAsset(M2C_FIELD(__base_D_800FB038, s32 *, 4));
    M2C_FIELD(actor, s32 *, 0xE4) = getImageEffectParam(1);
    M2C_FIELD(actor, s32 *, 0xE0) = createSkaPlayer(skaAsset);
    actorSetAnim(actor, 1, 0x100);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updatePlayerControl;
    M2C_FIELD(actor, s32 *, 0x68) = 3;
}

