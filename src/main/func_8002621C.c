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

M2C_UNK sendSyncMessage(s32);                         /* extern */
M2C_UNK isControllerPakPresent(s32);                         /* extern */
M2C_UNK lockPakAccess();                            /* extern */
M2C_UNK unlockPakAccess();                            /* extern */
s32 osMotorInit(M2C_UNK *, void *, s32);            /* extern */
M2C_UNK osPfsIsPlug(M2C_UNK *, u8 *);               /* extern */
extern M2C_UNK gControllerPakPresent;
extern s32 gPakInitWarning;
extern u8 gPakFlags;
extern M2C_UNK gPfsMesgQueue;
extern u8 gPakFs[];

/* Probes the controller pak in a slot and records whether it is present, then reports the result. */ void func_8002621C(s32 slot) {
    lockPakAccess();
    osPfsIsPlug(&gPfsMesgQueue, &gPakFlags);
    unlockPakAccess();
    if (osMotorInit(&gPfsMesgQueue, (slot * 0x68) + gPakFs, slot) == 0) {
        sendSyncMessage(slot);
        (&gControllerPakPresent)[slot] = 1;
        gPakInitWarning = 0;
        gPakFlags &= ~(1 << slot);
    } else {
        (&gControllerPakPresent)[slot] = 0;
    }
    isControllerPakPresent(slot);
}

