#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



#define M2C_CARRY 0

#endif

M2C_UNK loadAssetIntoSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSoundSlot(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK loadAssetOrGeometry(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 gPlatformIdCounter;
extern M2C_UNK D_800F7910;

/* One-time setup for the doppelganger spawner: loads its assets, gives the actor the next id from gPlatformIdCounter, and bumps the shared counter field by 100. */ void func_80076378(void *actor) {
    s8 *temp;
    loadAssetIntoSlot(0x47, 0x446);
    setSoundSlot(0x14A, 0x447, 1);
    loadAssetOrGeometry(gPlatformIdCounter + 0x1D6, 0x448, 0x10);
    (*(s32 *)((s8 *)(actor) + (0xBC))) = (s32) gPlatformIdCounter;
    gPlatformIdCounter += 1;
    temp = (s8 *)(&D_800F7910);
    (*(s32 *)(temp + (0x11C))) = (s32) ((*(s32 *)(temp + (0x11C))) + 0x64);
}

