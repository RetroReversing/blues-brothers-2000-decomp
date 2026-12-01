#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80048460 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 setIntLevel(s32);

/* Pushes player arg1 onto the front of the list headed at arg0 (next pointer at +0), copying the head's +0x20 word into the player's +0x10, with interrupts masked around the update. */
/* Pushes a player onto the front of the synth's player list with interrupts masked. */ void func_8009C140(void *synth, void *player) {
    s32 oldIntLevel;

    oldIntLevel = setIntLevel(1);
    *(s32 *)((char *)player + 0x10) = (s32) *(s32 *)((char *)synth + 0x20);
    *(void **)((char *)player + 0) = (void *) *(void **)((char *)synth + 0);
    *(void **)((char *)synth + 0) = player;
    setIntLevel(oldIntLevel);
}

