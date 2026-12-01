#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 integerPow(s32, s32);
extern char D_800AE1F0[];

/* Writes value into out as text in the given radix with decimals digits after the decimal point, scaled by 10^decimals; used by drawFloat. */ void func_80026E84(f64 value, char *outStr, s32 radix, s32 decimals) {
    char digits[16];
    s32 scaled;
    s32 i;
    s32 isNeg;

    isNeg = 0;
    scaled = value * integerPow(10, decimals);
    if (scaled == 0) {
        outStr[0] = '0';
        outStr[1] = 0;
        return;
    }
    if (scaled < 0) {
        scaled = -scaled;
        isNeg = 1;
    }
    for (i = 0; i < 12; i++) {
        if (i == decimals) {
            digits[i] = '.';
        } else {
            digits[i] = D_800AE1F0[0];
        }
    }
    for (i = 0; i < 11; i++) {
        if (scaled == 0) {
            break;
        }
        if (i == decimals) {
            digits[i] = '.';
        } else {
            digits[i] = D_800AE1F0[scaled % radix];
            scaled /= radix;
        }
    }
    if (isNeg) {
        *outStr++ = '-';
    }
    if (i < decimals + 2) {
        i = decimals + 2;
    }
    for (i--; i >= 0; i--) {
        *outStr++ = digits[i];
    }
    *outStr = 0;
}

