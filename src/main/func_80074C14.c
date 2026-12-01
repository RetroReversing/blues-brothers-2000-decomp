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

M2C_UNK loadAssetOrGeometry(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK installPlatformContacts();                            /* extern */
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern s32 gPlatformIdCounter;

/* One-time setup for a platform area: sets the fog colour to blue-grey, installs platform contacts, and allocates the area's platform id, stored at area+0x94 and passed to the asset loader. */ void func_80074C14(void *area) {
    s32 platformId;

    if (M2C_FIELD(area, s32 *, 0x7C) == 0) {
        M2C_FIELD(area, s32 *, 0x7C) = 1;
        gFogColorR = 0x96;
        gFogColorG = 0xB6;
        gFogColorB = 0xC6;
        installPlatformContacts();
        platformId = gPlatformIdCounter + 0x1D6;
        M2C_FIELD(area, s32 *, 0x94) = platformId;
        loadAssetOrGeometry(platformId, 0xAD4, 0);
        gPlatformIdCounter += 1;
    }
}

