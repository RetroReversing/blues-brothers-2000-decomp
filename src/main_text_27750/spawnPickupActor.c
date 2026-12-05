#include "common_local_source_158913790863.h"

void *spawnModelActor(s32, s32, s32, s32);
void actorSetAnim(void *, s32, s32);
void runOnceCallback(void *, void *);
extern s32 gPickupInitFlag;
void loadPickupAssets(void);
void stepPickupAnim(void);

/* Spawns a pickup actor at pos (if given), with its animation, step callback and collision size. */ void *spawnPickupActor(f32 *pos) {
    s32 x;
    s32 y;
    s32 z;
    void *actor;

    if (pos != NULL) {
        x = pos[1];
        y = pos[2];
        z = pos[3];
    }
    runOnceCallback(loadPickupAssets, &gPickupInitFlag);
    actor = spawnModelActor(0x23, x, y, z);
    actorSetAnim(actor, 0x87, 0x100);
    *(void **)((s8 *)actor + 0x9C) = stepPickupAnim;
    *(s32 *)actor = 0x1019;
    *(f32 *)((s8 *)actor + 0x4C) = 9.0f;
    *(f32 *)((s8 *)actor + 0x54) = 4.0f;
    return actor;
}
