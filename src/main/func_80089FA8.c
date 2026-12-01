#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void osViSetMode(void *);
void osViSetSpecialFeatures(u32);
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s16 viewportDims[8];
extern s32 viModeConfig[20];
extern s32 D_801771B8;

/* Stores the screen size into the viewport and VI config tables, then applies the VI mode and special features when applyMode is set. */ void func_80089FA8(s32 applyMode)
{
    viewportDims[0] = gScreenWidth * 2;
    viewportDims[1] = gScreenHeight * 2;
    viewportDims[5] = gScreenHeight * 2;
    viewportDims[4] = gScreenWidth * 2;
    if (gScreenWidth != 320 && gScreenHeight != 480) {
        viModeConfig[2] = gScreenWidth;
        viModeConfig[10] = gScreenWidth * 2;
        viModeConfig[8] = (gScreenWidth * D_801771B8) / 320;
    }
    if (applyMode != 0) {
        osViSetMode(viModeConfig);
        osViSetSpecialFeatures(2);
        osViSetSpecialFeatures(0x40);
    }
}

