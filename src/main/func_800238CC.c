#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 gActorPoolStart;
extern u32 gActorPoolEnd;

/* Counts actor pool entries with a nonzero type; when typeFilter is nonzero, only entries of that type are counted. */ s32 func_800238CC(s32 typeFilter) {
    s32 temp_v0;
    s32 count;
    u32 entry;

    entry = gActorPoolStart;
    /*__repair_loop_weight*/do { do { do { count = 0; } while (0); } while (0); } while (0);
    if (entry < (u32) gActorPoolEnd) {
        do {
            do { do { if (((*(s32 *)entry) != 0) && ((typeFilter == 0) || ((*(s32 *)entry) == typeFilter))) {
                do { do { do { count += 1; } while (0); } while (0); } while (0);
            } } while (0); } while (0);
            do { entry += 0x108; } while (0);
        } while (entry < (u32) gActorPoolEnd);
    }
    return count;
}

