#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void unsignedDivMod64(s32, s32, s32, s32, s64 *);

/* Returns the 64-bit unsigned remainder of num / den, via the libgcc division helper. */ s64 func_800A93F0(s32 numHi, s32 numLo, s32 denHi, s32 denLo) {
    s64 rem;

    unsignedDivMod64(numHi, numLo, denHi, denLo, &rem);
    return rem;
}

