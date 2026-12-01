#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 checkCamTargetCue(s32);
s32 gameFlagOp(s32, s32);
f32 actorDistToCamTarget(void *, s32);
s16 fixedSin(u16);
extern s32 gTextWaveTime;
extern s32 gPlayerActor;

/* Updates a camera's target state: starts it in mode 2 if game flag 0x100 is set, sweeps or rotates its yaw in that mode, and switches to mode 2 when the player's cue triggers. */ void func_800783E0(void *cam) {
    s32 v;

    if (*(s32 *)((s8 *)cam + 0x7C) == 0) {
        if (gameFlagOp(0x100, *(s32 *)((s8 *)cam + 0x70)) != 0) {
            *(s32 *)((s8 *)cam + 0x7C) = 2;
        } else {
            *(s32 *)((s8 *)cam + 0x7C) = 1;
        }
    }
    if (*(s32 *)((s8 *)cam + 0x7C) == 2) {
        if (*(s32 *)((s8 *)cam + 0x74) != 0) {
            *(s32 *)((s8 *)cam + 0x14) = fixedSin((gTextWaveTime * 110) & 0xFFFE) >> 5;
        } else {
            *(s32 *)((s8 *)cam + 0x14) += 0x800;
        }
    }
    if (!(200.0f < actorDistToCamTarget(cam, 0)) && checkCamTargetCue(gPlayerActor) != 0) {
        *(s32 *)((s8 *)cam + 0x7C) = 2;
        gameFlagOp(0x200, *(s32 *)((s8 *)cam + 0x70));
    }
}

