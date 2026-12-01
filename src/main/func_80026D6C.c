#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern char D_800AE1F0[];

/* Writes an integer into buf as text in the given radix (hex digits when radix is 16), prefixing '-' for negative values in other radixes. */ void func_80026D6C(s32 value, char *buf, s32 radix) {
    char digits[16];
    s32 i;
    s32 isNegative = 0;
    s32 remaining = value;
    u32 unsignedVal;
    char c;
    char *p;

    if (remaining == 0) {
        buf[0] = '0';
        buf[1] = 0;
        return;
    }
    if (radix == 16) {
        unsignedVal = remaining;
        i = 0;
        for (;;) { if (unsignedVal != 0) { digits[i] = D_800AE1F0[unsignedVal & 0xF]; unsignedVal >>= 4; i++; if (i >= 10) goto out; continue; } goto out; } out:
    } else {
        i = 0;
        if ((s32)remaining < 0) {
            remaining = abs(remaining);
            isNegative = 1;
        }
        for (;;) { if (remaining != 0) { digits[i++] = D_800AE1F0[(s32)remaining % radix]; remaining = (s32)remaining / radix; if (i < 10) continue; } break; }
        if (isNegative) {
            *buf++ = '-';
        }
    }
    for (i--; i >= 0; i--) {
        *buf++ = digits[i];
    }
    *buf = 0;
}

