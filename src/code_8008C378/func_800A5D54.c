#include "decompdecomp_sync_cc87df7ea1dc5556e1ee.h"
#line 1 "func.c"
extern s32 rmonGetThreadStatus(s32, s32, KKStatusEvent*);
extern OSThread* rmonGetActiveThreadList(void);
extern s32 rmonSpIsRunning(void);
extern void rmonSpStepOnce(void);
extern void __rmonSendReply(KKHeader*, s32, s32);
extern u8 rmonSpBreakHit;

/* Handles the remote-debug (rmon) thread-control request: set a thread's PC or single-step it, or run the RCP; sends the reply and starts the thread when needed. */ s32 func_800A5D54(KKRunThreadRequest* request) {
    KKObjectEvent replyObj;
    KKStatusEvent statusEvent;
    OSThread* thread;
    s32 startThread;

    switch (request->header.method) {
    case 0:
        thread = rmonGetActiveThreadList();
        while (thread->priority != -1) {
            if (thread->id == request->tid) {
                break;
            }
            thread = thread->tlnext;
        }
        if (thread->priority == -1) {
            return -2;
        }
        if (thread->state != 1) {
            return -4;
        }
        thread->flags &= 0xFFFC;
        if (request->actions.flags & 2) {
            thread->context.pc = request->actions.vaddr;
        }
        if (request->actions.flags & 1) {
            if (__rmonSetSingleStep(request->tid, thread->context.pc) == 0) {
                return -4;
            }
        }
        startThread = 1;
        break;
    case 1:
        if (rmonSpIsRunning() != 0) {
            return -4;
        }
        if (request->actions.flags & 2) {
            rmonWriteWordTo(0x04080000, request->actions.vaddr - 0x04001000);
        }
        if (request->actions.flags & 1) {
            if ((rmonGetBranchTarget(1, 0x3E8, rmonReadWordAt(0x04080000) + 0x04001000) & 3) == 0) {
                rmonSpStepOnce();
            }
            rmonSpStepOnce();
            rmonSpBreakHit = 1;
        } else {
            rmonSpBreakHit = 0;
            __rmonRunRCP();
        }
        replyObj.header.code = request->header.code;
        replyObj.header.error = 0;
        replyObj.object = request->tid;
        __rmonSendReply(&replyObj.header, 0x10, 1);
        if (request->actions.flags & 1) {
            rmonGetThreadStatus(1, 0x3E8, &statusEvent);
            __rmonGetExceptionStatus(&statusEvent);
            __rmonSendReply(&statusEvent.header, 0x4C, 2);
        }
        return 0;
    default:
        return -4;
    }
    replyObj.header.code = request->header.code;
    replyObj.header.error = 0;
    replyObj.object = request->tid;
    __rmonSendReply(&replyObj.header, 0x10, 1);
    if (startThread != 0) {
        osStartThread(thread);
    }
    return 1;
}

