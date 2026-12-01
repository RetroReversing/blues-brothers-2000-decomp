#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gCamSpeedScale;
void updateActorInitState(void *);

typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x1C];
    s32 unk5C;
    u8 pad60[0x3C];
    void (*unk9C)(void *);
} Obj;

/* Counts the timer at 0x5C down by the camera speed and shrinks the actor's 0x34/0x38/0x3C values each step; when the timer runs out it switches to the next state. */ void func_8005FC64(Obj *actor) {
    s32 i;
    s32 t;
    s32 u;

    actor->unk5C -= gCamSpeedScale * 5;
    for (i = 0; i < gCamSpeedScale; i++) {
        actor->unk34 *= 0x101;
        actor->unk3C *= 0x101;
        actor->unk38 *= 0xFE;
        actor->unk34 >>= 8;
        actor->unk38 >>= 8;
        actor->unk3C >>= 8;
    }
    if (actor->unk5C <= 0) {
        actor->unk9C = updateActorInitState;
    }
}

