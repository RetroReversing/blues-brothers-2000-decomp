#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern u8 gStageClock[];

/* Returns the current camera mode: the high field scaled by 16, OR'd with the low field. */
s32 func_8000C43C(void) {
    u8 *stageClock = gStageClock;
    return (*(s32 *)(stageClock + 0x20) * 0x10) | *(s32 *)(stageClock + 0x1C);
}
