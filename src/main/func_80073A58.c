#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    s32 x10;
    u8 pad14[0x68 - 0x14];
    s32 x68;
    u8 pad6C[0x9C - 0x6C];
    void *x9C;
    void (*xA0)(struct Obj *);
    u8 padA4[4];
    s32 xA8;
    u8 padAC[0xD8 - 0xAC];
    s32 xD8;
} Obj;

extern s32 advanceAnimFrame(Obj *);
extern Obj *findActorByKey(s32, Obj *);
extern s32 spawnEffectObj(s32, s32, s32, s32);
extern void actorSetAnim(Obj *, s32, s32);
extern void debugPrintf(void *, ...);
extern void freeObjPoolEntry(void);
extern void updateCabCourtScene(void);
extern s32 D_8000914C;
extern Obj *gCameraRig;

/* Boss spawn sequence: once the current animation finishes, places the boss
 * actor (0x1023) and the second boss actor (0x1026) for the intro, then resets
 * the calling actor. */
void func_80073A58(Obj *actor) {
    Obj *boss;

    if (advanceAnimFrame(actor) != 0) {
        boss = findActorByKey(0x1023, NULL);
        if (boss != NULL) {
            boss->x68 = 4;
            boss->xD8 = 0;
            boss->x10 = gCameraRig->x10 + 0x8000;
            boss->x9C = freeObjPoolEntry;
            gCameraRig->xA8 = spawnEffectObj(1, boss->x4, boss->x8, boss->xC);
        } else {
            debugPrintf(&D_8000914C);
        }
        boss = findActorByKey(0x1026, NULL);
        boss->x8 = 0.0f;
        boss->x4 = 1013.0f;
        boss->xC = -5837.0f;
        actorSetAnim(boss, 0xBA, 0x100);
        boss->x9C = updateCabCourtScene;
        boss->x68 = 4;
        actor->x68 = -1;
        actor->xA0(actor);
    }
}
