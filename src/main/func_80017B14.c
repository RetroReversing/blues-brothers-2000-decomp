#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj { char pad0[0x18]; s32 f18; char pad1[0x5C-0x1C]; s32 f5C; char pad2[0x70-0x60]; s32 f70;
 char pad3[0x84-0x74]; s32 f84; s32 f88; char pad4[0xA0-0x8C]; void (*fA0)(struct Obj *); char pad5[0xAC-0xA4];
 s32 fAC; f32 fB0; s32 fB4; } Obj;
void applyVelocity(Obj *);
void applyAcceleration(Obj *);
extern s32 gCamSpeedScale;
/* Steps a debris particle: applies gravity and velocity, advances its two rate-driven fields by the camera-speed scale, counts its life down by three scale units, and calls its expiry callback when the life runs out. */ void func_80017B14(Obj *particle) {
    s32 life; s32 stepA; s32 stepB;
    particle->fAC = 0;
    particle->fB4 = 0;
    particle->fB0 = -1000.0f;
    applyAcceleration(particle);
    applyVelocity(particle);
    stepA = gCamSpeedScale * particle->f88;
    life = particle->f5C - (gCamSpeedScale * 3);
    stepB = particle->f84 * gCamSpeedScale;
    particle->f5C = life;
    particle->f18 += stepA;
    particle->f70 += stepB;
    if (life <= 0) {
        particle->fA0(particle);
    }
}
