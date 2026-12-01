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

M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 gMarcoFlags;
extern M2C_UNK gCamModeVisited;
extern M2C_UNK gGameFlags;
extern s32 gStageClock;
extern M2C_UNK D_800BD120;
extern M2C_UNK gPickupCollected;

/* Clears the game flag, pickup, and visited-camera-mode tables and resets the stage cycle to 3. */ void func_8001AFD4(void) {
    memsetBytes(&gGameFlags, 0, 0x20);
    memsetBytes(&gPickupCollected, 0, 0x28);
    memsetBytes(&gCamModeVisited, 0, 0x40);
    memsetBytes(&D_800BD120, 0, 0x40);
    gMarcoFlags = 0;
    gStageClock = 3;
}

