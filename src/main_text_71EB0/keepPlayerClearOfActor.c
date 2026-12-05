#include "common_local_source_158913791423.h"

typedef struct {
    f32 x, y, z, w;
} Pos77D88;

typedef struct {
    u8 pad_0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad_10[0x80];
    s32 f90;
} Obj77D88;

f32 getCameraTargetDist(Obj77D88 *, f32, s32);
extern Obj77D88 *gPlayerActor;

/* Keeps the player at least 470 units from this actor by pushing the player straight away from it when closer; returns 0 always. */ s32 keepPlayerClearOfActor(Obj77D88 *actor) {
    f32 dist;
    f32 push;
    Obj77D88 *player;

    dist = getCameraTargetDist(actor, 650.0f, 0);
    actor->f90 = dist;
    if (dist == 0.0f) {
        return 0;
    }
    if (480.0f <= dist) {
        return 0;
    }
    if (dist < 470.0f) {
        player = gPlayerActor;
        push = 470.0f - dist;
        {
            f32 dx = actor->x - player->x;
            f32 dz = actor->z - player->z;
            player->x -= dx * push / dist;
            player->z -= dz * push / dist;
        }
    }
    return 0;
}
