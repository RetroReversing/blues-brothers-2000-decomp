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

M2C_UNK warmUpIsqrtCache();                            /* extern */
M2C_UNK destroyActorsWithKey(M2C_UNK);                     /* extern */
M2C_UNK releaseObjsInKeyRange(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setCurrentSoundId(M2C_UNK);                     /* extern */
M2C_UNK stopSoundById(M2C_UNK);                     /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */

/* Tears down the intro scene: destroys intro actors, frees the object key range, stops sound 0x10F, clears the current sound and sends audio command 0x1D. */ void func_80062A44(void) {
    destroyActorsWithKey(1);
    releaseObjsInKeyRange(0x100, 0x1031);
    warmUpIsqrtCache();
    stopSoundById(0x10F);
    setCurrentSoundId(0);
    sendAudioCommand(0x1D, 0);
}

