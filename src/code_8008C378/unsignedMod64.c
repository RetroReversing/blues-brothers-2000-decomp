#include "common_local_source_158913792166.h"

void unsignedDivMod64(s32, s32, s32, s32, s64 *);

/* Returns the 64-bit unsigned remainder of num / den, via the libgcc division helper. */ s64 unsignedMod64(s32 numHi, s32 numLo, s32 denHi, s32 denLo) {
    s64 rem;

    unsignedDivMod64(numHi, numLo, denHi, denLo, &rem);
    return rem;
}
