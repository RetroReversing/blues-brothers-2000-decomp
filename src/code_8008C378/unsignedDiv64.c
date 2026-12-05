#include "common_local_source_158913792164.h"

s64 unsignedDivMod64(s32, s32, s32, s32, s64 *);

/* Unsigned 64-bit divide returning only the quotient; the remainder output is discarded. */ s64 unsignedDiv64(s32 dividendHi, s32 dividendLo, s32 divisorHi, s32 divisorLo) {
    return unsignedDivMod64(dividendHi, dividendLo, divisorHi, divisorLo, NULL);
}
