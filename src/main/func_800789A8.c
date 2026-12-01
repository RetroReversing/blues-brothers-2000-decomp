#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 randomValue(void);
void *spawnModelActor(s32, s32, s32, s32);
void actorSetAnim(void *, s32, s32);
void runOnceCallback(void *, void *);
void *spawnEffectNear(s32);
void refreshActorState(void *, s32);
void freeObjPoolEntry(void);
void loadSkaterAssets(void);
void updateSkaterActor(void);

typedef struct {
    s32 f0;
    u8 pad[0x7C - 4];
    s32 f7C;
    u8 pad80[0x9C - 0x80];
    void *f9C;
    u8 padA0[0xA8 - 0xA0];
    void *fA8;
} ObjC;

extern ObjC *gGameState;
extern char D_8014AA68[];
extern s32 D_801700DC;

/* Spawns a skater actor for the current stage. Before the stage's first skater
 * is set up, a plain actor is used. After that, a random bit picks one of two
 * skater models, and the skater gets a companion actor attached at fA8. */
ObjC *func_800789A8(s32 arg0) {
    ObjC *actor;
    ObjC *companion;
    s32 bit;
    s32 id;

    runOnceCallback(loadSkaterAssets, D_8014AA68 + 3);
    if (gGameState->f7C == 0) {
        actor = spawnEffectNear(arg0);
        actor->f9C = freeObjPoolEntry;
        D_801700DC = randomValue();
        return actor;
    }
    bit = D_801700DC & 1;
    D_801700DC >>= 1;
    switch (bit) {
    case 0:
        id = 0x4E;
        break;
    case 1:
        id = 0x79;
        break;
    default:
        goto skip;
    }
    actor = spawnModelActor(id, 0, 0, 0);
skip:
    actorSetAnim(actor, 0x11D, 0x100);
    actor->f9C = updateSkaterActor;
    refreshActorState(actor, arg0);
    actor->f0 = 0x102F;
    companion = spawnModelActor(0x69, 0, 0, 0);
    actorSetAnim(companion, 0x120, 0x100);
    actor->fA8 = companion;
    return actor;
}
