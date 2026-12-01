#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void syncActorPrevPos(void);
f32 vec3Dot(f32 *, f32 *);
void vec3Scale(void *, f32 *, f32);
void vec3Add(f32 *, f32 *, void *);
f32 findGroundHeight(void *);
void animStepKeys(void *);
void actorSetAnimIfChanged(void *, s32, s32);
void updatePlayerControl(void *);
extern f32 D_80001824;
extern f64 D_80001828;
extern f32 D_80001830;
extern f64 D_80001838;
extern f64 D_80001840;
extern f32 D_800B4C1C[];
extern f32 D_800B4C20[];
extern f32 gFrameDeltaSec[];
extern s32 D_80140200[];
extern f32 D_8014022C[];

typedef struct Obj {
    char pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    char pad10[0x40 - 0x10];
    f32 x40;
    f32 x44;
    f32 x48;
    f32 x4C;
    f32 x50;
    f32 x54;
    char pad58[0x90 - 0x58];
    s32 x90;
    char pad94[0x9C - 0x94];
    void (*fn9C)(void *);
} Obj;

/* Per-frame update for a falling actor: applies gravity, removes the velocity component into a surface normal when one is set, moves the actor, and snaps it to the ground or resets it to its last position when there is no floor. */ /* Per-frame update for a falling actor: applies gravity and wind-free drag to its velocity, moves it, and snaps it to the ground or resets it to the last safe position when it lands off the floor. */ void func_8003C760(Obj *actor) {
    f32 v[3];
    char m[0x10];
    f64 none;
    f32 gravity;
    f32 frameDt;
    f32 y;

    syncActorPrevPos();
    if (actor->x50 < D_80001824) {
        actorSetAnimIfChanged(actor, 0x29, 0x100);
    } else {
        actorSetAnimIfChanged(actor, 1, 0x100);
    }
    animStepKeys(actor);
    none = D_80001828;
    gravity = D_80001830;
    v[0] = 0.0f;
    v[2] = 0.0f;
    v[1] = gravity;
    if (D_8014022C[0] != none) {
        vec3Scale(m, D_800B4C1C, vec3Dot(v, D_800B4C1C) * D_80001838);
        vec3Add(v, v, m);
    }
    if (v[1] >= 0.0) {
        v[1] = gravity;
    }
    y = v[0];
    frameDt = gFrameDeltaSec[0];
    actor->x4C += y * frameDt;
    actor->x50 += v[1] * frameDt;
    actor->x54 += v[2] * frameDt;
    actor->x4 += frameDt * actor->x4C;
    actor->x8 += frameDt * actor->x50;
    actor->xC += frameDt * actor->x54;
    y = findGroundHeight(actor);
    D_8014022C[0] = y;
    if (y == none) {
        actor->x4 = actor->x40;
        actor->x8 = actor->x44;
        actor->xC = actor->x48;
        return;
    }
    if (actor->x8 <= y) {
        actor->x90 = 1;
        actor->x8 = y;
        if (D_80001840 <= D_800B4C20[0]) {
            actor->fn9C = updatePlayerControl;
            D_80140200[0] = 0;
        }
    } else {
        D_800B4C1C[0] = 0.0f;
        D_800B4C1C[1] = 0.0f;
        D_800B4C1C[2] = 0.0f;
        actor->x90 = 0;
    }
}

