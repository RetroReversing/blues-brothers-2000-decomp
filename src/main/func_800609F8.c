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
extern f32 D_80008908;
extern f32 D_8000890C;

#define F(p, t, o) (*(t *)((char *)(p) + (o)))

/* Checks whether this actor touches the player: a hit returns 2 and sets contact flags, a near miss pushes the player out, and no contact returns 0. */ s32 func_800609F8(void *actor) {
    f32 reach;
    f32 baseY;
    f32 topY;
    s16 *bounds;
    s32 zoneOffset;
    f32 dist;
    s32 t;
    s32 hitResult;
    s32 flags;
    s32 yOffset;
    s32 flagsCopy;

    topY = F(actor, f32, 8);
    bounds = getActorInfo();
    yOffset = bounds[1];
    baseY = topY;
    topY += bounds[0];
    if (F(gPlayerActor[0], s32, 0xD0) == 0xB) {
        yOffset += 0x5F;
    }
    zoneOffset = yOffset;
    t = zoneOffset + 0x32;
    if (F(actor, s32, 0xC0) & 0x40) {
ret1:
        return 1;
    }
    reach = t;
    F(actor, s32, 0xC0) = 0;
    dist = getCameraTargetDist(actor, reach, 0);
    if (dist < D_80008908) {
        dist = D_80008908;
    }
    if (!(dist < reach)) {
        return 0;
    }
    if (topY < F(gPlayerActor[0], f32, 8)) {
        return 0;
    }
    if (F(gPlayerActor[0], f32, 8) + D_8000890C < baseY) {
        return 0;
    }
    if (topY <= F(gPlayerActor[0], f32, 0x44) && F(gPlayerActor[0], f32, 8) < topY) {
        handleActorHit(gPlayerActor[0], topY, 1);
        if (F(gPlayerActor[0], s32, 0xD0) != 1) {
            F(actor, s32, 0xC0) |= 4;
        }
        return 2;
    }
    if (dist < (f32)zoneOffset) {
        void *p = gPlayerActor[0];
        f32 k = (f32)zoneOffset - dist;
        f32 offX = F(actor, f32, 4) - F(p, f32, 4);
        f32 offZ = F(actor, f32, 0xC) - F(p, f32, 0xC);
        F(p, f32, 4) -= offX * k / dist;
        F(p, f32, 0xC) -= offZ * k / dist;
        flags = F(actor, s32, 0xC0);
        F(actor, s32, 0xC0) = flags | 1;
        if (F(p, s32, 0xB8) == 5) {
            F(actor, s32, 0xC0) = flags | 0x103;
        }
    }
    hitResult = checkCamTargetCue(gPlayerActor[0]);
    if (hitResult != 0) {
        flagsCopy = F(actor, s32, 0xC0);
        F(actor, s32, 0xC0) = flagsCopy | 2;
        if (hitResult == 2) {
            F(actor, s32, 0xC0) = flagsCopy | 0x82;
        }
    }
    if (isPlayerState12(gPlayerActor[0]) != 0) {
        F(actor, s32, 0xC0) |= 8;
    }
    if (isCameraAtDropHeight(actor) != 0) {
        handleActorHit(gPlayerActor[0], topY, 1);
        F(actor, s32, 0xC0) |= 0x20;
    }
    if (isPlayerAirborne(gPlayerActor[0]) != 0) {
        F(actor, s32, 0xC0) |= 0x12;
    }
    goto ret1;
}

