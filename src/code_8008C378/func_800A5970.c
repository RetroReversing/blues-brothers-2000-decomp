#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

extern u32 rmonReadWordAt(u32);
extern OSThread* rmonGetActiveThreadList(void);
extern s32 rmonSpIsRunning(void);
extern u8 rmonSpBreakHit;

/* Fills a KKThreadStatus reply for the RSP (method 1) or a libultra thread, reporting its priority, state, PC and the instruction there. */ s32 func_800A5970(s32 method, s32 id, KKStatusEvent* reply) {
    OSThread* thread;
    u32 insn;

    reply->status.tid = id;
    if (method == 1) {
        reply->status.pid = 0x3E9;
    } else {
        reply->status.pid = 0x3EA;
    }
    reply->status.why = 1;
    reply->status.what = 0;
    reply->status.info.major = 0;
    reply->status.info.minor = 0;
    reply->status.rv = 0;
    if (method == 1) {
        reply->status.start = 0x04001000;
        reply->status.priority = 0x2A;
        if (rmonSpIsRunning() != 0) {
            reply->status.flags = 4;
            reply->status.info.addr = 0;
            reply->status.instr = 0;
        } else {
            reply->status.flags = method;
            reply->status.info.addr = rmonReadWordAt(0x04080000) + 0x04001000;
            insn = rmonReadWordAt(reply->status.info.addr);
            if ((insn & 0xFC00003F) == 0xD) {
                insn = 0xD;
            }
            if (rmonSpBreakHit != 0) {
                reply->status.why = 2;
                reply->status.info.major = 2;
                reply->status.info.minor = 4;
            }
            reply->status.instr = insn;
        }
        return 0;
    }
    thread = rmonGetActiveThreadList();
    while (thread->priority != -1) {
        if (thread->id == id) {
            break;
        }
        thread = thread->tlnext;
    }
    if (thread->priority == -1) {
        return -2;
    }
    reply->status.priority = thread->priority;
    reply->status.flags = thread->state ? thread->state : 1;
    reply->status.info.addr = thread->pc;
    insn = *(u32*)thread->pc;
    if ((insn & 0xFC00003F) == 0xD) {
        insn = 0xD;
    }
    reply->status.instr = insn;
    reply->status.start = (s32)thread;
    if (thread->flags & 1) {
        reply->status.why = 2;
        reply->status.info.major = 2;
        reply->status.info.minor = 4;
    } else if (thread->flags & 2) {
        reply->status.why = 2;
        reply->status.info.major = 1;
        reply->status.info.minor = 2;
    }
    return 0;
}

