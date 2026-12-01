#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 tickActorTimerExpired(void *);
f32 approachF32(f32, f32, f32);
void syncActorPrevPos(void *);
f32 actorDistToCamTarget(void *, s32);
typedef struct Obj {
    s32 unk0;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x24];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[4];
    f32 unk44;
    u8 pad48[0x1C];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 pad70[0xC];
    s32 unk7C;
    u8 pad80[0x10];
    s32 unk90;
    u8 pad94[0xC];
    void (*unkA0)(struct Obj *);
    u8 padA4[4];
    struct Obj *unkA8;
} Obj;
Obj *spawnImageEffect(s32);
extern Obj *gGameState;

/* Spawns a falling image-effect drop above the spawner after its timer runs out, lowers it each frame, and fires its callback once the camera target is close (up to five times per level). */ void func_800740A8(Obj *spawner)
{
    Obj *drop;

    if (spawner->unk7C == 0) {
        spawner->unk7C = 1;
        spawner->unk68 = -1;
    }
    if (spawner->unkA8 == NULL) {
        if (tickActorTimerExpired(spawner) != 0) {
            drop = spawnImageEffect(gGameState->unk6C);
            drop->x = spawner->x;
            drop->y = spawner->y;
            drop->z = spawner->z;
            drop->unk34 = drop->unk34 * 3;
            drop->unk38 = drop->unk34;
            drop->unk0 = 0x129;
            drop->unk3C = drop->unk34;
            syncActorPrevPos(drop);
            drop->y -= 150.0f;
            spawner->unkA8 = drop;
        }
    } else {
        drop = spawner->unkA8;
        drop->y = approachF32(drop->unk44, drop->y, 15.0f);
        if (!(150.0f < actorDistToCamTarget(spawner, 0)) && gGameState->unk90 < 5) {
            drop->unkA0(drop);
            gGameState->unk90++;
            spawner->unk64 = 100;
            spawner->unkA8 = NULL;
        }
    }
}

