#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern s32 gCamSpeedScale;

/* Spins an attacking actor: advances its angle by its spin speed, counts its timer down, and runs the callback at 0xA0 once the timer expires. */
void func_8000DAEC(void *actor) {
    s32 timer;

    { (*(s32 *)((char *)(actor) + 0x10)) = (s32) ((*(s32 *)((char *)(actor) + 0x10)) + (*(s32 *)((char *)(actor) + 0x7C))); }
    timer = (*(s32 *)((char *)(actor) + 0x5C)) - (gCamSpeedScale * 5);
    (*(s32 *)((char *)(actor) + 0x7C)) = (s32) ((*(s32 *)((char *)(actor) + 0x7C)) + 0x200);
    (*(s32 *)((char *)(actor) + 0x5C)) = timer;
    if (timer <= 0) {
        (*(s32 (**)(void *, void *))((char *)(actor) + 0xA0))(actor, actor);
    }
}
