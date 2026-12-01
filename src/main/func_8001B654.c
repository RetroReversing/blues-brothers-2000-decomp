#include "decompdecomp_sync_aa75787a61dbd873b99d.h"
#line 1 "func.c"
extern void *gPlayerActor;
/* Copies the position of the actor keyed 0x139 that has the smallest rank into the player actor. */
void func_8001B654(void) {
    s32 bestRank;
    Actor *player;
    Actor *actor;

    player = (Actor *)gPlayerActor;
    bestRank = 0xFF;
    actor = NULL;
    loop_1:
    actor = (Actor *)findActorByKey(0x139, actor);
    if (actor != NULL) {
        if (actor->rank < bestRank) {
            player->pos[0] = actor->pos[0];
            player->pos[1] = actor->pos[1];
            player->pos[2] = actor->pos[2];
            do { bestRank = actor->rank; } while (0);
        }
        goto loop_1;
    }
}
