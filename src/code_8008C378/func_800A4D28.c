#include "decompdecomp_sync_5dafc2692277be9bfb7b.h"
#line 1 "func.c"
typedef struct {
    s32 length;
    s8 code;
    s8 type;
    s16 error;
    u8 rev;
    u8 method;
    s16 notused;
} KKHeader;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectRequest;
typedef struct {
    KKHeader header;
    s32 tid;
    struct {
        struct { u32 regs[32]; } fpregs;
        u32 fpcsr;
        u32 fppad;
    } registers;
} KKFPregEvent;

/* Debugger request: replies with the floating-point registers and FP control register of the thread named in the request, or -2 if the thread is unknown. */ s32 func_800A4D28(RmonMsg91FC *req) {
    register KKObjectRequest *request = (KKObjectRequest *)req;
    KKFPregEvent reply;
    OSThread *thread;
    volatile float f;

    if (((KKHeader *)req)->method != 0) {
        return -2;
    }

    f = 0.0f;

    thread = (OSThread *)__rmonGetTCB(request->object);
    if (thread == NULL) {
        return -2;
    }

    __rmonCopyWords((u32 *)reply.registers.fpregs.regs, (u32 *)&thread->context.fp0, 32);

    reply.registers.fpcsr = thread->context.fpcsr;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.tid = request->object;

    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}


