#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gObjPoolUsed;
extern u32 gActorPoolStart;
extern u32 gActorPoolEnd;

/* Clears the first word of every 0x108-byte actor slot in the pool, then empties the pool by resetting its used count and end pointer to the start. */ void func_800230D8(void) {
    u32 slot;
    u32 poolEnd;

    slot = gActorPoolStart;
    poolEnd = gActorPoolEnd;
    if (poolEnd >= slot) {
        do {
            *(s32 *)slot = 0;
            slot += 0x108;
        } while (poolEnd >= slot);
    }
    gObjPoolUsed = 0;
    gActorPoolEnd = gActorPoolStart;
}

