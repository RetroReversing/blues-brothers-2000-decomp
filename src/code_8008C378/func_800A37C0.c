#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 length;
    u8 code;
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
extern s32 (*rmonCommandHandlers[])(KKHeader *);
void __rmonSendReply(KKHeader *const block, u32 blockSize, u32 replyType);

/* Dispatches a debugger request to its command handler by code; on a negative result it sends an error reply with the same code. */ s32 func_800A37C0(KKHeader *request) {
    int retval;
    KKHeader reply;

    if (request->code >= 0x35) {
        return -1;
    }

    retval = rmonCommandHandlers[(int)request->code](request);
    if (retval < 0) {
        reply.code = request->code;
        reply.error = retval;
        __rmonSendReply(&reply, sizeof(reply), 1);
    }
    return retval;
}


