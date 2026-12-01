#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s64 unsignedDivMod64(s32, s32, s32, s32, s64 *);

/* Unsigned 64-bit divide returning only the quotient; the remainder output is discarded. */ s64 func_800A8D90(s32 dividendHi, s32 dividendLo, s32 divisorHi, s32 divisorLo) {
    return unsignedDivMod64(dividendHi, dividendLo, divisorHi, divisorLo, NULL);
}

