#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 osSendMesg();
extern char gSoundCmdBuf[];
extern s32 gSoundCmdIndex;
extern char gSoundMsgQueue[];

/* Queues a sound command (command word and parameter) in the next slot of the 4-entry sound command ring and posts it to the sound message queue. */ void func_8002CE84(s32 command, s32 param) {
    s32 nextIndex;
    void *msg;

    { u8 *bp = gSoundCmdBuf; msg = bp + gSoundCmdIndex * 8; }
    M2C_FIELD(msg, s32 *, 0) = command;
    M2C_FIELD(msg, s32 *, 4) = param;
    osSendMesg(gSoundMsgQueue, msg, 1);
    nextIndex = gSoundCmdIndex + 1;
    gSoundCmdIndex = nextIndex;
    if (nextIndex == 4) {
        gSoundCmdIndex = 0;
    }
}

