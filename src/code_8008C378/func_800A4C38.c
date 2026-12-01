#include "decompdecomp_sync_b86101ab0d4179d6eec1.h"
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
    struct { u32 gregs[37]; } registers;
} KKGRegsetRequest;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectEvent;

s32 func_800A4C38(void *packet) {
    KKHeader *header = (KKHeader *)packet;
    register KKGRegsetRequest *request = (KKGRegsetRequest *)header;
    OSThread *thread;
    u64 *ctxReg;
    register s32 i;
    KKObjectEvent reply;

    if (header->method == 0) {
        thread = __rmonGetTCB(request->tid);
        if (thread == NULL) {
            return -2;
        }
        for (i = 1, ctxReg = &thread->context.at; i < 26; i++, ctxReg++) {
            *ctxReg = (s32)request->registers.gregs[i];
        }
        for (i = 28, ctxReg = &thread->context.gp; i < 34; i++, ctxReg++) {
            *ctxReg = (s32)request->registers.gregs[i];
        }
        thread->context.cause = request->registers.gregs[34];
        thread->context.pc = request->registers.gregs[35];
        thread->context.sr = request->registers.gregs[36];
    } else {
        return -2;
    }

    reply.object = request->tid;
    reply.header.code = request->header.code;
    reply.header.error = 0;

    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}
