#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __osRdbSend(M2C_UNK *, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK piAccessWait();                            /* extern */
M2C_UNK orderPostWakeup();                            /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_8017F5F0;
extern M2C_UNK D_8017F608;
extern M2C_UNK D_8017F610;
extern M2C_UNK D_8017F628;

/* Main loop of the RAM ROM debugger: waits for events, sends RDB requests and posts wakeups. */ void func_800A1F3C(void) {
    M2C_UNK rdbMsg;
    s32 sendResult;

    osCreateMesgQueue(&D_8017F5F0, &D_8017F608, 1);
    osCreateMesgQueue(&D_8017F610, &D_8017F628, 1);
    osSetEventMesg(0x12, &D_8017F5F0, 0);
    osSetEventMesg(0x13, &D_8017F610, 0);
loop_1:
    osRecvMesg(&D_8017F5F0, 0, 1);
    sendResult = 0;
    piAccessWait();
    do {
        sendResult += __osRdbSend(&rdbMsg, 1, 9);
    } while (sendResult == 0);
    osRecvMesg(&D_8017F610, 0, 1);
    orderPostWakeup();
    goto loop_1;
}

