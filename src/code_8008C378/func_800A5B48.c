#include "decompdecomp_sync_4dad12361d96025053a4.h"
#line 1 "func.c"
/* Same-name source lead: rmonThreadStatus in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* RMON handler for a thread-status request: fills a KKThreadStatus for the requested object and replies with it, or TV_ERROR_INVALID_ID if the thread is unknown. */ s32 func_800A5B48(KKObjectRequest* request) {
    KKObjectRequest* req = request;
    KKStatusEvent reply;
    if (rmonGetThreadStatus(req->header.method, req->object, &reply) != 0) {   /* rmonGetThreadStatus */
        return TV_ERROR_INVALID_ID;
    }
    reply.header.code = req->header.code;
    reply.header.error = TV_ERROR_NO_ERROR;
    __rmonSendReply(&reply, sizeof(KKStatusEvent), KK_TYPE_REPLY);
    return 0;
}

