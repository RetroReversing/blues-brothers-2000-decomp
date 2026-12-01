#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gStageClock;

/* Advances the stage clock: clears its fields at 0x1C and 0x24 and increments the counter at 0x20. */ void func_8000C594(void) {
    s32 *clock;
    s32 count;

    clock = (s32 *)((char *)&gStageClock);
    count = *(s32 *)((char *)clock + 0x20);
    *(s32 *)((char *)clock + 0x24) = 0;
    *(s32 *)((char *)clock + 0x1C) = 0;/*__repair_loop_weight*/do {
    count = count + 1;} while (0);
    *(s32 *)((char *)clock + 0x20) = count;
}

