#include "common_local_source_158913792124.h"

/* Same-name source lead: rmonThreadStatus in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* RMON handler for a thread-status request: fills a KKThreadStatus for the requested object and replies with it, or TV_ERROR_INVALID_ID if the thread is unknown. */ s32 rmonThreadStatus(KKObjectRequest* request) {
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
