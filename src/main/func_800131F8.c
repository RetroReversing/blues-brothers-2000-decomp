#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0x34];
    f32 f44;
    u8 pad48[0x54];
    void *f9C;
    u8 padA0[0xC];
    s32 fAC;
    f32 fB0;
    s32 fB4;
} Obj;
void applyVelocity(Obj *);
void applyAcceleration(Obj *);
void playerTakeHit(Obj *);
extern Obj *gPlayerActor;
void landFallingHazard(void);

/* Falls one hazard under gravity; once it drops below its floor it switches to the landed handler, and it hits the player when it passes close to the camera target. */
void func_800131F8(Obj *hazard) {
    s32 dx;
    s32 dz;

    hazard->fAC = 0;
    hazard->fB4 = 0;
    hazard->fB0 = -4900.0f;
    applyAcceleration(hazard);
    applyVelocity(hazard);
    if (hazard->y < hazard->f44 - 5000.0f) {
        hazard->f9C = landFallingHazard;
    }
    dx = gPlayerActor->x - hazard->x;
    dz = gPlayerActor->z - hazard->z;
    if (abs(dx) < 201 && abs(dz) < 201 && abs((s32)(hazard->y - 400.0f - gPlayerActor->y + 200.0f)) < 400) {
        playerTakeHit(hazard);
    }
}
