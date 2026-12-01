#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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
s32 lookupStoryDialog(s32, s32 *);                  /* extern */
s32 startStoryDialog(s32, s32 *, void *);      /* extern */
extern s32 shackDialogFirst;
extern s32 shackDialogSecond;
extern s32 D_800B83C4;

/* Starts the shack dialog once per actor: plays the first line unless it has already been seen, in which case it plays the second line; the actor's started counter at +0x88 is then bumped so this only runs once. */
void func_8007A8A0(void *actor) {
    s32 soundHandle;
    s32 *firstName;
    s32 *secondName;

    soundHandle = loadSoundByIndex(D_800B83C4);
    firstName = &shackDialogFirst;
    secondName = &shackDialogSecond;
    if (M2C_FIELD(actor, s32 *, 0x88) == 0) {
        if (lookupStoryDialog(soundHandle, firstName) == 0) {
            startStoryDialog(soundHandle, firstName, actor);
        } else {
            startStoryDialog(soundHandle, secondName, actor);
        }
        M2C_FIELD(actor, s32 *, 0x88)++;
    }
}

