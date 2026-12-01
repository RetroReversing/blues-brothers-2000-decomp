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

M2C_UNK lockPakAccess();                            /* extern */
M2C_UNK unlockPakAccess(s32);                         /* extern */
s32 encodeSaveString(M2C_UNK *);                       /* extern */
s32 osPfsFindFile(M2C_UNK *, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_80001110;
extern M2C_UNK gGameSaveTag;
extern s32 gPakInitWarning;
extern s32 D_800AE1A4;
extern s32 gSaveFileMissing;
extern M2C_UNK gPakFs;

/* Looks up the save file on the controller pak and records the result in the pak status flags: gSaveFileMissing when not found, and the two other flags for the codes 2 and 3. Releases the pak lock and returns 1. */ s32 func_80026780(void) {
    M2C_UNK fileNo;
    s32 findResult;

    lockPakAccess();
    findResult = osPfsFindFile(&gPakFs, 0x3630, 0x4E425045, encodeSaveString(&gGameSaveTag), &D_80001110, &fileNo);
    if (findResult == 2) {
        D_800AE1A4 = 1;
    } else {
        D_800AE1A4 = 0;
    }
    if (findResult == 5) {
        gSaveFileMissing = 1;
    } else {
        gSaveFileMissing = 0;
    }
    if (findResult == 3) {
        gPakInitWarning = 1;
    } else {
        gPakInitWarning = 0;
    }
    unlockPakAccess(findResult);
    return 1;
}

