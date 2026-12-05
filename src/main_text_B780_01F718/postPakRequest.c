#include "common.h"

typedef struct {
    s16 a;
    s32 b;
} Msg;
extern s32 osSendMesg(void *, void *, s32);
extern Msg gPakRequestMsg;
extern s32 gPakRequestQueue;

/* Queues a pak request (message type 1) for the given controller slot. */ void postPakRequest(s32 slot) {
    gPakRequestMsg.a = 1;
    gPakRequestMsg.b = slot;
    osSendMesg(&gPakRequestQueue, &gPakRequestMsg, 1);
}
