#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef s32 TVid;
typedef struct KKHeader { s32 length; u8 code; u8 type; s16 error; u8 rev; u8 method; s16 notused2; } KKHeader;
typedef struct KKFaultInfo { u32 addr; s16 major; s16 minor; } KKFaultInfo;
typedef struct KKThreadStatus {
    s32 flags;
    s16 why;
    s16 what;
    s32 tid;
    s32 pid;
    u32 instr;
    KKFaultInfo info;
    s32 priority;
    s32 start;
    s32 rv;
    u32 args[6];
} KKThreadStatus;
typedef struct KKStatusEvent {
    KKHeader header;
    KKThreadStatus status;
} KKStatusEvent;
typedef struct OSThread {
    struct OSThread* next;
    s32 priority;
    struct OSThread** queue;
    struct OSThread* tlnext;
    u16 state;
    u16 flags;
    s32 id;
    u8 pad[0x104];
    u32 pc;
} OSThread;

typedef struct KKObjectRequest { KKHeader header; TVid object; } KKObjectRequest;
extern u32 rmonReadWordAt(u32);
extern OSThread* rmonGetActiveThreadList(void);
extern s32 rmonSpIsRunning(void);
extern void func_800A5644(void);
extern void rmonSpStepOnce(void);
extern u32 rmonGetBranchTarget(s32, s32, u32);
extern void osStopThread(OSThread*);
extern s32 rmonGetThreadStatus(s32, s32, KKStatusEvent*);
extern void __rmonSendReply(KKHeader*, s32, s32);

/* Debug monitor thread command: method 0 stops one thread (or every stoppable thread), method 1 steps past a breakpoint; then sends the thread status back. */ s32 func_800A5BA0(KKHeader* req) {
    KKObjectRequest* request = (KKObjectRequest*)req;
    KKStatusEvent reply;
    OSThread* thread;
    s32 id;
    u32 pc;

    switch (request->header.method) {
    case 0:
        id = request->object;
        thread = rmonGetActiveThreadList();
        if (id != 0) {
            while (thread->priority != -1) {
                if (thread->id == id) {
                    break;
                }
                thread = thread->tlnext;
            }
            if (thread->priority != -1) {
                if ((u32)(thread->priority - 1) < 0x7F) {
                    osStopThread(thread);
                }
            }
        } else {
            while (thread->priority != -1) {
                if ((u32)(thread->priority - 1) < 0x7F) {
                    osStopThread(thread);
                }
                thread = thread->tlnext;
            }
        }
        break;
    case 1:
        if (rmonSpIsRunning() != 0) {
            func_800A5644();
            pc = rmonReadWordAt(0x04080000);
            if (pc != 0) {
                if ((rmonGetBranchTarget(1, 0x3E8, pc + 0x04000FFC) & 3) == 0) {
                    rmonSpStepOnce();
                }
            }
        }
        break;
    default:
        return -4;
    }
    if (rmonGetThreadStatus(req->method, request->object, &reply) != 0) {
        return -2;
    }
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendReply(&reply.header, 0x4C, 1);
    if (reply.status.flags == 1) {
        reply.header.code = 4;
        __rmonSendReply(&reply.header, 0x4C, 2);
    }
    return 0;
}

