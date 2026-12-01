#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 checkCamTargetCue(void *);
s32 isCameraAtDropHeight(void *);
s32 isPlayerState12(void *);
s32 isPlayerAirborne(void *);
f32 getCameraTargetDist(void *, f32, s32);
void handleActorHit(void *, f32, s32);
s16 *getActorInfo(void);
extern void *gPlayerActor[];
extern f32 D_800080B8;
extern f32 D_800080BC;

#define F(p, t, o) (*(t *)((char *)(p) + (o)))

/* Pushes the actor clear of the camera target when they overlap in height and radius; returns 1 when already resolved, 2 on a hit, 0 when out of range. */
s32 func_80051D70(void *actor) {
    f32 probeRadius;
    f32 baseY;
    f32 topY;
    s16 *bounds;
    s32 halfHeight;
    s32 probeLimit;
    f32 targetDist;
    s32 hitType;
    s32 flags;
    s32 flags2;

    topY = F(actor, f32, 8);
    bounds = getActorInfo();
    halfHeight = bounds[1];
    baseY = topY;
    topY += bounds[0];
    probeLimit = halfHeight + 0x32;
    if (F(actor, s32, 0xC0) & 0x40) {
ret1:
        return 1;
    }
    probeRadius = probeLimit;
    F(actor, s32, 0xC0) = 0;
    targetDist = getCameraTargetDist(actor, probeRadius, 0);
    if (targetDist < D_800080B8) {
        targetDist = D_800080B8;
    }
    if (targetDist < probeRadius) {
        if (topY < F(gPlayerActor[0], f32, 8)) {
            return 0;
        }
        if (F(gPlayerActor[0], f32, 8) + D_800080BC < baseY) {
            return 0;
        }
        if (topY <= F(gPlayerActor[0], f32, 0x44) && F(gPlayerActor[0], f32, 8) < topY) {
            handleActorHit(gPlayerActor[0], topY, 0);
            F(actor, s32, 0xC0) |= 4;
            return 2;
        }
        if (targetDist < (f32)halfHeight) {
            void *p = gPlayerActor[0];
            f32 k = (f32)halfHeight - targetDist;
            f32 dx = F(actor, f32, 4) - F(p, f32, 4);
            f32 dz = F(actor, f32, 0xC) - F(p, f32, 0xC);
            F(p, f32, 4) -= dx * k / targetDist;
            F(p, f32, 0xC) -= dz * k / targetDist;
            flags = F(actor, s32, 0xC0);
            F(actor, s32, 0xC0) = flags | 1;
            if (F(p, s32, 0xB8) == 5) {
                F(actor, s32, 0xC0) = flags | 0x103;
            }
        }
        hitType = checkCamTargetCue(gPlayerActor[0]);
        if (hitType != 0) {
            flags2 = F(actor, s32, 0xC0);
            F(actor, s32, 0xC0) = flags2 | 2;
            if (hitType == 2) {
                F(actor, s32, 0xC0) = flags2 | 0x82;
            }
        }
        if (isPlayerState12(gPlayerActor[0]) != 0) {
            F(actor, s32, 0xC0) |= 8;
        }
        if (isCameraAtDropHeight(actor) != 0) {
            F(actor, s32, 0xC0) |= 4;
        }
        if (isPlayerAirborne(gPlayerActor[0]) != 0) {
            F(actor, s32, 0xC0) |= 0x12;
        }
        goto ret1;
    }
    return 0;
}
