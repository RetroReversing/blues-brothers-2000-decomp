#include "decompdecomp_sync_1fbf993626e99e2e1714.h"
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
} KKFPRegsetRequest;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectEvent;

/* Debugger request: writes the floating-point registers and FP control register into the thread named in the request, or returns -2 if the thread is unknown. */ s32 func_800A4DB4(RmonMsg91FC *req) {
    register KKFPRegsetRequest *request = (KKFPRegsetRequest *)req;
    OSThread *thread;
    KKObjectEvent reply;
    volatile float f;

    if (((KKHeader *)req)->method != 0) {
        return -2;
    }

    f = 0.0f;

    thread = (OSThread *)__rmonGetTCB(request->tid);
    if (thread == NULL) {
        return -2;
    }

    __rmonCopyWords((u32 *)&thread->context.fp0, (u32 *)request->registers.fpregs.regs, 32);
    thread->context.fpcsr = request->registers.fpcsr;

    reply.object = request->tid;
    reply.header.code = request->header.code;
    reply.header.error = 0;

    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}


