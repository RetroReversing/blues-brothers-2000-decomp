#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 pad0;
    f32 x4;
    f32 y8;
    f32 zC;
    u8 pad10[0x44 - 0x10];
    f32 f44;
    u8 pad48[0x50 - 0x48];
    s32 i50;
    u8 pad54[0x9C - 0x54];
    void (*cb9C)(void);
    u8 padA0[0xB0 - 0xA0];
    s32 iB0;
} Obj;

extern Obj *gPlayerActor;
void updateFallingHitObject(void);

/* Lands a falling hazard: clears its counters, snaps it to its floor height f44, and arms updateFallingHitObject when the player is within 200 units on both x and z. */
void func_80013308(Obj *obj) {
    s32 dxToPlayer;
    s32 absDx;
    s32 dzToPlayer;

    obj->i50 = 0;
    obj->iB0 = 0;
    obj->y8 = obj->f44;
    dxToPlayer = gPlayerActor->x4 - obj->x4;
    dzToPlayer = gPlayerActor->zC - obj->zC;
    absDx = abs(dxToPlayer);
    if (absDx < 201) {
        if (((dzToPlayer < 0) ? -dzToPlayer : dzToPlayer) < 201) {
            obj->cb9C = updateFallingHitObject;
        }
    }
}
