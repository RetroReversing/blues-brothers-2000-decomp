#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern char D_80177FB8[];
s32 osSendMesg(char *mq, s32 msg, s32 flags);

/* Wakes the order thread by posting a zero message, without blocking, to the queue at D_80177FB8 + 0x87A8. */
void func_800A3530(void) {
    osSendMesg(D_80177FB8 + 0x87A8, 0, 0);
}

