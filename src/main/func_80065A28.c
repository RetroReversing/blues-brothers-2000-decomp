#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjV {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    s32 f10;
    u8 pad14[0x84 - 0x14];
    s32 f84;
    u8 pad88[0xC0 - 0x88];
    s32 fC0;
} ObjV;

f32 absF32(f32);
extern ObjV *gPlayerActor;
extern s32 D_80140210;
extern s32 gCamUseHeightTrack;

/* Camera lock zone update: when the camera target enters the zone, its x is clamped to the zone's x +/-50 and height tracking is turned off until it leaves. */ void func_80065A28(ObjV *zone) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 limit;

    zone->f0 = 0x101;
    if (zone->fC0 == 0) {
        dx = absF32(gPlayerActor->x - zone->x);
        dy = absF32(gPlayerActor->y - zone->y);
        dz = absF32(gPlayerActor->z - zone->z);
        if (dx < 100.0f && dy < 175.0f && (gPlayerActor->f10 >= -0x2AF7 && gPlayerActor->f10 <= 0x2AF7)) {
            zone->fC0 = 1;
            gCamUseHeightTrack = 0;
            D_80140210 = 1;
            zone->f84 = gPlayerActor->x;
        }
    } else {
        limit = zone->x + 50.0f;
        if (limit < gPlayerActor->x) {
            gPlayerActor->x = limit;
        }
        limit = zone->x - 50.0f;
        if (gPlayerActor->x < limit) {
            gPlayerActor->x = limit;
        }
        if (gPlayerActor->z <= 190.0f && !(gPlayerActor->f10 >= -0x2AF7 && gPlayerActor->f10 <= 0x2AF7)) {
            gCamUseHeightTrack = 1;
            D_80140210 = 0;
            zone->fC0 = 0;
        }
    }
}

