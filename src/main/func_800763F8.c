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

M2C_UNK loadAssetIntoSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSoundSlot(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK loadAssetOrGeometry(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 gPlatformIdCounter;

/* Loads the doppelganger's assets and sound, then gives the actor the next value of the platform id counter at +0xBC. */ void func_800763F8(void *actor) {
    loadAssetIntoSlot(0x48, 0x449);
    setSoundSlot(0x14B, 0x44A, 1);
    loadAssetOrGeometry(gPlatformIdCounter + 0x1D6, 0x44B, 0x10);
    M2C_FIELD(actor, s32 *, 0xBC) = (s32) gPlatformIdCounter;
    gPlatformIdCounter += 1;
}

