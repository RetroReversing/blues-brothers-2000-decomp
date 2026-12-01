#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Waits until the PI controller is idle (PI_STATUS busy bits clear), then stores a word to dst. */ void func_8000ABE8(u32 *dst, u32 value) {
    register u32 piStatus;

    piStatus = *(volatile u32 *)0xA4600010;
    while (piStatus & 3) {
        piStatus = *(volatile u32 *)0xA4600010;
    }
    *dst = value;
}

