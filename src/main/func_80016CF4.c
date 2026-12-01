#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    /* 0x000 */ s32 f0;
    /* 0x004 */ f32 x;
    /* 0x008 */ f32 y;
    /* 0x00C */ f32 z;
    /* 0x010 */ u8 pad10[0x34];
    /* 0x044 */ f32 baseY;
    /* 0x048 */ u8 pad48[0x34];
    /* 0x07C */ s32 state;
    /* 0x080 */ u8 pad80[0x38];
    /* 0x0B8 */ s32 kind;
    /* 0x0BC */ u8 padBC[0x44];
    /* 0x100 */ f32 goalY;
} Obj;
typedef struct {
    s32 a;
    s32 h;
    s32 c;
} HRow;
void carryLinkedActor(Obj *);
void updateActorPlatformOffset(Obj *);
f32 approachF32(f32, f32, f32);
void syncActorPrevPos(Obj *);
Obj *triggerCrashEffects(Obj *);
f32 sqrtf(f32);
extern s32 gCamSpeedScale;
extern Obj *gPlayerActor;
extern HRow gPlatformMaxOffsets[];

/* Moves the platform up and down between baseY +/- 2400 and, when the camera target is close and the platform is falling past it, fires the camera event and resets the goal to the top. */ void func_80016CF4(Obj *platform) {
    f32 dx;
    f32 dz;
    f32 dy;
    f32 velY;
    f32 dist;

    if (platform->state == 0) {
        platform->state = 1;
        gPlatformMaxOffsets[platform->kind].h = -15;
        platform->f0 = 0x10E;
        syncActorPrevPos(platform);
        platform->goalY = platform->baseY + 2400.0f;
    }
    gPlatformMaxOffsets[platform->kind].h = -15;
    velY = -platform->y;
    platform->y = approachF32(platform->goalY, platform->y, gCamSpeedScale * 10.0);
    velY += platform->y;
    if (platform->y <= platform->baseY - 2400.0f) {
        platform->y = platform->baseY - 2400.0f;
        platform->goalY = platform->baseY + 2400.0f;
    }
    if (platform->baseY + 2400.0f <= platform->y) {
        platform->y = platform->baseY + 2400.0f;
        platform->goalY = platform->baseY - 2400.0f;
    }
    carryLinkedActor(platform);
    updateActorPlatformOffset(platform);
    dx = platform->x - gPlayerActor->x;
    dz = platform->z - gPlayerActor->z;
    dy = platform->y - gPlayerActor->y;
    dist = sqrtf(dx * dx + dz * dz);
    if (dist < 200.0f && velY < 0.0f && dy < 300.0f && 50.0f < dy) {
        triggerCrashEffects(gPlayerActor);
        platform->goalY = platform->baseY + 2400.0f;
    }
}

