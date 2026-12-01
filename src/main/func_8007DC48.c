#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gFogNear;
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
typedef struct { char pad[0x6C]; s32 x6C; char p1[0xC]; s32 x7C; char p2[0x2C]; f32 xAC; s32 xB0; s32 xB4; char p3[8]; s32 xC0; char p4[0x18]; s32 xDC; } O;

/* One-time setup for a dark fog zone: sets the fog colour and near distance, then resets the zone's timers and flags. */ void func_8007DC48(O *zone) {
    if (zone->x7C == 0) {
        zone->x7C = 1;
        gFogColorR = 0x18;
        gFogColorG = 8;
        gFogColorB = 0x3C;
        gFogNear = 0x3D2;
        zone->xB0 = 0;
        zone->xB4 = 0;
        zone->xDC = 0;
        zone->xC0 = 0;
        zone->x6C = -1;
        zone->xAC = 0.05f;
    }
}

