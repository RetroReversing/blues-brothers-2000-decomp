#include "common.h"

extern char D_801753B8[];
s32 osSendMesg(char *mq, s32 msg, s32 flags);

/* Wakes the order thread by posting a zero message, without blocking, to the queue at D_801753B8 + 0x87A8. */
void contRelease(void) {
    osSendMesg(D_801753B8 + 0x87A8, 0, 0);
}
