#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(u16);
s16 fixedSin(u16);
void sendAudioCommand(s32, s32);
void queueSoundReset(void);
f32 approachF32(f32, f32, f32);
s32 advanceAnimFrame(void *);
void actorSetAnim(void *, s32, s32);
void clampActorToBounds(void *, s32, s32);
extern void *gPlayerActor[];
extern f32 D_80008CEC;
extern f64 D_80008CF0;
extern f64 D_80008CF8;

typedef void (*Fn)(void *);
#define F(p, t, o) (*(t *)((char *)(p) + (o)))

/* Moves the warden actor toward a point just ahead of the player, pulling the player toward it, sounds the catch cue when the warden is close enough, and ends the chase when its animation finishes. */ void func_80066CA8(void *warden) {
    void *o;
    s32 animDone;
    void *p;
    void *p2;
    void *p1;
    f32 approachRate;
    f32 t;
    f32 a;
    void *q;
    s32 leadZ;

    o = F(warden, void *, 0xA4);
    p = gPlayerActor[0];
    F(o, s32, 0x68) = -1;
    F(p, s32, 0x68) = -1;
    F(p, s32, 0) = 0x101;
    F(warden, s32, 0) = 3;
    F(warden, f32, 0xAC) = F(warden, f32, 4) + ((fixedSin(F(warden, u16, 0x12)) * 727) >> 14);
    leadZ = (fixedCos(F(warden, u16, 0x12)) * 727) >> 14;
    approachRate = D_80008CEC;
    p1 = gPlayerActor[0];
    F(warden, f32, 0xB4) = F(warden, f32, 0xC) + leadZ;
    t = approachF32(F(warden, f32, 0xAC), F(p1, f32, 4), approachRate);
    q = gPlayerActor[0];
    F(q, f32, 4) = t;
    F(gPlayerActor[0], f32, 0xC) = approachF32(F(warden, f32, 0xB4), F(q, f32, 0xC), approachRate);
    animDone = advanceAnimFrame(warden);
    clampActorToBounds(warden, 0x6D6, 0);
    F(o, s32, 0x10) = F(warden, s32, 0x10);
    if (F(warden, s32, 0x8C) == 0 && F(warden, f32, 0xDC) >= D_80008CF0 && F(warden, f32, 0xDC) <= D_80008CF8) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x89);
        queueSoundReset();
        F(warden, s32, 0x8C) = 1;
    }
    if (animDone != 0) {
        actorSetAnim(o, 0xFD, 0x100);
        F(o, s32, 0x68) = 4;
        p2 = gPlayerActor[0];
        F(o, s32, 0x7C) = 0;
        F(p2, s32, 0x68) = 5;
        F(warden, Fn, 0xA0)(warden);
    }
}

