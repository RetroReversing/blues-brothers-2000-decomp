#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s32 b;
} Msg;
extern s32 osSendMesg(void *, void *, s32);
extern Msg gPakRequestMsg;
extern s32 gPakRequestQueue;

/* Queues a pak request (message type 1) for the given controller slot. */ void func_80025CC8(s32 slot) {
    gPakRequestMsg.a = 1;
    gPakRequestMsg.b = slot;
    osSendMesg(&gPakRequestQueue, &gPakRequestMsg, 1);
}

