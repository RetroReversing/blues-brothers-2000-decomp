#include "decompdecomp_sync_46961bd22a1c7528dd0e.h"
#line 1 "func.c"
/* Same-name source lead: __rmonGetGRegisters in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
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
} KKGregEvent;
/* Answers a KK request for a thread's general registers: copies them from the thread's saved context and sends the reply. */ s32 func_800A4B60(void *reqBuf) {
    KKHeader *reqHeader = (KKHeader *)reqBuf;
    register KKObjectRequest *objRequest = (KKObjectRequest *)reqHeader;
    KKGregEvent regReply;
    OSThread *thread;
    u64 *regPtr;
    register s32 regIdx;

    regReply.tid = objRequest->object;
    regReply.header.code = objRequest->header.code;
    regReply.header.error = 0;

    if (reqHeader->method == 0) {
        thread = __rmonGetTCB(objRequest->object);
        if (thread == NULL) {
            return -2;
        }
        for (regIdx = 1, regPtr = &thread->context.at; regIdx < 26; regIdx++, regPtr++) {
            regReply.registers.gregs[regIdx] = *regPtr;
        }
        for (regIdx = 28, regPtr = &thread->context.gp; regIdx < 34; regIdx++, regPtr++) {
            regReply.registers.gregs[regIdx] = *regPtr;
        }
        regReply.registers.gregs[34] = thread->context.cause;
        regReply.registers.gregs[35] = thread->context.pc;
        regReply.registers.gregs[36] = thread->context.sr;
        regReply.registers.gregs[0] = 0;
    } else {
        return -2;
    }

    __rmonSendReply(&regReply.header, sizeof(regReply), 1);
    return 0;
}

