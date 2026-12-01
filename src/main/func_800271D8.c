#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern void (*gPutCharFn)(u8);

/* Prints a signed decimal integer one character at a time through gPutCharFn. */ void func_800271D8(s32 value) {
    u8 digits[20];
    s32 digitCount;

    if (value < 0) {
        gPutCharFn('-');
        value = -value;
    }
    for (digitCount = 0; digitCount < 20; digitCount++) {
        digits[digitCount] = value % 10;
        value /= 10;
        if (value == 0) {
            break;
        }
    }
    for (value = digitCount; value >= 0;) {
        gPutCharFn(digits[value--] + '0');
    }
}

