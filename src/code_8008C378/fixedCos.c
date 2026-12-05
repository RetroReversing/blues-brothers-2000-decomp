#include "common.h"

/* Cosine of a 16-bit angle (0x10000 = full turn): sin of the angle advanced by a quarter turn. */
extern s16 fixedSin(s32);

s16 fixedCos(s32 angle) {
    return fixedSin((angle + 0x4000) & 0xFFFF);
}
