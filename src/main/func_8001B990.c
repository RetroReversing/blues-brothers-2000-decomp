#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 debugPrintf(char *);
extern char D_80000C44[];
extern s32 gGameFlags[];

/* Tests, sets or clears a game flag. op 0x100 tests (returns 1 if set), 0x200 sets, 0x300 clears; flags are bits in gGameFlags and out-of-range flags print a debug message. */ s32 func_8001B990(s32 op, u32 flag) {
    s32 bitMask;
    u32 wordIndex;
    s32 ret;

    if (flag >= 0x44) {
        return debugPrintf(D_80000C44);
    }
    bitMask = 1 << (flag & 0x1F);
    wordIndex = flag >> 5;
    if (op == 0x100) {
        return (gGameFlags[wordIndex] & bitMask) != 0;
    }
    if (op == 0x200) {
        gGameFlags[wordIndex] |= bitMask;
        return 1;
    }
    if (op == 0x300) {
        gGameFlags[wordIndex] &= ~bitMask;
        return 1;
    }
}

