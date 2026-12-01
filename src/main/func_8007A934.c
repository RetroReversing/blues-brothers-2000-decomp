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

s32 loadSoundByIndex(s32);                             /* extern */
M2C_UNK startStoryDialog(s32, M2C_UNK *, void *);      /* extern */
extern M2C_UNK kShackSwampDialogName;
extern s32 D_800B83C4;

/* Plays the shack swamp story dialog the first time it runs for this actor; the counter at 0x88 records that it has played. */ void func_8007A934(void *actor) {
    s32 soundId;

    soundId = loadSoundByIndex(D_800B83C4);
    if (M2C_FIELD(actor, s32 *, 0x88) == 0) {
        startStoryDialog(soundId, &kShackSwampDialogName, actor);
        M2C_FIELD(actor, s32 *, 0x88) = (s32) (M2C_FIELD(actor, s32 *, 0x88) + 1);
    }
}

