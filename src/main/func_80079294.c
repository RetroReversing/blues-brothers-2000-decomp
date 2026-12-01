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
extern f32 D_80009394;
extern f32 D_80009398;
extern f32 D_8000939C;
extern f32 D_800093A0;
extern f32 D_800093A4;
extern f32 D_800093A8;
extern f32 D_800093AC;

#define F(p, t, o) (*(t *)((char *)(p) + (o)))

/* Box contact between an actor and the camera target. Returns 0 for no contact,
 * 1 if the actor is already flagged, 2 when the target is hit or stands on the box top. */
s32 func_80079294(void *actor) {
    f32 boxTop;
    f32 range;
    f32 boxBottom;
    f32 baseY;
    s16 *v;
    s32 h;
    f32 dist;
    s32 t;
    s32 res;
    s32 u;
    s32 x;
    s32 w;

    baseY = F(actor, f32, 8);
    boxTop = baseY + D_80009394;
    boxBottom = baseY - D_80009398;
    if (F(actor, s32, 0xC0) & 0x40) {
ret1:
        return 1;
    }
    range = D_8000939C;
    F(actor, s32, 0xC0) = 0;
    dist = getCameraTargetDist(actor, range, 0);
    if (dist < D_800093A0) {
        dist = D_800093A0;
    }
    if (dist < range) {
        if (boxTop < F(gPlayerActor[0], f32, 8)) {
            return 0;
        }
        if (F(gPlayerActor[0], f32, 8) + D_800093A4 < boxBottom) {
            return 0;
        }
        if (boxTop <= F(gPlayerActor[0], f32, 0x44) && F(gPlayerActor[0], f32, 8) < boxTop) {
            handleActorHit(gPlayerActor[0], F(actor, f32, 8) + D_800093A8, 0);
            if (isCameraAtDropHeight(actor) != 0) {
                F(actor, s32, 0xC0) |= 4;
            }
            return 2;
        }
        if (dist < D_800093AC) {
            void *p = gPlayerActor[0];
            f32 k = D_800093AC - dist;
            f32 dx = F(actor, f32, 4) - F(p, f32, 4);
            f32 dz = F(actor, f32, 0xC) - F(p, f32, 0xC);
            F(p, f32, 4) -= dx * k / dist;
            F(p, f32, 0xC) -= dz * k / dist;
            u = F(actor, s32, 0xC0);
            F(actor, s32, 0xC0) = u | 1;
            if (F(p, s32, 0xB8) == 5) {
                F(actor, s32, 0xC0) = u | 0x103;
            }
        }
        res = checkCamTargetCue(gPlayerActor[0]);
        if (res != 0) {
            w = F(actor, s32, 0xC0);
            F(actor, s32, 0xC0) = w | 2;
            if (res == 2) {
                F(actor, s32, 0xC0) = w | 0x82;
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

