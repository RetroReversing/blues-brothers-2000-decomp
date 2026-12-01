#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern u32 gObjPoolLimit;
extern s32 gObjPoolUsed;
extern u32 gActorPoolStart;
extern u32 gActorPoolEnd;
extern u32 gObjPoolMaxEnd;
extern char gObjPoolDummy[];

/* Returns the next free 0x108-byte object slot from the pool, extending the pool end when needed; returns a static dummy slot when the pool is full. */ u32 func_800231FC(void) {
    u32 newEnd;
    u32 slot;

    slot = gActorPoolStart;
    if ((u32) gActorPoolEnd >= slot) {
        for (;;) {
            if (*(s32 *)slot != 0) {
                slot += 0x108;
                if ((u32) gActorPoolEnd >= slot) {
                    continue;
                }
            }
            break;
        }
    }
    if (slot >= (u32) gActorPoolEnd) {
        newEnd = slot + 0x108;
        gActorPoolEnd = newEnd;
        if ((u32) gObjPoolMaxEnd < newEnd) {
            gActorPoolEnd = gObjPoolMaxEnd;
            gObjPoolUsed -= 1;
        }
        *(s32 *)gActorPoolEnd = 0;
    }
    if ((u32) gActorPoolEnd >= (u32) gObjPoolLimit) {
        return (u32) &gObjPoolDummy;
    }
    gObjPoolUsed += 1;
    return slot;
}

