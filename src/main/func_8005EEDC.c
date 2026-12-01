#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void sendAudioCommand(s32, s32);
void actorSetAnim(void *, s32, s32, s32);
void startStompAnimOnce(void *);
int abs(int);
extern s32 D_80140240;
typedef struct { char pad[4]; f32 x, y, z; char p2[0x40]; f32 x50; char p3[0x7C]; s32 xD0; char p4[0x1C]; s32 xF0; } ContactObj;

/* Checks whether the player has landed on top of an actor from above, close to its centre, and if so bounces the player and stomps the actor. Returns 1 on a stomp, 0 otherwise. */
s32 func_8005EEDC(ContactObj *player, ContactObj *target) {
    s32 dx, dy, dz;
    dx = player->x - target->x;
    dy = player->y - target->y;
    dz = player->z - target->z;
    if (dy > 0 && target->xD0 != 0xE3 && abs(dx) < 0x4B && abs(dz) < 0x4B && player->xD0 == 5 && player->x50 < 0.0f && dy < 0x118) {
        player->x50 = D_80140240;
        player->y += 1.0f;
        actorSetAnim(player, 5, 0x100, dy);
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 2);
        startStompAnimOnce(target);
        target->xF0 = 0xFF;
        return 1;
    }
    return 0;
}

