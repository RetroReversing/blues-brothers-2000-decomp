#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 sendAudioCommand(s32, s32);
typedef struct ObjN {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad1[0xA0 - 0x10];
    void (*fn)(struct ObjN *);
} ObjN;
extern ObjN *gPlayerActor;

#define ABS(x) ((x) < 0 ? -(x) : (x))

/* Fires the actor's callback when it is within a box around the player, after sending two commands. */ void func_80011FAC(ObjN *actor) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = actor->x - gPlayerActor->x;
    dz = actor->z - gPlayerActor->z;
    dy = actor->y - gPlayerActor->y;
    if (ABS(dx) < 0xB4 && ABS(dy) < 0x168 && ABS(dz) < 0xB4) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x3B);
        actor->fn(actor);
    }
}

