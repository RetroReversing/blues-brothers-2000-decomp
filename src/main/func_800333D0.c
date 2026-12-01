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

s32 initControllerPaks();                                /* extern */
s32 getMemPakFileCount(M2C_UNK);                         /* extern */
M2C_UNK refreshControllerPak(M2C_UNK);                     /* extern */
M2C_UNK lockPakAccess();                            /* extern */
M2C_UNK unlockPakAccess();                            /* extern */
M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK advanceTableEntry(void *, M2C_UNK);             /* extern */
M2C_UNK loadSaveBuffer();                   /* extern */
extern s32 gPakInitWarning;
extern s32 gPakInitError;
extern s32 gPakFreeBlocks;
extern s32 D_800B499C;
extern s32 gSaveValid;
extern s32 D_800B49A4;
extern s32 D_800B49A8;
extern M2C_UNK gSaveSlots;
extern M2C_UNK func_80023078;

typedef struct { unsigned char pad_0[152]; void * field_98; unsigned char pad_9C[96]; int field_FC; } __repair_record_arg0;
/* Checks the controller pak at startup, reads the save slots when it is usable, and moves the screen to the next pak-related state (warning, error, or normal). */ void func_800333D0(void *screen) {
    s32 promptFlag;

    promptFlag = 0;
    M2C_FIELD(screen, void **, 0x98) = (void *) (&func_80023078 + 2);
    gPakInitWarning = 0;
    refreshControllerPak(promptFlag);
    gPakInitError = 0;
    D_800B49A4 = initControllerPaks();
    switch (D_800B49A4) {
    case 0:
    case 2:
        advanceTableEntry(screen, 1);
        return;
    case 1:
    case 3:
        lockPakAccess();
        D_800B499C = getMemPakFileCount(0);
        unlockPakAccess();
        if (D_800B499C != 0) {
            loadSaveBuffer();
        } else {
            memsetBytes(&gSaveSlots, 0, 0x21C);
        }
        if ((gSaveValid == 0) && ((D_800B499C == 0x10) || ((gPakFreeBlocks / 256) < 3))) {
            promptFlag = 1;
        }
        if (gPakInitWarning != 0) {
            M2C_FIELD(screen, s32 *, 0xFC) = 0;
            memsetBytes(&gSaveSlots, 0, 0x21C);
            advanceTableEntry(screen, 2);
        } else if (promptFlag != 0) {
            advanceTableEntry(screen, 6);
        } else if (D_800B49A8 != 0) {
            s32 pendingFlag = M2C_FIELD(screen, s32 *, 0xFC);
            D_800B49A8 = 0;
            if (pendingFlag != 0) {
                M2C_FIELD(screen, s32 *, 0xFC) = 0;
                advanceTableEntry(screen, 7);
            } else {
                advanceTableEntry(screen, 8);
            }
        } else {
            advanceTableEntry(screen, 8);
        }
        return;
    }
}

